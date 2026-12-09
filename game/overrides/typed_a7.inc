// typed_a7.inc: round A7's typed functions (tools/typed_lift2.py, stage 7: typed callers take their callees' extra outputs back, the printf-family cores, more MIPS-step natives). Generated: do not edit. Included inside a namespace (typed_a7.h: namespace typed), after typed_a6.inc. First the variants of earlier functions (<name>_x7: the same MIPS typed with extra outputs, called by stage-7 functions only), then stage 7's functions.
// sub_0012D7F0_x7 (0x12d7f0): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=t0 xo[1]=t1; VU0 in -, out -) // z3: the body is z2::sub_0012D7F0_x7 (tools/z3b_rewrite.py)
inline uint32_t sub_0012D7F0_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint64_t *xo = nullptr)
{
    return z2::sub_0012D7F0_x7(z2::S0994{a0}, a1, a2, a3, xo);
}

// iosCopyMatrix_x7 (0x1b9148): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1; VU0 in -, out h6 h7 h8 h9) // z3: the body is z2::iosCopyMatrix_x7 (tools/z3b_rewrite.py)
inline void iosCopyMatrix_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    z2::iosCopyMatrix_x7(a0, a1, io_h6, io_h7, io_h8, io_h9, xo);
}

// iosMakeNormalLightMatrix_x7 (0x1b9468): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=t2; VU0 in vf0 vf5 vf14 vf15 vf16 vf17 vstat, out vf5 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vq vstat) // z3: the body is z2::iosMakeNormalLightMatrix_x7 (tools/z3b_rewrite.py)
inline uint64_t iosMakeNormalLightMatrix_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, uint64_t a3, uint64_t t0, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    return z2::iosMakeNormalLightMatrix_x7(a0, a1, a2, a3, t0, io_vf0, io_vf5, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vq, io_vstat, xo);
}

// iosMakeLightColorMatrix_x7 (0x1b9598): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=t1 xo[1]=t2; VU0 in -, out h6 h7 h8 h9) // z3: the body is z2::iosMakeLightColorMatrix_x7 (tools/z3b_rewrite.py)
inline uint64_t iosMakeLightColorMatrix_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    return z2::iosMakeLightColorMatrix_x7(a0, a1, a2, a3, t0, io_h6, io_h7, io_h8, io_h9, xo);
}

// iosGetScaleInverseVector_x7 (0x1be980): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f2; VU0 in -, out -) // z3: the body is z2::iosGetScaleInverseVector_x7 (tools/z3b_rewrite.py)
inline float iosGetScaleInverseVector_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    return z2::iosGetScaleInverseVector_x7(z2::S1828{a0}, z2::S1829{a1}, xo);
}

// kernel_sub_001C1538_x7 (0x1c1538): typed by tools/typed_lift2.py (round A6; frame leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1 xo[6]=t2 xo[7]=t3; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::kernel_sub_001C1538_x7 (tools/z3b_rewrite.py)
inline uint64_t kernel_sub_001C1538_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    return z2::kernel_sub_001C1538_x7(xo);
}

// GAMEUTIL_is_nearly_equal_zero3D_x7 (0x107ec70): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f1; VU0 in -, out -) // z3: the body is z2::GAMEUTIL_is_nearly_equal_zero3D_x7 (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_is_nearly_equal_zero3D_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GAMEUTIL_is_nearly_equal_zero3D_x7(z2::S2629{a0}, f12, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_segment_num_and_data_x7 (0x107f078): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a1 xo[1]=a2; VU0 in -, out -) // z3: the body is z2::GAMEUTIL_get_segment_num_and_data_x7 (tools/z3b_rewrite.py)
inline uint32_t GAMEUTIL_get_segment_num_and_data_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    return z2::GAMEUTIL_get_segment_num_and_data_x7(a0, a1, xo);
}

// GAMEUTIL_check_and_get_normalize_vector_x7 (0x107ff08): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f2; VU0 in vf0 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat) // z3: the body is z2::GAMEUTIL_check_and_get_normalize_vector_x7 (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_check_and_get_normalize_vector_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GAMEUTIL_check_and_get_normalize_vector_x7(a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_increase_pitch_x7 (0x10806a8): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f2 xo[1]=f14 xo[2]=f15; VU0 in -, out -) // z3: the body is z2::GAMEUTIL_increase_pitch_x7 (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_increase_pitch_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GAMEUTIL_increase_pitch_x7(a0, a1, f12, f13, f14, f15, xo);
    return a1::RetVF{r.v0, r.f0};
}

// fsEffectSetParamSheetSeg_x7 (0x1088a78): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a1 xo[1]=a2; VU0 in -, out -) // z3: the body is z2::fsEffectSetParamSheetSeg_x7 (tools/z3b_rewrite.py)
inline uint32_t fsEffectSetParamSheetSeg_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::fsEffectSetParamSheetSeg_x7(a0, xo);
}

// fsEffectDefault_x7 (0x1088e58): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a1; VU0 in -, out h3) // z3: the body is z2::fsEffectDefault_x7 (tools/z3b_rewrite.py)
inline uint32_t fsEffectDefault_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    return z2::fsEffectDefault_x7(io_h3, xo);
}

// fsEffectManagerInit_x7 (0x1088eb8): typed by tools/typed_lift2.py (round A6; loop leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0; VU0 in -, out -) // z3: the body is z2::fsEffectManagerInit_x7 (tools/z3b_rewrite.py)
inline uint64_t fsEffectManagerInit_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    return z2::fsEffectManagerInit_x7(xo);
}

// getBlendBaseMotion_x7 (0x10b2790): typed by tools/typed_lift2.py (round A6; loop leaf, extra outputs xo[0]=t0 xo[1]=t1; VU0 in -, out -) // z3: the body is z2::getBlendBaseMotion_x7 (tools/z3b_rewrite.py)
inline uint64_t getBlendBaseMotion_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::getBlendBaseMotion_x7(a0, xo);
}

// GetTRS_Onake_From_ObjectAnimation_x7 (0x10b59c0): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=t1; VU0 in vf0, out h2 h3, jump tables 1) // z3: the body is z2::GetTRS_Onake_From_ObjectAnimation_x7 (tools/z3b_rewrite.py)
inline uint64_t GetTRS_Onake_From_ObjectAnimation_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, const a4::vec4 &io_vf0, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    return z2::GetTRS_Onake_From_ObjectAnimation_x7(a0, a1, a2, z2::S3519{a3}, z2::S3520{t0}, io_vf0, io_h2, io_h3, xo);
}

// GetCharacterClass_x7 (0x10c0a70): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a0 xo[1]=a1; VU0 in h5, out h2) // z3: the body is z2::GetCharacterClass_x7 (tools/z3b_rewrite.py)
inline uint64_t GetCharacterClass_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    return z2::GetCharacterClass_x7(a0, io_h2, io_h5, xo);
}

// GetLightClass_x7 (0x10f93f0): typed signature of nb::GetLightClass (round NB1)
inline uint64_t GetLightClass_x7(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    const uint32_t r0 = nb::GetLightClass((uint32_t)a0); /* xo: 0=v1 1=a0 */ if (xo) { xo[0] = 0u; xo[1] = a0; } return z2f::sx64(r0);
}

// manager_sub_01129258_x7 (0x1129258): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=t0; VU0 in vf0 vf8 vf9 vacc h8, out vf5 vf6 vf7 vf8 vf9 vacc h2) // z3: the body is z2::manager_sub_01129258_x7 (tools/z3b_rewrite.py)
inline a1::RetVF manager_sub_01129258_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::manager_sub_01129258_x7(a0, a1, a2, a3, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vacc, io_h2, io_h8, xo);
    return a1::RetVF{r.v0, r.f0};
}

// constructor_camera_lws_anime_data_x7 (0x1161c08): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a3; VU0 in -, out h2 h3) // z3: the body is z2::constructor_camera_lws_anime_data_x7 (tools/z3b_rewrite.py)
inline a1::RetVF constructor_camera_lws_anime_data_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::constructor_camera_lws_anime_data_x7(z2::S6181{a0}, io_h2, io_h3, xo);
    return a1::RetVF{r.v0, r.f0};
}

// dynamic_cast_to_camera_obj_x7 (0x1162e08): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=v1; VU0 in -, out -, break)
inline uint64_t dynamic_cast_to_camera_obj_x7(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, uint64_t *xo = nullptr)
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
    { if (xo) { xo[0] = a1_sx64(v1); } return v0; }
    __builtin_unreachable();
}

// GetDamagerClassDamageSheetType_x7 (0x1166e98): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a1; VU0 in -, out -) // z3: the body is z2::GetDamagerClassDamageSheetType_x7 (tools/z3b_rewrite.py)
inline uint32_t GetDamagerClassDamageSheetType_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    return z2::GetDamagerClassDamageSheetType_x7(z2::S6367{a0}, xo);
}

// set_base_pitch_parameter_nico_yaw_pitch_cntrl_x7 (0x1347028): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f16; VU0 in -, out -) // z3: the body is z2::set_base_pitch_parameter_nico_yaw_pitch_cntrl_x7 (tools/z3b_rewrite.py)
inline float set_base_pitch_parameter_nico_yaw_pitch_cntrl_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13, float f14, float f15, float f16, float f17, uint64_t *xo = nullptr)
{
    return z2::set_base_pitch_parameter_nico_yaw_pitch_cntrl_x7(z2::S6682{a0}, a1, f12, f13, f14, f15, f16, f17, xo);
}

// _gameFlagChk_x7 (0x134f030): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a0 xo[1]=a1; VU0 in h5, out h3) // z3: the body is z2::_gameFlagChk_x7 (tools/z3b_rewrite.py)
inline uint64_t _gameFlagChk_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h3, uint64_t io_h5, uint64_t *xo = nullptr)
{
    return z2::_gameFlagChk_x7(a0, io_h3, io_h5, xo);
}

// AI_GetTimeFromAccelC3_x7 (0x13d4540): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f15; VU0 in -, out -) // z3: the body is z2::AI_GetTimeFromAccelC3_x7 (tools/z3b_rewrite.py)
inline float AI_GetTimeFromAccelC3_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, uint64_t *xo = nullptr)
{
    return z2::AI_GetTimeFromAccelC3_x7(f12, f13, f14, f15, xo);
}

// AI_GetInterRatio_x7 (0x13d4a28): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f14; VU0 in -, out -) // z3: the body is z2::AI_GetInterRatio_x7 (tools/z3b_rewrite.py)
inline float AI_GetInterRatio_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, uint64_t *xo = nullptr)
{
    return z2::AI_GetInterRatio_x7(f12, f13, f14, f15, f16, xo);
}

// AI_GetInterRatioOutCut_x7 (0x13d4a60): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f14; VU0 in -, out -) // z3: the body is z2::AI_GetInterRatioOutCut_x7 (tools/z3b_rewrite.py)
inline float AI_GetInterRatioOutCut_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, uint64_t *xo = nullptr)
{
    return z2::AI_GetInterRatioOutCut_x7(f12, f13, f14, f15, f16, xo);
}

// AI_GetHitPosPerpendicular_x7 (0x13d4ab8): typed by tools/typed_lift2.py (round A6; guest frame leaf, extra outputs xo[0]=a1 xo[1]=t1; VU0 in vf0 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2) // z3: the body is z2::AI_GetHitPosPerpendicular_x7 (tools/z3b_rewrite.py)
inline a1::RetVF AI_GetHitPosPerpendicular_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint64_t t0, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::AI_GetHitPosPerpendicular_x7(a0, a1, a2, a3, t0, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// Kite_CmpPathPoint_x7 (0x13e79c8): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a0; VU0 in -, out -) // z3: the body is z2::Kite_CmpPathPoint_x7 (tools/z3b_rewrite.py)
inline uint32_t Kite_CmpPathPoint_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    return z2::Kite_CmpPathPoint_x7(a0, z2::S8247{a1}, xo);
}

// getSObjNode_x7 (0x13f0d60): typed by tools/typed_lift2.py (round A6; loop leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2 xo[5]=t3; VU0 in h2, out h3) // z3: the body is z2::getSObjNode_x7 (tools/z3b_rewrite.py)
inline uint32_t getSObjNode_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    return z2::getSObjNode_x7(a0, io_h2, io_h3, xo);
}

// _isysRecvSubMsg_x7 (0x1c9738): typed signature of nb::_isysRecvSubMsg (round NB1)
inline uint64_t _isysRecvSubMsg_x7(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h4, uint64_t *xo = nullptr)
{
    const uint32_t r0 = nb::_isysRecvSubMsg((uint32_t)a0, (uint32_t)a1, (uint32_t)a2); /* xo: 0=a3 1=t0 */ if (xo) { xo[0] = 0u; xo[1] = 0u; } return z2f::sx64(r0);
}

// DEBUG_get_base_name_x7 (0x107c938): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a2; VU0 in -, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t DEBUG_get_base_name_x7(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    bool a3xw0 = false;
    { (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strlen(ram, rt, (uint32_t)a0, h2)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967294))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
    if ((int64_t)a0 == (int64_t)v0) { (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); goto L_107c990; }
    a2 = 0x2Fu; a3xw0 = true;
    a1 = 0xFFFFFFFFu;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, (uint32_t)a0))));
L_107c968:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 4294967295))));
    (v1 = (uint32_t)((int32_t)((int8_t)A1_R8B((uint32_t)v0, 0))));
    { const bool c = v1 == a2; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 1)))); if (c) goto L_107c990; }
    { const bool c = (int64_t)a0 != (int64_t)(int32_t)a1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, (uint32_t)a0)))); if (c) { A3_BACK(); goto L_107c968; } }
    (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
L_107c990:;
    { if (xo) { if (a3xw0) xo[0] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_get_offset_position_by_option_space_x7 (0x107f448): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t3; VU0 in h3, out vf5 vf6 h2 h3 h4 h5 h6) // z3: the body is z2::GAMEUTIL_get_offset_position_by_option_space_x7 (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_get_offset_position_by_option_space_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4, uint64_t &io_h5, uint64_t &io_h6, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GAMEUTIL_get_offset_position_by_option_space_x7(a0, a1, a2, a3, t0, t1, t2, sp, io_vf5, io_vf6, io_h2, io_h3, io_h4, io_h5, io_h6, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetScriptLayoutClass_x7 (0x110d058): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=v1 xo[1]=a0 xo[2]=a1; VU0 in -, out h2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetScriptLayoutClass_x7 (tools/z3b_rewrite.py)
inline uint64_t GetScriptLayoutClass_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    return z2::GetScriptLayoutClass_x7(a0, io_h2, xo);
}

// ConstructorCollisionDynamics_x7 (0x1123ef8): typed signature of nb::ConstructorCollisionDynamics (round NB1)
inline a1::RetVF ConstructorCollisionDynamics_x7(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4, uint64_t *xo = nullptr)
{
    const float r0 = nb::ConstructorCollisionDynamics((uint32_t)a0, (uint32_t)sp); /* xo: 0=a2 1=a3 */ if (xo) { xo[0] = 0u; xo[1] = 0u; } return a1::RetVF{0, r0};
}

// manager_sub_011601C8_x7 (0x11601c8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23; VU0 in vf0 vf14 vf15 vf16 vf17 vacc, out vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc, relocated calls 7) // z3: the body is z2::manager_sub_011601C8_x7 (tools/z3b_rewrite.py)
inline a1::RetVF manager_sub_011601C8_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0, uint32_t sp, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::manager_sub_011601C8_x7(v0, a0, sp, f20, f21, f22, f23, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, xo);
    return a1::RetVF{r.v0, r.f0};
}

// constructor_camera_context_x7 (0x1160d70): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::constructor_camera_context_x7 (tools/z3b_rewrite.py)
inline a1::RetVF constructor_camera_context_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::constructor_camera_context_x7(v0, a0, xo);
    return a1::RetVF{r.v0, r.f0};
}

// is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl_x7 (0x1346b20): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f2 xo[1]=f3 xo[2]=f20 xo[3]=f21; VU0 in vf0 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat, relocated calls 2) // z3: the body is z2::is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl_x7 (tools/z3b_rewrite.py)
inline a1::RetVF is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t sp, float f12, float f13, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl_x7(v0, a0, sp, f12, f13, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0141C4A0_x7 (0x141c4a0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20; VU0 in -, out -, relocated calls 3, frame 16 bytes, 3 slot accesses) // z3: the body is z2::gamecore_sub_0141C4A0_x7 (tools/z3b_rewrite.py)
inline float gamecore_sub_0141C4A0_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f20, uint64_t *xo = nullptr)
{
    return z2::gamecore_sub_0141C4A0_x7(a0, a1, f12, f20, xo);
}

// setAttainmentPosAndLock_x7 (0x14321d8): typed signature of nb::setAttainmentPosAndLock (round NB1)
inline uint64_t setAttainmentPosAndLock_x7(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    const uint32_t r0 = nb::setAttainmentPosAndLock((uint32_t)a0, (uint32_t)a1); /* xo: 0=f0 */ if (xo) { xo[0] = 0u; } return z2f::sx64(r0);
}

// setAttainmentPosAndDir_x7 (0x1432448): typed signature of nb::setAttainmentPosAndDir (round NB1)
inline uint64_t setAttainmentPosAndDir_x7(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    const uint64_t r0 = nb::setAttainmentPosAndDir((uint32_t)a0, (uint32_t)a1, (uint32_t)a2); /* xo: 0=f0 */ if (xo) { xo[0] = 0u; } return r0;
}

// setAttainmentPosAndDirAndLock_x7 (0x14324f8): typed signature of nb::setAttainmentPosAndDirAndLock (round NB1)
inline uint64_t setAttainmentPosAndDirAndLock_x7(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    const uint64_t r0 = nb::setAttainmentPosAndDirAndLock((uint32_t)a0, (uint32_t)a1, (uint32_t)a2); /* xo: 0=f0 */ if (xo) { xo[0] = 0u; } return r0;
}

// getLineDataByAreaIdx_x7 (0x14333b0): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2; VU0 in -, out -, relocated calls 1, 64-bit inputs a1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::getLineDataByAreaIdx_x7 (tools/z3b_rewrite.py)
inline uint64_t getLineDataByAreaIdx_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t w64_a1, uint64_t a2, uint64_t *xo = nullptr)
{
    return z2::getLineDataByAreaIdx_x7(a0, w64_a1, a2, xo);
}

// getGoalPointDataByAreaIdx_x7 (0x1433ce0): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2; VU0 in -, out -, relocated calls 1, 64-bit inputs a1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::getGoalPointDataByAreaIdx_x7 (tools/z3b_rewrite.py)
inline uint64_t getGoalPointDataByAreaIdx_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t w64_a1, uint64_t a2, uint64_t *xo = nullptr)
{
    return z2::getGoalPointDataByAreaIdx_x7(a0, w64_a1, a2, xo);
}

// calcProgRotRatio_x7 (0x1445ec8): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f20 xo[4]=f21 xo[5]=f22 xo[6]=f23 xo[7]=f24 xo[8]=f25; VU0 in -, out -, relocated calls 1, frame 64 bytes, 13 slot accesses) // z3: the body is z2::calcProgRotRatio_x7 (tools/z3b_rewrite.py)
inline a1::RetVF calcProgRotRatio_x7(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f0, float f12, float f13, float f14, float f15, float f16, float f20, float f21, float f22, float f23, float f24, float f25, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::calcProgRotRatio_x7(f0, f12, f13, f14, f15, f16, f20, f21, f22, f23, f24, f25, xo);
    return a1::RetVF{r.v0, r.f0};
}

// reset_camera_collision_data_except_slide_move_ratio_x7 (0x140fa28): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a2 xo[1]=a3; VU0 in h4, out h2, relocated calls 1, guest sp, frame 16 bytes, 0 slot accesses)
inline a1::RetVF reset_camera_collision_data_except_slide_move_ratio_x7(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 16))));
    A1_W32B((uint32_t)v0, 0, 0u);
    A1_W32B((uint32_t)v0, 4, 0u);
    A1_W32B((uint32_t)v0, 8, 0u);
    A1_W32B((uint32_t)v0, 12, 0u);
    { uint64_t a7c[2] = {0u, 0u}; const a1::RetVF a7_t = ConstructorCollisionDynamics_x7(ram, rt, a0, (uint32_t)(sp + 0x0u), f12, f13, f14, f15, f16, f17, f18, f19, h2, h4, a7c); a2 = a7c[0]; a3 = a7c[1]; if (xo) { xo[0] = a2; xo[1] = a3; } io_h2 = h2; return a7_t; }
    __builtin_unreachable();
}

// kernel_sub_001ADBC0 (0x1adbc0): typed by tools/typed_lift2.py (round A6; loop leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2 xo[5]=t3; VU0 in h2 h4, out h2 h4) // z3: the body is z2::kernel_sub_001ADBC0 (tools/z3b_rewrite.py)
inline uint64_t kernel_sub_001ADBC0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, uint64_t a3, uint64_t &io_h2, uint64_t &io_h4, uint64_t *xo = nullptr)
{
    return z2::kernel_sub_001ADBC0(a0, a1, a2, a3, io_h2, io_h4, xo);
}

// iosAbsVector (0x1be898): typed by tools/typed_lift2.py (round A6; leaf; VU0 in vf6, out vf5 vf6) // z3: the body is z2::iosAbsVector (tools/z3b_rewrite.py)
inline void iosAbsVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    z2::iosAbsVector(a0, a1, io_vf5, io_vf6);
}

// isysGroupForNext (0x1c76d0): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::isysGroupForNext (tools/z3b_rewrite.py)
inline uint64_t isysGroupForNext(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::isysGroupForNext(a0);
}

// GetScriptCharacterClass (0x110cb28): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a0; VU0 in -, out h2) // z3: the body is z2::GetScriptCharacterClass (tools/z3b_rewrite.py)
inline uint64_t GetScriptCharacterClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    return z2::GetScriptCharacterClass(a0, io_h2, xo);
}

// EntryModifiedManager (0x11478b8): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2; VU0 in -, out -) // z3: the body is z2::EntryModifiedManager (tools/z3b_rewrite.py)
inline uint64_t EntryModifiedManager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    return z2::EntryModifiedManager(a0, a1, xo);
}

// LoaderSysFWrite (0x103080): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, frame 16 bytes, 0 slot accesses)
inline uint32_t LoaderSysFWrite(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t h2 = io_h2;
    { const uint32_t a4_t = a7x::sceWrite(ram, rt, a0, a1, a2, h2); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// dptoul (0x1258f8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3; VU0 in -, out -) // z3: the body is z2::dptoul (tools/z3b_rewrite.py)
inline uint64_t dptoul(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, uint64_t *xo = nullptr)
{
    return z2::dptoul(a0, a1, sp, xo);
}

// _iosAssert (0x1ac998): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, guest sp, frame 16 bytes, 0 slot accesses)
inline uint64_t _iosAssert(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint64_t a3 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)30 << 16))));
    (a3 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 6880))));
    (a1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const uint32_t a4_t = a7x::iosJumpRecoverPoint(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, t0, t1, t2, t3, (uint32_t)(sp + 0x0u), h2); io_h2 = h2; return a1_sx64(a4_t); }
    __builtin_unreachable();
}

// kernel_sub_001ADDC0 (0x1addc0): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=t0 xo[3]=t1 xo[4]=t2 xo[5]=t3; VU0 in h2 h3 h4 h8, out h2 h4 h9 h12, frame 80 bytes, 0 slot accesses) // z3: the body is z2::kernel_sub_001ADDC0 (tools/z3b_rewrite.py)
inline uint64_t kernel_sub_001ADDC0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h3, uint64_t &io_h4, uint64_t io_h8, uint64_t &io_h9, uint64_t &io_h12, uint64_t *xo = nullptr)
{
    return z2::kernel_sub_001ADDC0(a0, a1, a2, a3, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h3, io_h4, io_h8, io_h9, io_h12, xo);
}

// kernel_sub_001B6BF8 (0x1b6bf8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in -, out h2)
inline uint64_t kernel_sub_001B6BF8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint32_t a0 = 0;
    uint64_t h2 = io_h2;
    a0 = 0x1E0000u;
    sp = sp - 0x10u;
    { a0 = a0 + 0x2508u; A3_CHARGE(); v0 = a1_sx64(a7x::iosJumpRecoverPoint(ram, rt, a0, a1, a2, a3, t0, t1, t2, t3, sp, h2)); }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { sp = sp + 0x10u; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// iosMulRotMatrixXInt16 (0x1b96d0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1; VU0 in vacc, out vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc h6 h7 h8 h9, frame 112 bytes, 14 slot accesses) // z3: the body is z2::iosMulRotMatrixXInt16 (tools/z3b_rewrite.py)
inline a1::RetVF iosMulRotMatrixXInt16(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, float f0, float f20, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::iosMulRotMatrixXInt16(a0, a1, a2, f0, f20, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// iosMulRotMatrixYInt16 (0x1b97d8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20 xo[1]=a3; VU0 in vacc, out vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc h6 h7 h8 h9, frame 112 bytes, 14 slot accesses) // z3: the body is z2::iosMulRotMatrixYInt16 (tools/z3b_rewrite.py)
inline a1::RetVF iosMulRotMatrixYInt16(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, float f0, float f20, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::iosMulRotMatrixYInt16(a0, a1, a2, f0, f20, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// iosMulRotMatrixZInt16 (0x1b98e0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1; VU0 in vacc, out vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc h6 h7 h8 h9, frame 112 bytes, 14 slot accesses) // z3: the body is z2::iosMulRotMatrixZInt16 (tools/z3b_rewrite.py)
inline a1::RetVF iosMulRotMatrixZInt16(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, float f0, float f20, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::iosMulRotMatrixZInt16(a0, a1, a2, f0, f20, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// SetQuaternionByAxisRotateWithNoRegularize (0x1bbca8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in h2, out vf5 vf6) // z3: the body is z2::SetQuaternionByAxisRotateWithNoRegularize (tools/z3b_rewrite.py)
inline a1::RetVF SetQuaternionByAxisRotateWithNoRegularize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t sp, float f0, float f12, float f13, float f14, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t io_h2)
{
    const z2::RetVF r = z2::SetQuaternionByAxisRotateWithNoRegularize(a0, a1, sp, f0, f12, f13, f14, io_vf5, io_vf6, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// iosGsResetCRTC (0x1c2a00): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1 xo[6]=t2 xo[7]=t3; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::iosGsResetCRTC (tools/z3b_rewrite.py)
inline uint64_t iosGsResetCRTC(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    return z2::iosGsResetCRTC(xo);
}

// kernel_sub_001C6180 (0x1c6180): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0; VU0 in -, out h2)
inline void kernel_sub_001C6180(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t a3, uint32_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t t0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint64_t h2 = io_h2;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    sp = sp - 0x10u;
    if ((int64_t)a0 != 0) goto L_1c61f8;
    { const bool c = (int64_t)a1 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 4)))); if (c) goto L_1c61b8; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)34 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)43690 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294949120))));
    (v1 = (uint64_t)(RC_U64X(v1) | (uint64_t)(uint16_t)43691));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a1, (uint32_t)v0))));
    (v0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, 3))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    A1_W16B((uint32_t)a0, 0, (uint16_t)(uint32_t)v0);
    goto L_1c61bc;
L_1c61b8:;
    A1_W16B((uint32_t)a0, 0, (uint16_t)0u);
L_1c61bc:;
    { const bool c = (int64_t)a1 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 4)))); if (c) goto L_1c61e8; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)34 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)43690 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294949120))));
    (v1 = (uint64_t)(RC_U64X(v1) | (uint64_t)(uint16_t)43691));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a1, (uint32_t)v0))));
    (v0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, 3))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    A1_W16B((uint32_t)a0, 2, (uint16_t)(uint32_t)v0);
    goto L_1c61ec;
L_1c61e8:;
    A1_W16B((uint32_t)a0, 2, (uint16_t)0u);
L_1c61ec:;
    A1_W16B((uint32_t)a1, 16, (uint16_t)0u);
    A1_W16B((uint32_t)a1, 14, (uint16_t)0u);
    goto L_1c63f8;
L_1c61f8:;
    { const bool c = (int64_t)a2 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_1c6210; }
    { const bool c = (int64_t)a2 == (int64_t)v0; t0 = 0x220000u; a3xw2 = true; if (c) goto L_1c6320; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)30 << 16))));
    goto L_1c63f0;
L_1c6210:;
    (v0 = (uint64_t)(uint32_t)((uint16_t)A1_R16B((uint32_t)a0, 16)));
    (v1 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    { const bool c = (int64_t)v1 == 0; A1_W16B((uint32_t)a1, 16, (uint16_t)(uint32_t)v0); if (c) goto L_1c6288; }
    (v0 = (uint64_t)(uint32_t)((uint16_t)A1_R16B((uint32_t)a0, 16)));
    { const bool c = (int64_t)v0 == 0; (v1 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL)); if (c) goto L_1c6250; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 3))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)34 << 16)))); a3xw0 = true;
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 4294949120)))); a3xw0 = true;
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, (uint32_t)v0)))); a3xw0 = true;
    goto L_1c6254;
L_1c6250:;
    (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); a3xw0 = true;
L_1c6254:;
    { const bool c = (int64_t)a1 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)34 << 16)))); if (c) goto L_1c6280; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)43690 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294949120))));
    (v1 = (uint64_t)(RC_U64X(v1) | (uint64_t)(uint16_t)43691));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a1, (uint32_t)v0))));
    (v0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, 3))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    A1_W16B((uint32_t)a2, 14, (uint16_t)(uint32_t)v0);
    goto L_1c62bc;
L_1c6280:;
    A1_W16B((uint32_t)a2, 14, (uint16_t)0u);
    goto L_1c62bc;
L_1c6288:;
    { const bool c = (int64_t)a1 == 0; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 4)))); a3xw0 = true; if (c) goto L_1c62b8; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)34 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)43690 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294949120))));
    (v1 = (uint64_t)(RC_U64X(v1) | (uint64_t)(uint16_t)43691));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a1, (uint32_t)v0))));
    (v0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, 3))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    A1_W16B((uint32_t)a2, 0, (uint16_t)(uint32_t)v0);
    goto L_1c62bc;
L_1c62b8:;
    A1_W16B((uint32_t)a2, 0, (uint16_t)0u);
L_1c62bc:;
    { const bool c = (int64_t)a0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)34 << 16)))); if (c) goto L_1c62e8; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)43690 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294949120))));
    (v1 = (uint64_t)(RC_U64X(v1) | (uint64_t)(uint16_t)43691));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0))));
    (v0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, 3))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    A1_W16B((uint32_t)a1, 14, (uint16_t)(uint32_t)v0);
    goto L_1c62ec;
L_1c62e8:;
    A1_W16B((uint32_t)a1, 14, (uint16_t)0u);
L_1c62ec:;
    { const bool c = (int64_t)a1 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)34 << 16)))); if (c) goto L_1c6318; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)43690 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294949120))));
    (v1 = (uint64_t)(RC_U64X(v1) | (uint64_t)(uint16_t)43691));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a1, (uint32_t)v0))));
    (v0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, 3))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    A1_W16B((uint32_t)a0, 16, (uint16_t)(uint32_t)v0);
    goto L_1c63f8;
L_1c6318:;
    A1_W16B((uint32_t)a0, 16, (uint16_t)0u);
    goto L_1c63f8;
L_1c6320:;
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)43690 << 16)))); a3xw0 = true;
    a3 = t0 - 0x4700u; a3xw1 = true;
    (a2 = (uint64_t)(RC_U64X(a2) | (uint64_t)(uint16_t)43691)); a3xw0 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, a3))));
    (v0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, 3))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)a2; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    A1_W16B((uint32_t)a1, 16, (uint16_t)(uint32_t)v0);
    (v1 = (uint64_t)(uint32_t)((uint16_t)A1_R16B((uint32_t)a0, 14)));
    (v0 = (uint64_t)((uint64_t)RC_U64X(v1) + (uint64_t)0ULL));
    { const bool c = (int64_t)v0 == 0; A1_W16B((uint32_t)a1, 14, (uint16_t)(uint32_t)v1); if (c) goto L_1c63a0; }
    (v0 = (uint64_t)(uint32_t)((uint16_t)A1_R16B((uint32_t)a0, 14)));
    { const bool c = (int64_t)v0 == 0; (v1 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL)); if (c) goto L_1c6370; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 3))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, a3)))); a3xw0 = true;
    goto L_1c6374;
L_1c6370:;
    (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); a3xw0 = true;
L_1c6374:;
    { const bool c = (int64_t)a1 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(t0, 4294949120)))); if (c) goto L_1c6398; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)43690 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a1, (uint32_t)v0))));
    (v1 = (uint64_t)(RC_U64X(v1) | (uint64_t)(uint16_t)43691));
    (v0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, 3))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    A1_W16B((uint32_t)a2, 16, (uint16_t)(uint32_t)v0);
    goto L_1c63c4;
L_1c6398:;
    A1_W16B((uint32_t)a2, 16, (uint16_t)0u);
    goto L_1c63c4;
L_1c63a0:;
    { const bool c = (int64_t)a1 == 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 4)))); if (c) goto L_1c63c0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a1, a3))));
    (v0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, 3))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)a2; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    A1_W16B((uint32_t)v1, 2, (uint16_t)(uint32_t)v0);
    goto L_1c63c4;
L_1c63c0:;
    A1_W16B((uint32_t)v1, 2, (uint16_t)0u);
L_1c63c4:;
    { const bool c = (int64_t)a1 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(t0, 4294949120)))); if (c) goto L_1c63e8; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)43690 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a1, (uint32_t)v0))));
    (v1 = (uint64_t)(RC_U64X(v1) | (uint64_t)(uint16_t)43691));
    (v0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, 3))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    A1_W16B((uint32_t)a0, 14, (uint16_t)(uint32_t)v0);
    goto L_1c63f8;
L_1c63e8:;
    A1_W16B((uint32_t)a0, 14, (uint16_t)0u);
    goto L_1c63f8;
L_1c63f0:;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 16256)))); A3_CHARGE(); v0 = a1_sx64(a7x::iosJumpRecoverPoint(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, a3, t0, t1, t2, t3, sp, h2)); }
L_1c63f8:;
    { sp = sp + 0x10u; if (xo) { if (a3xw0) xo[0] = a2; if (a3xw1) xo[1] = a1_sx64(a3); if (a3xw2) xo[2] = a1_sx64(t0); } io_h2 = h2; return; }
    __builtin_unreachable();
}

// MakeStrHashValue (0x1cbdb8): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in h2, out h2, frame 48 bytes, 0 slot accesses) // z3: the body is z2::MakeStrHashValue (tools/z3b_rewrite.py)
inline uint64_t MakeStrHashValue(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    return z2::MakeStrHashValue(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2);
}

// DeleteStrHashKey (0x1cbef8): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0; VU0 in -, out h2, guest sp, frame 16 bytes, 0 slot accesses)
inline uint32_t DeleteStrHashKey(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint32_t a2, uint32_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a3 = 0;
    uint32_t t0 = 0;
    uint64_t h2 = io_h2;
    bool a3xw0 = false;
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a1, 0))));
    t0 = A1_R32(a0);
    a0 = A1_R32B(a0, 4);
    v1 = t0 - 1u;
    v0 = v0 & v1;
    v0 = v0 << 2;
    v0 = v0 + a0;
    v0 = A1_R32(v0);
    { const bool c = v0 == 0; (a3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1cbf5c; }
L_1cbf28:;
    { const bool c = (int64_t)a1 != (int64_t)(int32_t)v0; a2 = A1_R32B(v0, 12); a3xw0 = true; if (c) goto L_1cbf40; }
    if ((int64_t)a3 == 0) { v0 = A1_R32(v0); goto L_1cbf70; }
    A1_W32B((uint32_t)a3, 12, a2);
    goto L_1cbf84;
L_1cbf40:;
    (a3 = (uint64_t)((uint64_t)a1_sx64(v0) + (uint64_t)0ULL));
    { const bool c = a2 != 0; v0 = a2; if (c) { A3_BACK(); goto L_1cbf28; } }
L_1cbf5c:;
    a0 = 0x1E0000u;
    a0 = a0 + 0x45D8u;
    { if (xo) { if (a3xw0) xo[0] = a1_sx64(a2); xo[1] = a3; xo[2] = a1_sx64(t0); } const uint32_t a4_t = a7x::iosJumpRecoverPoint(ram, rt, a0, (uint32_t)a1, a2, (uint32_t)a3, t0, t1, t2, t3, (uint32_t)(sp + 0x0u), h2); io_h2 = h2; return a4_t; }
L_1cbf70:;
    v1 = t0 - 1u;
    v0 = v0 & v1;
    v0 = v0 << 2;
    v0 = v0 + a0;
    A1_W32(v0, a2);
L_1cbf84:;
    { if (xo) { xo[0] = a1_sx64(a2); xo[1] = a3; xo[2] = a1_sx64(t0); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_increase_yaw (0x1080310): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f1 xo[1]=f2 xo[2]=f3; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_increase_yaw (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_increase_yaw(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f3, float f12, float f13, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GAMEUTIL_increase_yaw(a0, f3, f12, f13, xo);
    return a1::RetVF{r.v0, r.f0};
}

// effectReset (0x1088b20): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1; VU0 in -, out h3, frame 16 bytes, 0 slot accesses) // z3: the body is z2::effectReset (tools/z3b_rewrite.py)
inline uint32_t effectReset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    return z2::effectReset(a1, io_h3, xo);
}

// glLoadMatrixf (0x108ed78): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=v0 xo[1]=a0 xo[2]=a1 xo[3]=a2 xo[4]=a3 xo[5]=t0 xo[6]=t1; VU0 in -, out h6 h7 h8 h9, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::glLoadMatrixf (tools/z3b_rewrite.py)
inline void glLoadMatrixf(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    z2::glLoadMatrixf(a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9, xo);
}

// glScalef (0x108eec8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vacc h4, out vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc h2, relocated calls 1)
inline a1::RetVF glScalef(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h4)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a0 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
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
    sp = sp - 0x60u;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    a2 = 0x40u;
    A1_W32B(sp, 88, a1_bits(f22));
    f22 = ((float)(f14));
    A1_W32B(sp, 80, a1_bits(f21));
    f21 = ((float)(f13));
    A1_W32B(sp, 72, a1_bits(f20));
    { f20 = ((float)(f12)); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, a2, h2, h4); }
    v1 = 0x1210000u;
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 22240))));
    A1_W32(sp, a1_bits(f20));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 6))));
    A1_W32B(sp, 20, a1_bits(f21));
    A1_W32B(sp, 40, a1_bits(f22));
    at = 0x1210000u;
    at = at + 0x4EE0u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(at, (uint32_t)v0))));
    A1_W32B(sp, 60, a1_bits(f0));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 48)));
    vf24 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf25 = a4v::castsi128_ps(A4_R128(ADD32(sp, 16)));
    vf26 = a4v::castsi128_ps(A4_R128(ADD32(sp, 32)));
    vf27 = a4v::castsi128_ps(A4_R128(ADD32(sp, 48)));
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
    f22 = a1_flt(A1_R32B(sp, 88));
    f21 = a1_flt(A1_R32B(sp, 80));
    f20 = a1_flt(A1_R32B(sp, 72));
    { sp = sp + 0x60u; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf24 = vf24; io_vf25 = vf25; io_vf26 = vf26; io_vf27 = vf27; io_vacc = vacc; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// setLight (0x1091ca8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2; VU0 in vf0 vf7 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf7 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc vq vstat h2 h6 h7 h8 h9, relocated calls 2) // z3: the body is z2::setLight (tools/z3b_rewrite.py)
inline uint64_t setLight(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    return z2::setLight(a0, a1, sp, io_vf0, io_vf5, io_vf7, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, io_vq, io_vstat, io_h2, io_h6, io_h7, io_h8, io_h9, xo);
}

// modelGetDlLayerIndex (0x1099890): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1; VU0 in h3, out h2, 64-bit inputs a0 a2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::modelGetDlLayerIndex (tools/z3b_rewrite.py)
inline uint64_t modelGetDlLayerIndex(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0, uint64_t a1, uint64_t w64_a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h3, uint64_t *xo = nullptr)
{
    return z2::modelGetDlLayerIndex(w64_a0, a1, w64_a2, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h3, xo);
}

// ptclDisplayListPut (0x109a170): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1; VU0 in -, out -, relocated calls 2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::ptclDisplayListPut (tools/z3b_rewrite.py)
inline uint32_t ptclDisplayListPut(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::ptclDisplayListPut(v0, a0, xo);
}

// ptclmanBegin (0x109a1f8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::ptclmanBegin (tools/z3b_rewrite.py)
inline uint32_t ptclmanBegin(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t *xo = nullptr)
{
    return z2::ptclmanBegin(v0, xo);
}

// ptclmanBuildEnvPacket (0x109a280): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1 xo[6]=t2 xo[7]=t3; VU0 in -, out h2 h3 h6 h7 h8 h9, relocated calls 1, frame 64 bytes, 0 slot accesses) // z3: the body is z2::ptclmanBuildEnvPacket (tools/z3b_rewrite.py)
inline a1::RetVF ptclmanBuildEnvPacket(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::ptclmanBuildEnvPacket(a0, a1, a2, a3, t0, f0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h3, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetMotionResourceOriginalFrames (0x10b3af8): typed by tools/typed_lift2.py (round A6; loop guest frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1; VU0 in -, out h2, relocated calls 1)
inline uint64_t GetMotionResourceOriginalFrames(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t t0, uint64_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t s0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint64_t h2 = io_h2;
    bool a3xw3 = false;
    bool a3xw4 = false;
    sp = sp - 0x10u;
    { const uint32_t _dynInsn = A1_R32(0x10B3B04u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s0 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
L_10b3b08:;
    (a3 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(a3) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0)))); if (c) goto L_10b3b28; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_10b3b2c;
L_10b3b28:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10b3b2c:;
    { const bool c = (int64_t)a1 == 0; { const uint32_t _dynInsn = A1_R32(0x10B3B30u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10b3b40; }
    { const uint32_t _dynInsn = A1_R32(0x10B3B34u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32(v1, _dynSimm))))); }
    { const bool c = (int64_t)a1 != (int64_t)v0; (a2 = (uint64_t)((uint64_t)RC_U64X(a1) + (uint64_t)0ULL)); if (c) goto L_10b3b44; }
L_10b3b40:;
    (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10b3b44:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 8))));
    { const uint32_t _dynInsn = A1_R32(0x10B3B48u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s0, _dynSimm)))); }
    { const bool c = (int64_t)(int32_t)v1 != (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16)))); if (c) goto L_10b3bd8; }
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(a3) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0)))); if (c) goto L_10b3b70; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_10b3b74;
L_10b3b70:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10b3b74:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x10B3B78u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10b3ba8; }
    { const uint32_t _dynInsn = A1_R32(0x10B3B7Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = (int64_t)a0 == (int64_t)(int32_t)v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32(a3, 18)))); if (c) goto L_10b3ba8; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (s0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v0))));
    goto L_10b3bac;
L_10b3ba8:;
    s0 = 0u;
L_10b3bac:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 12))));
    if ((int64_t)v0 != 0) { (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 32)))); goto L_10b3bd0; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 0))));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 13104)))); A3_CHARGE(); v0 = a1_sx64(a7x::iosJumpRecoverPoint(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, a3, (uint32_t)t0, (uint32_t)t1, t2, t3, sp, h2)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 12))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 32))));
L_10b3bd0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int16_t)A1_R16B(v1, 4))));
    goto L_10b3c30;
L_10b3bd8:;
    (v0 = (uint64_t)(v0 | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(a3) & v0));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0)))); if (c) goto L_10b3bf0; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_10b3bf4;
L_10b3bf0:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10b3bf4:;
    { const bool c = (int64_t)a1 == 0; { const uint32_t _dynInsn = A1_R32(0x10B3BF8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10b3c08; }
    { const uint32_t _dynInsn = A1_R32(0x10B3BFCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32(v1, _dynSimm))))); }
    { const bool c = (int64_t)a1 != (int64_t)v0; (a2 = (uint64_t)((uint64_t)RC_U64X(a1) + (uint64_t)0ULL)); if (c) goto L_10b3c0c; }
L_10b3c08:;
    (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10b3c0c:;
    { const uint32_t _dynInsn = A1_R32(0x10B3C0Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 8))));
    { const uint32_t _dynInsn = A1_R32(0x10B3C14u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    { const bool c = (int64_t)(int32_t)v1 != (int64_t)v0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10b3c30; }
    { A3_CHARGE(); uint64_t a7c[2] = {0u, 0u}; v0 = getBlendBaseMotion_x7(ram, rt, a0, a7c); t0 = a7c[0]; t1 = a7c[1]; a3xw3 = true; a3xw4 = true; }
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { A3_BACK(); goto L_10b3b08; }
L_10b3c30:;
    { sp = sp + 0x10u; if (xo) { xo[0] = a1; xo[1] = a2; xo[2] = a1_sx64(a3); if (a3xw3) xo[3] = t0; if (a3xw4) xo[4] = t1; } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetMotionStretchRatio (0x10b3c40): typed by tools/typed_lift2.py (round A6; loop guest frame calls, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1; VU0 in -, out h2, relocated calls 1)
inline a1::RetVF GetMotionStretchRatio(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t t2, uint32_t t3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint64_t s0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint64_t h2 = io_h2;
    sp = sp - 0x10u;
    { const uint32_t _dynInsn = A1_R32(0x10B3C44u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
L_10b3c50:;
    t0 = A1_R32(a0);
    v0 = 0x30000u;
    v0 = v0 | 0xFFFFu;
    v0 = t0 & v0;
    { const bool c = v0 == 0; v0 = a0 - v0; if (c) goto L_10b3c70; }
    a2 = A1_R32(v0);
    goto L_10b3c74;
L_10b3c70:;
    a2 = 0u;
L_10b3c74:;
    { const bool c = a2 == 0; { const uint32_t _dynInsn = A1_R32(0x10B3C78u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10b3c88; }
    { const uint32_t _dynInsn = A1_R32(0x10B3C7Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32(v1, _dynSimm))))); }
    { const bool c = a2 != v0; a3 = a2; if (c) goto L_10b3c8c; }
L_10b3c88:;
    a3 = 0u;
L_10b3c8c:;
    v1 = A1_R32B(a3, 8);
    { const uint32_t _dynInsn = A1_R32(0x10B3C90u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)ADD32(t1, _dynSimm)))); }
    { const bool c = v1 != v0; v0 = 0x30000u; if (c) goto L_10b3d70; }
    v0 = v0 | 0xFFFFu;
    v0 = t0 & v0;
    { const bool c = v0 == 0; v0 = a0 - v0; if (c) goto L_10b3cb8; }
    a0 = A1_R32(v0);
    goto L_10b3cbc;
L_10b3cb8:;
    a0 = 0u;
L_10b3cbc:;
    { const bool c = a0 == 0; { const uint32_t _dynInsn = A1_R32(0x10B3CC0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10b3cf0; }
    { const uint32_t _dynInsn = A1_R32(0x10B3CC4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32(v0, _dynSimm))))); }
    { const bool c = a0 == v1; v0 = t0 >> 18; if (c) goto L_10b3cf0; }
    a1 = A1_R32B(a0, 8);
    v0 = v0 & 0xFFFu;
    a0 = A1_R32B(a0, 16);
    v1 = A1_R32B(a1, 12);
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint32_t)((int32_t)((int32_t)result))); }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a0, v0))));
    goto L_10b3cf4;
L_10b3cf0:;
    (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10b3cf4:;
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 12))));
    { const bool c = v0 != 0; a0 = 0x1190000u; if (c) goto L_10b3d10; }
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    { a0 = a0 + 0x3330u; A3_CHARGE(); v0 = a7x::iosJumpRecoverPoint(ram, rt, a0, a1, a2, a3, t0, t1, t2, t3, sp, h2); }
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 12))));
L_10b3d10:;
    at = 0x3F800000u;
    f0 = a1_flt(a7_opq(at));
    v1 = A1_R32B(v0, 32);
    a0 = A1_R32B(v1, 4);
    v0 = a0 >> 20;
    if (v0 == 0) goto L_10b3e88;
    { const bool c = (int32_t)v0 < 0; v1 = v0 >> 1; if (c) goto L_10b3d48; }
    f1 = a1_flt(a7_opq(v0));
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    goto L_10b3d5c;
L_10b3d48:;
    v0 = v0 & 1u;
    v0 = v0 | v1;
    f1 = a1_flt(a7_opq(v0));
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    f1 = a1f::add(f1, f1);
L_10b3d5c:;
    at = 0x39800000u;
    f0 = a1_flt(a7_opq(at));
    f0 = a1f::mul(f1, f0);
    goto L_10b3e84;
L_10b3d70:;
    v0 = v0 | 0xFFFFu;
    v0 = t0 & v0;
    { const bool c = v0 == 0; v0 = a0 - v0; if (c) goto L_10b3d88; }
    a2 = A1_R32(v0);
    goto L_10b3d8c;
L_10b3d88:;
    a2 = 0u;
L_10b3d8c:;
    { const bool c = a2 == 0; { const uint32_t _dynInsn = A1_R32(0x10B3D90u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10b3da0; }
    { const uint32_t _dynInsn = A1_R32(0x10B3D94u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32(v1, _dynSimm))))); }
    { const bool c = a2 != v0; a3 = a2; if (c) goto L_10b3da4; }
L_10b3da0:;
    a3 = 0u;
L_10b3da4:;
    { const uint32_t _dynInsn = A1_R32(0x10B3DA4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    v1 = A1_R32B(a3, 8);
    { const uint32_t _dynInsn = A1_R32(0x10B3DACu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, _dynSimm)))); }
    { const bool c = v1 != v0; v0 = 0x30000u; if (c) goto L_10b3e80; }
    v0 = v0 | 0xFFFFu;
    v0 = t0 & v0;
    { const bool c = v0 == 0; v0 = a0 - v0; if (c) goto L_10b3dd0; }
    a0 = A1_R32(v0);
    goto L_10b3dd4;
L_10b3dd0:;
    a0 = 0u;
L_10b3dd4:;
    { const bool c = a0 == 0; { const uint32_t _dynInsn = A1_R32(0x10B3DD8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10b3e08; }
    { const uint32_t _dynInsn = A1_R32(0x10B3DDCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32(v0, _dynSimm))))); }
    { const bool c = a0 == v1; v1 = t0 >> 18; if (c) goto L_10b3e08; }
    a1 = A1_R32B(a0, 8);
    v1 = v1 & 0xFFFu;
    a0 = A1_R32B(a0, 16);
    v0 = A1_R32B(a1, 12);
    { int64_t result = (int64_t)(int32_t)v1 * (int64_t)(int32_t)v0; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v1 = (uint32_t)((int32_t)((int32_t)result))); }
    a0 = a0 + v1;
    goto L_10b3e0c;
L_10b3e08:;
    a0 = 0u;
L_10b3e0c:;
    v1 = A1_R32(a0);
    v0 = 0x30000u;
    v0 = v0 | 0xFFFFu;
    v1 = v1 & v0;
    { const bool c = v1 == 0; v0 = a0 - v1; if (c) goto L_10b3e30; }
    a1 = A1_R32(v0);
    goto L_10b3e34;
L_10b3e30:;
    a1 = 0u;
L_10b3e34:;
    { const bool c = a1 == 0; { const uint32_t _dynInsn = A1_R32(0x10B3E38u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10b3e70; }
    { const uint32_t _dynInsn = A1_R32(0x10B3E3Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32(v0, _dynSimm))))); }
    if (a1 == v1) { v0 = 0u; goto L_10b3e74; }
    v0 = A1_R32(a0);
    a0 = A1_R32B(a1, 8);
    v0 = v0 >> 18;
    a1 = A1_R32B(a1, 16);
    v1 = A1_R32B(a0, 12);
    v0 = v0 & 0xFFFu;
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint32_t)((int32_t)((int32_t)result))); }
    v0 = a1 + v0;
    goto L_10b3e74;
L_10b3e70:;
    v0 = 0u;
L_10b3e74:;
    a0 = v0 + 0x50u;
    { A3_BACK(); goto L_10b3c50; }
L_10b3e80:;
    f0 = a1_flt(0u);
L_10b3e84:;
L_10b3e88:;
    { sp = sp + 0x10u; if (xo) { xo[0] = a1_sx64(a2); xo[1] = a1_sx64(a3); xo[2] = a1_sx64(t0); xo[3] = a1_sx64(t1); } io_h2 = h2; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// InterPOrObjectAnimation (0x10b5f10): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f2 xo[1]=f3 xo[2]=f4 xo[3]=f20 xo[4]=a3 xo[5]=t0 xo[6]=t1; VU0 in vf0 vf8 vf9 vacc h8, out vf5 vf6 vf7 vf8 vf9 vf14 vf15 vacc h2 h3 h4, jump tables 1) // z3: the body is z2::InterPOrObjectAnimation (tools/z3b_rewrite.py)
inline a1::RetVF InterPOrObjectAnimation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint32_t sp, float f12, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4, uint64_t io_h8, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::InterPOrObjectAnimation(a0, a1, a2, a3, t0, sp, f12, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vf14, io_vf15, io_vacc, io_h2, io_h3, io_h4, io_h8, xo);
    return a1::RetVF{r.v0, r.f0};
}

// getAnimObjResource (0x10b70b8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a1 xo[1]=a2; VU0 in -, out h2, relocated calls 1)
inline uint32_t getAnimObjResource(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint64_t h2 = io_h2;
    bool a3xw0 = false;
    sp = sp - 0x10u;
    v0 = 0x30000u;
    v0 = v0 | 0xFFFFu;
    a2 = A1_R32(a0);
    v0 = a2 & v0;
    { const bool c = v0 == 0; a0 = a0 - v0; if (c) goto L_10b70e8; }
    a0 = A1_R32(a0);
    goto L_10b70ec;
L_10b70e8:;
    a0 = 0u;
L_10b70ec:;
    { const bool c = a0 == 0; { const uint32_t _dynInsn = A1_R32(0x10B70F0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10b7120; }
    { const uint32_t _dynInsn = A1_R32(0x10B70F4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32(v0, _dynSimm))))); }
    { const bool c = a0 == v1; v0 = a2 >> 18; if (c) goto L_10b7120; }
    a1 = A1_R32B(a0, 8); a3xw0 = true;
    v0 = v0 & 0xFFFu;
    a0 = A1_R32B(a0, 16);
    v1 = A1_R32B(a1, 12);
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint32_t)((int32_t)((int32_t)result))); }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a0, v0))));
    goto L_10b7124;
L_10b7120:;
    (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10b7124:;
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 12))));
    if (v0 != 0) { (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 12)))); goto L_10b7144; }
    a0 = 0x1190000u;
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); a3xw0 = true;
    { a0 = a0 + 0x3330u; A3_CHARGE(); v0 = a7x::iosJumpRecoverPoint(ram, rt, a0, a1, a2, a3, t0, t1, t2, t3, sp, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 12))));
L_10b7144:;
    v0 = A1_R32B(v1, 32);
    { sp = sp + 0x10u; if (xo) { if (a3xw0) xo[0] = a1_sx64(a1); xo[1] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetMotionMatrixOfTargetFromRoot (0x10b77b0): typed by tools/typed_lift2.py (round A6; loop guest frame calls, extra outputs xo[0]=f0 xo[1]=t1 xo[2]=t2 xo[3]=t3; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf4 vf5 vf6 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc vq vstat h3 h6 h7 h8 h9, relocated calls 2) // z3: the body is z2::GetMotionMatrixOfTargetFromRoot (tools/z3b_rewrite.py)
inline uint64_t GetMotionMatrixOfTargetFromRoot(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t t2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    return z2::GetMotionMatrixOfTargetFromRoot(a0, a1, a2, a3, t0, t1, t2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, io_vq, io_vstat, io_h3, io_h6, io_h7, io_h8, io_h9, xo);
}

// ChangeCharacterObjControlTarget (0x10cbbb8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1; VU0 in h5, out h2, 64-bit inputs a0, frame 16 bytes, 0 slot accesses) // z3: the body is z2::ChangeCharacterObjControlTarget (tools/z3b_rewrite.py)
inline uint64_t ChangeCharacterObjControlTarget(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    return z2::ChangeCharacterObjControlTarget(v0, w64_a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5, xo);
}

// ResetCharacterClassMailRelationalTriggerFlags (0x10cc788): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::ResetCharacterClassMailRelationalTriggerFlags (tools/z3b_rewrite.py)
inline uint32_t ResetCharacterClassMailRelationalTriggerFlags(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f0, float f12, uint64_t *xo = nullptr)
{
    return z2::ResetCharacterClassMailRelationalTriggerFlags(a0, f0, f12, xo);
}

// SetLayoutClassScaleElem (0x10f2db0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f2 xo[1]=v0 xo[2]=a0 xo[3]=a1 xo[4]=a3; VU0 in -, out h2 h3, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SetLayoutClassScaleElem (tools/z3b_rewrite.py)
inline float SetLayoutClassScaleElem(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    return z2::SetLayoutClassScaleElem(a0, a1, a2, io_h2, io_h3, xo);
}

// manager_sub_01115158 (0x1115158): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f0 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2; VU0 in vf10 vf29 vf31 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vf29 vf30 vf31 vacc) // z3: the body is z2::manager_sub_01115158 (tools/z3b_rewrite.py)
inline uint64_t manager_sub_01115158(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint32_t a2, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, uint64_t *xo = nullptr)
{
    return z2::manager_sub_01115158(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vf29, io_vf30, io_vf31, io_vacc, xo);
}

// manager_sub_01116698 (0x1116698): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2; VU0 in vf10 vf29 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vf29 vf30 vf31 vacc, frame 80 bytes, 0 slot accesses) // z3: the body is z2::manager_sub_01116698 (tools/z3b_rewrite.py)
inline uint64_t manager_sub_01116698(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, uint64_t *xo = nullptr)
{
    return z2::manager_sub_01116698(a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vf29, io_vf30, io_vf31, io_vacc, xo);
}

// getLayoutClassCollisionIndepSurfBoundary (0x1119248): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f0 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2 xo[6]=t3; VU0 in vf10 vf29 vf31 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vf29 vf30 vf31 vacc h3) // z3: the body is z2::getLayoutClassCollisionIndepSurfBoundary (tools/z3b_rewrite.py)
inline uint64_t getLayoutClassCollisionIndepSurfBoundary(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    return z2::getLayoutClassCollisionIndepSurfBoundary(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vf29, io_vf30, io_vf31, io_vacc, io_h3, xo);
}

// GetCollisionDynamicsProjectionFloatPosition (0x1129a38): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vacc vstat h3, out vf5 vf6 vf7 vacc vq vstat h2) // z3: the body is z2::GetCollisionDynamicsProjectionFloatPosition (tools/z3b_rewrite.py)
inline a1::RetVF GetCollisionDynamicsProjectionFloatPosition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, uint32_t sp, float f12, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h3)
{
    const z2::RetVF r = z2::GetCollisionDynamicsProjectionFloatPosition(a0, a1, a2, sp, f12, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// nicosysdSendDataWrite (0x115a7e8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in h4, out h2, relocated calls 2)
inline uint64_t nicosysdSendDataWrite(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    sp = sp - 0x20u;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, -512))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    if (v1 == 0) goto L_115a844;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 12))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 8))));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)a0)))); A3_CHARGE(); v0 = a6x::memcpy(ram, rt, a0, a1, (uint32_t)a2, h2, h4); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 8))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 26080))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s1))));
    (v1 = (uint32_t)(((int64_t)(int64_t)a1_sx64(v1) < (int64_t)(int64_t)RC_U64X(v0)) ? 1 : 0));
    { const bool c = v1 == 0; A1_W32B((uint32_t)s0, 8, (uint32_t)v0); if (c) goto L_115a844; }
    { A3_CHARGE(); v0 = a1_sx64(a7x::iosJumpRecoverPoint(ram, rt, (uint32_t)a0, a1, (uint32_t)a2, a3, t0, t1, t2, t3, sp, h2)); }
L_115a844:;
    { sp = sp + 0x20u; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// get_main_type_camera_lws_animation (0x1162190): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_main_type_camera_lws_animation (tools/z3b_rewrite.py)
inline uint32_t get_main_type_camera_lws_animation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    return z2::get_main_type_camera_lws_animation(xo);
}

// get_interest_type_camera_lws_animation (0x11621a8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a2; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_interest_type_camera_lws_animation (tools/z3b_rewrite.py)
inline uint32_t get_interest_type_camera_lws_animation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    return z2::get_interest_type_camera_lws_animation(xo);
}

// get_fixed_point_type_camera_lws_animation (0x11621c0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a2; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_fixed_point_type_camera_lws_animation (tools/z3b_rewrite.py)
inline uint32_t get_fixed_point_type_camera_lws_animation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    return z2::get_fixed_point_type_camera_lws_animation(xo);
}

// update_transform_matrix_set (0x1164d70): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1; VU0 in vacc, out vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc h6 h7 h8 h9, relocated calls 4, frame 48 bytes, 0 slot accesses) // z3: the body is z2::update_transform_matrix_set (tools/z3b_rewrite.py)
inline uint64_t update_transform_matrix_set(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    return z2::update_transform_matrix_set(v0, a0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, io_h6, io_h7, io_h8, io_h9, xo);
}

// KickParticleGetResourceId (0x1169778): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, 64-bit inputs a0, frame 16 bytes, 0 slot accesses) // z3: the body is z2::KickParticleGetResourceId (tools/z3b_rewrite.py)
inline uint64_t KickParticleGetResourceId(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0)
{
    return z2::KickParticleGetResourceId(v0, w64_a0);
}

// getEditWorkSize (0x1169bf0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in -, out h2, relocated calls 1)
inline uint64_t getEditWorkSize(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t h2 = io_h2;
    sp = sp - 0x10u;
    if ((int64_t)a0 == 0) goto L_1169c20;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)21321 << 16))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)17474));
    if ((int64_t)(int32_t)v1 != (int64_t)v0) { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16)))); goto L_1169c18; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 4))));
    goto L_1169c24;
L_1169c18:;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 27464)))); A3_CHARGE(); v0 = a1_sx64(a7x::iosJumpRecoverPoint(ram, rt, (uint32_t)a0, a1, a2, a3, t0, t1, t2, t3, sp, h2)); }
L_1169c20:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1169c24:;
    { sp = sp + 0x10u; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// set_reverse_input_yaw_flag_nico_yaw_pitch_cntrl (0x13472b8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a2; VU0 in h4, out h2, relocated calls 1, frame 32 bytes, 0 slot accesses)
inline uint64_t set_reverse_input_yaw_flag_nico_yaw_pitch_cntrl(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    bool a3xw0 = false;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 304))));
    { const bool c = (int64_t)v0 == (int64_t)s1; (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_13472f0; }
    A1_W32B((uint32_t)s0, 0, 0u);
    { a2 = 0x28u; a3xw0 = true; A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, a2, h2, h4); }
    A1_W32B((uint32_t)s0, 304, (uint32_t)s1);
L_13472f0:;
    { if (xo) { if (a3xw0) xo[0] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// set_reverse_input_pitch_flag_nico_yaw_pitch_cntrl (0x1347308): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1 xo[1]=a2; VU0 in h4, out h2, relocated calls 1, frame 32 bytes, 0 slot accesses)
inline uint64_t set_reverse_input_pitch_flag_nico_yaw_pitch_cntrl(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    bool a3xw1 = false;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 308))));
    { const bool c = (int64_t)v0 == (int64_t)s1; (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1347340; }
    A1_W32B((uint32_t)s0, 0, 0u);
    { a2 = 0x28u; a3xw1 = true; A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, a2, h2, h4); }
    A1_W32B((uint32_t)s0, 308, (uint32_t)s1);
L_1347340:;
    { if (xo) { xo[0] = a1; if (a3xw1) xo[1] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// setDefaultFsEffect (0x134c858): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::setDefaultFsEffect (tools/z3b_rewrite.py)
inline uint64_t setDefaultFsEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t *xo = nullptr)
{
    return z2::setDefaultFsEffect(a1, a2, a3, t0, xo);
}

// getPlayerMaxHp (0x13583f8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::getPlayerMaxHp (tools/z3b_rewrite.py)
inline a1::RetVF getPlayerMaxHp(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::getPlayerMaxHp(xo);
    return a1::RetVF{r.v0, r.f0};
}

// stagemanager_checkstageAlreadyLoadedByStrptr (0x13668f0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3; VU0 in h7, out h2 h3, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::stagemanager_checkstageAlreadyLoadedByStrptr (tools/z3b_rewrite.py)
inline uint64_t stagemanager_checkstageAlreadyLoadedByStrptr(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h7, uint64_t *xo = nullptr)
{
    return z2::stagemanager_checkstageAlreadyLoadedByStrptr(a0, io_h2, io_h3, io_h7, xo);
}

// SCRGetDir (0x137c950): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf5 vf6 vf7 vf8 h5, out vf4 vf5 vf6 vf7 vf8 h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRGetDir (tools/z3b_rewrite.py)
inline uint64_t SCRGetDir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, uint64_t &io_h2, uint64_t io_h5)
{
    return z2::SCRGetDir(v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_h2, io_h5);
}

// SCRSetCharaMotionPlaySpeedRatioDirect (0x137ca60): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20 xo[1]=a1; VU0 in h5, out h2, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 2 slot accesses) // z3: the body is z2::SCRSetCharaMotionPlaySpeedRatioDirect (tools/z3b_rewrite.py)
inline uint64_t SCRSetCharaMotionPlaySpeedRatioDirect(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    return z2::SCRSetCharaMotionPlaySpeedRatioDirect(v0, w64_a0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_h2, io_h5, xo);
}

// gamecore_sub_0138CB48 (0x138cb48): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0 xo[1]=f12 xo[2]=f13 xo[3]=f14 xo[4]=f15 xo[5]=f16 xo[6]=f20; VU0 in vf0, out -, frame 48 bytes, 2 slot accesses) // z3: the body is z2::gamecore_sub_0138CB48 (tools/z3b_rewrite.py)
inline uint32_t gamecore_sub_0138CB48(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f20, const a4::vec4 &io_vf0, uint64_t *xo = nullptr)
{
    return z2::gamecore_sub_0138CB48(a0, a1, f20, io_vf0, xo);
}

// GetSCRCharaAIWorkPtr (0x13cfae8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0; VU0 in -, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t GetSCRCharaAIWorkPtr(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t h2 = io_h2;
    { A3_CHARGE(); uint64_t a7c[1] = {0u}; v0 = GetScriptCharacterClass(ram, rt, a0, h2, a7c); a0 = a7c[0]; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 4608))));
    { if (xo) { xo[0] = a0; } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// constructor_camera_target_visible_angle_manager (0x14158c0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2 h3, frame 16 bytes, 0 slot accesses) // z3: the body is z2::constructor_camera_target_visible_angle_manager (tools/z3b_rewrite.py)
inline a1::RetVF constructor_camera_target_visible_angle_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2, uint64_t &io_h3)
{
    const z2::RetVF r = z2::constructor_camera_target_visible_angle_manager(a0, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// CAM_reset_aim_angle_rot (0x141a298): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::CAM_reset_aim_angle_rot (tools/z3b_rewrite.py)
inline uint32_t CAM_reset_aim_angle_rot(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, uint64_t *xo = nullptr)
{
    return z2::CAM_reset_aim_angle_rot(a0, f0, xo);
}

// gamecore_sub_01427408 (0x1427408): typed signature of nb::gamecore_sub_01427408 (round NB1)
inline uint64_t gamecore_sub_01427408(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4, uint64_t *xo = nullptr)
{
    const uint32_t r0 = nb::gamecore_sub_01427408((uint32_t)a0); /* xo: 0=a2 */ if (xo) { xo[0] = z2f::sx64(a2); } return z2f::sx64(r0);
}

// calcAttainPosForDirExec (0x1445bb0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf7 vacc vstat h3 h5, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 1, 64-bit inputs a0, frame 48 bytes, 7 slot accesses) // z3: the body is z2::calcAttainPosForDirExec (tools/z3b_rewrite.py)
inline a1::RetVF calcAttainPosForDirExec(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h3, uint64_t io_h5)
{
    const z2::RetVF r = z2::calcAttainPosForDirExec(v0, w64_a0, a1, a2, a3, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h5);
    return a1::RetVF{r.v0, r.f0};
}

// updateAimIKWork (0x145d638): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0 xo[1]=a1; VU0 in h5, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::updateAimIKWork (tools/z3b_rewrite.py)
inline uint64_t updateAimIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    return z2::updateAimIKWork(v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5, xo);
}

// getSizeBuriesIKWork (0x145f998): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in -, out h2, relocated calls 2)
inline uint64_t getSizeBuriesIKWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t h2 = io_h2;
    sp = sp - 0x10u;
    { A3_CHARGE(); v0 = a1_sx64(GetCharacterClassInitParamNbOptionNodes(ram, rt, a0)); }
    a0 = 0x1470000u;
    { const bool c = (int32_t)v0 >= 0; a0 = a0 - 0x3480u; if (c) goto L_145f9c8; }
    { A3_CHARGE(); v0 = a1_sx64(a7x::iosJumpRecoverPoint(ram, rt, a0, a1, a2, a3, t0, t1, t2, t3, sp, h2)); }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_145f9d0;
L_145f9c8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 5))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 16))));
L_145f9d0:;
    { sp = sp + 0x10u; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_get_increase_value (0x1080258): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f2 xo[1]=f3; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_get_increase_value (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_get_increase_value(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f3, float f12, float f13, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GAMEUTIL_get_increase_value(a0, f3, f12, f13, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetMotionResourceFrames (0x10b63d8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1; VU0 in -, out h2, 64-bit inputs a0, guest sp, frame 16 bytes, 0 slot accesses)
inline uint64_t GetMotionResourceFrames(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, uint64_t t0, uint64_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t h2 = io_h2;
    { A3_CHARGE(); uint64_t a7c[5] = {0u, 0u, 0u, t0, t1}; v0 = GetMotionResourceOriginalFrames(ram, rt, w64_a0, t0, t1, t2, t3, (uint32_t)(sp + 0xFFFFFFF0u), f12, f13, f14, f15, f16, f17, f18, f19, h2, a7c); a1 = a7c[0]; a2 = a7c[1]; a3 = a7c[2]; t0 = a7c[3]; t1 = a7c[4]; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967295))));
    { if (xo) { xo[0] = a1; xo[1] = a2; xo[2] = a3; xo[3] = t0; xo[4] = t1; } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetLayoutClass (0x10f1a20): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=v1 xo[1]=a0 xo[2]=a1; VU0 in -, out h2, jump tables 1, frame 16 bytes, 0 slot accesses)
inline uint64_t GetLayoutClass(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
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
    uint64_t a1 = 0;
    uint64_t h2 = io_h2;
    bool a3xw1 = false;
    bool a3xw2 = false;
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 8)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967287))));
    (v1 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0));
    if ((int64_t)v1 == 0) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_10f1aa4; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 16496))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10F1A58u: goto L_10f1a58; case 0x10F1A60u: goto L_10f1a60; case 0x10F1A70u: goto L_10f1a70; case 0x10F1A88u: goto L_10f1a88; case 0x10F1A98u: goto L_10f1a98; case 0x10F1AA0u: goto L_10f1aa0; default: A5_BADJUMP(0x10F1A4Cu, a5_jt); } }
L_10f1a58:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 32))));
    goto L_10f1aa4;
L_10f1a60:;
    { A3_CHARGE(); uint64_t a7c[3] = {0u, a0, 0u}; v0 = GetScriptLayoutClass_x7(ram, rt, a0, h2, a7c); v1 = a7c[0]; a0 = a7c[1]; a1 = a7c[2]; a3xw1 = true; a3xw2 = true; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 112))));
    goto L_10f1aa4;
L_10f1a70:;
    { A3_CHARGE(); uint64_t a7c[1] = {0u}; v0 = dynamic_cast_to_camera_obj_x7(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, a7c); v1 = a7c[0]; }
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); a3xw1 = true;
    { if (xo) { xo[0] = v1; xo[1] = a0; } const uint32_t a4_t = get_camera_obj_layout_class(ram, rt, (uint32_t)a0); io_h2 = h2; return a1_sx64(a4_t); }
L_10f1a88:;
    { uint64_t a7c[2] = {0u, 0u}; const uint64_t a7_t = GetLightClass_x7(ram, rt, a0, h2, a7c); v1 = a7c[0]; a0 = a7c[1]; if (xo) { xo[0] = v1; xo[1] = a0; } io_h2 = h2; return a7_t; }
L_10f1a98:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 144))));
    goto L_10f1aa4;
L_10f1aa0:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10f1aa4:;
    { if (xo) { xo[0] = v1; if (a3xw1) xo[1] = a0; if (a3xw2) xo[2] = a1; } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetScriptClass (0x1102438): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0 xo[1]=a1; VU0 in -, out h2, jump tables 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetScriptClass (tools/z3b_rewrite.py)
inline uint64_t GetScriptClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    return z2::GetScriptClass(a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, xo);
}

// SpriteMenuSetSpriteMenuSoundSwitchByHashStr (0x1112a78): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in h2, out h2, relocated calls 2, frame 48 bytes, 0 slot accesses) // z3: the body is z2::SpriteMenuSetSpriteMenuSoundSwitchByHashStr (tools/z3b_rewrite.py)
inline uint64_t SpriteMenuSetSpriteMenuSoundSwitchByHashStr(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    return z2::SpriteMenuSetSpriteMenuSoundSwitchByHashStr(v0, a0, a1, a2, a3, f12, f13, f14, f15, f16, f17, f18, f19, io_h2);
}

// dsysWrite (0x115a018): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in -, out h2, relocated calls 2)
inline uint64_t dsysWrite(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    sp = sp - 0x10u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a0, 4))));
    { const bool c = (int64_t)v0 != 0; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); if (c) goto L_115a040; }
    { a0 = A1_R32(a0); A3_CHARGE(); v0 = a1_sx64(LoaderSysFWrite(ram, rt, a0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19, h2)); }
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    goto L_115a04c;
L_115a040:;
    a0 = 0x1190000u;
    { a0 = a0 + 0x6390u; A3_CHARGE(); v0 = a1_sx64(a7x::iosJumpRecoverPoint(ram, rt, a0, a1, a2, a3, t0, t1, t2, t3, sp, h2)); }
L_115a04c:;
    (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { sp = sp + 0x10u; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// init_camera_context_manager (0x1160e80): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::init_camera_context_manager (tools/z3b_rewrite.py)
inline a1::RetVF init_camera_context_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::init_camera_context_manager(v0, a0, xo);
    return a1::RetVF{r.v0, r.f0};
}

// is_main_type_camera_lws_animation_update (0x1161fe8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::is_main_type_camera_lws_animation_update (tools/z3b_rewrite.py)
inline uint64_t is_main_type_camera_lws_animation_update(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0)
{
    return z2::is_main_type_camera_lws_animation_update(v0);
}

// set_camera_obj_screen_size (0x1162df0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20; VU0 in -, out -, 64-bit inputs v0, frame 16 bytes, 0 slot accesses) // z3: the body is z2::set_camera_obj_screen_size (tools/z3b_rewrite.py)
inline a1::RetVF set_camera_obj_screen_size(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_v0, uint32_t a0, uint32_t a1, uint32_t a2, float f20, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::set_camera_obj_screen_size(w64_v0, a0, a1, a2, f20, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetDamageClass (0x1166c10): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2; VU0 in h5, out h2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetDamageClass (tools/z3b_rewrite.py)
inline uint64_t GetDamageClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    return z2::GetDamageClass(a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5, xo);
}

// GAMEUTIL_get_object_move_noise_square (0x1343218): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a0 xo[1]=a1; VU0 in h5, out h2) // z3: the body is z2::GAMEUTIL_get_object_move_noise_square (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_get_object_move_noise_square(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GAMEUTIL_get_object_move_noise_square(v0, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_h2, io_h5, xo);
    return a1::RetVF{r.v0, r.f0};
}

// setBossAbsoluteDeath (0x1378b40): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t setBossAbsoluteDeath(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint32_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t h2 = io_h2;
    { A3_CHARGE(); v0 = GetSCRCharaAIWorkPtr(ram, rt, v0, w64_a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    a0 = 1u;
    A1_W32B(v1, 72, a0);
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// NICO_is_hit_except_underwater (0x137e928): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::NICO_is_hit_except_underwater (tools/z3b_rewrite.py)
inline uint64_t NICO_is_hit_except_underwater(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    return z2::NICO_is_hit_except_underwater(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// gamecore_sub_01394150 (0x1394150): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f13 xo[1]=f14 xo[2]=f15 xo[3]=f16 xo[4]=f21 xo[5]=f23 xo[6]=f24 xo[7]=f25 xo[8]=a2 xo[9]=a3; VU0 in h5, out h2, relocated calls 1)
inline a1::RetVF gamecore_sub_01394150(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint64_t at = 0;
    uint64_t v1 = 0;
    uint64_t a3 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint32_t fcr31 = 0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    bool a3xw3 = false;
    bool a3xw5 = false;
    bool a3xw6 = false;
    bool a3xw7 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967216))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { const uint32_t _dynInsn = A1_R32(0x1394174u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s4 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x139417Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 56, bits); }
    f20 = ((float)(f12));
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 72, bits); }
    { { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 64, bits); } A3_CHARGE(); v0 = GetSCRCharaAIWorkPtr(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, a0, h2, h5); }
    { const uint32_t _dynInsn = A1_R32(0x13941A4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s5, _dynSimm))))); }
    { const uint32_t _dynInsn = A1_R32(0x13941A8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s4, _dynSimm))))); }
    (a3 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 4))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 4))));
    (v0 = (uint64_t)(RC_U64X(a0) << ((uint32_t)v0 & 0x3F)));
    (v1 = (uint64_t)(A1_R64B((uint32_t)s2, 448)));
    (a0 = (uint64_t)(RC_U64X(a0) << ((uint32_t)a2 & 0x3F)));
    (v0 = (uint64_t)(v0 | a0));
    (v1 = (uint64_t)(v1 & v0));
    { const bool c = (int64_t)v1 != 0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a3, 448)))); if (c) goto L_1394540; }
    { uint32_t bits = A1_R32B((uint32_t)a1, 116); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    { uint32_t bits = 0u; std::memcpy(&f22, &bits, sizeof(bits)); }
    fcr31 = (a1f::eq(f0, f22)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16)))); if (c) goto L_13943c0; }
    { uint32_t bits = A1_R32B((uint32_t)a3, 1836); float f; std::memcpy(&f, &bits, sizeof(f)); f15 = f; } a3xw2 = true;
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)15502 << 16))));
    (at = (uint64_t)(RC_U64X(at) | (uint64_t)(uint16_t)64053));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f13, &bits, sizeof(bits)); } a3xw0 = true;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 22096))));
    { uint32_t bits = A1_R32B((uint32_t)a1, 120); float f; std::memcpy(&f, &bits, sizeof(f)); f16 = f; } a3xw3 = true;
    f12 = ((float)(f20));
    f15 = a1f::mul(f15, f13); a3xw2 = true;
    { uint32_t bits = A1_R32B((uint32_t)s0, 400); float f; std::memcpy(&f, &bits, sizeof(f)); f14 = f; } a3xw1 = true;
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)15374 << 16))));
    (at = (uint64_t)(RC_U64X(at) | (uint64_t)(uint16_t)64053));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f21, &bits, sizeof(bits)); }
    { f13 = a1f::mul(f0, f13); a3xw0 = true; A3_CHARGE(); uint64_t a7c[9] = {0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u}; { const a1::RetVF a2_r = calcProgRotRatio_x7(ram, rt, f0, f12, f13, f14, f15, f16, f20, f21, f22, f23, f24, f25, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } f13 = a1_flt((uint32_t)a7c[1]); f14 = a1_flt((uint32_t)a7c[2]); f20 = a1_flt((uint32_t)a7c[3]); f21 = a1_flt((uint32_t)a7c[4]); f22 = a1_flt((uint32_t)a7c[5]); f23 = a1_flt((uint32_t)a7c[6]); f24 = a1_flt((uint32_t)a7c[7]); f25 = a1_flt((uint32_t)a7c[8]); a3xw0 = true; a3xw1 = true; a3xw5 = true; a3xw6 = true; a3xw7 = true; }
    f3 = ((float)(f0));
    fcr31 = (a1f::eq(f3, f22)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)327 << 16)))); if (c) goto L_1394544; }
    fcr31 = (a1f::lt(f21, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; A1_W32B((uint32_t)s1, 16868, 0u); if (c) goto L_13942a0; }
    { uint32_t bits = A1_R32B((uint32_t)s3, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16836))));
    f1 = std::fabs((float)(f2));
    { uint32_t bits = A1_R32B((uint32_t)v0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    fcr31 = (a1f::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16868)))); goto L_1394324; }
    fcr31 = (a1f::le(f2, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16868)))); goto L_1394324; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16864))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_1394318; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 16872); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)16384 << 16))));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { A1_W32B((uint32_t)s1, 16868, (uint32_t)v1); goto L_1394308; }
    A1_W32B((uint32_t)s1, 16872, 0u);
    goto L_139431c;
L_13942a0:;
    f0 = (-(float)(f21));
    fcr31 = (a1f::lt(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16868)))); goto L_1394324; }
    { uint32_t bits = A1_R32B((uint32_t)s3, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16836))));
    f1 = std::fabs((float)(f2));
    { uint32_t bits = A1_R32B((uint32_t)v0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    fcr31 = (a1f::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16868)))); goto L_1394324; }
    f0 = (-(float)(f3));
    fcr31 = (a1f::le(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16868)))); goto L_1394324; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16864))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2)))); if (c) goto L_1394318; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 16872); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)16384 << 16))));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { A1_W32B((uint32_t)s1, 16872, 0u); goto L_139431c; }
    A1_W32B((uint32_t)s1, 16868, (uint32_t)v1);
L_1394308:;
    { uint32_t bits = A1_R32B((uint32_t)s0, 384); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::add(f1, f0);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 16872, bits); }
    goto L_1394320;
L_1394318:;
    A1_W32B((uint32_t)s1, 16872, 0u);
L_139431c:;
    A1_W32B((uint32_t)s1, 16868, (uint32_t)v0);
L_1394320:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16868))));
L_1394324:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    if ((int64_t)v1 != (int64_t)v0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2)))); goto L_1394370; }
    { const uint32_t _dynInsn = A1_R32(0x1394330u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s5, _dynSimm))))); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (a1 = (uint64_t)(A1_R64B((uint32_t)s2, 448)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 4))));
    (v0 = (uint64_t)(RC_U64X(a0) << ((uint32_t)v0 & 0x3F)));
    (a1 = (uint64_t)(a1 | v0));
    A1_W64B((uint32_t)s2, 448, a1);
    { const uint32_t _dynInsn = A1_R32(0x139434Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s4, _dynSimm))))); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 4))));
    (a0 = (uint64_t)(RC_U64X(a0) << ((uint32_t)v1 & 0x3F)));
    (a0 = (uint64_t)(~(0ULL | a0)));
    (a1 = (uint64_t)(a1 & a0));
    A1_W64B((uint32_t)s2, 448, a1);
    { float f = f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 8, bits); }
    goto L_13943b4;
L_1394370:;
    if ((int64_t)v1 != (int64_t)v0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); goto L_1394550; }
    { const uint32_t _dynInsn = A1_R32(0x1394378u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s4, _dynSimm))))); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (a1 = (uint64_t)(A1_R64B((uint32_t)s2, 448)));
    f0 = (-(float)(f3));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 4))));
    (v0 = (uint64_t)(RC_U64X(a0) << ((uint32_t)v0 & 0x3F)));
    (a1 = (uint64_t)(a1 | v0));
    A1_W64B((uint32_t)s2, 448, a1);
    { const uint32_t _dynInsn = A1_R32(0x1394398u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s5, _dynSimm))))); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 4))));
    (a0 = (uint64_t)(RC_U64X(a0) << ((uint32_t)v1 & 0x3F)));
    (a0 = (uint64_t)(~(0ULL | a0)));
    (a1 = (uint64_t)(a1 & a0));
    A1_W64B((uint32_t)s2, 448, a1);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 8, bits); }
L_13943b4:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    goto L_1394550;
L_13943c0:;
    { const uint32_t _dynInsn = A1_R32(0x13943C0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a3, 1872))));
    { const uint32_t _dynInsn = A1_R32(0x13943C8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)v1 != (int64_t)a0) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)327 << 16)))); goto L_1394544; }
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)15702 << 16))));
    (at = (uint64_t)(RC_U64X(at) | (uint64_t)(uint16_t)30543));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; A1_W32B((uint32_t)s1, 16868, 0u); if (c) goto L_1394438; }
    { uint32_t bits = A1_R32B((uint32_t)s3, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16836))));
    f0 = std::fabs((float)(f0));
    { uint32_t bits = A1_R32B((uint32_t)v0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16868)))); goto L_13944b4; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16864))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_13944a8; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 16872); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)16384 << 16))));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { A1_W32B((uint32_t)s1, 16868, (uint32_t)v1); goto L_1394490; }
    A1_W32B((uint32_t)s1, 16872, 0u);
    goto L_13944ac;
L_1394438:;
    f0 = (-(float)(f0));
    fcr31 = (a1f::lt(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16868)))); goto L_13944b4; }
    { uint32_t bits = A1_R32B((uint32_t)s3, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16836))));
    f0 = std::fabs((float)(f0));
    { uint32_t bits = A1_R32B((uint32_t)v0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16868)))); goto L_13944b4; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16864))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2)))); if (c) goto L_13944a8; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 16872); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)16384 << 16))));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { A1_W32B((uint32_t)s1, 16872, 0u); goto L_13944ac; }
    A1_W32B((uint32_t)s1, 16868, (uint32_t)v1);
L_1394490:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    { uint32_t bits = A1_R32B((uint32_t)v0, 22480); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::add(f1, f0);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 16872, bits); }
    goto L_13944b0;
L_13944a8:;
    A1_W32B((uint32_t)s1, 16872, 0u);
L_13944ac:;
    A1_W32B((uint32_t)s1, 16868, (uint32_t)v0);
L_13944b0:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16868))));
L_13944b4:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    if ((int64_t)v1 != (int64_t)v0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2)))); goto L_13944f0; }
    { const uint32_t _dynInsn = A1_R32(0x13944C0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s5, _dynSimm))))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (a2 = (uint64_t)(A1_R64B((uint32_t)s2, 448)));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 4))));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f0, &bits, sizeof(bits)); }
    (v1 = (uint64_t)(RC_U64X(a1) << ((uint32_t)v1 & 0x3F)));
    (a2 = (uint64_t)(a2 | v1));
    A1_W64B((uint32_t)s2, 448, a2);
    { const uint32_t _dynInsn = A1_R32(0x13944E8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s4, _dynSimm))))); }
    goto L_1394524;
L_13944f0:;
    { const bool c = (int64_t)v1 != (int64_t)v0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)327 << 16)))); if (c) goto L_1394544; }
    { const uint32_t _dynInsn = A1_R32(0x13944F8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s4, _dynSimm))))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (a2 = (uint64_t)(A1_R64B((uint32_t)s2, 448)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 4))));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)49024 << 16))));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f0, &bits, sizeof(bits)); }
    (v1 = (uint64_t)(RC_U64X(a1) << ((uint32_t)v1 & 0x3F)));
    (a2 = (uint64_t)(a2 | v1));
    A1_W64B((uint32_t)s2, 448, a2);
    { const uint32_t _dynInsn = A1_R32(0x1394520u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s5, _dynSimm))))); }
L_1394524:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 4))));
    (a1 = (uint64_t)(RC_U64X(a1) << ((uint32_t)a0 & 0x3F)));
    (a1 = (uint64_t)(~(0ULL | a1)));
    (a2 = (uint64_t)(a2 & a1));
    A1_W64B((uint32_t)s2, 448, a2);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 8, bits); }
    goto L_1394550;
L_1394540:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)327 << 16))));
L_1394544:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)v1, -30456); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 16932, bits); }
L_1394550:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f22 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 64); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 56); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 80)))); if (xo) { if (a3xw0) xo[0] = a1_bits(f13); if (a3xw1) xo[1] = a1_bits(f14); if (a3xw2) xo[2] = a1_bits(f15); if (a3xw3) xo[3] = a1_bits(f16); xo[4] = a1_bits(f21); if (a3xw5) xo[5] = a1_bits(f23); if (a3xw6) xo[6] = a1_bits(f24); if (a3xw7) xo[7] = a1_bits(f25); xo[8] = a2; xo[9] = a3; } io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// getPlayerColCont2 (0x13b5390): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t getPlayerColCont2(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t h2 = io_h2;
    { A3_CHARGE(); v0 = GetSCRCharaAIWorkPtr(ram, rt, v0, w64_a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 3536))));
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// Kite_InitKitePathWork (0x13e6a58): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1 xo[6]=t2 xo[7]=t3; VU0 in vf0 h2, out h3, frame 48 bytes, 4 slot accesses) // z3: the body is z2::Kite_InitKitePathWork (tools/z3b_rewrite.py)
inline uint64_t Kite_InitKitePathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t t0, float f12, float f13, float f20, float f21, const a4::vec4 &io_vf0, uint64_t io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    return z2::Kite_InitKitePathWork(v0, a0, a1, t0, f12, f13, f20, f21, io_vf0, io_h2, io_h3, xo);
}

// SCRFuncYamoriBAimInit (0x140d6f0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vacc vstat h3 h5, out vf5 vf6 vf7 vacc vq vstat h2)
inline a1::RetVF SCRFuncYamoriBAimInit(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h3, uint64_t io_h5)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t s0 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h5 = io_h5;
    sp = sp - 0x40u;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    A1_W32B(sp, 48, a1_bits(f20));
    { f20 = ((float)(f13)); A3_CHARGE(); v0 = GetSCRCharaAIWorkPtr(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    v1 = 0x1470000u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 16880))));
    v1 = v1 - 0x3DE0u;
    a1 = sp + 0x10u;
    (a2 = (uint64_t)(A1_R64B(v1, 8)));
    (a0 = (uint64_t)(A1_R64B(v1, 0)));
    A1_W64B(sp, 8, a2);
    A1_W64B(sp, 0, a0);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a1, 0), a4v::castps_si128(vf5));
    A1_W32B(sp, 20, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a1, 0), a4v::castps_si128(vf5));
    v1 = a1_bits(f20);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, a1_sx64(v1)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a1, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a1, 0), a4v::castps_si128(vf5));
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { A1_W32B(sp, 28, a1_bits(f0)); A3_CHARGE(); v0 = updateAimIKWork(ram, rt, v0, a0, a1_sx64(a1), f12, f13, f14, f15, f16, f17, f18, f19, h2, h5); }
    f20 = a1_flt(A1_R32B(sp, 48));
    { sp = sp + 0x40u; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// constructor_camera_dist_to_look_at (0x1411250): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f15 xo[4]=f20 xo[5]=a2; VU0 in -, out h2 h3, relocated calls 2, frame 32 bytes, 2 slot accesses) // z3: the body is z2::constructor_camera_dist_to_look_at (tools/z3b_rewrite.py)
inline a1::RetVF constructor_camera_dist_to_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f20, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::constructor_camera_dist_to_look_at(a0, f20, io_h2, io_h3, xo);
    return a1::RetVF{r.v0, r.f0};
}

// constructor_camera_etc_condition (0x14119c0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h3, frame 16 bytes, 0 slot accesses) // z3: the body is z2::constructor_camera_etc_condition (tools/z3b_rewrite.py)
inline uint64_t constructor_camera_etc_condition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h3)
{
    return z2::constructor_camera_etc_condition(a0, io_h3);
}

// constructor_camera_final_update (0x1412148): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f15 xo[4]=f20 xo[5]=f21 xo[6]=a2 xo[7]=a3 xo[8]=t0 xo[9]=t1; VU0 in -, out -, relocated calls 2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::constructor_camera_final_update (tools/z3b_rewrite.py)
inline void constructor_camera_final_update(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f20, float f21, uint64_t *xo = nullptr)
{
    z2::constructor_camera_final_update(a0, f20, f21, xo);
}

// reset_pitch_rot_cntrl_camera_target_approach (0x14147e8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::reset_pitch_rot_cntrl_camera_target_approach (tools/z3b_rewrite.py)
inline uint32_t reset_pitch_rot_cntrl_camera_target_approach(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f0, uint64_t *xo = nullptr)
{
    return z2::reset_pitch_rot_cntrl_camera_target_approach(a0, f0, xo);
}

// CAM_get_motion_kind_follow_rot_axis_attr_target (0x141a698): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::CAM_get_motion_kind_follow_rot_axis_attr_target (tools/z3b_rewrite.py)
inline uint64_t CAM_get_motion_kind_follow_rot_axis_attr_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    return z2::CAM_get_motion_kind_follow_rot_axis_attr_target(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// CAM_motion_kind_get_interest_dir_reset_attr_target (0x141a6f0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in h5, out h2, relocated calls 2) // z3: the body is z2::CAM_motion_kind_get_interest_dir_reset_attr_target (tools/z3b_rewrite.py)
inline uint64_t CAM_motion_kind_get_interest_dir_reset_attr_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    return z2::CAM_motion_kind_get_interest_dir_reset_attr_target(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// CAM_is_target_fast_moving (0x141a880): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in h5, out h2) // z3: the body is z2::CAM_is_target_fast_moving (tools/z3b_rewrite.py)
inline uint64_t CAM_is_target_fast_moving(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    return z2::CAM_is_target_fast_moving(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// CAM_constructor_look_at_spring (0x141b1c0): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f15 xo[4]=f20 xo[5]=f21 xo[6]=a2 xo[7]=a3 xo[8]=t0 xo[9]=t1; VU0 in -, out -, relocated calls 3) // z3: the body is z2::CAM_constructor_look_at_spring (tools/z3b_rewrite.py)
inline a1::RetVF CAM_constructor_look_at_spring(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, float f20, float f21, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::CAM_constructor_look_at_spring(a0, sp, f20, f21, xo);
    return a1::RetVF{r.v0, r.f0};
}

// constructor_camera_view_angle_cntrl (0x141c940): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f13 xo[1]=f14 xo[2]=f15 xo[3]=f20; VU0 in -, out -, relocated calls 4, frame 32 bytes, 0 slot accesses) // z3: the body is z2::constructor_camera_view_angle_cntrl (tools/z3b_rewrite.py)
inline a1::RetVF constructor_camera_view_angle_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f20, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::constructor_camera_view_angle_cntrl(a0, f20, xo);
    return a1::RetVF{r.v0, r.f0};
}

// is_playing_lws_movie_now_game_camera (0x14250b0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::is_playing_lws_movie_now_game_camera (tools/z3b_rewrite.py)
inline uint64_t is_playing_lws_movie_now_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    return z2::is_playing_lws_movie_now_game_camera(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, xo);
}

// is_lws_movie_mode_game_camera (0x1425758): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::is_lws_movie_mode_game_camera (tools/z3b_rewrite.py)
inline uint64_t is_lws_movie_mode_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0)
{
    return z2::is_lws_movie_mode_game_camera(v0, a0);
}

// constructor_game_camera_param_manager (0x142c0b8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a2; VU0 in h4, out h2, frame 16 bytes, 0 slot accesses)
inline uint64_t constructor_game_camera_param_manager(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 16))));
    A1_W32B((uint32_t)s0, 0, 0u);
    A1_W32B((uint32_t)s0, 4, 0u);
    A1_W32B((uint32_t)s0, 8, 0u);
    { A1_W32B((uint32_t)s0, 12, 0u); A3_CHARGE(); uint64_t a7c[1] = {0u}; v0 = gamecore_sub_01427408(ram, rt, a0, (uint32_t)a2, f12, f13, f14, f15, f16, f17, f18, f19, h2, h4, a7c); a2 = a7c[0]; }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 1636)))); A3_CHARGE(); uint64_t a7c[1] = {0u}; v0 = gamecore_sub_01427408(ram, rt, a0, (uint32_t)a2, f12, f13, f14, f15, f16, f17, f18, f19, h2, h4, a7c); a2 = a7c[0]; }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 3256)))); A3_CHARGE(); uint64_t a7c[1] = {0u}; v0 = gamecore_sub_01427408(ram, rt, a0, (uint32_t)a2, f12, f13, f14, f15, f16, f17, f18, f19, h2, h4, a7c); a2 = a7c[0]; }
    A1_W32B((uint32_t)s0, 4876, 0u);
    { if (xo) { xo[0] = a2; } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01435F00 (0x1435f00): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f0 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2; VU0 in vf0 vf7 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat h2 h3)
inline uint64_t gamecore_sub_01435F00(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a3, uint64_t t0, uint64_t t2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t t1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    bool a3xw0 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967232))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 15500))));
    { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 15504)))); A3_CHARGE(); uint64_t a7c[4] = {a3, t0, 0u, t2}; v0 = getGoalPointDataByAreaIdx_x7(ram, rt, a0, a1, a1_sx64(a2), a7c); a3 = a7c[0]; t0 = a7c[1]; t1 = a7c[2]; t2 = a7c[3]; }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const bool c = (int64_t)v1 == 0; (a2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 16)))); if (c) goto L_1435fbc; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a2, 0), a4v::castps_si128(vf7));
    A1_W32B((uint32_t)sp, 20, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a2, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)s0, 15492); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf7));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 28, bits); }
    { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 12, bits); } A3_CHARGE(); uint64_t a7c[1] = {(uint64_t)a1_bits(f0)}; v0 = setAttainmentPosAndDir_x7(ram, rt, v0, a0, a1, a1_sx64(a2), f12, f13, f14, f15, f16, f17, f18, f19, h2, h3, a7c); f0 = a1_flt((uint32_t)a7c[0]); a3xw0 = true; }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); setUserPathMode(ram, rt, (uint32_t)a0, (uint32_t)a1); }
L_1435fbc:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64)))); if (xo) { if (a3xw0) xo[0] = a1_bits(f0); xo[1] = a3; xo[2] = t0; xo[3] = t1; xo[4] = t2; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// getSCRDataCtrlWork (0x1455f80): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0; VU0 in -, out h2, frame 16 bytes, 0 slot accesses)
inline uint64_t getSCRDataCtrlWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint32_t v1 = 0;
    uint64_t h2 = io_h2;
    { A3_CHARGE(); uint64_t a7c[1] = {0u}; v0 = GetSCRCharaAIWorkPtr(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2, a7c); a0 = a7c[0]; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 19))));
    v1 = 0xFFFFFFF0u;
    (v0 = (uint64_t)(RC_U64X(v0) & a1_sx64(v1)));
    { if (xo) { xo[0] = a0; } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// initWormIKWork (0x1462930): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=f12 xo[1]=f21 xo[2]=a1 xo[3]=a2 xo[4]=a3; VU0 in vf0 vacc vstat h4 h5, out vf7 vacc vq vstat h2 h3, relocated calls 2, frame 96 bytes, 4 slot accesses)
inline a1::RetVF initWormIKWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h4, uint64_t io_h5, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint64_t s7 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    uint64_t h5 = io_h5;
    uint8_t a2fr[96];
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 31))));
    { const uint32_t _dynInsn = A1_R32(0x1462958u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s6 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    a2::frSt<uint32_t>(a2fr, 80, a1_bits(f21));
    a2::frSt<uint32_t>(a2fr, 72, a1_bits(f20));
    { f21 = ((float)(f12)); A3_CHARGE(); v0 = GetSCRCharaAIWorkPtr(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 16819))));
    v1 = 0xFFFFFFF0u;
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (s2 = (uint64_t)(RC_U64X(v0) & a1_sx64(v1))); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, a0, h2, h5); }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (s7 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    a2 = 0x18D0u;
    { uint32_t bits = 0u; std::memcpy(&f20, &bits, sizeof(bits)); }
    { (s5 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s7, 856)))); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, a2, h2, h4); }
    { const uint32_t _dynInsn = A1_R32(0x14629A4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    A1_W8B((uint32_t)s2, 4760, (uint8_t)0u);
    { const uint32_t _dynInsn = A1_R32(0x14629ACu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s4 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    (s1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s2, 3744))));
    (s0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
L_14629b8:;
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 80))));
    (a1 = (uint64_t)((uint64_t)a1_sx64(s4) + (uint64_t)0ULL));
    { const uint32_t _dynInsn = A1_R32(0x14629C4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint32_t)((int32_t)((int32_t)ADD32(s6, _dynSimm)))); }
    (a3 = (uint64_t)((uint64_t)a1_sx64(s4) + (uint64_t)0ULL));
    f12 = ((float)(f21));
    { (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 4294967295)))); A3_CHARGE(); v0 = ReflectIK_initWormDynamics(ram, rt, (uint32_t)a0, (uint32_t)a1, a2, (uint32_t)a3, f12, h2, h3); }
    A1_W8(s1, (uint8_t)0u);
    { const bool c = (int32_t)s3 >= 0; s1 = s1 + 1u; if (c) { A3_BACK(); goto L_14629b8; } }
    v1 = A1_R32B(s5, 4);
    { const bool c = (int32_t)v1 <= 0; A1_W32B((uint32_t)s2, 4756, v1); if (c) goto L_1462a48; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s5, 8))));
    (a1 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(a1) + (uint64_t)0ULL));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, 16))));
L_1462a00:;
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 4294967295))));
    f20 = a1f::add(f20, f0);
    { const bool c = (int64_t)a0 != 0; v1 = v1 + 0x40u; if (c) { A3_BACK(); goto L_1462a00; } }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 4294967295))));
    goto L_1462a50;
L_1462a48:;
    (a1 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 4294967295))));
L_1462a50:;
    at = 0x40C00000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f2, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f2, sizeof(tmp)); f2 = ((float)(int32_t)(tmp)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    at = 0x41200000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f3, &bits, sizeof(bits)); }
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s2, 3840))));
    at = 0xC0EB0000u;
    at = at | 0x3332u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f4, &bits, sizeof(bits)); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16128 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    f20 = a1f::div(fcr31, f20, f2);
    { float f = f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 4736, bits); }
    { float f = f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 4740, bits); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 4744, bits); }
    A1_W8B((uint32_t)s2, 4763, (uint8_t)(uint32_t)v0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 31))));
    f0 = ((float)(f20) * (float)(f0));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 4752, bits); }
L_1462ab0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967295))));
    A1_W32B(v1, 8, 0u);
    A1_W32B(v1, 12, 0u);
    A1_W32B(v1, 16, 0u);
    A1_W32B(v1, 20, 0u);
    { const bool c = (int32_t)v0 >= 0; v1 = v1 + 0x1Cu; if (c) { A3_BACK(); goto L_1462ab0; } }
    at = 0x40000000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 4768))));
    v1 = 1u;
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 4748, bits); }
    { uint32_t bits = A1_R32B((uint32_t)s7, 144); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::mul(f20, f0);
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 72));
    f21 = a1_flt(a2::frLd<uint32_t>(a2fr, 80));
    A1_W8B((uint32_t)v0, 1548, (uint8_t)v1);
    A1_W32B((uint32_t)v0, 1540, 0u);
    A1_W32B((uint32_t)v0, 1544, 0u);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)v0, 1536, bits); }
    { if (xo) { xo[0] = a1_bits(f12); xo[1] = a1_bits(f21); xo[2] = a1; xo[3] = a1_sx64(a2); xo[4] = a3; } io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// nico_restartWormGenealogicalNodeFromOtherIK (0x1463450): typed by tools/typed_lift2.py (round A6; loop guest frame calls; VU0 in vf0 vf5 vf6 vf7 h6, out vf4 vf5 vf6 vf7 h2 h3 h4 h5)
inline a1::RetVF nico_restartWormGenealogicalNodeFromOtherIK(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4, uint64_t &io_h5, uint64_t io_h6)
{
    float f0 = 0.0f;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint64_t t4 = 0;
    uint64_t t5 = 0;
    uint32_t t6 = 0;
    uint64_t t7 = 0;
    uint32_t t8 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    uint64_t h5 = io_h5;
    uint64_t h6 = io_h6;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967264))));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 0)))); A3_CHARGE(); v0 = GetSCRCharaAIWorkPtr(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967280))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 16819))));
    t8 = 0x20u;
    (t5 = (uint64_t)(RC_U64X(v0) & RC_U64X(v1)));
    (t4 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (t0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t5, 4768))));
    (t1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t5, 2576))));
    (t7 = (uint64_t)((uint64_t)a1_sx64(t0) + (uint64_t)0ULL));
    (t2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t5, 3104))));
    t6 = 0x1Fu;
L_1463488:;
    vf4 = a4v::castsi128_ps(A4_R128(ADD32(t2, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf6, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<3>(vf7)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<2>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf6, a4v::bcast<3>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf6, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)t4, 0), a4v::castps_si128(vf6));
    (v0 = (uint64_t)((int64_t)(int32_t)((int8_t)A1_R8B((uint32_t)t7, 1548))));
    { const bool c = (int64_t)v0 == 0; t3 = t0 + 0xDu; if (c) goto L_1463508; }
    a3 = 1u;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(t0, 1549))));
    (a0 = (uint64_t)((uint64_t)a1_sx64(t0) + (uint64_t)0ULL));
    a2 = 0x1Fu;
L_14634e0:;
    do { const a4::q128 _v = (A4_R128(ADD32(t1, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    a2 = a2 - 1u;
    A4_W128(ADD32((uint32_t)a0, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t4, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)a0, 16), a4::mk128(h2, v0));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 48))));
    A1_W8B((uint32_t)a1, 0, (uint8_t)a3);
    { const bool c = (int32_t)a2 >= 0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 1)))); if (c) { A3_BACK(); goto L_14634e0; } }
    A1_W8B(t0, 1548, (uint8_t)0u);
L_1463508:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(t0, 1540))));
    (a3 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)a1, 31))));
    (a2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)a1, 62))));
    (v1 = (uint64_t)(((int64_t)(int64_t)a1_sx64(a3) < (int64_t)(int32_t)0) ? 1 : 0));
    (v0 = (uint64_t)((uint64_t)a1_sx64(a3) + (uint64_t)0ULL));
    if (RC_U64X(v1) != 0) do { const a4::q128 _v = (a4::mk128(h6, a1_sx64(a2))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a1, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, 5))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)a1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 5))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a0, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32(a3, (uint32_t)v0))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, t0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 1))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 4))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, t0))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 1))));
    t6 = t6 - 1u;
    (v0 = (uint64_t)(RC_U64X(a1) ^ a1_sx64(t8)));
    t2 = t2 - 0x10u;
    if (v0 == 0) do { const a4::q128 _v = (a4v::setzero_si128()); h5 = a4::hi64(_v); std::memcpy(&a1, &_v, 8); } while (0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, t3))));
    A1_W32B(t0, 1540, (uint32_t)a1);
    A1_W8B((uint32_t)v1, 1536, (uint8_t)0u);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(t0, 1540))));
    do { const a4::q128 _v = (A4_R128(ADD32(t1, 0))); h5 = a4::hi64(_v); std::memcpy(&a1, &_v, 8); } while (0);
    t1 = t1 - 0x50u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a0, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)a0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, t0))));
    A4_W128(ADD32((uint32_t)v0, 0), a4::mk128(h5, a1));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(t0, 1540))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t4, 0))); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, t0))));
    { const bool c = (int32_t)t6 >= 0; A4_W128(ADD32((uint32_t)v0, 16), a4::mk128(h4, a0)); if (c) { A3_BACK(); goto L_1463488; } }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    A1_W8B((uint32_t)t5, 4760, (uint8_t)(uint32_t)v0);
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32)))); io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_h2 = h2; io_h3 = h3; io_h4 = h4; io_h5 = h5; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// getWormIKWork (0x14647b8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t getWormIKWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint32_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t h2 = io_h2;
    { A3_CHARGE(); v0 = GetSCRCharaAIWorkPtr(ram, rt, v0, w64_a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 16819))));
    v1 = 0xFFFFFFF0u;
    (v0 = (uint64_t)(RC_U64X(v0) & a1_sx64(v1)));
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SCRFuncSoundPlay (0x1464e08): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h4, out h2, frame 16 bytes, 0 slot accesses)
inline uint64_t SCRFuncSoundPlay(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a3, uint32_t t2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    a0 = A1_R32(t2);
    (v0 = (uint64_t)(a1_sx64(a0) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (t2 = (uint32_t)((int32_t)((int32_t)SUB32(t2, (uint32_t)v0)))); if (c) goto L_1464e30; }
    t2 = A1_R32(t2);
    goto L_1464e34;
L_1464e30:;
    t2 = 0u;
L_1464e34:;
    { const bool c = t2 == 0; { const uint32_t _dynInsn = A1_R32(0x1464E38u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1464e68; }
    { const uint32_t _dynInsn = A1_R32(0x1464E3Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = t2 == v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32(a0, 18)))); if (c) goto L_1464e68; }
    a1 = A1_R32B(t2, 8);
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    a0 = A1_R32B(t2, 16);
    v1 = A1_R32B(a1, 12);
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (a0 = (uint32_t)((int32_t)((int32_t)ADD32(a0, (uint32_t)v0))));
    goto L_1464e6c;
L_1464e68:;
    a0 = 0u;
L_1464e6c:;
    a2 = 0x1460000u;
    a1 = 0u;
    a2 = a2 + 0x4E90u;
    { (a3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); v0 = bgmAutoStart(ram, rt, a1_sx64(a0), a1_sx64(a1), a1_sx64(a2), a3, f12, f13, f14, f15, f16, f17, f18, f19, h2, h4); }
    A1_W32B((uint32_t)v0, 48, (uint32_t)v0);
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_get_local_directionX (0x107f280): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf5 vf6 vf7 vf8 h5, out vf4 vf5 vf6 vf7 vf8 h2, frame 48 bytes, 2 slot accesses)
inline uint64_t GAMEUTIL_get_local_directionX(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, uint64_t &io_h2, uint64_t io_h5)
{
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    uint8_t a2fr[48];
    (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, a0, h2, h5); }
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); if (c) goto L_107f2b0; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 1136))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    goto L_107f2c0;
L_107f2b0:;
    { A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 316))));
    do { const a4::q128 _v = (A4_R128(ADD32(v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
L_107f2c0:;
    a2::frSt<a4::q128>(a2fr, 0, a4::mk128(h2, v0));
    vf4 = a4v::castsi128_ps(a2::frLd<a4::q128>(a2fr, 0));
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
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf6));
    { io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_get_local_directionY (0x107f320): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf5 vf6 vf7 h5, out vf4 vf5 vf6 vf7 h2, frame 48 bytes, 2 slot accesses)
inline uint64_t GAMEUTIL_get_local_directionY(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t io_h5)
{
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    uint8_t a2fr[48];
    (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, a0, h2, h5); }
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); if (c) goto L_107f350; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 1136))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    goto L_107f360;
L_107f350:;
    { A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 316))));
    do { const a4::q128 _v = (A4_R128(ADD32(v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
L_107f360:;
    a2::frSt<a4::q128>(a2fr, 0, a4::mk128(h2, v0));
    vf4 = a4v::castsi128_ps(a2::frLd<a4::q128>(a2fr, 0));
    { a4::vec4 res = a4v::mul(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf6, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<3>(vf7)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<2>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf6, a4v::bcast<3>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf6, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf6));
    { io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_get_local_directionZ (0x107f3b0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0 xo[1]=a1; VU0 in vf0 vf5 vf6 vf7 vf8 h5, out vf4 vf5 vf6 vf7 vf8 h2, frame 48 bytes, 2 slot accesses)
inline uint64_t GAMEUTIL_get_local_directionZ(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    uint8_t a2fr[48];
    (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[2] = {0u, 0u}; v0 = GetCharacterClass_x7(ram, rt, a0, h2, h5, a7c); a1 = a7c[1]; }
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); if (c) goto L_107f3e0; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 1136))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    goto L_107f3f0;
L_107f3e0:;
    { A3_CHARGE(); uint64_t a7c[3] = {0u, a0, a1}; v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2, a7c); a0 = a7c[1]; a1 = a7c[2]; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 316))));
    do { const a4::q128 _v = (A4_R128(ADD32(v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
L_107f3f0:;
    a2::frSt<a4::q128>(a2fr, 0, a4::mk128(h2, v0));
    vf4 = a4v::castsi128_ps(a2::frLd<a4::q128>(a2fr, 0));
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
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf6));
    { if (xo) { xo[0] = a0; xo[1] = a1; } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_add_local_offset_root_position (0x107f5a8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2 xo[5]=t3; VU0 in vf0 vf5 vf6 vf7 vf8 h3 h5, out vf4 vf5 vf6 vf7 vf8 h2 h3 h4 h5 h6)
inline a1::RetVF GAMEUTIL_add_local_offset_root_position(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4, uint64_t &io_h5, uint64_t &io_h6, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t v1 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint64_t t3 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    uint64_t h5 = io_h5;
    uint64_t h6 = io_h6;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967168))));
    (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    { float f = f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 0, bits); }
    { float f = f13; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 4, bits); }
    { float f = f14; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 8, bits); }
    { A1_W32B((uint32_t)sp, 12, 0u); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, a0, h2, h5); }
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); if (c) goto L_107f5f8; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 1136))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    goto L_107f608;
L_107f5f8:;
    { A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 316))));
    do { const a4::q128 _v = (A4_R128(ADD32(v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
L_107f608:;
    A4_W128(ADD32((uint32_t)sp, 16), a4::mk128(h2, v0));
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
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
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf6));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf6, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<3>(vf7)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<2>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf6, a4v::bcast<3>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf6, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf6));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64))));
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
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf6));
    { (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    (t0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (t1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (t2 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { (a2 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[5] = {a2, a3, t0, t1, 0u}; { const a1::RetVF a2_r = GAMEUTIL_get_offset_position_by_option_space_x7(ram, rt, a0, a1, a2, a3, (uint32_t)t0, (uint32_t)t1, (uint32_t)t2, (uint32_t)sp, vf5, vf6, h2, h3, h4, h5, h6, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } a2 = a7c[0]; a3 = a7c[1]; t0 = a7c[2]; t1 = a7c[3]; t3 = a7c[4]; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 128)))); if (xo) { xo[0] = a2; xo[1] = a3; xo[2] = t0; xo[3] = t1; xo[4] = t2; xo[5] = t3; } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_h2 = h2; io_h3 = h3; io_h4 = h4; io_h5 = h5; io_h6 = h6; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GetMotionFrame (0x10b6b90): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=f2 xo[1]=f20 xo[2]=f21 xo[3]=a1 xo[4]=a2 xo[5]=a3 xo[6]=t0 xo[7]=t1; VU0 in -, out h2, guest sp, frame 48 bytes, 4 slot accesses)
inline a1::RetVF GetMotionFrame(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t t0, uint64_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t v1 = 0;
    uint64_t a3 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t fcr31 = 0;
    uint64_t h2 = io_h2;
    uint8_t a2fr[48];
    a2::frSt<uint32_t>(a2fr, 32, a1_bits(f21));
    f21 = ((float)(f12));
    a2::frSt<uint32_t>(a2fr, 24, a1_bits(f20));
    f20 = ((float)(f13));
    f20 = a1f::mul(f20, f21);
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    { (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[5] = {0u, 0u, 0u, 0u, 0u}; v0 = GetMotionResourceFrames(ram, rt, v0, a0, t0, t1, t2, t3, (uint32_t)(sp + 0xFFFFFFD0u), f12, f13, f14, f15, f16, f17, f18, f19, h2, a7c); a1 = a7c[0]; a2 = a7c[1]; a3 = a7c[2]; t0 = a7c[3]; t1 = a7c[4]; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f2, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f2, sizeof(tmp)); f2 = ((float)(int32_t)(tmp)); }
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    f1 = a1f::add(f1, f20);
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 0, bits); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::add(f0, f20);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 0, bits); }
    { uint32_t bits = A1_R32B((uint32_t)s1, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    fcr31 = (a1f::le(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; v1 = 1u; if (c) goto L_10b6bfc; }
    v1 = 0u;
L_10b6bfc:;
    if (v1 == 0) goto L_10b6c58;
    if ((int64_t)v0 == 0) { A1_W32B((uint32_t)s1, 0, 0u); goto L_10b6c50; }
    if ((int32_t)v0 >= 0) { f1 = ((float)(f0)); goto L_10b6c20; }
    A1_W32B((uint32_t)s1, 0, 0u);
    goto L_10b6c50;
L_10b6c20:;
    fcr31 = (a1f::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_10b6c54; }
L_10b6c30:;
    f0 = a1f::sub(f1, f2);
    fcr31 = (a1f::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; f1 = ((float)(f0)); if (c) { A3_BACK(); goto L_10b6c30; } }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 0, bits); }
L_10b6c50:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_10b6c54:;
L_10b6c58:;
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    f21 = a1_flt(a2::frLd<uint32_t>(a2fr, 32));
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 24));
    { if (xo) { xo[0] = a1_bits(f2); xo[1] = a1_bits(f20); xo[2] = a1_bits(f21); xo[3] = a1; xo[4] = a2; xo[5] = a3; xo[6] = t0; xo[7] = t1; } io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// LinkSecureParentInfoByGP (0x10c2c20): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1; VU0 in -, out h2, frame 32 bytes, 0 slot accesses)
inline uint64_t LinkSecureParentInfoByGP(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t h2 = io_h2;
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(GetGeometryPointerObject(ram, rt, (uint32_t)a0)); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = CopyGeometryPointer(ram, rt, (uint32_t)a0, (uint32_t)a1); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    A1_W32B((uint32_t)s0, 76, (uint32_t)v0);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 280))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 64))));
    { if (xo) { xo[0] = a1; } const uint32_t a4_t = AddTwoWayLinkNext(ram, rt, (uint32_t)a0, (uint32_t)a1); io_h2 = h2; return a1_sx64(a4_t); }
    __builtin_unreachable();
}

// CharaCtrlSetScriptCtrlStatus (0x10cc178): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a0 xo[1]=a1; VU0 in h5, out h2)
inline uint64_t CharaCtrlSetScriptCtrlStatus(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967264))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[2] = {0u, 0u}; v0 = GetCharacterClass_x7(ram, rt, a0, h2, h5, a7c); a1 = a7c[1]; }
    { const bool c = (int64_t)v0 != 0; (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); if (c) goto L_10cc1e0; }
    { (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[3] = {0u, 0u, a1}; v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2, a7c); a1 = a7c[2]; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 292))));
    { const bool c = (int64_t)v1 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 192)))); if (c) goto L_10cc1d4; }
    { A3_CHARGE(); v0 = a1_sx64(GetGeometryPointerObject(ram, rt, (uint32_t)a0)); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 22))));
    (v1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v0, 8)));
    { const bool c = (int64_t)v1 != (int64_t)a1; (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); if (c) goto L_10cc1d4; }
    { A3_CHARGE(); uint64_t a7c[2] = {0u, 0u}; v0 = GetCharacterClass_x7(ram, rt, a0, h2, h5, a7c); a0 = a7c[0]; a1 = a7c[1]; }
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
L_10cc1d4:;
    (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    if ((int64_t)v0 == 0) goto L_10cc1fc;
L_10cc1e0:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 2336))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (v0 = (uint64_t)(A1_R64B((uint32_t)a0, 0)));
    (v1 = (uint64_t)(RC_U64X(v1) << ((uint32_t)s1 & 0x3F)));
    (v0 = (uint64_t)(v0 | v1));
    A1_W64B((uint32_t)a0, 0, v0);
L_10cc1fc:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32)))); if (xo) { xo[0] = a0; xo[1] = a1; } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// CharaCtrlSetOutsideScriptCtrlStatus (0x10cc370): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a0 xo[1]=a1; VU0 in h5, out h2)
inline uint64_t CharaCtrlSetOutsideScriptCtrlStatus(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967264))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[2] = {0u, 0u}; v0 = GetCharacterClass_x7(ram, rt, a0, h2, h5, a7c); a1 = a7c[1]; }
    { const bool c = (int64_t)v0 != 0; (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); if (c) goto L_10cc3d8; }
    { (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[3] = {0u, 0u, a1}; v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2, a7c); a1 = a7c[2]; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 292))));
    { const bool c = (int64_t)v1 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 192)))); if (c) goto L_10cc3cc; }
    { A3_CHARGE(); v0 = a1_sx64(GetGeometryPointerObject(ram, rt, (uint32_t)a0)); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 22))));
    (v1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v0, 8)));
    { const bool c = (int64_t)v1 != (int64_t)a1; (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); if (c) goto L_10cc3cc; }
    { A3_CHARGE(); uint64_t a7c[2] = {0u, 0u}; v0 = GetCharacterClass_x7(ram, rt, a0, h2, h5, a7c); a0 = a7c[0]; a1 = a7c[1]; }
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
L_10cc3cc:;
    (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    if ((int64_t)v0 == 0) goto L_10cc3f4;
L_10cc3d8:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 2344))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (v0 = (uint64_t)(A1_R64B((uint32_t)a0, 0)));
    (v1 = (uint64_t)(RC_U64X(v1) << ((uint32_t)s1 & 0x3F)));
    (v0 = (uint64_t)(v0 | v1));
    A1_W64B((uint32_t)a0, 0, v0);
L_10cc3f4:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32)))); if (xo) { xo[0] = a0; xo[1] = a1; } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// ForceAcceptMotion (0x10cd118): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12 xo[1]=f20 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1; VU0 in -, out h2, guest sp, frame 64 bytes, 2 slot accesses)
inline a1::RetVF ForceAcceptMotion(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t t0, uint64_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f1 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint32_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint32_t fcr31 = 0;
    uint64_t h2 = io_h2;
    uint8_t a2fr[64];
    bool a3xw0 = false;
    bool a3xw2 = false;
    bool a3xw3 = false;
    bool a3xw4 = false;
    bool a3xw5 = false;
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s3 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s1, 448))));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); a2::frSt<uint32_t>(a2fr, 48, bits); }
    f20 = ((float)(f12));
    { const bool c = (int64_t)s2 == 0; A1_W32B(s3, 0, (uint32_t)s2); if (c) goto L_10cd1c8; }
    (s4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 80))));
    { (a0 = (uint64_t)((uint64_t)RC_U64X(s4) + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetMotionResourceFrames(ram, rt, v0, a0, t0, t1, t2, t3, (uint32_t)(sp + 0xFFFFFFC0u), f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    { (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[4] = {0u, 0u, 0u, 0u}; { const a1::RetVF a2_r = GetMotionStretchRatio(ram, rt, (uint32_t)a0, t2, t3, (uint32_t)(sp + 0xFFFFFFC0u), f12, f13, f14, f15, f16, f17, f18, f19, h2, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } a2 = a7c[0]; a3 = a7c[1]; t0 = a7c[2]; t1 = a7c[3]; a3xw2 = true; a3xw3 = true; a3xw4 = true; a3xw5 = true; }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    f12 = a1f::mul(f20, f0); a3xw0 = true;
    A1_W32B(s3, 40, a1_bits(f0));
    f1 = a1f::div(fcr31, f1, f0);
    { uint32_t bits = (uint32_t)s0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    fcr31 = (a1f::le(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; A1_W32B(s3, 44, a1_bits(f1)); if (c) goto L_10cd1a0; }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 1824, bits); }
    goto L_10cd1a4;
L_10cd1a0:;
    { float f = f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 1824, bits); }
L_10cd1a4:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4416))));
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)v0, 312); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    fcr31 = (a1f::eq(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { float f = f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 1856, bits); } goto L_10cd1f8; }
    A1_W32B((uint32_t)s1, 1852, 0u);
    goto L_10cd1fc;
L_10cd1c8:;
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    A1_W32B((uint32_t)s1, 1824, 0u);
    A1_W32B(s3, 44, a1_bits(f0));
    A1_W32B(s3, 40, a1_bits(f0));
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4416))));
    { uint32_t bits = A1_R32B((uint32_t)v0, 312); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    fcr31 = (a1f::eq(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 1856, bits); } goto L_10cd1f4; }
L_10cd1f4:;
    (s4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 80))));
L_10cd1f8:;
    A1_W32B((uint32_t)s1, 1852, 0u);
L_10cd1fc:;
    { const bool c = (int64_t)s2 == 0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 96)))); if (c) goto L_10cd270; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 0)))); a3xw2 = true;
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(RC_U64X(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a1, (uint32_t)v0)))); if (c) goto L_10cd228; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_10cd22c;
L_10cd228:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10cd22c:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x10CD230u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10cd260; }
    { const uint32_t _dynInsn = A1_R32(0x10CD234u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = (int64_t)a0 == (int64_t)(int32_t)v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)a2, 18)))); if (c) goto L_10cd260; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v0))));
    goto L_10cd264;
L_10cd260:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10cd264:;
    (a0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    goto L_10cd274;
L_10cd270:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10cd274:;
    { const bool c = (int64_t)a0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_10cd2d0; }
    A1_W8B((uint32_t)s1, 1506, (uint8_t)(uint32_t)v0);
    { uint32_t bits = A1_R32B((uint32_t)a0, 12); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 1476, bits); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 1480, bits); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 1484, bits); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 20); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 1488, bits); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 24); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 1492, bits); }
    f1 = a1_flt(A1_R32B(s3, 28));
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 1472, bits); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 1496, bits); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    A1_W8B((uint32_t)s1, 1505, (uint8_t)0u);
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 1500, bits); }
    A1_W8B((uint32_t)s1, 1504, (uint8_t)0u);
    goto L_10cd2d4;
L_10cd2d0:;
    A1_W8B((uint32_t)s1, 1506, (uint8_t)0u);
L_10cd2d4:;
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    (v0 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    A1_W32B(s3, 28, a1_bits(f0));
    { uint32_t bits = a2::frLd<uint32_t>(a2fr, 48); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f12); xo[1] = a1_bits(f20); if (a3xw2) xo[2] = a2; if (a3xw3) xo[3] = a3; if (a3xw4) xo[4] = t0; if (a3xw5) xo[5] = t1; } io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// charrootdyn_setkeepcolhitstatus (0x10d6bd8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20 xo[1]=a1 xo[2]=t0; VU0 in -, out vf5 vf6 vf7 h2, frame 80 bytes, 5 slot accesses)
inline a1::RetVF charrootdyn_setkeepcolhitstatus(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    uint64_t h2 = io_h2;
    uint8_t a2fr[80];
    bool a3xw2 = false;
    (s1 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    (s5 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); a2::frSt<uint32_t>(a2fr, 72, bits); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 4080))));
    { const bool c = (int64_t)v0 == 0; f20 = ((float)(f12)); if (c) goto L_10d6c38; }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 4112))));
    A1_W32B((uint32_t)s2, 4080, 0u);
    { (a0 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
    A1_W32B((uint32_t)s2, 4084, 0u);
    goto L_10d6c40;
L_10d6c38:;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 4112))));
    A1_W32B((uint32_t)s2, 4084, 0u);
L_10d6c40:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 48))));
    A1_W32B((uint32_t)s2, 4084, (uint32_t)v0);
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 48))));
    if (v1 == 0) goto L_10d6d28;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 32)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 280)))); A3_CHARGE(); v0 = a1_sx64(AddTwoWayLinkNext(ram, rt, (uint32_t)a0, (uint32_t)a1)); }
    v1 = 1u;
    A1_W32B((uint32_t)s2, 4080, v1);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 32))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 4088))));
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 16)))); a3xw2 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    A1_W32B((uint32_t)a1, 0, (uint32_t)v0);
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 4))));
    A1_W32B((uint32_t)a1, 4, v1);
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t0, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f3, &bits, sizeof(bits)); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    f1 = a1f::sub(f3, f1);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f2 = ((float)(f20)); if (c) goto L_10d6cd8; }
    at = 0xBC230000u;
    at = at | 0xD70Au;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    goto L_10d6ce8;
L_10d6cd8:;
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)15395 << 16))));
    at = at | 0xD70Au;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_10d6ce8:;
    if ((fcr31 & 0x800000u) != 0u) goto L_10d6d0c;
    f1 = a1f::sqrt(fcr31, f3);
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    f0 = a1f::div(fcr31, f0, f1);
    f2 = a1f::mul(f20, f0);
L_10d6d0c:;
    { uint32_t bits; std::memcpy(&bits, &f2, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    a2::frSt<a4::q128>(a2fr, 0, a4v::castps_si128(vf5));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 4096))));
    goto L_10d6df4;
L_10d6d28:;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 0)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 280)))); A3_CHARGE(); v0 = a1_sx64(AddTwoWayLinkNext(ram, rt, (uint32_t)a0, (uint32_t)a1)); }
    v1 = 1u;
    A1_W32B((uint32_t)s2, 4080, v1);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 4088))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 0))));
    A1_W32B((uint32_t)a0, 0, (uint32_t)v0);
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s3, 4))));
    A1_W32B((uint32_t)a0, 4, v1);
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s4, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f3, &bits, sizeof(bits)); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    f1 = a1f::sub(f3, f1);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f2 = ((float)(f20)); if (c) goto L_10d6da8; }
    at = 0xBC230000u;
    at = at | 0xD70Au;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    goto L_10d6db8;
L_10d6da8:;
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)15395 << 16))));
    at = at | 0xD70Au;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_10d6db8:;
    if ((fcr31 & 0x800000u) != 0u) goto L_10d6ddc;
    f1 = a1f::sqrt(fcr31, f3);
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    f0 = a1f::div(fcr31, f0, f1);
    f2 = a1f::mul(f20, f0);
L_10d6ddc:;
    { uint32_t bits; std::memcpy(&bits, &f2, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s4, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    a2::frSt<a4::q128>(a2fr, 0, a4v::castps_si128(vf5));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 4096))));
L_10d6df4:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s5, 0)));
    vf6 = a4v::castsi128_ps(a2::frLd<a4::q128>(a2fr, 0));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    { uint32_t bits = a2::frLd<uint32_t>(a2fr, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { if (xo) { xo[0] = a1_bits(f20); xo[1] = a1; if (a3xw2) xo[2] = t0; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// manager_sub_010DF590 (0x10df590): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, frame 16 bytes, 0 slot accesses)
inline uint64_t manager_sub_010DF590(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a1, 64))));
    { const bool c = (int64_t)a0 == (int64_t)s0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10df5c0; }
    { A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 404))));
    { const bool c = (int64_t)(int32_t)v1 != (int64_t)s0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_10df5c0; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10df5c0:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// ForceUnparentLayoutObj (0x10f1fc0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1 xo[1]=a2; VU0 in -, out h2 h3, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t ForceUnparentLayoutObj(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    uint32_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    { A3_CHARGE(); v0 = GetLayoutClass(ram, rt, w64_a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const uint32_t _dynInsn = A1_R32(0x10F1FD8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 292))));
    { const uint32_t _dynInsn = A1_R32(0x10F1FE0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x10F1FE4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint32_t)((int32_t)((int32_t)ADD32(a1, _dynSimm)))); }
    { const uint32_t _dynInsn = A1_R32(0x10F1FE8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint32_t)((int32_t)((int32_t)ADD32(a2, _dynSimm)))); }
    { const bool c = (int64_t)v0 == 0; (a0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 192)))); if (c) goto L_10f2010; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 316))));
    do { const a4::q128 _v = (A4_R128(ADD32(v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { A4_W128(ADD32((uint32_t)s0, 96), a4::mk128(h2, v0)); A3_CHARGE(); v0 = SetGeometryPointerGlobalState(ram, rt, a0, a1, a2, h2, h3); }
    { (a0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 256)))); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, a0)); }
    A1_W32B((uint32_t)s0, 292, 0u);
L_10f2010:;
    { if (xo) { xo[0] = a1_sx64(a1); xo[1] = a1_sx64(a2); } io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// ForceParentLayoutObj (0x10f20c0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1; VU0 in -, out h2, frame 48 bytes, 0 slot accesses)
inline uint64_t ForceParentLayoutObj(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t h2 = io_h2;
    { (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 192)))); A3_CHARGE(); v0 = a1_sx64(GetGeometryPointerObject(ram, rt, (uint32_t)a0)); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (s3 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(GetGeometryPointerObject(ram, rt, (uint32_t)a0)); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { (s4 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = CopyGeometryPointer(ram, rt, (uint32_t)a0, (uint32_t)a1); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s2, 292))));
    { const bool c = v1 != 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10f2128; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    A1_W32B((uint32_t)s2, 292, (uint32_t)v0);
    goto L_10f2138;
L_10f2128:;
    if ((int64_t)s4 == (int64_t)s3) goto L_10f215c;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 256)))); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
L_10f2138:;
    { const bool c = (int64_t)s3 == 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10f2158; }
    { (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 256))));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 268)))); A3_CHARGE(); v0 = a1_sx64(AddTwoWayLinkNext(ram, rt, (uint32_t)a0, (uint32_t)a1)); }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10f2158:;
L_10f215c:;
    { if (xo) { xo[0] = a1; } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetCollisionCameraAttributeShareArrayNumber (0x11209d8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0 xo[1]=a1; VU0 in h4, out h2, frame 16 bytes, 0 slot accesses)
inline uint64_t GetCollisionCameraAttributeShareArrayNumber(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4, uint64_t *xo = nullptr)
{
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    bool a3xw1 = false;
    { (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(CheckLegalCollisionGP(ram, rt, (uint32_t)a0)); }
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); if (c) goto L_1120a58; }
    { A3_CHARGE(); v0 = GetGeometryPointerCollisionDB(ram, rt, a0); }
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); A3_CHARGE(); uint64_t a7c[3] = {0u, 0u, a1}; v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2, a7c); a1 = a7c[2]; a3xw1 = true; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 388))));
    v1 = A1_R32B(v1, 32);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 0))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v0) < (int64_t)(int32_t)5) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); if (c) goto L_1120a44; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 68))));
    if ((int64_t)v0 == 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); goto L_1120a48; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    if ((int64_t)a0 == 0) { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); goto L_1120a44; }
    { A3_CHARGE(); uint64_t a7c[3] = {0u, 0u, a1}; v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2, a7c); a1 = a7c[2]; a3xw1 = true; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_1120a44:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_1120a48:;
    (v1 = (uint32_t)(((int64_t)(int64_t)a0 < (int64_t)(int32_t)0) ? 1 : 0));
    if (a1_sx64(v1) == 0) do { const a4::q128 _v = (a4::mk128(h4, a0)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    goto L_1120a5c;
L_1120a58:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
L_1120a5c:;
    { if (xo) { xo[0] = a0; if (a3xw1) xo[1] = a1; } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetCollisionCameraAttributeShareArray (0x1120a70): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0; VU0 in -, out h2, frame 48 bytes, 0 slot accesses)
inline uint64_t GetCollisionCameraAttributeShareArray(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t h2 = io_h2;
    bool a3xw0 = false;
    (s4 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetGeometryPointerCollisionDB(ram, rt, a0); }
    (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 388))));
    v1 = A1_R32B(v1, 32);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 0))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v0) < (int64_t)(int32_t)5) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); if (c) goto L_1120b84; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 68))));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); if (c) goto L_1120b84; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    { const bool c = (int64_t)a0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)255 << 16)))); if (c) goto L_1120b60; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v1 = (uint32_t)((int32_t)((int32_t)SRL32((uint32_t)a1, 24))));
    (s2 = (uint64_t)(RC_U64X(a1) & RC_U64X(v0)));
    { (s0 = (uint64_t)(a1_sx64(v1) & (uint64_t)(uint16_t)127)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 388))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    { const bool c = (int32_t)v0 >= 0; a2 = A1_R32B(v1, 32); if (c) goto L_1120b28; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s0, 3))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a2, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s0))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s2, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 4))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 52))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, v1))));
    (v0 = (uint64_t)(uint32_t)((uint16_t)A1_R16B((uint32_t)a1, 0)));
    goto L_1120b64;
L_1120b28:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s0, 3))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a2, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s0))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s2, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 4))));
    a2 = A1_R32B(a2, 84);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)a1))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 84))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, a2))));
    (v0 = (uint64_t)(uint32_t)((uint16_t)A1_R16B((uint32_t)v0, 0)));
    goto L_1120b64;
L_1120b60:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
L_1120b64:;
    if ((int64_t)s3 == 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); goto L_1120b84; }
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 15))));
    A1_W64B((uint32_t)s3, 0, RC_U64X(v0));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 8, bits); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_1120b84:;
    if ((int32_t)v0 >= 0) goto L_1120c9c;
    { (a0 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetGeometryPointerCollisionDB(ram, rt, a0); }
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 4))));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 388))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)255 << 16))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    (v1 = (uint32_t)((int32_t)((int32_t)SRL32((uint32_t)a1, 24))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (s4 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a2, 32))));
    (s1 = (uint64_t)(a1_sx64(v1) & (uint64_t)(uint16_t)127));
    { (s2 = (uint64_t)(RC_U64X(a1) & RC_U64X(v0))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 4))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 388))));
    { const bool c = (int32_t)a0 >= 0; a2 = A1_R32B(v1, 32); if (c) goto L_1120c38; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s1, 3))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a2, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 4))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v0))));
    (v1 = (uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 8)));
    if (v1 == 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s2, 1)))); goto L_1120c18; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s2, 2))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)(uint32_t)((uint16_t)A1_R16B((uint32_t)v0, 0)));
    goto L_1120c6c;
L_1120c18:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 48))));
    goto L_1120c6c;
L_1120c38:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s1, 3))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a2, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s1))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s2, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 4))));
    a2 = A1_R32B(a2, 24);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)a1))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 84))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 6))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, a2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 60))));
L_1120c6c:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s4, 52))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 4))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)31 << 16))));
    (a1 = (uint64_t)(RC_U64X(a1) | (uint64_t)(uint16_t)32768));
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)a0))));
    (v0 = (uint64_t)(A1_R64B(v1, 0)));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 8, bits); }
    (v0 = (uint64_t)(v0 & RC_U64X(a1)));
    A1_W64B((uint32_t)s3, 0, v0);
L_1120c9c:;
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// CollisionPlaneJudgeCallbackParticle (0x1123520): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in -, out h2)
inline uint64_t CollisionPlaneJudgeCallbackParticle(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t h2 = io_h2;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967248))));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 388))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)255 << 16))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)v1, 24))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (s0 = (uint64_t)(RC_U64X(s0) & (uint64_t)(uint16_t)127));
    (s2 = (uint64_t)(RC_U64X(v1) & RC_U64X(v0)));
    { (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 32)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s0, 3))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)s0))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s2, 2))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a0, 4))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 388))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    (v1 = (uint64_t)((uint64_t)RC_U64X(a1) + (uint64_t)0ULL));
    { const bool c = (int32_t)v0 >= 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 32)))); if (c) goto L_11235e0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)v1))));
    (v1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 8)));
    if ((int64_t)v1 == 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s2, 1)))); goto L_11235c0; }
    (v0 = (uint64_t)((uint64_t)RC_U64X(a2) + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)v1))));
    (v0 = (uint64_t)(uint32_t)((uint16_t)A1_R16B((uint32_t)v0, 0)));
    goto L_1123604;
L_11235c0:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 48))));
    goto L_1123604;
L_11235e0:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 24))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, (uint32_t)v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 84))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 6))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)a0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 60))));
L_1123604:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 52))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 4))));
    (a0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)63488));
    (a0 = (uint64_t)(RC_U64X(a0) << 20));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v0 = (uint64_t)(A1_R64B((uint32_t)v1, 0)));
    (v1 = (uint64_t)(0ULL | (uint64_t)(uint16_t)57344));
    (v1 = (uint64_t)(RC_U64X(v1) << 18));
    (v0 = (uint64_t)(v0 & a0));
    (v0 = (uint64_t)(v0 ^ v1));
    (v0 = (uint64_t)(((uint64_t)0ULL < (uint64_t)v0) ? 1 : 0));
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48)))); io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetCollisionDBPositionWithNodeLocalPos (0x1125460): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vacc h2, frame 32 bytes, 0 slot accesses)
inline uint64_t GetCollisionDBPositionWithNodeLocalPos(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    uint32_t v1 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    (s1 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a1, 0))));
    { s0 = A1_R8B(a1, 7); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 348))));
    s0 = s0 & 0x7Fu;
    s0 = s0 << 6;
    s0 = s0 + v1;
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(s0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(s0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(s0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(s0, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf10));
    { io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetCollisionDBAttributeAdr (0x1125b30): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3; VU0 in -, out h2, frame 48 bytes, 0 slot accesses)
inline uint64_t GetCollisionDBAttributeAdr(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint32_t s3 = 0;
    uint64_t h2 = io_h2;
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 388))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)255 << 16))));
    s0 = v1 >> 24;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    s0 = s0 & 0x7Fu;
    (s2 = (uint64_t)(a1_sx64(v1) & RC_U64X(v0)));
    { s3 = A1_R32B(a1, 32); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    v1 = s0 << 3;
    v1 = v1 + s0;
    (a3 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)s2, 2))));
    a2 = v1 << 4;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 388))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    (a0 = (uint64_t)((uint64_t)a1_sx64(a2) + (uint64_t)0ULL));
    { const bool c = (int32_t)v0 >= 0; a1 = A1_R32B(v1, 32); if (c) goto L_1125bf0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a1, 8))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)a0))));
    (v1 = (uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 8)));
    if (v1 == 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s2, 1)))); goto L_1125bd0; }
    (v0 = (uint64_t)((uint64_t)a1_sx64(a3) + (uint64_t)0ULL));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)(uint32_t)((uint16_t)A1_R16B((uint32_t)v0, 0)));
    goto L_1125c14;
L_1125bd0:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 48))));
    goto L_1125c14;
L_1125bf0:;
    v1 = A1_R32B(a1, 8);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a1, 24))));
    v1 = a2 + v1;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 84))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a3, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    v1 = v1 << 6;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)a0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 60))));
L_1125c14:;
    v1 = A1_R32B(s3, 52);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v1, (uint32_t)v0))));
    { if (xo) { xo[0] = a1_sx64(a1); xo[1] = a1_sx64(a2); xo[2] = a1_sx64(a3); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetCollisionVariableXZSurfPosition (0x1128288): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vacc h2, frame 32 bytes, 0 slot accesses)
inline uint64_t GetCollisionVariableXZSurfPosition(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    { (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 16)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 344))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(v1, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(v1, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(v1, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf10));
    { io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// MakeGeometryPointerCollisionInfo (0x1128300): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf10 vacc, out vf5 vf6 vf8 vf10 vf14 vf15 vf16 vf17 vacc h2, frame 32 bytes, 0 slot accesses)
inline uint64_t MakeGeometryPointerCollisionInfo(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    { float f = f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 8, bits); }
    { float f = f13; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 12, bits); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    A1_W32B((uint32_t)s0, 0, (uint32_t)v0);
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    A1_W32B((uint32_t)s0, 4, v1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    { const bool c = (int32_t)v0 >= 0; (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_11283b0; }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    v1 = 2u;
    A1_W32B((uint32_t)s0, 48, v1);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 16))));
    (v1 = (uint32_t)((uint8_t)A1_R8B((uint32_t)s1, 7)));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 356))));
    v1 = v1 & 0x7Fu;
    v1 = v1 << 6;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)a1))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(v1, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(v1, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(v1, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf10));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 160))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf5));
    goto L_11283bc;
L_11283b0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 3))));
    A1_W32B((uint32_t)s0, 48, (uint32_t)v0);
L_11283bc:;
    { io_vf5 = vf5; io_vf6 = vf6; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// manager_sub_011292F0 (0x11292f0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, frame 32 bytes, 0 slot accesses)
inline uint64_t manager_sub_011292F0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)255 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    (s0 = (uint32_t)((int32_t)((int32_t)SRL32((uint32_t)v1, 24))));
    (s2 = (uint64_t)(RC_U64X(v1) & RC_U64X(v0)));
    { s0 = s0 & 0x7Fu; A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(s0, 3))));
    (a2 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)s2, 2))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, s0))));
    (a1 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)a0, 4))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 388))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    (v1 = (uint64_t)((uint64_t)a1_sx64(a1) + (uint64_t)0ULL));
    { const bool c = (int32_t)v0 >= 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 32)))); if (c) goto L_11293a0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)v1))));
    (v1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 8)));
    if ((int64_t)v1 == 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s2, 1)))); goto L_1129380; }
    (v0 = (uint64_t)((uint64_t)a1_sx64(a2) + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)v1))));
    (v0 = (uint64_t)(uint32_t)((uint16_t)A1_R16B((uint32_t)v0, 0)));
    goto L_11293c4;
L_1129380:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 48))));
    goto L_11293c4;
L_11293a0:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 24))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a1, (uint32_t)v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 84))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a2, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 6))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)a0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 60))));
L_11293c4:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// MakeCollisionPointCollisionInfo (0x1129550): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf10 vacc, out vf5 vf6 vf8 vf10 vf14 vf15 vf16 vf17 vacc h2, frame 32 bytes, 0 slot accesses)
inline uint64_t MakeCollisionPointCollisionInfo(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s2, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { float f = f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 8, bits); }
    A4_W128(ADD32((uint32_t)s0, 64), a4::mk128(h2, v0));
    { float f = f13; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 12, bits); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    A1_W32B((uint32_t)s0, 0, (uint32_t)v0);
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    A1_W32B((uint32_t)s0, 4, v1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    if ((int32_t)v0 >= 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 3)))); goto L_1129608; }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    v1 = 2u;
    A1_W32B((uint32_t)s0, 48, v1);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 16))));
    (v1 = (uint32_t)((uint8_t)A1_R8B((uint32_t)s1, 7)));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 356))));
    v1 = v1 & 0x7Fu;
    v1 = v1 << 6;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)a1))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(v1, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(v1, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(v1, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf10));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 160))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf5));
    goto L_1129610;
L_1129608:;
    A1_W32B((uint32_t)s0, 48, (uint32_t)v0);
L_1129610:;
    { io_vf5 = vf5; io_vf6 = vf6; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetClothPosition (0x1139768): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f20; VU0 in vf0 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc h2)
inline a1::RetVF GetClothPosition(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint32_t t0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h8 = io_h8;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967232))));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    (s0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 48, bits); }
    { f20 = ((float)(f12)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 376))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s0, 3))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s0))));
    f2 = ((float)(f0));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 0))));
    (v1 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)s1, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 4))));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)s1))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s1, 3))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    fcr31 = (a1f::lt(f20, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    t0 = v1 << 3;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s1))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a1, 40))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (a3 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    { const bool c = (fcr31 & 0x800000u) != 0u; { uint32_t bits = A1_R32B((uint32_t)v0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; } if (c) goto L_11397f0; }
    f2 = ((float)(f20));
L_11397f0:;
    f0 = a1f::div(fcr31, f2, f1);
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f3, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f3, sizeof(bits)); (a2 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)a2, 1))));
    A1_W32B((uint32_t)a3, 0, (uint32_t)a2);
    A1_W32B((uint32_t)a3, 4, v1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 8))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967295))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(a1) < (int64_t)(int64_t)RC_U64X(a2)) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (v1 = (uint32_t)(((int64_t)(int64_t)RC_U64X(a1) < (int64_t)(int64_t)a1_sx64(v1)) ? 1 : 0)); if (c) goto L_113982c; }
    if (v1 == 0) goto L_1139840;
L_113982c:;
    A1_W32B((uint32_t)a3, 0, (uint32_t)a1);
    A1_W32B((uint32_t)a3, 8, 0u);
    A1_W32B((uint32_t)a3, 4, (uint32_t)a1);
    goto L_1139860;
L_1139840:;
    { uint32_t bits = (uint32_t)a2; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f0 = a1f::mul(f0, f1);
    f0 = a1f::sub(f2, f0);
    f0 = a1f::div(fcr31, f0, f1);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a3, 8, bits); }
L_1139860:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 12))));
    fcr31 = (a1f::eq(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)sp, 0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, t0))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 16))));
    v1 = v1 << 4;
    { const bool c = (fcr31 & 0x800000u) == 0u; (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)a0, v1)))); if (c) goto L_1139898; }
    do { const a4::q128 _v = (A4_R128(ADD32(v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s2, 0), a4::mk128(h2, v0));
    goto L_11398c4;
L_1139898:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)a0))));
    t0 = a1_bits(f1);
    vf7 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::subK<1, 0>(vf0, a4v::bcast<0>(vf7)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf7)); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf6, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf5));
L_11398c4:;
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 12, bits); }
    { uint32_t bits = A1_R32B((uint32_t)sp, 48); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64)))); if (xo) { xo[0] = a1_bits(f20); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// pop_camera_context (0x1160f18): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf14 vf15 vf16 vf17 vacc, out vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc, guest sp, frame 16 bytes, 0 slot accesses) // z3: the body is z2::pop_camera_context (tools/z3b_rewrite.py)
inline uint64_t pop_camera_context(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t sp, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc)
{
    return z2::pop_camera_context(sp, f20, f21, f22, f23, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc);
}

// doit_camera_region (0x1163538): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a1 xo[1]=a2; VU0 in vf0 vf5 vf13 vf14 vf15 vf16 vacc h5, out vf5 vf11 vf12 vf13 vf14 vf15 vf16 vacc h2, relocated calls 1)
inline uint64_t doit_camera_region(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    uint32_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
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
    bool a3xw1 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967248))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 16)))); A3_CHARGE(); uint64_t a7c[3] = {0u, 0u, a1}; v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2, a7c); a1 = a7c[2]; }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s2, 316))));
    do { const a4::q128 _v = (A4_R128(ADD32(v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { const bool c = (int64_t)s1 == 0; A4_W128(ADD32((uint32_t)s0, 32), a4::mk128(h2, v0)); if (c) goto L_1163600; }
    { A3_CHARGE(); v0 = a1_sx64(is_parent_obj_boss_camera_region(ram, rt, a0)); }
    v1 = 1u;
    { const bool c = (int64_t)v0 != (int64_t)(int32_t)v1; (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); if (c) goto L_1163600; }
    { A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    (a2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); a3xw1 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 428))));
    A1_W32B((uint32_t)s2, 428, (uint32_t)v0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 20))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 8))));
    { const bool c = (int64_t)(int32_t)v1 != (int64_t)a1; (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); if (c) goto L_1163600; }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 316)))); a3xw1 = true;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 32))));
    { (a1 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL)); A3_CHARGE(); DivQuaternion(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, vf0, vf5, vf11, vf12, vf13, vf14, vf15, vf16, vacc); }
    { (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[2] = {0u, 0u}; v0 = GetCharacterClass_x7(ram, rt, a0, h2, h5, a7c); a1 = a7c[1]; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 1136))));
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
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf13));
L_1163600:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48)))); if (xo) { xo[0] = a1; if (a3xw1) xo[1] = a2; } io_vf5 = vf5; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vacc = vacc; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// is_have_region_camera_region (0x11638b8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f0 xo[1]=f1 xo[2]=f12 xo[3]=a1; VU0 in -, out h2 h3)
inline uint64_t is_have_region_camera_region(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t fcr31 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    bool a3xw3 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967264))));
    if ((int64_t)a0 == 0) goto L_11638d0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 20))));
    { const bool c = (int64_t)v0 != 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_11638d4; }
L_11638d0:;
    (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_11638d4:;
    { const bool c = (int64_t)v1 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); if (c) goto L_11638e0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
L_11638e0:;
    if ((int64_t)v0 != 0) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_116394c; }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16)))); A3_CHARGE(); uint64_t a7c[3] = {0u, 0u, a1}; v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2, a7c); a1 = a7c[2]; a3xw3 = true; }
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); } a3xw1 = true;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 144))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)sp, 0), a4::mk128(h3, v1));
    { uint32_t bits = A1_R32B((uint32_t)sp, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 0, bits); } goto L_116390c; }
L_116390c:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 4, bits); } goto L_116391c; }
L_116391c:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 8, bits); } goto L_116392c; }
L_116392c:;
    at = 0x3A830000u;
    (at = (uint32_t)(a1_sx64(at) | (uint64_t)(uint16_t)4718));
    { uint32_t bits = a7_opq(at); std::memcpy(&f12, &bits, sizeof(bits)); } a3xw2 = true;
    { (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[1] = {0u}; { const a1::RetVF a2_r = GAMEUTIL_is_nearly_equal_zero3D_x7(ram, rt, (uint32_t)a0, f12, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } f1 = a1_flt((uint32_t)a7c[0]); a3xw0 = true; a3xw1 = true; }
    if ((int64_t)v0 != 0) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_116394c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_116394c:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32)))); if (xo) { if (a3xw0) xo[0] = a1_bits(f0); if (a3xw1) xo[1] = a1_bits(f1); if (a3xw2) xo[2] = a1_bits(f12); if (a3xw3) xo[3] = a1; } io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// testGetCamPos (0x1344e60): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1; VU0 in -, out h2 h6 h7 h8 h9, relocated calls 2, frame 48 bytes, 0 slot accesses)
inline uint64_t testGetCamPos(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    uint32_t v1 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t h2 = io_h2;
    uint64_t h6 = io_h6;
    uint64_t h7 = io_h7;
    uint64_t h8 = io_h8;
    uint64_t h9 = io_h9;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { (s3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(get_main_cameraman_camera_obj(ram, rt)); }
    (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const uint32_t _dynInsn = A1_R32(0x1344E88u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { const bool c = (int64_t)s1 == 0; { const uint32_t _dynInsn = A1_R32(0x1344E94u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); } if (c) goto L_1344ec0; }
    { A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 344)))); A3_CHARGE(); uint64_t a7c[4] = {0u, 0u, 0u, 0u}; iosCopyMatrix_x7(ram, rt, (uint32_t)a0, (uint32_t)a1, h6, h7, h8, h9, a7c); a3 = a7c[1]; t0 = a7c[2]; t1 = a7c[3]; a3xw0 = true; a3xw1 = true; a3xw2 = true; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 308))));
    do { const a4::q128 _v = (A4_R128(ADD32(v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    goto L_1344ec4;
L_1344ec0:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
L_1344ec4:;
    A4_W128(ADD32((uint32_t)s3, 0), a4::mk128(h2, v0));
    (v0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { if (xo) { if (a3xw0) xo[0] = a3; if (a3xw1) xo[1] = t0; if (a3xw2) xo[2] = t1; } io_h2 = h2; io_h6 = h6; io_h7 = h7; io_h8 = h8; io_h9 = h9; return v0; }
    __builtin_unreachable();
}

// update_base_pitch_nico_yaw_pitch_cntrl (0x1347668): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23 xo[4]=v0; VU0 in -, out -, relocated calls 1, guest sp, frame 32 bytes, 3 slot accesses) // z3: the body is z2::update_base_pitch_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py)
inline float update_base_pitch_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t sp, float f12, float f20, float f21, float f22, float f23, uint64_t *xo = nullptr)
{
    return z2::update_base_pitch_nico_yaw_pitch_cntrl(v0, a0, sp, f12, f20, f21, f22, f23, xo);
}

// getSoundBowPos (0x136e0c0): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=f20; VU0 in vf7, out vf5 vf6 vf7 h2, relocated calls 2, frame 64 bytes, 2 slot accesses)
inline a1::RetVF getSoundBowPos(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    uint64_t h2 = io_h2;
    uint8_t a2fr[64];
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    a2::frSt<uint32_t>(a2fr, 48, a1_bits(f20));
    { s4 = 0x1470000u; A3_CHARGE(); v0 = a1_sx64(isysGetThisSubThread(ram, rt)); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 22228))));
    { const bool c = (int64_t)s0 == 0; { uint32_t bits = A1_R32B(s4, -31804); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; } if (c) goto L_136e174; }
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 6))));
L_136e108:;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 148)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 72))));
    { const bool c = (int64_t)v0 != (int64_t)s3; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 192)))); if (c) goto L_136e168; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int16_t)A1_R16B((uint32_t)s0, 160))));
    { const bool c = (int64_t)v0 != 0; (s0 = (uint64_t)((uint64_t)RC_U64X(a0) + (uint64_t)0ULL)); if (c) goto L_136e16c; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (s0 = (uint64_t)((uint64_t)RC_U64X(a0) + (uint64_t)0ULL)); if (c) goto L_136e16c; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    f20 = ((float)(f0));
    A4_W128(ADD32((uint32_t)s2, 0), a4::mk128(h2, v0));
L_136e168:;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
L_136e16c:;
    if ((int64_t)s0 != 0) { A3_BACK(); goto L_136e108; }
L_136e174:;
    { uint32_t bits = A1_R32B(s4, -31804); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    fcr31 = (a1f::eq(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_136e188; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_136e188:;
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 48));
    { if (xo) { xo[0] = a1_bits(f20); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// chkNearStickArrow (0x136e218): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=f0 xo[1]=f20 xo[2]=f21 xo[3]=a1; VU0 in vf7, out vf5 vf6 vf7 h2 h3, relocated calls 2, frame 80 bytes, 4 slot accesses)
inline uint64_t chkNearStickArrow(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint8_t a2fr[80];
    bool a3xw0 = false;
    bool a3xw3 = false;
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s5 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); a2::frSt<uint32_t>(a2fr, 56, bits); }
    f20 = ((float)(f12));
    f20 = a1f::mul(f20, f20);
    { { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); a2::frSt<uint32_t>(a2fr, 64, bits); } A3_CHARGE(); v0 = a1_sx64(isysGetThisSubThread(ram, rt)); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 22228))));
    { const bool c = (int64_t)s0 == 0; (s4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4)))); if (c) goto L_136e310; }
    at = 0x3F000000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f21, &bits, sizeof(bits)); }
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 5))));
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 6))));
L_136e278:;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 148)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 192)))); a3xw3 = true;
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)(uint32_t)((uint16_t)A1_R16B((uint32_t)s0, 160)));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967295))));
    (v0 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (v1 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v1, 16)))); if (c) goto L_136e2b8; }
    if ((int64_t)v1 == (int64_t)s4) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 308)))); goto L_136e2bc; }
    if ((int64_t)v1 == (int64_t)s3) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 308)))); goto L_136e2bc; }
    if ((int64_t)v1 != (int64_t)s2) { (s0 = (uint64_t)((uint64_t)RC_U64X(a1) + (uint64_t)0ULL)); goto L_136e308; }
L_136e2b8:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 308))));
L_136e2bc:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    fcr31 = (a1f::lt(f0, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (s0 = (uint64_t)((uint64_t)RC_U64X(a1) + (uint64_t)0ULL)); goto L_136e308; }
    { uint32_t bits = A1_R32B((uint32_t)s0, 152); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::le(f0, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (s0 = (uint64_t)((uint64_t)RC_U64X(a1) + (uint64_t)0ULL)); if (c) goto L_136e308; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v1, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    A4_W128(ADD32((uint32_t)s5, 0), a4::mk128(h3, v1));
    goto L_136e314;
L_136e308:;
    if ((int64_t)s0 != 0) { A3_BACK(); goto L_136e278; }
L_136e310:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_136e314:;
    { uint32_t bits = a2::frLd<uint32_t>(a2fr, 64); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = a2::frLd<uint32_t>(a2fr, 56); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); xo[1] = a1_bits(f20); xo[2] = a1_bits(f21); if (a3xw3) xo[3] = a1; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// nico_IK_getAddSubPosition (0x1375390): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc h5, out vf5 vf6 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf18 vacc h2 h3 h8, relocated calls 3)
inline uint64_t nico_IK_getAddSubPosition(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h5, uint64_t &io_h8)
{
    uint64_t v1 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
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
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h5 = io_h5;
    uint64_t h8 = io_h8;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967216))));
    (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    { (a0 = (uint64_t)((uint64_t)RC_U64X(s2) + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)1 << 16))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 144))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 20))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 6))));
    { const bool c = (int32_t)v0 <= 0; (v1 = (uint64_t)(RC_U64X(v0) & RC_U64X(v1))); if (c) goto L_1375418; }
    if ((int64_t)v1 == 0) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 16)))); goto L_137541c; }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)65534 << 16))));
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (s0 = (uint64_t)(RC_U64X(s0) | (uint64_t)(uint16_t)65535));
    { (s0 = (uint64_t)(RC_U64X(v0) & RC_U64X(s0))); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, a0, h2, h5); }
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (t0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(GetCharacterClassOptionNodeLocalQuaternionPos(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, h3, h8)); }
    goto L_13754cc;
L_1375418:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 16))));
L_137541c:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, (uint32_t)v0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 16))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf5));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 4))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 4))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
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
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf10));
L_13754cc:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 80)))); io_vf5 = vf5; io_vf6 = vf6; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf18 = vf18; io_vacc = vacc; io_h2 = h2; io_h3 = h3; io_h8 = h8; return v0; }
    __builtin_unreachable();
}

// nico_IK_legAddSubPosition (0x13754e8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc h5, out vf5 vf6 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf18 vacc h2 h3 h8, relocated calls 3)
inline uint64_t nico_IK_legAddSubPosition(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h5, uint64_t &io_h8)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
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
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h5 = io_h5;
    uint64_t h8 = io_h8;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967216))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 24016))));
    (s3 = (uint64_t)((uint64_t)RC_U64X(s2) + (uint64_t)0ULL));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    { (a0 = (uint64_t)((uint64_t)RC_U64X(s1) + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)1 << 16))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 144))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 20))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 6))));
    { const bool c = (int32_t)v0 <= 0; (v1 = (uint64_t)(RC_U64X(v0) & RC_U64X(v1))); if (c) goto L_1375578; }
    if ((int64_t)v1 == 0) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 16)))); goto L_137557c; }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)65534 << 16))));
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (s0 = (uint64_t)(RC_U64X(s0) | (uint64_t)(uint16_t)65535));
    { (s0 = (uint64_t)(RC_U64X(v0) & RC_U64X(s0))); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, a0, h2, h5); }
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (t0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(GetCharacterClassOptionNodeLocalQuaternionPos(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, h3, h8)); }
    goto L_137562c;
L_1375578:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 16))));
L_137557c:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, (uint32_t)v0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 16))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf5));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 4))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 4))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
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
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf10));
L_137562c:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 80)))); io_vf5 = vf5; io_vf6 = vf6; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf18 = vf18; io_vacc = vacc; io_h2 = h2; io_h3 = h3; io_h8 = h8; return v0; }
    __builtin_unreachable();
}

// nico_IK_legGetUpper (0x1375648): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc h5, out vf5 vf6 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf18 vacc h2 h3 h4 h8, relocated calls 3)
inline uint64_t nico_IK_legGetUpper(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4, uint64_t io_h5, uint64_t &io_h8)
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
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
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
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    uint64_t h5 = io_h5;
    uint64_t h8 = io_h8;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967216))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    s4 = 0x11E0000u;
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s4, 24016))));
    (s3 = (uint64_t)((uint64_t)RC_U64X(s2) + (uint64_t)0ULL));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    { (a0 = (uint64_t)((uint64_t)RC_U64X(s1) + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)1 << 16))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 144))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 20))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 6))));
    { const bool c = (int32_t)v0 <= 0; (v1 = (uint64_t)(RC_U64X(v0) & RC_U64X(v1))); if (c) goto L_13756d8; }
    if ((int64_t)v1 == 0) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 16)))); goto L_13756dc; }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)65534 << 16))));
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (s0 = (uint64_t)(RC_U64X(s0) | (uint64_t)(uint16_t)65535));
    { (s0 = (uint64_t)(RC_U64X(v0) & RC_U64X(s0))); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, a0, h2, h5); }
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (t0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(GetCharacterClassOptionNodeLocalQuaternionPos(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, h3, h8)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s4, 24016))));
    goto L_137578c;
L_13756d8:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 16))));
L_13756dc:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, (uint32_t)v0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 16))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf5));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 4))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 4))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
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
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf10));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s4, 24016))));
L_137578c:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 24064))));
    A4_W128(ADD32((uint32_t)v1, 0), a4::mk128(h4, a0));
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 80)))); io_vf5 = vf5; io_vf6 = vf6; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf18 = vf18; io_vacc = vacc; io_h2 = h2; io_h3 = h3; io_h4 = h4; io_h8 = h8; return v0; }
    __builtin_unreachable();
}

// getSkeletonGlobalGeo (0x1376128): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf13 vf14 vf15 vf16 vacc, out vf11 vf12 vf13 vf14 vf15 vf16 vacc h2, relocated calls 1, frame 32 bytes, 0 slot accesses)
inline uint64_t getSkeletonGlobalGeo(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    a2 = 0xFFFFFFFFu;
    (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 20))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 6))));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)a1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 56))));
    { const bool c = (int64_t)v0 != (int64_t)(int32_t)a2; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); if (c) goto L_13761c8; }
    { A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 16))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 20))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    v1 = v1 << 6;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 316))));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)a1))));
    v1 = v1 + 0x20u;
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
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
    goto L_13761d4;
L_13761c8:;
    do { const a4::q128 _v = (A4_R128(ADD32(v1, 32))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s1, 0), a4::mk128(h2, v0));
L_13761d4:;
    { io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vacc = vacc; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_013772B8 (0x13772b8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20 xo[1]=a1 xo[2]=a2; VU0 in h5, out h2, jump tables 1, relocated calls 5, frame 32 bytes, 2 slot accesses) // z3: the body is z2::gamecore_sub_013772B8 (tools/z3b_rewrite.py)
inline a1::RetVF gamecore_sub_013772B8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::gamecore_sub_013772B8(a0, a1, a2, a3, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_h2, io_h5, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0137EEE8 (0x137eee8): typed by tools/typed_lift2.py (round A6; loop guest frame calls, extra outputs xo[0]=f0 xo[1]=a1 xo[2]=a2; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3 h4, jump tables 1, relocated calls 2)
inline uint64_t gamecore_sub_0137EEE8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t a2 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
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
    uint64_t h4 = io_h4;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    sp = sp - 0x50u;
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 56))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967295))));
    (v1 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
    if ((int64_t)v1 == 0) { goto L_137f274; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)327 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, -31344))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x137EF28u: goto L_137ef28; case 0x137EF48u: goto L_137ef48; case 0x137EF68u: goto L_137ef68; case 0x137EF88u: goto L_137ef88; case 0x137EFB8u: goto L_137efb8; case 0x137F130u: goto L_137f130; case 0x137F150u: goto L_137f150; case 0x137F1F8u: goto L_137f1f8; case 0x137F218u: goto L_137f218; case 0x137F270u: goto L_137f270; default: A5_BADJUMP(0x137EF20u, a5_jt); } }
L_137ef28:;
    { uint32_t bits = A1_R32B((uint32_t)s1, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 68); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_137f274;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    goto L_137f26c;
L_137ef48:;
    { uint32_t bits = A1_R32B((uint32_t)s1, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 68); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_137f274;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 3))));
    goto L_137f26c;
L_137ef68:;
    { uint32_t bits = A1_R32B((uint32_t)s1, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 68); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_137f274;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4))));
    goto L_137f26c;
L_137ef88:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    { uint32_t bits = A1_R32B((uint32_t)s1, 848); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    { uint32_t bits = A1_R32B((uint32_t)v0, 22496); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    { uint32_t bits = A1_R32B((uint32_t)s1, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f0 = a1f::mul(f0, f3); a3xw0 = true;
    { uint32_t bits = A1_R32B((uint32_t)s1, 68); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f1 = a1f::add(f1, f0);
    fcr31 = (a1f::le(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_137f274;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 5))));
    goto L_137f26c;
L_137efb8:;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 8)))); A3_CHARGE(); uint64_t a7c[3] = {0u, 0u, a1}; v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2, a7c); a1 = a7c[2]; a3xw1 = true; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 384))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    at = 0x41100000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { goto L_137f274; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 8))));
    { s0 = sp + 0x10u; A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    { const uint32_t _dynInsn = A1_R32(0x137F008u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 308)))); a3xw1 = true;
    { const uint32_t _dynInsn = A1_R32(0x137F010u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, _dynSimm)))); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a1, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(sp, 0), a4::mk128(h3, v1));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 316)))); a3xw1 = true;
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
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
    A4_W128(ADD32(s0, 0), a4v::castps_si128(vf10));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s1, 400))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 32))));
    A4_W128(ADD32(sp, 32), a4::mk128(h2, v0));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf5));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    at = 0xBF7C0000u;
    (at = (uint32_t)(a1_sx64(at) | (uint64_t)(uint16_t)7259));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f1 = a1_flt(A1_R32B(sp, 36)); if (c) goto L_137f110; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 6))));
    goto L_137f26c;
L_137f110:;
    at = 0xBF350000u;
    at = at | 0x4F1u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 6)))); goto L_137f26c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 7))));
    goto L_137f26c;
L_137f130:;
    { uint32_t bits = A1_R32B((uint32_t)s1, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 68); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_137f274;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 7))));
    goto L_137f26c;
L_137f150:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 256)))); a3xw1 = true;
    (a2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s1, 384)))); a3xw2 = true;
    { uint32_t bits = A1_R32B((uint32_t)a1, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f5 = f; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 400))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 352))));
    { uint32_t bits = A1_R32B((uint32_t)a1, 164); float f; std::memcpy(&f, &bits, sizeof(f)); f4 = f; }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f3, &bits, sizeof(bits)); }
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    { uint32_t bits = A1_R32B((uint32_t)s1, 848); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    { uint32_t bits = A1_R32B((uint32_t)v1, 22496); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    f0 = a1f::mul(f0, f2); a3xw0 = true;
    f1 = a1f::mul(f1, f0);
    fcr31 = (a1f::le(f3, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_137f1e4; }
    fcr31 = (a1f::lt(f5, f4)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_137f1e4; }
L_137f1e4:;
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 8)))); if (c) goto L_137f270; }
    A1_W32B((uint32_t)s1, 56, (uint32_t)v0);
    goto L_137f270;
L_137f1f8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 832))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 132))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v0) < (int64_t)(int64_t)RC_U64X(v1)) ? 1 : 0));
    if ((int64_t)v0 != 0) goto L_137f274;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 9))));
    goto L_137f26c;
L_137f218:;
    { uint32_t bits = A1_R32B((uint32_t)s1, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 68); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4)))); goto L_137f238; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    A1_W32B((uint32_t)s1, 76, (uint32_t)v0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
L_137f238:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 84))));
    { const bool c = (int64_t)v1 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_137f264; }
L_137f248:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 76))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 896))));
    { const bool c = (int64_t)v1 != 0; if (RC_U64X(v0) == 0) do { const a4::q128 _v = (a4v::setzero_si128()); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0); if (c) { A3_BACK(); goto L_137f248; } }
L_137f264:;
    { const bool c = (int64_t)a0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 10)))); if (c) goto L_137f270; }
L_137f26c:;
    A1_W32B((uint32_t)s1, 56, (uint32_t)v0);
L_137f270:;
L_137f274:;
    { sp = sp + 0x50u; if (xo) { if (a3xw0) xo[0] = a1_bits(f0); if (a3xw1) xo[1] = a1; if (a3xw2) xo[2] = a1_sx64(a2); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; io_h4 = h4; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01380018 (0x1380018): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1; VU0 in vf0 vf7 vf8 vf9 vacc vstat h8, out vf5 vf6 vf7 vf8 vf9 vacc vq vstat h2 h3, relocated calls 2)
inline a1::RetVF gamecore_sub_01380018(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h8, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t s6 = 0;
    uint64_t s7 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf9 = io_vf9;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h8 = io_h8;
    sp = sp - 0xA0u;
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s7 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 48))));
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(sp, 144, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(sp, 136, bits); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s1, 128))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = A1_R32B((uint32_t)s3, 856); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    A4_W128(ADD32((uint32_t)s1, 80), a4::mk128(h2, v0));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 8)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 144))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s1, 96), a4::mk128(h2, v0));
    { uint32_t bits = A1_R32B((uint32_t)s3, 852); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s3, 848); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f0 = a1f::div(fcr31, f0, f1);
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s7, 0), a4v::castps_si128(vf5));
    (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 96))));
    (s4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 80))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s5, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s4, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf7));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 64))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 240))));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16179 << 16))));
    (at = (uint32_t)(a1_sx64(at) | (uint64_t)(uint16_t)13107));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (t0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf7 = a4v::castsi128_ps(a4::mk128(h8, t0));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::subK<1, 0>(vf0, a4v::bcast<0>(vf7)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf7)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf6, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf9 = a4v::blendv_ps(vf9, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf9));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf5));
    { uint32_t bits; std::memcpy(&bits, &f20, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf5));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 96))));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16)))); if (c) goto L_13801a8; }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    f0 = a1f::div(fcr31, f0, f1);
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf5));
L_13801a8:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (s6 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 112)))); if (c) goto L_13801e0; }
    f0 = a1f::mul(f1, f0);
    f20 = a1f::add(f20, f0);
L_13801e0:;
    A4_W128(ADD32((uint32_t)s6, 0), a4v::castps_si128(vf0));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s4, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s5, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)17174 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f21, &bits, sizeof(bits)); }
    f0 = a1f::div(fcr31, f0, f20);
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 208))));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 160, bits); }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 8)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 32))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 48))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(sp, 48), a4::mk128(h3, v1));
    A4_W128(ADD32(sp, 32), a4::mk128(h2, v0));
    A1_W32B(sp, 52, 0u);
    A1_W32B(sp, 36, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f1, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    if ((fcr31 & 0x800000u) != 0u) { { uint32_t bits = A1_R32B((uint32_t)s1, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; } goto L_13802dc; }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)17224 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { f0 = a1f::sub(f1, f21); goto L_13802b8; }
    f0 = a1_flt(A1_R32B(sp, 36));
    goto L_13802d8;
L_13802b8:;
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16968 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f2, &bits, sizeof(bits)); }
    f0 = a1f::div(fcr31, f0, f1);
    f0 = a1f::subFinite(f2, f0);
L_13802d8:;
    { uint32_t bits = A1_R32B((uint32_t)s1, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
L_13802dc:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 22096))));
    f2 = a1f::mul(f2, f0);
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 160, bits); }
    { uint32_t bits = A1_R32B((uint32_t)s3, 848); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)v0, 400); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::mul(f0, f1);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 164, bits); }
    { uint32_t bits = A1_R32B((uint32_t)v0, 400); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s3, 848); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f1 = a1f::mul(f1, f0);
    fcr31 = (a1f::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 160, bits); } goto L_1380314; }
L_1380314:;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 32))));
    { uint32_t bits = A1_R32B((uint32_t)s1, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (t1 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s7 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    { (t0 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_GetAccelC3XYZ(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)s1, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (a1 = (uint64_t)((uint64_t)s7 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL));
    { (t1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_GetAccelA3XYZ(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 16))));
    { uint32_t bits = A1_R32B((uint32_t)s1, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (a1 = (uint64_t)((uint64_t)s7 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    { (t1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_GetAccelB3XYZ(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    { uint32_t bits = A1_R32B(sp, 144); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B(sp, 136); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { sp = sp + 0xA0u; if (xo) { xo[0] = a1_bits(f20); xo[1] = a1_bits(f21); xo[2] = a2; xo[3] = a3; xo[4] = t0; xo[5] = t1; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf9 = vf9; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_013803B0 (0x13803b0): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f15 xo[1]=f20 xo[2]=f21 xo[3]=a2 xo[4]=a3 xo[5]=t0 xo[6]=t1; VU0 in vf0 vf7 vf9 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat h8, out vf5 vf6 vf7 vf8 vf9 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3 h4, relocated calls 1)
inline a1::RetVF gamecore_sub_013803B0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4, uint64_t io_h8, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t s6 = 0;
    uint64_t s7 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf9 = io_vf9;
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
    uint64_t h4 = io_h4;
    uint64_t h8 = io_h8;
    sp = sp - 0xF0u;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16))));
    (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(sp, 224, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(sp, 216, bits); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16384 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f21, &bits, sizeof(bits)); }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s4, 8)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    { const uint32_t _dynInsn = A1_R32(0x13803FCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    { const uint32_t _dynInsn = A1_R32(0x1380404u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, _dynSimm)))); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a1, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(sp, 0), a4::mk128(h3, v1));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 316))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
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
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf5));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 80))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s4, 384))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf5));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s1) + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_GetSideSignalFromDirLev(ram, rt, (uint32_t)a0, (uint32_t)a1, vf5, vf6, vf7, vacc); v0 = a2_r.v0; f0 = a2_r.f0; } }
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { { const uint32_t _dynInsn = A1_R32(0x1380510u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } goto L_1380528; }
    { const uint32_t _dynInsn = A1_R32(0x1380514u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 64))));
    { const uint32_t _dynInsn = A1_R32(0x1380520u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    goto L_1380530;
L_1380528:;
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 64))));
    { const uint32_t _dynInsn = A1_R32(0x138052Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
L_1380530:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s3, 0), a4v::castps_si128(vf7));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s3, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f20, &bits, sizeof(bits)); }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f0, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (a0 = (uint64_t)((uint64_t)RC_U64X(s3) + (uint64_t)0ULL)); if (c) goto L_13805ac; }
    (a1 = (uint64_t)((uint64_t)RC_U64X(s3) + (uint64_t)0ULL));
    { f20 = (-(float)(f20)); A3_CHARGE(); f0 = AI_GetNegaVector(ram, rt, (uint32_t)a0, (uint32_t)a1); }
L_13805ac:;
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16025 << 16))));
    (at = (uint32_t)(a1_sx64(at) | (uint64_t)(uint16_t)39321));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 32))));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16204 << 16))));
    at = at | 0xCCCCu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    f0 = a1f::mul(f20, f0);
    f0 = a1f::add(f0, f1);
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (t0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf7 = a4v::castsi128_ps(a4::mk128(h8, t0));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    { a4::vec4 res = a4v::subK<1, 0>(vf0, a4v::bcast<0>(vf7)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf7)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf6, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf9 = a4v::blendv_ps(vf9, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf9));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    { uint32_t bits; std::memcpy(&bits, &f21, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, v1));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf7));
    { uint32_t bits = A1_R32B((uint32_t)s4, 856); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 48))));
    f0 = (-(float)(f0));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, v1));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)s4, 852); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 48))));
    { uint32_t bits = A1_R32B((uint32_t)s4, 848); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 144))));
    f1 = a1f::div(fcr31, f1, f0);
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, v1));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s3, 0), a4v::castps_si128(vf5));
    do { const a4::q128 _v = (A4_R128(ADD32(sp, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (s7 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 112))));
    do { const a4::q128 _v = (A4_R128(ADD32(sp, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s2, 128))); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s2, 64), a4::mk128(h2, v0));
    A4_W128(ADD32((uint32_t)s2, 80), a4::mk128(h4, a0));
    A4_W128(ADD32((uint32_t)s2, 96), a4::mk128(h3, v1));
    A4_W128(ADD32((uint32_t)s7, 0), a4v::castps_si128(vf0));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 128))));
    (a2 = (uint64_t)((uint64_t)RC_U64X(s3) + (uint64_t)0ULL));
    (s6 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 96))));
    (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 64))));
    { uint32_t bits = A1_R32B((uint32_t)s4, 856); float f; std::memcpy(&f, &bits, sizeof(f)); f15 = f; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 128))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s6, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf7));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f14, &bits, sizeof(bits)); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf5));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 96))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf5));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 112))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s5, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf5));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f12, &bits, sizeof(bits)); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    f12 = a1f::mul(f12, f0);
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s5, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f13, &bits, sizeof(bits)); }
    { f13 = a1f::mul(f1, f13); A3_CHARGE(); uint64_t a7c[1] = {(uint64_t)a1_bits(f15)}; f0 = AI_GetTimeFromAccelC3_x7(ram, rt, f12, f13, f14, f15, a7c); f15 = a1_flt((uint32_t)a7c[0]); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 160, bits); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 22096))));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16790 << 16))));
    at = at | 0xCBE3u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f3, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)s4, 848); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    { uint32_t bits = A1_R32B((uint32_t)v0, 400); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f1 = a1f::mul(f1, f2);
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 164, bits); }
    { uint32_t bits = A1_R32B((uint32_t)s4, 856); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f3 = a1f::div(fcr31, f3, f2);
    fcr31 = (a1f::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { float f = f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 160, bits); } goto L_1380848; }
L_1380848:;
    { uint32_t bits = A1_R32B((uint32_t)v0, 400); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s4, 848); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s2, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    f1 = a1f::mul(f1, f0);
    fcr31 = (a1f::lt(f12, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 32)))); if (c) goto L_138086c; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 160, bits); }
    f12 = ((float)(f1));
L_138086c:;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 80))));
    (t1 = (uint64_t)((uint64_t)s7 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s1) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL));
    { (t0 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_GetAccelC3XYZ(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)s2, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)s7 + (uint64_t)0ULL));
    { (t1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_GetAccelA3XYZ(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 16))));
    { uint32_t bits = A1_R32B((uint32_t)s2, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL));
    { (t1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_GetAccelB3XYZ(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    { uint32_t bits = A1_R32B(sp, 224); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B(sp, 216); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { sp = sp + 0xF0u; if (xo) { xo[0] = a1_bits(f15); xo[1] = a1_bits(f20); xo[2] = a1_bits(f21); xo[3] = a2; xo[4] = a3; xo[5] = t0; xo[6] = t1; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf9 = vf9; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; io_h4 = h4; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_01380900 (0x1380900): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f15 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3 h4, relocated calls 1)
inline a1::RetVF gamecore_sub_01380900(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t t0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t s6 = 0;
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
    uint64_t h4 = io_h4;
    sp = sp - 0xA0u;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16))));
    (s1 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 8)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)327 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4294936000))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 32))));
    (a0 = (uint64_t)(A1_R64B((uint32_t)v1, 8)));
    (a1 = (uint64_t)(A1_R64B((uint32_t)v1, 0)));
    A1_W64B(sp, 40, a0);
    A1_W64B(sp, 32, a1);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(sp, 0), a4::mk128(h3, v1));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 316))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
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
    A4_W128(ADD32((uint32_t)a2, 0), a4v::castps_si128(vf10));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 32))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf5));
    { const uint32_t _dynInsn = A1_R32(0x13809F4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13809F8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, _dynSimm)))); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v1, 0))); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
    A4_W128(ADD32(sp, 16), a4::mk128(h4, a0));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 316))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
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
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf10));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    A1_W32B(sp, 20, a1_bits(f0));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)s2, 852); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (s4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 48))));
    { uint32_t bits = A1_R32B((uint32_t)s2, 848); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 144))));
    f0 = a1f::div(fcr31, f0, f1);
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, v1));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s4, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)s2, 856); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 64))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16))));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, v1));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s5, 0), a4v::castps_si128(vf5));
    do { const a4::q128 _v = (A4_R128(ADD32(sp, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { const uint32_t _dynInsn = A1_R32(0x1380B04u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s3, 128))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    { const uint32_t _dynInsn = A1_R32(0x1380B0Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, _dynSimm)))); }
    A4_W128(ADD32((uint32_t)s3, 96), a4::mk128(h2, v0));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 128))));
    A4_W128(ADD32((uint32_t)s3, 80), a4::mk128(h3, v1));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 80))));
    (a2 = (uint64_t)((uint64_t)RC_U64X(s4) + (uint64_t)0ULL));
    (s6 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 96))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (a3 = (uint64_t)((uint64_t)RC_U64X(s5) + (uint64_t)0ULL));
    A4_W128(ADD32((uint32_t)s3, 112), a4::mk128(h2, v0));
    { uint32_t bits = A1_R32B((uint32_t)s2, 856); float f; std::memcpy(&f, &bits, sizeof(f)); f15 = f; }
    f15 = a1f::add(f15, f15);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s6, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf7));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f14, &bits, sizeof(bits)); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf5));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 48))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf5));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 64))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a3, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf5));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s4, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f12, &bits, sizeof(bits)); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    f12 = a1f::mul(f12, f0);
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s5, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f13, &bits, sizeof(bits)); }
    { f13 = a1f::mul(f1, f13); A3_CHARGE(); uint64_t a7c[1] = {(uint64_t)a1_bits(f15)}; f0 = AI_GetTimeFromAccelC3_x7(ram, rt, f12, f13, f14, f15, a7c); f15 = a1_flt((uint32_t)a7c[0]); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 160, bits); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 22096))));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16585 << 16))));
    at = at | 0xFDAu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f3, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)s2, 848); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    { uint32_t bits = A1_R32B((uint32_t)v0, 400); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f1 = a1f::mul(f1, f2);
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 164, bits); }
    { uint32_t bits = A1_R32B((uint32_t)s2, 856); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f3 = a1f::div(fcr31, f3, f2);
    fcr31 = (a1f::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { float f = f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 160, bits); } goto L_1380cc4; }
L_1380cc4:;
    { uint32_t bits = A1_R32B((uint32_t)v0, 400); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s2, 848); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s3, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    f1 = a1f::mul(f1, f0);
    fcr31 = (a1f::lt(f12, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 32)))); if (c) goto L_1380ce8; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 160, bits); }
    f12 = ((float)(f1));
L_1380ce8:;
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 80))));
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 112))));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL));
    (t1 = (uint64_t)((uint64_t)RC_U64X(s2) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)RC_U64X(s1) + (uint64_t)0ULL));
    { (t0 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_GetAccelC3XYZ(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)s3, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (a1 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { (t1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_GetAccelA3XYZ(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 16))));
    { uint32_t bits = A1_R32B((uint32_t)s3, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (a1 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL));
    { (t1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_GetAccelB3XYZ(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    { sp = sp + 0xA0u; if (xo) { xo[0] = a1_bits(f15); xo[1] = a2; xo[2] = a3; xo[3] = t0; xo[4] = t1; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; io_h4 = h4; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_01380D78 (0x1380d78): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3 h4, relocated calls 1)
inline a1::RetVF gamecore_sub_01380D78(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint32_t t2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t s6 = 0;
    uint64_t s7 = 0;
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
    uint64_t h4 = io_h4;
    sp = sp - 0x90u;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16))));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 32))));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 8)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)327 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4294936000))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 48))));
    (a0 = (uint64_t)(A1_R64B((uint32_t)v1, 8)));
    (a1 = (uint64_t)(A1_R64B((uint32_t)v1, 0)));
    A1_W64B(sp, 56, a0);
    A1_W64B(sp, 48, a1);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(sp, 32), a4::mk128(h3, v1));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 316))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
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
    A4_W128(ADD32((uint32_t)a2, 0), a4v::castps_si128(vf10));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 48))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf5));
    { const uint32_t _dynInsn = A1_R32(0x1380E70u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x1380E74u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, _dynSimm)))); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v1, 0))); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
    A4_W128(ADD32(sp, 16), a4::mk128(h4, a0));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 316))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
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
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf10));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    A1_W32B(sp, 20, a1_bits(f0));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf5));
    do { const a4::q128 _v = (A4_R128(ADD32(sp, 32))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 96))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s3, 128))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 80))));
    A4_W128(ADD32((uint32_t)s3, 96), a4::mk128(h2, v0));
    A4_W128(ADD32((uint32_t)s3, 80), a4::mk128(h3, v1));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s5, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf7));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f2, &bits, sizeof(bits)); }
    f0 = a1f::div(fcr31, f0, f2);
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)s2, 856); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (s4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 64))));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s4, 0), a4v::castps_si128(vf5));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s3, 144))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { const uint32_t _dynInsn = A1_R32(0x1380FB8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x1380FBCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, _dynSimm)))); }
    t2 = 0x1460000u;
    A4_W128(ADD32((uint32_t)s3, 48), a4::mk128(h2, v0));
    t2 = t2 + 0x5650u;
    (s6 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 32))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 48))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (s7 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 112))));
    (t1 = (uint64_t)((uint64_t)RC_U64X(s7) + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s6) + (uint64_t)0ULL));
    A4_W128(ADD32((uint32_t)s3, 112), a4::mk128(h2, v0));
    (a1 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)RC_U64X(s4) + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)RC_U64X(s1) + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)s2, 856); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f2 = a1f::div(fcr31, f2, f0);
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 160, bits); }
    { uint32_t bits = A1_R32B((uint32_t)s2, 848); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f0 = a1_flt(A1_R32B(t2, 400));
    f0 = a1f::mul(f0, f1);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 164, bits); }
    f1 = a1_flt(A1_R32B(t2, 400));
    { uint32_t bits = A1_R32B((uint32_t)s2, 848); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f1 = a1f::mul(f1, f0);
    fcr31 = (a1f::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (t0 = (uint64_t)((uint64_t)RC_U64X(s5) + (uint64_t)0ULL)); if (c) goto L_1381034; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 160, bits); }
L_1381034:;
    { { uint32_t bits = A1_R32B((uint32_t)s3, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; } A3_CHARGE(); { const a1::RetVF a2_r = AI_GetAccelC3XYZ(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)s3, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)s7 + (uint64_t)0ULL));
    { (t1 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_GetAccelA3XYZ(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 16))));
    { uint32_t bits = A1_R32B((uint32_t)s3, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    { (t1 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_GetAccelB3XYZ(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    { sp = sp + 0x90u; if (xo) { xo[0] = a1; xo[1] = a2; xo[2] = a3; xo[3] = t0; xo[4] = t1; xo[5] = a1_sx64(t2); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; io_h4 = h4; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_013810A8 (0x13810a8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3 h4, relocated calls 1)
inline a1::RetVF gamecore_sub_013810A8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t s6 = 0;
    uint64_t s7 = 0;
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
    uint64_t h4 = io_h4;
    sp = sp - 0x90u;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 32))));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16))));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 8)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)327 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4294936000))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 48))));
    (a0 = (uint64_t)(A1_R64B((uint32_t)v1, 8)));
    (a1 = (uint64_t)(A1_R64B((uint32_t)v1, 0)));
    A1_W64B(sp, 56, a0);
    A1_W64B(sp, 48, a1);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(sp, 16), a4::mk128(h3, v1));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 316))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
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
    A4_W128(ADD32((uint32_t)a2, 0), a4v::castps_si128(vf10));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 48))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf5));
    { const uint32_t _dynInsn = A1_R32(0x13811A0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13811A4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, _dynSimm)))); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v1, 0))); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
    A4_W128(ADD32(sp, 32), a4::mk128(h4, a0));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 316))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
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
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf10));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    A1_W32B(sp, 36, a1_bits(f1));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf5));
    do { const a4::q128 _v = (A4_R128(ADD32(sp, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 96))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 80))));
    A4_W128(ADD32((uint32_t)s3, 96), a4::mk128(h2, v0));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s5, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf7));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    f1 = a1f::div(fcr31, f1, f0);
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)s2, 856); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 64))));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf5));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s3, 144))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    { uint32_t bits = A1_R32B((uint32_t)s3, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (s6 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 32))));
    A4_W128(ADD32((uint32_t)s3, 48), a4::mk128(h2, v0));
    (s4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 48))));
    (s7 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 112))));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s6) + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)v1, 22496); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    (t1 = (uint64_t)((uint64_t)RC_U64X(s7) + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)s2, 848); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (a1 = (uint64_t)((uint64_t)RC_U64X(s4) + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)RC_U64X(s1) + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL));
    f1 = a1f::mul(f1, f0);
    fcr31 = (a1f::lt(f12, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (t0 = (uint64_t)((uint64_t)RC_U64X(s5) + (uint64_t)0ULL)); if (c) goto L_138132c; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 160, bits); }
    f12 = ((float)(f1));
L_138132c:;
    { A3_CHARGE(); { const a1::RetVF a2_r = AI_GetAccelC3XYZ(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)s3, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (a1 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)s7 + (uint64_t)0ULL));
    { (t1 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_GetAccelA3XYZ(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 16))));
    { uint32_t bits = A1_R32B((uint32_t)s3, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (a1 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    { (t1 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_GetAccelB3XYZ(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    { sp = sp + 0x90u; if (xo) { xo[0] = a1; xo[1] = a2; xo[2] = a3; xo[3] = t0; xo[4] = t1; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; io_h4 = h4; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// IsDamaged (0x139a808): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 2, frame 32 bytes, 0 slot accesses) // z3: the body is z2::IsDamaged (tools/z3b_rewrite.py)
inline uint64_t IsDamaged(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    return z2::IsDamaged(v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// ColCont2_IsParentObj (0x139aaa0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t ColCont2_IsParentObj(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 32))));
    { const bool c = (int64_t)v0 == 0; (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_139aae0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL)); if (c) goto L_139aae0; }
    { A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 420))));
    (v0 = (uint64_t)(s0 ^ RC_U64X(v0)));
    (v0 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
    goto L_139aae4;
L_139aae0:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_139aae4:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SCRFuncKirinCameraNeckDownIdSet (0x139cba8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t SCRFuncKirinCameraNeckDownIdSet(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint32_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t h2 = io_h2;
    { A3_CHARGE(); v0 = GetLayoutClass(ram, rt, w64_a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    v1 = 0xAu;
    A1_W32B((uint32_t)v0, 428, v1);
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SCRFuncKirinCameraNeckDownIdReset (0x139cbd0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t SCRFuncKirinCameraNeckDownIdReset(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t h2 = io_h2;
    { A3_CHARGE(); v0 = GetLayoutClass(ram, rt, w64_a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    A1_W32B((uint32_t)v0, 428, 0u);
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// MVHIST_Update (0x13a74e8): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0; VU0 in vf0 vf6 h8, out vf4 vf5 vf6 h2 h8, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline a1::RetVF MVHIST_Update(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t &io_h8, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t s0 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    uint64_t h2 = io_h2;
    uint64_t h8 = io_h8;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    (a2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 2880))));
    A4_W128(ADD32(a2, 0), a4v::setzero_si128());
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 3256))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    { uint32_t bits = A1_R32B((uint32_t)a0, 22480); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 48))));
    v1 = v1 << 2;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)s0))));
    A1_W32B(v1, 2896, a1_bits(f0));
    (a3 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 3256))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(a3, 2))));
    v1 = a3 << 4;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)s0))));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)s0))));
    { uint32_t bits = A1_R32B((uint32_t)a0, 2896); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (t0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(a4::mk128(h8, t0));
    { a4::vec4 res = a4v::mul(vf4, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf6 = a4v::blendv_ps(vf6, vf0, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf6));
    v1 = v1 + 0x5A0u;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 0))); h8 = a4::hi64(_v); std::memcpy(&t0, &_v, 8); } while (0);
    A4_W128(ADD32(v1, 0), a4::mk128(h8, t0));
    { a4::vec4 res = a4v::subK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    (a0 = (uint64_t)((uint64_t)a1_sx64(a2) + (uint64_t)0ULL));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 2896))));
    (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 89))));
L_13a7580:;
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::add(vf4, vf5); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf6));
    f0 = a1_flt(A1_R32(v1));
    v1 = v1 + 4u;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 4294967295))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 16))));
    { const bool c = (int32_t)a1 >= 0; f1 = a1f::add(f1, f0); if (c) { A3_BACK(); goto L_13a7580; } }
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    f0 = a1f::div(fcr31, f0, f1);
    vf4 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (t0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(a4::mk128(h8, t0));
    { a4::vec4 res = a4v::mul(vf4, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf6 = a4v::blendv_ps(vf6, vf0, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a2, 0), a4v::castps_si128(vf6));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a3, 1))));
    (v1 = (uint32_t)(((int64_t)(int64_t)RC_U64X(v0) < (int64_t)(int32_t)90) ? 1 : 0));
    { const bool c = v1 != 0; A1_W32B((uint32_t)s0, 3256, (uint32_t)v0); if (c) goto L_13a75e8; }
    A1_W32B((uint32_t)s0, 3256, 0u);
L_13a75e8:;
    { if (xo) { xo[0] = a0; xo[1] = a1; xo[2] = a1_sx64(a2); xo[3] = a1_sx64(a3); xo[4] = t0; } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_h2 = h2; io_h8 = h8; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// SCRFuncNargaSetWallAttainPos (0x13a8378): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in h3, out vf5 vf6 h2, relocated calls 1)
inline a1::RetVF SCRFuncNargaSetWallAttainPos(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t io_h3)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967232))));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 48, bits); }
    { f20 = ((float)(f12)); A3_CHARGE(); v0 = GetSCRCharaAIWorkPtr(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = getSCRDataCtrlWork(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 23184))));
    v1 = a1_bits(f20);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, a1_sx64(v1)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 12, bits); } A3_CHARGE(); uint64_t a7c[1] = {(uint64_t)a1_bits(f0)}; v0 = setAttainmentPosAndLock_x7(ram, rt, v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, h2, a7c); f0 = a1_flt((uint32_t)a7c[0]); }
    { uint32_t bits = A1_R32B((uint32_t)sp, 48); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64)))); io_vf5 = vf5; io_vf6 = vf6; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// SCRFuncNargaSetWallAttainDir (0x13a8418): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 1, frame 32 bytes, 0 slot accesses)
inline uint64_t SCRFuncNargaSetWallAttainDir(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    { (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetSCRCharaAIWorkPtr(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = getSCRDataCtrlWork(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 16508))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 23184))));
    v1 = A1_R32B(a1, 308);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf7));
    A1_W32B((uint32_t)s2, 23188, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    { io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// getPlayerPosAfterXSeconds (0x13b5220): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf6 h8, out vf4 vf5 vf6 h2, relocated calls 1, frame 32 bytes, 2 slot accesses)
inline uint64_t getPlayerPosAfterXSeconds(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t io_h8)
{
    uint32_t v1 = 0;
    uint32_t t0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    uint64_t h2 = io_h2;
    uint64_t h8 = io_h8;
    uint8_t a2fr[32];
    (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    a2::frSt<uint32_t>(a2fr, 24, a1_bits(f20));
    { f20 = ((float)(f12)); A3_CHARGE(); v0 = GetSCRCharaAIWorkPtr(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 6464))));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    t0 = a1_bits(f20);
    vf5 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    { a4::vec4 res = a4v::mul(vf4, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf6));
    { (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::add(vf4, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf6 = a4v::blendv_ps(vf6, vf0, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf6));
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 24));
    { io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// nico_player_pendulum_FootEffector (0x13cd018): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf10 vacc h4, out vf5 vf6 vf8 vf10 vf14 vf15 vf16 vf17 vacc h2, relocated calls 4)
inline a1::RetVF nico_player_pendulum_FootEffector(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h4)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967232))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)65534 << 16))));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 0))));
    (s0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s2, 16))));
    (s1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s2, 20))));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s3) + (uint64_t)0ULL));
    { (s1 = (uint32_t)(a1_sx64(s1) & RC_U64X(v0))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    v1 = A1_R32B(s0, 36);
    s0 = 0x11E0000u;
    s1 = s1 << 6;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 144))));
    v1 = s1 + v1;
    s0 = s0 + 0x70B0u;
    v1 = v1 + 0x10u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(s0, 0), a4v::castps_si128(vf5));
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { a2 = 0x10u; A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, a2, h2, h4); }
    at = 0xBE190000u;
    (at = (uint32_t)(a1_sx64(at) | (uint64_t)(uint16_t)39321));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 8, bits); } A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 16))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 344))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 36))));
    v1 = s1 + v1;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 48))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 6))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)a1))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf10));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(s0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(s0, 0), a4v::castps_si128(vf5));
    { (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 16))));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 344))));
    v1 = 0x11E0000u;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 36))));
    v1 = v1 + 0x7090u;
    (s1 = (uint32_t)((int32_t)((int32_t)ADD32(s1, (uint32_t)a0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s1, 48))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 6))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, a2))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32(s0, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf10));
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64)))); io_vf5 = vf5; io_vf6 = vf6; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// AI_CheckDamage_SoundBow (0x13d5390): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2; VU0 in h5, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::AI_CheckDamage_SoundBow (tools/z3b_rewrite.py)
inline uint64_t AI_CheckDamage_SoundBow(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    return z2::AI_CheckDamage_SoundBow(v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5, xo);
}

// gamecore_sub_013DA430 (0x13da430): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f15 xo[4]=f16 xo[5]=a1; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2, relocated calls 3)
inline a1::RetVF gamecore_sub_013DA430(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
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
    bool a3xw5 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967184))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 8))));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { float f = f25; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 96, bits); }
    { float f = f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 88, bits); }
    { float f = f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 80, bits); }
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 72, bits); }
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 64, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 56, bits); }
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f25, &bits, sizeof(bits)); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s2, 0))));
    { const bool c = (int64_t)(int32_t)v1 != (int64_t)v0; f0 = ((float)(f25)); if (c) goto L_13da684; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s3, 0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 5))));
    if ((int64_t)(int32_t)v1 != (int64_t)v0) { goto L_13da688; }
    { A3_CHARGE(); v0 = a1_sx64(isysGetThisSubThread(ram, rt)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 36))));
    { (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 80)))); a3xw5 = true;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, 0, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::bcast<0>(vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f21, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x13DA4DCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 316))));
    { const uint32_t _dynInsn = A1_R32(0x13DA4E4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, _dynSimm)))); }
    (v0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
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
    A1_W32B((uint32_t)sp, 4, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s2, 576))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f20, &bits, sizeof(bits)); }
    { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s2, 736))));
    fcr31 = (a1f::lt(f2, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f12 = ((float)(f2)); a3xw0 = true; if (c) goto L_13da5f8; }
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)s3, 28); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::sub(f0, f1);
    f12 = a1f::mul(f20, f0); a3xw0 = true;
L_13da5f8:;
    { uint32_t bits = 0u; std::memcpy(&f22, &bits, sizeof(bits)); }
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f23, &bits, sizeof(bits)); }
    at = 0x40000000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f14, &bits, sizeof(bits)); } a3xw2 = true;
    f13 = ((float)(f22)); a3xw1 = true;
    f15 = ((float)(f22)); a3xw3 = true;
    { f16 = ((float)(f23)); a3xw4 = true; A3_CHARGE(); f0 = AI_GetInterRatioOutCut_x7(ram, rt, f12, f13, f14, f15, f16); }
    f13 = ((float)(f23)); a3xw1 = true;
    f1 = a1f::mul(f20, f21);
    f24 = ((float)(f0));
    { uint32_t bits = A1_R32B((uint32_t)s2, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    at = 0x40400000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f16, &bits, sizeof(bits)); } a3xw4 = true;
    f12 = a1f::mul(f1, f0); a3xw0 = true;
    fcr31 = (a1f::lt(f12, f22)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f15 = ((float)(f22)); a3xw3 = true; if (c) goto L_13da648; }
    f12 = ((float)(f22)); a3xw0 = true;
L_13da648:;
    at = 0x41200000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f21, &bits, sizeof(bits)); }
    { f14 = ((float)(f21)); a3xw2 = true; A3_CHARGE(); f0 = AI_GetInterRatioOutCut_x7(ram, rt, f12, f13, f14, f15, f16); }
    { uint32_t bits = A1_R32B((uint32_t)s3, 28); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; } a3xw0 = true;
    at = 0x40A00000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f13, &bits, sizeof(bits)); } a3xw1 = true;
    f14 = ((float)(f21)); a3xw2 = true;
    f15 = ((float)(f22)); a3xw3 = true;
    f16 = ((float)(f23)); a3xw4 = true;
    { f20 = ((float)(f0)); A3_CHARGE(); uint64_t a7c[1] = {(uint64_t)a1_bits(f14)}; f0 = AI_GetInterRatioOutCut_x7(ram, rt, f12, f13, f14, f15, f16, a7c); f14 = a1_flt((uint32_t)a7c[0]); a3xw2 = true; }
    f20 = a1f::mul(f20, f0);
    f1 = a1f::add(f25, f24);
    f0 = a1f::addFinite(f1, f20);
L_13da684:;
L_13da688:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 96); float f; std::memcpy(&f, &bits, sizeof(f)); f25 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 88); float f; std::memcpy(&f, &bits, sizeof(f)); f24 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 80); float f; std::memcpy(&f, &bits, sizeof(f)); f23 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f22 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 64); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 56); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 112)))); if (xo) { if (a3xw0) xo[0] = a1_bits(f12); if (a3xw1) xo[1] = a1_bits(f13); if (a3xw2) xo[2] = a1_bits(f14); if (a3xw3) xo[3] = a1_bits(f15); if (a3xw4) xo[4] = a1_bits(f16); if (a3xw5) xo[5] = a1; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_013DB780 (0x13db780): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0 xo[1]=f21 xo[2]=f22 xo[3]=a0 xo[4]=a1; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 2, frame 64 bytes, 6 slot accesses)
inline uint64_t gamecore_sub_013DB780(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint32_t s3 = 0;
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
    bool a3xw4 = false;
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    a2::frSt<uint32_t>(a2fr, 56, a1_bits(f22));
    a2::frSt<uint32_t>(a2fr, 48, a1_bits(f21));
    a2::frSt<uint32_t>(a2fr, 40, a1_bits(f20));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 56))));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 1536)))); if (c) goto L_13db8c0; }
    { (a1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s1, 1568)))); a3xw4 = true; A3_CHARGE(); uint64_t a7c[1] = {a0}; v0 = a1_sx64(Kite_CmpPathPoint_x7(ram, rt, (uint32_t)a0, a1, a7c)); a0 = a7c[0]; }
    if ((int64_t)v0 != 0) { { uint32_t bits = A1_R32B((uint32_t)s1, 804); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; } goto L_13db898; }
    { (s3 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s1, 2000)))); A3_CHARGE(); v0 = a1_sx64(isysGetThisSubThread(ram, rt)); }
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 1376)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, 0, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f21, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 2048))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, 0, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f20, &bits, sizeof(bits)); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, 0, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::bcast<0>(vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f22, &bits, sizeof(bits)); }
    { (a1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s1, 80)))); a3xw4 = true; A3_CHARGE(); { const a1::RetVF a2_r = AI_CheckInAnimalLayout(ram, rt, (uint32_t)a0, a1, vf0, vf5, vf6, vf7, vacc, vq, vstat); v0 = a2_r.v0; f0 = a2_r.f0; } a3xw0 = true; }
    { const bool c = (int64_t)v0 == 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_13db88c; }
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s2, 308)))); a3xw4 = true;
    { (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_CheckInAnimalLayout(ram, rt, (uint32_t)a0, a1, vf0, vf5, vf6, vf7, vacc, vq, vstat); v0 = a2_r.v0; f0 = a2_r.f0; } a3xw0 = true; }
    { const bool c = (int64_t)v0 != 0; (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_13db88c; }
    fcr31 = (a1f::lt(f20, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_13db88c; }
    f0 = a1_flt(A1_R32B(s3, 64)); a3xw0 = true;
    at = 0x42C80000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    f0 = a1f::sub(f0, f22); a3xw0 = true;
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_13db88c; }
L_13db88c:;
    { const bool c = (int64_t)v1 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_13db8c4; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 804); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
L_13db898:;
    at = 0x41000000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_13db8c4; }
    (a1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s1, 80)))); a3xw4 = true;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 2048)))); A3_CHARGE(); { const a1::RetVF a2_r = AI_CheckInAnimalLayout(ram, rt, (uint32_t)a0, a1, vf0, vf5, vf6, vf7, vacc, vq, vstat); v0 = a2_r.v0; f0 = a2_r.f0; } a3xw0 = true; }
    { const bool c = (int64_t)v0 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_13db8c4; }
L_13db8c0:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_13db8c4:;
    f22 = a1_flt(a2::frLd<uint32_t>(a2fr, 56));
    f21 = a1_flt(a2::frLd<uint32_t>(a2fr, 48));
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 40));
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); xo[1] = a1_bits(f21); xo[2] = a1_bits(f22); xo[3] = a0; if (a3xw4) xo[4] = a1_sx64(a1); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_013DBC00 (0x13dbc00): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=t0; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3, relocated calls 2)
inline a1::RetVF gamecore_sub_013DBC00(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint64_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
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
    uint64_t h3 = io_h3;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967136))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 736))));
    (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { (s3 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(isysGetThisSubThread(ram, rt)); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 316)))); A3_CHARGE(); { const a1::RetVF a2_r = AI_GetYRotQuaternion(ram, rt, a0, (uint32_t)a1, (uint32_t)sp, vf0, vf5, vf6, vf7, vf8, vf10, vf11, vf12, vf13, vf14, vf15, vf16, vf17, vacc, vq, vstat, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 48))));
    (v0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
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
    A4_W128(ADD32((uint32_t)a2, 0), a4v::castps_si128(vf10));
    { const uint32_t _dynInsn = A1_R32(0x13DBCC4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x13DBCD0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, _dynSimm)))); }
    { uint32_t bits = 0u; std::memcpy(&f15, &bits, sizeof(bits)); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (t3 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s3, 96))));
    (t2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s3, 80))));
    (t0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 96))));
    A4_W128(ADD32((uint32_t)s3, 64), a4::mk128(h2, v0));
    (a3 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    (t1 = (uint64_t)((uint64_t)a1_sx64(t3) + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 308))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s3, 80), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s2, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s3, 96), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 148, bits); }
    A4_W128(ADD32((uint32_t)s3, 112), a4::mk128(h2, v0));
    { uint32_t bits = A1_R32B((uint32_t)s2, 76); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    fcr31 = (a1f::lt(f15, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (a1 = (uint64_t)((uint64_t)a1_sx64(t2) + (uint64_t)0ULL)); if (c) goto L_13dbe70; }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a3, 0), a4v::castps_si128(vf7));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f14, &bits, sizeof(bits)); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a3, 0), a4v::castps_si128(vf5));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf5));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 64))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf5));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f12, &bits, sizeof(bits)); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    f12 = a1f::mul(f12, f0);
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f13, &bits, sizeof(bits)); }
    goto L_13dbfb8;
L_13dbe70:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(t3, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(t2, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(t0, 0), a4v::castps_si128(vf7));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(t0, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f14, &bits, sizeof(bits)); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(t0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(t0, 0), a4v::castps_si128(vf5));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf5));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 80))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 64))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf5));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f12, &bits, sizeof(bits)); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(t0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    f12 = a1f::mul(f12, f0);
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(t0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f13, &bits, sizeof(bits)); }
    at = 0x41200000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f15, &bits, sizeof(bits)); }
L_13dbfb8:;
    { f13 = a1f::mul(f1, f13); A3_CHARGE(); f0 = AI_GetTimeFromAccelC3(ram, rt, f12, f13, f14, f15); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 144, bits); }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 160)))); if (xo) { xo[0] = a1_sx64(t0); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_013DDC38 (0x13ddc38): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f20; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2, relocated calls 3)
inline a1::RetVF gamecore_sub_013DDC38(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f1 = 0.0f;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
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
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967232))));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 48, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 40, bits); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 56))));
    { const bool c = (int64_t)v0 != 0; f21 = ((float)(f12)); if (c) goto L_13ddc84; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 64))));
    if ((int64_t)v0 != 0) goto L_13ddc84;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 40))));
    if ((int64_t)v0 == 0) goto L_13ddc84;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 44))));
    if ((int64_t)v0 != 0) goto L_13ddc90;
L_13ddc84:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    goto L_13dddbc;
L_13ddc90:;
    { A3_CHARGE(); v0 = a1_sx64(isysGetThisSubThread(ram, rt)); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 40))));
    { (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 308))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf7));
    (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 592))));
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
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf10));
    A1_W32B((uint32_t)sp, 4, 0u);
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f12, &bits, sizeof(bits)); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 32))));
    f16 = ((float)(f21));
    { uint32_t bits = A1_R32B((uint32_t)sp, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    f13 = a1_flt(A1_R32B(v1, 20));
    f15 = ((float)(f20));
    { f14 = a1f::add(f13, f13); A3_CHARGE(); f0 = AI_GetInterRatio(ram, rt, f12, f13, f14, f15, f16); }
    f1 = ((float)(f0));
    fcr31 = (a1f::lt(f21, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f1 = ((float)(f21)); goto L_13ddd98; }
L_13ddd98:;
    fcr31 = (a1f::lt(f1, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f1 = ((float)(f20)); goto L_13ddda4; }
L_13ddda4:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    fcr31 = (a1f::lt(f0, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f1 = (-(float)(f1)); goto L_13dddb4; }
L_13dddb4:;
    f0 = ((float)(f1));
L_13dddbc:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 48); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 40); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64)))); if (xo) { xo[0] = a1_bits(f20); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_013DDF00 (0x13ddf00): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f13 xo[1]=a0 xo[2]=a1 xo[3]=a2 xo[4]=a3 xo[5]=t0 xo[6]=t1; VU0 in vf0 vf7 vf8 vf9 vacc vstat h8, out vf5 vf6 vf7 vf8 vf9 vacc vq vstat h2 h3, relocated calls 2)
inline a1::RetVF gamecore_sub_013DDF00(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h8, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t s6 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf9 = io_vf9;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h8 = io_h8;
    bool a3xw2 = false;
    bool a3xw3 = false;
    bool a3xw4 = false;
    bool a3xw6 = false;
    sp = sp - 0xD0u;
    (s4 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s5 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s6 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(sp, 192, bits); }
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(sp, 184, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(sp, 176, bits); }
    { f20 = ((float)(f12)); A3_CHARGE(); v0 = a1_sx64(isysGetThisSubThread(ram, rt)); }
    { uint32_t bits = A1_R32B((uint32_t)s4, 68); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { uint32_t bits = 0u; std::memcpy(&f22, &bits, sizeof(bits)); }
    f21 = a1f::sub(f0, f20);
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s4, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    fcr31 = (a1f::lt(f21, f22)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; A4_W128(ADD32(sp, 0), a4::mk128(h2, v0)); if (c) goto L_13de084; }
    { uint32_t bits = A1_R32B((uint32_t)s5, 664); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16448 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13de068;
    { (s2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s5, 576)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 64)))); a3xw4 = true;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(sp, 48), a4::mk128(h3, v1));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(s2, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a3, 0), a4v::castps_si128(vf5));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s4, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    s1 = sp + 0x20u;
    s0 = sp + 0x50u;
    (a0 = (uint64_t)((uint64_t)a1_sx64(s1) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)a1_sx64(s0) + (uint64_t)0ULL)); a3xw2 = true;
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 48)))); a3xw3 = true;
    (t0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { A4_W128(ADD32(sp, 80), a4::mk128(h2, v0)); A3_CHARGE(); uint64_t a7c[2] = {0u, 0u}; { const a1::RetVF a2_r = AI_GetHitPosPerpendicular_x7(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, t0, sp, vf0, vf5, vf6, vf7, vacc, vq, vstat, h2, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } a1 = a7c[0]; t1 = a7c[1]; a3xw2 = true; a3xw6 = true; }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(s0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    f0 = a1f::mul(f20, f20);
    f0 = a1f::sub(f0, f1);
    f0 = a1f::sqrt(fcr31, f0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 96))));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(s2, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, v1));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf7));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s4, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf7));
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(sp, 4, bits); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    do { const a4::q128 _v = (A4_R128(ADD32(s2, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(sp, 0), a4::mk128(h2, v0));
    goto L_13de084;
L_13de068:;
    at = 0xBF800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
L_13de084:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f21, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32(0u, (uint32_t)s6)))); if (c) goto L_13de0a8; }
    if ((int32_t)v0 >= 0) { { const uint32_t _dynInsn = A1_R32(0x13DE098u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } goto L_13de0b0; }
    { const uint32_t _dynInsn = A1_R32(0x13DE0A0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    goto L_13de0c4;
L_13de0a8:;
    { const bool c = (int32_t)s6 < 0; { const uint32_t _dynInsn = A1_R32(0x13DE0ACu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_13de0c0; }
L_13de0b0:;
    s0 = sp + 0x10u;
    { const uint32_t _dynInsn = A1_R32(0x13DE0B8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    goto L_13de0cc;
L_13de0c0:;
    { const uint32_t _dynInsn = A1_R32(0x13DE0C0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
L_13de0c4:;
    s0 = sp + 0x10u;
    { const uint32_t _dynInsn = A1_R32(0x13DE0C8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
L_13de0cc:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(s0, 0), a4v::castps_si128(vf7));
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    f13 = ((float)(f21));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s5, 32))));
    fcr31 = (a1f::lt(f13, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; { uint32_t bits = A1_R32B((uint32_t)v0, 12); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; } if (c) goto L_13de100; }
    f13 = (-(float)(f13));
L_13de100:;
    { A3_CHARGE(); f0 = AI_GetAreaDistScale2(ram, rt, f12, f13); }
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (t0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf7 = a4v::castsi128_ps(a4::mk128(h8, t0));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(s0, 0)));
    { a4::vec4 res = a4v::subK<1, 0>(vf0, a4v::bcast<0>(vf7)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf7)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf6, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf9 = a4v::blendv_ps(vf9, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s3, 0), a4v::castps_si128(vf9));
    { (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_CheckNormZero(ram, rt, (uint32_t)a0); v0 = a2_r.v0; f0 = a2_r.f0; } }
    if ((int64_t)v0 == 0) { do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s5, 576))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0); goto L_13de168; }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s3, 0), a4v::castps_si128(vf5));
    goto L_13de170;
L_13de168:;
    A4_W128(ADD32((uint32_t)s3, 0), a4::mk128(h2, v0));
L_13de170:;
    { uint32_t bits = A1_R32B(sp, 192); float f; std::memcpy(&f, &bits, sizeof(f)); f22 = f; }
    { uint32_t bits = A1_R32B(sp, 184); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B(sp, 176); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { sp = sp + 0xD0u; if (xo) { xo[0] = a1_bits(f13); xo[1] = a0; if (a3xw2) xo[2] = a1; if (a3xw3) xo[3] = a2; if (a3xw4) xo[4] = a3; xo[5] = t0; if (a3xw6) xo[6] = t1; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf9 = vf9; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_013E52A8 (0x13e52a8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f0 xo[1]=f12 xo[2]=f13 xo[3]=f20 xo[4]=f21 xo[5]=a0 xo[6]=a1 xo[7]=t0; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat h8, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3, relocated calls 1)
inline uint64_t gamecore_sub_013E52A8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h8, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    float f6 = 0.0f;
    float f7 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint32_t t0 = 0;
    uint64_t s0 = 0;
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
    uint64_t h8 = io_h8;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    bool a3xw5 = false;
    bool a3xw6 = false;
    bool a3xw7 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967248))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 40, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 32, bits); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 44))));
    { const bool c = (int64_t)v0 == 0; { const uint32_t _dynInsn = A1_R32(0x13E52C8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_13e52e0; }
    { const uint32_t _dynInsn = A1_R32(0x13E52CCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 768), a4::mk128(h3, v1));
    goto L_13e55e0;
L_13e52e0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 52))));
    { uint32_t bits = A1_R32B((uint32_t)s0, 420); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)v0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 704)))); a3xw5 = true; if (c) goto L_13e5598; }
    f6 = a1f::sub(f1, f0);
    at = 0x40A00000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    fcr31 = (a1f::lt(f0, f6)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f6 = ((float)(f0)); goto L_13e5310; }
L_13e5310:;
    { uint32_t bits = A1_R32B((uint32_t)v0, 32); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    { uint32_t bits = A1_R32B((uint32_t)v0, 40); float f; std::memcpy(&f, &bits, sizeof(f)); f5 = f; }
    { uint32_t bits = A1_R32B((uint32_t)v0, 28); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    { uint32_t bits = A1_R32B((uint32_t)v0, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f7 = f; }
    f0 = a1f::sub(f0, f3); a3xw0 = true;
    { uint32_t bits = A1_R32B((uint32_t)v0, 36); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f2 = a1f::sub(f7, f5);
    { uint32_t bits = A1_R32B((uint32_t)s0, 716); float f; std::memcpy(&f, &bits, sizeof(f)); f4 = f; }
    f1 = a1f::sub(f1, f3);
    f0 = ((float)(f0) * (float)(f2)); a3xw0 = true;
    f0 = a1f::div(fcr31, f0, f1); a3xw0 = true;
    f2 = a1f::add(f0, f5);
    fcr31 = (a1f::le(f4, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { { uint32_t bits = A1_R32B((uint32_t)v0, 68); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; } goto L_13e5368; }
    { uint32_t bits = A1_R32B((uint32_t)v0, 64); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    f1 = a1f::sub(f4, f5);
    { uint32_t bits = A1_R32B((uint32_t)v0, 68); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    f2 = a1f::sub(f2, f5);
    goto L_13e5374;
L_13e5368:;
    f1 = a1f::sub(f4, f2);
    { uint32_t bits = A1_R32B((uint32_t)v0, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    f2 = a1f::sub(f7, f2);
L_13e5374:;
    f0 = a1f::sub(f0, f3); a3xw0 = true;
    f1 = ((float)(f1) * (float)(f0));
    f1 = a1f::div(fcr31, f1, f2);
    f0 = a1f::add(f1, f3); a3xw0 = true;
    { uint32_t bits = A1_R32B((uint32_t)v0, 64); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f0 = ((float)(f1)); a3xw0 = true; goto L_13e539c; }
L_13e539c:;
    { uint32_t bits = A1_R32B((uint32_t)v0, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f0 = ((float)(f1)); a3xw0 = true; goto L_13e53ac; }
L_13e53ac:;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 728, bits); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 768))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 400))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    t0 = a1_bits(f6); a3xw7 = true;
    vf6 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)s0, 728); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    t0 = a1_bits(f0); a3xw7 = true;
    vf6 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)s0, 432); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    at = 0x3E800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f2, &bits, sizeof(bits)); }
    f1 = a1f::add(f1, f0);
    at = 0x40400000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f3, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 728); float f; std::memcpy(&f, &bits, sizeof(f)); f4 = f; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 40)))); a3xw5 = true;
    f1 = ((float)(f1) * (float)(f2));
    f0 = a1f::subFinite(f0, f1); a3xw0 = true;
    f0 = a1f::mul(f0, f6); a3xw0 = true;
    f0 = ((float)(f0) * (float)(f3)); a3xw0 = true;
    { f20 = a1f::mul(f0, f4); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    { const uint32_t _dynInsn = A1_R32(0x13E5424u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); a3xw6 = true;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 316)))); a3xw5 = true;
    { const uint32_t _dynInsn = A1_R32(0x13E5430u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, _dynSimm)))); }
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
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf10));
    A1_W32B((uint32_t)sp, 4, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    (v1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 688))));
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
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f4, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)sp, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    f1 = a1f::add(f1, f4);
    at = 0x3F000000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f3, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)sp, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    fcr31 = (a1f::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    f1 = ((float)(f1) * (float)(f3));
    { const bool c = (fcr31 & 0x800000u) == 0u; f0 = a1f::sub(f4, f1); a3xw0 = true; if (c) goto L_13e5588; }
    f0 = (-(float)(f0)); a3xw0 = true;
L_13e5588:;
    f0 = a1f::mul(f0, f20); a3xw0 = true;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 704, bits); }
    goto L_13e55e0;
L_13e5598:;
    { uint32_t bits = 0u; std::memcpy(&f21, &bits, sizeof(bits)); }
    at = 0x3F000000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f20, &bits, sizeof(bits)); }
    f12 = ((float)(f21)); a3xw1 = true;
    { f13 = ((float)(f20)); a3xw2 = true; A3_CHARGE(); { const a1::RetVF a2_r = AI_UpdateVelocity(ram, rt, (uint32_t)a0, f12, f13); v0 = a2_r.v0; f0 = a2_r.f0; } a3xw0 = true; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 768)))); a3xw5 = true;
    f12 = ((float)(f21)); a3xw1 = true;
    { f13 = ((float)(f20)); a3xw2 = true; A3_CHARGE(); { const a1::RetVF a2_r = AI_UpdateVelocity(ram, rt, (uint32_t)a0, f12, f13); v0 = a2_r.v0; f0 = a2_r.f0; } a3xw0 = true; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 772)))); a3xw5 = true;
    f12 = ((float)(f21)); a3xw1 = true;
    { f13 = ((float)(f20)); a3xw2 = true; A3_CHARGE(); { const a1::RetVF a2_r = AI_UpdateVelocity(ram, rt, (uint32_t)a0, f12, f13); v0 = a2_r.v0; f0 = a2_r.f0; } a3xw0 = true; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 776)))); a3xw5 = true;
    f12 = ((float)(f21)); a3xw1 = true;
    { f13 = ((float)(f20)); a3xw2 = true; A3_CHARGE(); { const a1::RetVF a2_r = AI_UpdateVelocity(ram, rt, (uint32_t)a0, f12, f13); v0 = a2_r.v0; f0 = a2_r.f0; } a3xw0 = true; }
L_13e55e0:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 40); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 32); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48)))); if (xo) { if (a3xw0) xo[0] = a1_bits(f0); if (a3xw1) xo[1] = a1_bits(f12); if (a3xw2) xo[2] = a1_bits(f13); xo[3] = a1_bits(f20); xo[4] = a1_bits(f21); if (a3xw5) xo[5] = a0; if (a3xw6) xo[6] = a1; if (a3xw7) xo[7] = a1_sx64(t0); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_013EBE10 (0x13ebe10): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12 xo[1]=v0 xo[2]=a0 xo[3]=a1 xo[4]=a2 xo[5]=a3; VU0 in h5, out h2, relocated calls 3, frame 32 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013EBE10 (tools/z3b_rewrite.py)
inline void gamecore_sub_013EBE10(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    z2::gamecore_sub_013EBE10(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5, xo);
}

// SCRFuncUnageSetAttackPos (0x1406988): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2 h3)
inline uint64_t SCRFuncUnageSetAttackPos(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967248))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetSCRCharaAIWorkPtr(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = getSCRDataCtrlWork(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)(((int64_t)(int64_t)s1 < (int64_t)(int32_t)5) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (v1 = (uint64_t)(((uint64_t)s1 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0)); if (c) goto L_1406a54; }
    if ((int64_t)v1 == 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2)))); goto L_14069e8; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s1, 4))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 23328))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, (uint32_t)a1))));
    { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 23248)))); A3_CHARGE(); v0 = setAttainmentPosAndDir(ram, rt, v0, a0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19, h2, h3); }
    goto L_1406a58;
L_14069e8:;
    { const bool c = (int64_t)s1 != (int64_t)v0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s1, 4)))); if (c) goto L_1406a48; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 23264))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 23280))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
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
    (a2 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 12, bits); } A3_CHARGE(); { const a1::RetVF a2_r = setAttainmentPosAndDirPosAndLock(ram, rt, v0, a0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19, vf0, vf5, vf6, vf7, vacc, vq, vstat, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    goto L_1406a58;
L_1406a48:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, (uint32_t)a1))));
    { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 23248)))); A3_CHARGE(); v0 = setAttainmentPos(ram, rt, v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
L_1406a54:;
L_1406a58:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48)))); io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// SCRFuncYamoriBSetAttainPosForGroundAttack (0x140d640): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2 h3)
inline a1::RetVF SCRFuncYamoriBSetAttainPosForGroundAttack(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967232))));
    { A3_CHARGE(); v0 = getSCRDataCtrlWork(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)327 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294951440))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    (a0 = (uint64_t)(A1_R64B((uint32_t)v0, 8)));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 16432))));
    (v1 = (uint64_t)(A1_R64B((uint32_t)v0, 0)));
    A1_W64B((uint32_t)sp, 8, a0);
    A1_W64B((uint32_t)sp, 0, v1);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf7));
    A1_W32B((uint32_t)sp, 20, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf5));
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 15552))));
    { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 28, bits); } A3_CHARGE(); v0 = setPosGazeCtrlWork(ram, rt, (uint32_t)a0, (uint32_t)a1, h2); }
    (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { (a2 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[1] = {(uint64_t)a1_bits(f0)}; v0 = setAttainmentPosAndDirAndLock_x7(ram, rt, v0, a0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19, h2, h3, a7c); f0 = a1_flt((uint32_t)a7c[0]); }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64)))); io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// constructor_camera_collision_data (0x140f9e8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f1 xo[1]=a2 xo[2]=a3; VU0 in h4, out h2, guest sp, frame 16 bytes, 0 slot accesses)
inline a1::RetVF constructor_camera_collision_data(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    { (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[2] = {0u, 0u}; { const a1::RetVF a2_r = reset_camera_collision_data_except_slide_move_ratio_x7(ram, rt, a0, (uint32_t)(sp + 0xFFFFFFF0u), f12, f13, f14, f15, f16, f17, f18, f19, h2, h4, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } a2 = a7c[0]; a3 = a7c[1]; }
    at = 0xBF800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 64, bits); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 68, bits); }
    { if (xo) { xo[0] = a1_bits(f1); xo[1] = a2; xo[2] = a3; } io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// init_camera_place_status (0x1413230): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=a2; VU0 in -, out h2 h3, frame 16 bytes, 0 slot accesses) // z3: the body is z2::init_camera_place_status (tools/z3b_rewrite.py)
inline void init_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    z2::init_camera_place_status(a0, io_h2, io_h3, xo);
}

// get_mode_condition_segment_camera_place_status (0x1413350): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1 xo[1]=a2; VU0 in -, out h2, relocated calls 2, break, frame 32 bytes, 0 slot accesses)
inline uint64_t get_mode_condition_segment_camera_place_status(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t h2 = io_h2;
    bool a3xw0 = false;
    bool a3xw1 = false;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { const bool c = (int64_t)a1 != (int64_t)v0; A1_W32B((uint32_t)s0, 0, 0u); if (c) goto L_1413380; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 12))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 20)))); a3xw0 = true;
    goto L_14133ac;
L_1413380:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    if ((int64_t)a1 != (int64_t)v0) { { const uint32_t _dynInsn = A1_R32(0x1413388u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } goto L_14133c0; }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 4)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 424)))); a3xw0 = true;
    if ((int64_t)a1 == 0) { (v0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); goto L_14133f0; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 0)))); a3xw0 = true;
    { const bool c = (int64_t)a1 == 0; (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); if (c) goto L_14133ec; }
L_14133ac:;
    { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 36)))); a3xw0 = true; A3_CHARGE(); uint64_t a7c[2] = {0u, a2}; v0 = a1_sx64(GAMEUTIL_get_segment_num_and_data_x7(ram, rt, a0, a1, a7c)); a1 = a7c[0]; a2 = a7c[1]; a3xw0 = true; a3xw1 = true; }
    (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    goto L_14133ec;
L_14133c0:;
    { const uint32_t _dynInsn = A1_R32(0x14133C0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x14133C8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_14133e8; }
    { const uint32_t _dynInsn = A1_R32(0x14133CCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)(int32_t)v1 == (int64_t)a0) goto L_14133e8;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 12))));
    A1_W32B((uint32_t)s0, 0, (uint32_t)v0);
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    goto L_14133ec;
L_14133e8:;
    A6_BREAK(0x14133E8u);
L_14133ec:;
    (v0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
L_14133f0:;
    { if (xo) { if (a3xw0) xo[0] = a1; if (a3xw1) xo[1] = a2; } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// get_cutout_mode_manager_segment_camera_place_status (0x1413410): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, relocated calls 3, frame 32 bytes, 0 slot accesses)
inline uint64_t get_cutout_mode_manager_segment_camera_place_status(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    v1 = A1_R32(a1);
    { const bool c = (int64_t)(int32_t)v1 != (int64_t)v0; A1_W32B((uint32_t)s1, 0, 0u); if (c) goto L_1413450; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a1, 12))));
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 20))));
    { a1 = a1 + 0x1Cu; A3_CHARGE(); v0 = a1_sx64(GAMEUTIL_get_segment_num_and_data(ram, rt, a0, a1_sx64(a1))); }
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    goto L_1413488;
L_1413450:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    if ((int64_t)(int32_t)v1 != (int64_t)v0) { (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); goto L_141348c; }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a1, 4)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 424))));
    if ((int64_t)v0 == 0) { (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); goto L_141348c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    { const bool c = (int64_t)v0 == 0; (a1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, 28)))); if (c) goto L_1413488; }
    { (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(GAMEUTIL_get_segment_num_and_data(ram, rt, a0, a1_sx64(a1))); }
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
L_1413488:;
    (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
L_141348c:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// CAM_reset_slope_cntrl (0x14141a0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f13 xo[1]=f14 xo[2]=f15 xo[3]=f20; VU0 in -, out h2 h3 h5, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::CAM_reset_slope_cntrl (tools/z3b_rewrite.py)
inline a1::RetVF CAM_reset_slope_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f20, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h5, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::CAM_reset_slope_cntrl(a0, f20, io_h2, io_h3, io_h5, xo);
    return a1::RetVF{r.v0, r.f0};
}

// CAM_set_target_display_flag (0x141a760): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in -, out h2, relocated calls 1)
inline uint64_t CAM_set_target_display_flag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967280))));
    (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL)); if (c) goto L_141a7a4; }
    { A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294966271))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 324))));
    (v1 = (uint64_t)(((uint64_t)s0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
    (v1 = (uint64_t)(RC_U64X(v1) << 10));
    (v0 = (uint64_t)(A1_R64B((uint32_t)a0, 608)));
    (v0 = (uint64_t)(v0 & RC_U64X(a1)));
    (v0 = (uint64_t)(v0 | v1));
    A1_W64B((uint32_t)a0, 608, v0);
L_141a7a4:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16)))); io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01426218 (0x1426218): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t gamecore_sub_01426218(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t h2 = io_h2;
    if ((int64_t)a0 == 0) goto L_1426238;
    { A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 428))));
    goto L_1426240;
L_1426238:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)15 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)16960));
L_1426240:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// setAttainmentObj (0x1432148): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0, out h2, relocated calls 3, frame 32 bytes, 0 slot accesses)
inline uint64_t setAttainmentObj(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t s2 = 0;
    a4::vec4 vf0 = io_vf0;
    uint64_t h2 = io_h2;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 148))));
    { const bool c = (int64_t)s1 == (int64_t)v0; s2 = 1u; if (c) goto L_14321bc; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 164))));
    { const bool c = (int64_t)v0 == 0; A1_W32B((uint32_t)s0, 144, s2); if (c) goto L_1432188; }
    A1_W32B((uint32_t)s0, 164, 0u);
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 152)))); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
L_1432188:;
    { const bool c = (int64_t)s1 == 0; A1_W32B((uint32_t)s0, 148, (uint32_t)s1); if (c) goto L_14321a8; }
    { (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 152))));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 280)))); A3_CHARGE(); v0 = a1_sx64(AddTwoWayLinkNext(ram, rt, (uint32_t)a0, (uint32_t)a1)); }
    A1_W32B((uint32_t)s0, 164, s2);
L_14321a8:;
    A1_W32B((uint32_t)s0, 1040, 0u);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 208))));
    A1_W32B((uint32_t)s0, 168, 0u);
    A1_W32B((uint32_t)s0, 172, 0u);
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf0));
L_14321bc:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// setAttainmentObjAndDir (0x14325b0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0, out h2 h3, relocated calls 3, frame 48 bytes, 0 slot accesses)
inline a1::RetVF setAttainmentObjAndDir(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, uint64_t &io_h2, uint64_t &io_h3)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t s2 = 0;
    uint64_t s3 = 0;
    a4::vec4 vf0 = io_vf0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 148))));
    { const bool c = (int64_t)s1 == (int64_t)v0; (s3 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL)); if (c) goto L_143262c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 164))));
    s2 = 1u;
    { const bool c = (int64_t)v0 == 0; A1_W32B((uint32_t)s0, 144, s2); if (c) goto L_14325f8; }
    A1_W32B((uint32_t)s0, 164, 0u);
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 152)))); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
L_14325f8:;
    { const bool c = (int64_t)s1 == 0; A1_W32B((uint32_t)s0, 148, (uint32_t)s1); if (c) goto L_1432618; }
    { (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 152))));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 280)))); A3_CHARGE(); v0 = a1_sx64(AddTwoWayLinkNext(ram, rt, (uint32_t)a0, (uint32_t)a1)); }
    A1_W32B((uint32_t)s0, 164, s2);
L_1432618:;
    A1_W32B((uint32_t)s0, 1040, 0u);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 208))));
    A1_W32B((uint32_t)s0, 168, 0u);
    A1_W32B((uint32_t)s0, 172, 0u);
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf0));
L_143262c:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s0, 176))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    A1_W32B((uint32_t)s0, 172, 0u);
    A1_W32B((uint32_t)s0, 168, (uint32_t)v0);
    A4_W128(ADD32((uint32_t)s0, 192), a4::mk128(h3, v1));
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s3, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 176), a4::mk128(h2, v0));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 188, bits); }
    { io_h2 = h2; io_h3 = h3; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// setAttainmentObjAndOffset (0x1432670): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, relocated calls 3, frame 48 bytes, 0 slot accesses)
inline uint64_t setAttainmentObjAndOffset(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint32_t s3 = 0;
    uint64_t h2 = io_h2;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    s3 = 1u;
    A1_W32B((uint32_t)s0, 144, s3);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 164))));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 152)))); if (c) goto L_14326b0; }
    { A1_W32B((uint32_t)s0, 164, 0u); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
L_14326b0:;
    { const bool c = (int64_t)s1 == 0; A1_W32B((uint32_t)s0, 148, (uint32_t)s1); if (c) goto L_14326d0; }
    { (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 152))));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 280)))); A3_CHARGE(); v0 = a1_sx64(AddTwoWayLinkNext(ram, rt, (uint32_t)a0, (uint32_t)a1)); }
    A1_W32B((uint32_t)s0, 164, s3);
L_14326d0:;
    A1_W32B((uint32_t)s0, 1040, 0u);
    A1_W32B((uint32_t)s0, 168, 0u);
    A1_W32B((uint32_t)s0, 172, 0u);
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s2, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 208), a4::mk128(h2, v0));
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SCRFuncSetAttainMyselfFrontPos (0x144fd28): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf5 vf6 vf7 vf8 vacc vstat h3, out vf4 vf5 vf6 vf7 vf8 vacc vq vstat h2, relocated calls 1)
inline a1::RetVF SCRFuncSetAttainMyselfFrontPos(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h3)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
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
    uint64_t h3 = io_h3;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967248))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 40, bits); }
    { f20 = ((float)(f12)); A3_CHARGE(); v0 = getSCRDataCtrlWork(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 316))));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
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
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf6));
    A1_W32B((uint32_t)sp, 4, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    v1 = a1_bits(f20);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, a1_sx64(v1)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 12, bits); } A3_CHARGE(); uint64_t a7c[1] = {(uint64_t)a1_bits(f0)}; v0 = setAttainmentPosAndLock_x7(ram, rt, v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, h2, a7c); f0 = a1_flt((uint32_t)a7c[0]); }
    { uint32_t bits = A1_R32B((uint32_t)sp, 40); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48)))); io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// SCRConditionOverLengthXZPlayerFromGp (0x1459230): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf7 vstat, out vf5 vf6 vf7 vq vstat h2, relocated calls 1, frame 32 bytes, 2 slot accesses)
inline uint64_t SCRConditionOverLengthXZPlayerFromGp(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    float f0 = 0.0f;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint8_t a2fr[32];
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    a2::frSt<uint32_t>(a2fr, 24, a1_bits(f20));
    { f20 = ((float)(f12)); A3_CHARGE(); v0 = getSCRDataCtrlWork(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 15504))));
    { (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 15500)))); A3_CHARGE(); v0 = getGoalPointDataByAreaIdx(ram, rt, a0, a1_sx64(a1), a1_sx64(a2)); }
    (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const bool c = (int64_t)s1 == 0; (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); if (c) goto L_14592ac; }
    { A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, 0, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::bcast<0>(vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_14592ac; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_14592ac:;
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 24));
    { io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vq = vq; io_vstat = vstat; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SCRConditionLessLengthXZPlayerFromGp (0x14592c8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf7 vstat, out vf5 vf6 vf7 vq vstat h2, relocated calls 1, frame 32 bytes, 2 slot accesses)
inline uint64_t SCRConditionLessLengthXZPlayerFromGp(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    float f0 = 0.0f;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint8_t a2fr[32];
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    a2::frSt<uint32_t>(a2fr, 24, a1_bits(f20));
    { f20 = ((float)(f12)); A3_CHARGE(); v0 = getSCRDataCtrlWork(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 15504))));
    { (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 15500)))); A3_CHARGE(); v0 = getGoalPointDataByAreaIdx(ram, rt, a0, a1_sx64(a1), a1_sx64(a2)); }
    (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const bool c = (int64_t)s1 == 0; (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); if (c) goto L_1459344; }
    { A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, 0, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::bcast<0>(vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f0, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_1459344; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1459344:;
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 24));
    { io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vq = vq; io_vstat = vstat; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SCRConditionLWSCameraPlay (0x1459650): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionLWSCameraPlay (tools/z3b_rewrite.py)
inline uint64_t SCRConditionLWSCameraPlay(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    return z2::SCRConditionLWSCameraPlay(v0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// createEyeWork (0x145b760): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a3; VU0 in vf0, out h2, frame 16 bytes, 0 slot accesses)
inline uint64_t createEyeWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint64_t s0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    a4::vec4 vf0 = io_vf0;
    uint64_t h2 = io_h2;
    { (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = getSCRDataCtrlWork(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a3 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    v1 = 0x30000u;
    v1 = v1 | 0xFFFFu;
    (a2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, 16640))));
    (v0 = (uint64_t)(a1_sx64(a3) & a1_sx64(v1)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)s0, (uint32_t)v0)))); if (c) goto L_145b798; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_145b79c;
L_145b798:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_145b79c:;
    { const bool c = (int64_t)a0 == 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_145b7d0; }
    { const uint32_t _dynInsn = A1_R32(0x145B7A4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x145B7A8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a0 == (int64_t)(int32_t)v1) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_145b7d0; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32(a3, 18))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v0))));
L_145b7d0:;
    A1_W32B(a2, 4, 0u);
    v1 = 4u;
    A1_W32B(a2, 8, 0u);
    A1_W32B(a2, 0, (uint32_t)v0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a2, 16))));
L_145b7e8:;
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf0));
    v1 = v1 - 1u;
    { const bool c = (int32_t)v1 >= 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 16)))); if (c) { A3_BACK(); goto L_145b7e8; } }
    { if (xo) { xo[0] = a1_sx64(a3); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SCRFuncSoundResetPlayerAttrInfo (0x1464c88): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, frame 16 bytes, 0 slot accesses)
inline void SCRFuncSoundResetPlayerAttrInfo(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t h2 = io_h2;
    { A3_CHARGE(); v0 = a1_sx64(getSScriptWork(ram, rt)); }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0)))); A3_CHARGE(); v0 = getPlayerColCont2(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { ColCont2_EventAttrReset(ram, rt, (uint32_t)a0); io_h2 = h2; return; }
    __builtin_unreachable();
}

// SCREventConditionOverDistanceToPlayerWorldXZ (0x1465020): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf7 vstat, out vf5 vf6 vf7 vq vstat h2, relocated calls 1, frame 32 bytes, 2 slot accesses)
inline uint64_t SCREventConditionOverDistanceToPlayerWorldXZ(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint32_t a0, uint64_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    float f0 = 0.0f;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint8_t a2fr[32];
    (s0 = (uint64_t)((uint64_t)t3 + (uint64_t)0ULL));
    a2::frSt<uint32_t>(a2fr, 24, a1_bits(f20));
    { f20 = ((float)(f12)); A3_CHARGE(); v0 = a1_sx64(getSScriptWork(ram, rt)); }
    (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(v1) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)s0, (uint32_t)v0)))); if (c) goto L_1465068; }
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_146506c;
L_1465068:;
    (t3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_146506c:;
    { const bool c = (int64_t)t3 == 0; { const uint32_t _dynInsn = A1_R32(0x1465070u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1465088; }
    { const uint32_t _dynInsn = A1_R32(0x1465074u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)t3 == (int64_t)(int32_t)v1) { v1 = 0u; goto L_146508c; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t3, 16))));
    goto L_146508c;
L_1465088:;
    v1 = 0u;
L_146508c:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_14650e8; }
    if (v1 == 0) goto L_14650ec;
    { a0 = A1_R32B(v1, 8); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a1_sx64(a0), f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    (a0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    v1 = A1_R32B(a1, 308);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, 0, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::bcast<0>(vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_14650e8; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_14650e8:;
L_14650ec:;
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 24));
    { io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vq = vq; io_vstat = vstat; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SCREventConditionLessDistanceToPlayerWorldXZ (0x1465100): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf7 vstat, out vf5 vf6 vf7 vq vstat h2, relocated calls 1, frame 32 bytes, 2 slot accesses)
inline uint64_t SCREventConditionLessDistanceToPlayerWorldXZ(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    float f0 = 0.0f;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint8_t a2fr[32];
    (s0 = (uint64_t)((uint64_t)t3 + (uint64_t)0ULL));
    a2::frSt<uint32_t>(a2fr, 24, a1_bits(f20));
    { f20 = ((float)(f12)); A3_CHARGE(); v0 = a1_sx64(getSScriptWork(ram, rt)); }
    (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(v1) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)s0, (uint32_t)v0)))); if (c) goto L_1465148; }
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_146514c;
L_1465148:;
    (t3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_146514c:;
    { const bool c = (int64_t)t3 == 0; { const uint32_t _dynInsn = A1_R32(0x1465150u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1465168; }
    { const uint32_t _dynInsn = A1_R32(0x1465154u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)t3 == (int64_t)(int32_t)v1) { v1 = 0u; goto L_146516c; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t3, 16))));
    goto L_146516c;
L_1465168:;
    v1 = 0u;
L_146516c:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_14651d4; }
    if (v1 == 0) goto L_14651d8;
    a0 = A1_R32B(v1, 8);
    if (a0 == 0) goto L_14651d8;
    { A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a1_sx64(a0), f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    (a0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    v1 = A1_R32B(a1, 308);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, 0, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::bcast<0>(vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f0, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_14651d4; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_14651d4:;
L_14651d8:;
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 24));
    { io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vq = vq; io_vstat = vstat; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// RecvCharacterObjMail (0x10cc7a0): typed by tools/typed_lift2.py (round A6; loop guest frame calls, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0; VU0 in h3 h4 h5, out h2 h3 h4, jump tables 1, relocated calls 1)
inline uint64_t RecvCharacterObjMail(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a2, uint64_t a3, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4, uint64_t io_h5, uint64_t *xo = nullptr)
{
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t t0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    uint64_t h5 = io_h5;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967168))));
    { (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, a0, h2, h5); }
    (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 4304))));
    goto L_10cc88c;
L_10cc7c8:;
    (v0 = (uint64_t)(((uint64_t)v1 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); if (c) goto L_10cc890; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 14544))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10CC7F0u: goto L_10cc7f0; case 0x10CC808u: goto L_10cc808; case 0x10CC828u: goto L_10cc828; case 0x10CC840u: goto L_10cc840; case 0x10CC858u: goto L_10cc858; case 0x10CC88Cu: goto L_10cc88c; default: A5_BADJUMP(0x10CC7E4u, a5_jt); } }
L_10cc7f0:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 0))));
    { (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = ChangeCharacterObjControlTarget(ram, rt, v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, h2, h5); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    goto L_10cc890;
L_10cc808:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 64))));
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 68))));
    { (a2 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); v0 = ChangeCharacterObjControlledTarget(ram, rt, v0, a0, a1, a2, a3, f12, f13, f14, f15, f16, f17, f18, f19, h2, h5); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    goto L_10cc890;
L_10cc828:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 0))));
    { (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); A3_CHARGE(); v0 = SetCharacterClassMotionNormalSyncMode(ram, rt, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, h3, h4); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    goto L_10cc890;
L_10cc840:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 0))));
    { (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); A3_CHARGE(); v0 = SetCharacterClassMotionAddSyncMode(ram, rt, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, h2, h3, h4); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    goto L_10cc890;
L_10cc858:;
    (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = ForceParentLayoutObj(ram, rt, v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    { (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    { const uint32_t _dynInsn = A1_R32(0x10CC86Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x10CC870u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, _dynSimm)))); }
    { const uint32_t _dynInsn = A1_R32(0x10CC874u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v1, 0))); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
    { const uint32_t _dynInsn = A1_R32(0x10CC87Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, _dynSimm)))); }
    A4_W128(ADD32((uint32_t)v0, 112), a4::mk128(h4, a0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a1, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)v0, 96), a4::mk128(h3, v1));
L_10cc88c:;
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
L_10cc890:;
    (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 96)))); A3_CHARGE(); uint64_t a7c[2] = {a3, 0u}; v0 = _isysRecvSubMsg_x7(ram, rt, a0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19, h2, h3, h4, a7c); a3 = a7c[0]; t0 = a7c[1]; }
    { const bool c = (int64_t)v0 != 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 80)))); if (c) { A3_BACK(); goto L_10cc7c8; } }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 128)))); if (xo) { xo[0] = a2; xo[1] = a3; xo[2] = t0; } io_h2 = h2; io_h3 = h3; io_h4 = h4; return v0; }
    __builtin_unreachable();
}

// directplay (0x10e0368): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf8 vf9 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc h4 h5 h8, out vf4 vf5 vf6 vf7 vf8 vf9 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc h2 h3)
inline a1::RetVF directplay(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h4, uint64_t io_h5, uint64_t io_h8)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint32_t t0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t s4 = 0;
    uint64_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf9 = io_vf9;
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
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    uint64_t h5 = io_h5;
    uint64_t h8 = io_h8;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967168))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 120, bits); }
    f21 = ((float)(f14));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 112, bits); }
    { f20 = ((float)(f12)); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, a0, h2, h5); }
    (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 316))));
    (s4 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s2, 112))));
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 308))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 96))));
    { (s6 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s2, 312)))); A3_CHARGE(); v0 = ForceUnparentLayoutObj(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2, h3); }
    A4_W128(ADD32((uint32_t)s5, 0), a4v::castps_si128(vf0));
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf0));
    A4_W128(ADD32(s4, 0), a4v::setzero_si128());
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 160))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf5));
    v1 = 1u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 4208))));
    { const bool c = (int64_t)v0 != (int64_t)(int32_t)v1; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 4224)))); if (c) goto L_10e0418; }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    goto L_10e0428;
L_10e0418:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
L_10e0428:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(s4, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f0, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); if (c) goto L_10e0458; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)sp, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s3, 0), a4::mk128(h2, v0));
    goto L_10e0480;
L_10e0458:;
    t0 = a1_bits(f20);
    vf7 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    { a4::vec4 res = a4v::subK<1, 0>(vf0, a4v::bcast<0>(vf7)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf7)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf6, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf9 = a4v::blendv_ps(vf9, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s3, 0), a4v::castps_si128(vf9));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
L_10e0480:;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s2, 48))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 12, bits); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(s6, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf7));
    { uint32_t bits; std::memcpy(&bits, &f21, sizeof(bits)); (a0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h4, a0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf5));
    A1_W32B(v1, 12, 0u);
    (a2 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 1216))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s3, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (a1 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { A4_W128(ADD32(s6, 0), a4::mk128(h2, v0)); A3_CHARGE(); v0 = charrootdyn_getRegularColFinderPosition(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)sp, vf0, vf4, vf8, vf10, vf11, vf12, vf13, vf14, vf15, vf16, vf17, vacc); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s2, 412))));
    { const bool c = v1 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_10e04e0; }
    A1_W8B(v1, 140, (uint8_t)(uint32_t)v0);
L_10e04e0:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 120); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 112); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 128)))); io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf9 = vf9; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_h2 = h2; io_h3 = h3; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// doit_camera_region_manager (0x1163c70): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=f12 xo[1]=f20 xo[2]=a1 xo[3]=a2; VU0 in vf0 vf5 vf13 vf14 vf15 vf16 vacc h5, out vf5 vf11 vf12 vf13 vf14 vf15 vf16 vacc h2, guest sp, frame 48 bytes, 2 slot accesses)
inline uint64_t doit_camera_region_manager(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a2, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t a1 = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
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
    uint8_t a2fr[48];
    bool a3xw0 = false;
    bool a3xw2 = false;
    bool a3xw3 = false;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)291 << 16))));
    s0 = 0x31u;
    (s1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, 4294948752))));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    a2::frSt<uint32_t>(a2fr, 32, a1_bits(f20));
    f20 = ((float)(f12));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s1, 0))));
L_1163ca0:;
    s1 = s1 + 4u;
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); if (c) goto L_1163cb8; }
    (a1 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); a3xw2 = true;
    { f12 = ((float)(f20)); a3xw0 = true; A3_CHARGE(); uint64_t a7c[2] = {0u, a2}; v0 = doit_camera_region(ram, rt, v0, a0, a1, a1_sx64((uint32_t)(sp + 0xFFFFFFD0u)), f12, f13, f14, f15, f16, f17, f18, f19, vf0, vf5, vf11, vf12, vf13, vf14, vf15, vf16, vacc, h2, h5, a7c); a1 = a7c[0]; a2 = a7c[1]; a3xw2 = true; a3xw3 = true; }
L_1163cb8:;
    s0 = s0 - 1u;
    if ((int32_t)s0 >= 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s1, 0)))); { A3_BACK(); goto L_1163ca0; } }
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 32));
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f12); xo[1] = a1_bits(f20); if (a3xw2) xo[2] = a1; if (a3xw3) xo[3] = a2; } io_vf5 = vf5; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vacc = vacc; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// IsBossDeathNextAttack (0x1378f10): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f0 xo[1]=f20 xo[2]=f21 xo[3]=f22 xo[4]=f23 xo[5]=a2 xo[6]=a3 xo[7]=t1; VU0 in h5, out h2) // z3: the body is z2::IsBossDeathNextAttack (tools/z3b_rewrite.py)
inline uint64_t IsBossDeathNextAttack(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    return z2::IsBossDeathNextAttack(a0, a1, a2, a3, t0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, io_h2, io_h5, xo);
}

// SCRFuncBuddhaMissileMain (0x13795c0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf7 vstat h5, out vf5 vf6 vf7 vq vstat h2, relocated calls 2)
inline a1::RetVF SCRFuncBuddhaMissileMain(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h5)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint32_t s3 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    sp = sp - 0x30u;
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { s3 = A1_R32B(sp, 48); A3_CHARGE(); v0 = GetSCRCharaAIWorkPtr(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = getSCRDataCtrlWork(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 16508))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    v1 = A1_R32B(a1, 308);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, 0, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::bcast<0>(vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16816))));
    { uint32_t bits = A1_R32B((uint32_t)v0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    fcr31 = (a1f::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; { uint32_t bits = A1_R32B((uint32_t)s1, 16820); float f; std::memcpy(&f, &bits, sizeof(f)); f4 = f; } if (c) goto L_1379708; }
    { uint32_t bits = A1_R32B((uint32_t)v0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    fcr31 = (a1f::le(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1379708;
    f3 = a1f::sub(f3, f1);
    { uint32_t bits = A1_R32B((uint32_t)v0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f1 = a1f::sub(f0, f1);
    { uint32_t bits = A1_R32B((uint32_t)v0, 12); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::sub(f0, f2);
    f1 = a1f::div(fcr31, f1, f3);
    f0 = ((float)(f0) * (float)(f1));
    f2 = a1f::add(f2, f0);
    fcr31 = (a1f::le(f2, f4)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16)))); if (c) goto L_137970c; }
    a2 = A1_R32(s3);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32(s3, (uint32_t)v0)))); if (c) goto L_13796a8; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_13796ac;
L_13796a8:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_13796ac:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x13796B0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_13796e0; }
    { const uint32_t _dynInsn = A1_R32(0x13796B4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = (int64_t)a0 == (int64_t)(int32_t)v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32(a2, 18)))); if (c) goto L_13796e0; }
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    v1 = A1_R32B(a1, 12);
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v0))));
    goto L_13796e4;
L_13796e0:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_13796e4:;
    if ((int64_t)v0 == 0) { A1_W32B((uint32_t)s1, 16820, 0u); goto L_13796fc; }
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 4))));
    { (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); A3_CHARGE(); v0 = CharaCtrlSetScriptCtrlStatus(ram, rt, v0, a0, a1_sx64(a1), a1_sx64(sp), f12, f13, f14, f15, f16, f17, f18, f19, h2, h5); }
    A1_W32B((uint32_t)s1, 16820, 0u);
L_13796fc:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    A1_W32B((uint32_t)s1, 16836, (uint32_t)v0);
    { uint32_t bits = A1_R32B((uint32_t)s1, 16820); float f; std::memcpy(&f, &bits, sizeof(f)); f4 = f; }
L_1379708:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
L_137970c:;
    { uint32_t bits = A1_R32B((uint32_t)v0, 22480); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::add(f4, f0);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 16820, bits); }
    { sp = sp + 0x30u; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// ps2__SCRRequestDamageReaction (0x137d520): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf7 vacc vstat h5, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 3, guest sp, frame 80 bytes, 13 slot accesses)
inline a1::RetVF ps2__SCRRequestDamageReaction(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h5)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    uint8_t a2fr[80];
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    a2::frSt<uint32_t>(a2fr, 72, a1_bits(f23));
    f23 = ((float)(f14));
    a2::frSt<uint32_t>(a2fr, 64, a1_bits(f22));
    f22 = ((float)(f13));
    a2::frSt<uint32_t>(a2fr, 56, a1_bits(f21));
    f21 = ((float)(f12));
    a2::frSt<uint32_t>(a2fr, 48, a1_bits(f20));
    { f20 = ((float)(f15)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    a2::frSt<uint32_t>(a2fr, 0, a1_bits(f21));
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    a2::frSt<uint32_t>(a2fr, 4, a1_bits(f22));
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    a2::frSt<uint32_t>(a2fr, 8, a1_bits(f23));
    a2::frSt<uint32_t>(a2fr, 12, 0u);
    do { const a4::q128 _v = (a2::frLd<a4::q128>(a2fr, 0)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { A4_W128(ADD32((uint32_t)s0, 48), a4::mk128(h2, v0)); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, a0, h2, h5); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 412))));
    { const uint32_t _dynInsn = A1_R32(0x137D588u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 48))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 64))));
    { const uint32_t _dynInsn = A1_R32(0x137D594u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, _dynSimm)))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf7));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 412))));
    v1 = v1 + 0x40u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf5));
    at = 0x3C8E0000u;
    at = at | 0xFA35u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 1200))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 412))));
    f20 = a1f::mul(f20, f0);
    A1_W32B(v1, 80, a1_bits(f20));
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf0));
    v1 = 1u;
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { const bool c = (int64_t)s2 == 0; A1_W8B((uint32_t)v0, 1321, (uint8_t)v1); if (c) goto L_137d614; }
    { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 4)))); A3_CHARGE(); v0 = CharaCtrlSetScriptCtrlStatus(ram, rt, v0, a0, a1, a1_sx64((uint32_t)(sp + 0xFFFFFFB0u)), f12, f13, f14, f15, f16, f17, f18, f19, h2, h5); }
L_137d614:;
    f23 = a1_flt(a2::frLd<uint32_t>(a2fr, 72));
    f22 = a1_flt(a2::frLd<uint32_t>(a2fr, 64));
    f21 = a1_flt(a2::frLd<uint32_t>(a2fr, 56));
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 48));
    { io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_013EC6C0 (0x13ec6c0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12 xo[1]=f20 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1 xo[6]=t2 xo[7]=t3; VU0 in vf0 h5, out h2 h3, relocated calls 5, frame 48 bytes, 2 slot accesses)
inline a1::RetVF gamecore_sub_013EC6C0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t t0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h5, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint64_t t3 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    a4::vec4 vf0 = io_vf0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h5 = io_h5;
    uint8_t a2fr[48];
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    a2::frSt<uint32_t>(a2fr, 32, a1_bits(f20));
    { (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(isysGetThisSubThread(ram, rt)); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f20, &bits, sizeof(bits)); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 20))));
    { (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_InitAnimalOptimize(ram, rt, (uint32_t)a0); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 5))));
    A1_W32B((uint32_t)s2, 76, 0u);
    A1_W32B((uint32_t)s2, 412, (uint32_t)v0);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 436))));
    A1_W32B((uint32_t)s2, 408, (uint32_t)v0);
    A1_W32B((uint32_t)s2, 400, 0u);
    A1_W32B((uint32_t)s2, 404, (uint32_t)s0);
    A1_W32B((uint32_t)s2, 304, 0u);
    A1_W32B((uint32_t)s2, 316, 0u);
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 420, bits); }
    A1_W32B((uint32_t)s2, 292, 0u);
    A1_W32B((uint32_t)s2, 296, 0u);
    A1_W32B((uint32_t)s2, 308, 0u);
    A1_W32B((uint32_t)s2, 312, 0u);
    A1_W32B((uint32_t)s2, 288, (uint32_t)s0);
    { A1_W32B((uint32_t)s2, 428, 0u); A3_CHARGE(); AI_InitSurpriseArrow(ram, rt, (uint32_t)a0); }
    A1_W32B((uint32_t)s2, 444, (uint32_t)s0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)327 << 16))));
    A1_W32B((uint32_t)s2, 468, 0u);
    { uint32_t bits = A1_R32B((uint32_t)v0, -19276); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s2, 480))));
    A1_W32B((uint32_t)s2, 472, 0u);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 476, bits); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 496))));
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf0));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 308))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 448))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 68))));
    do { const a4::q128 _v = (A4_R128(ADD32(v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { A4_W128(ADD32((uint32_t)s2, 272), a4::mk128(h2, v0)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    do { const a4::q128 _v = (A4_R128(ADD32(v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 512, bits); }
    A4_W128(ADD32((uint32_t)s2, 336), a4::mk128(h2, v0));
    A1_W32B((uint32_t)s2, 320, 0u);
    A1_W32B((uint32_t)s2, 328, 0u);
    A1_W32B((uint32_t)s2, 516, 0u);
    A1_W32B((uint32_t)s2, 520, 0u);
    { A1_W32B((uint32_t)s2, 524, 0u); A3_CHARGE(); AI_InitGexCommonWork(ram, rt, (uint32_t)a0); }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); AI_SetAnimalWorkParam(ram, rt, (uint32_t)a0, (uint32_t)a1); }
    { (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[6] = {(uint64_t)a1_bits(f12), 0u, 0u, 0u, 0u, 0u}; gamecore_sub_013EBE10(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2, h5, a7c); f12 = a1_flt((uint32_t)a7c[0]); a2 = a7c[4]; }
    { A3_CHARGE(); v0 = a1_sx64(isysGetThisSubThread(ram, rt)); }
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[6] = {a2, 0u, t0, 0u, 0u, 0u}; v0 = a1_sx64(getSObjNode_x7(ram, rt, a0, h2, h3, a7c)); a2 = a7c[0]; a3 = a7c[1]; t0 = a7c[2]; t1 = a7c[3]; t2 = a7c[4]; t3 = a7c[5]; }
    (a1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const bool c = (int64_t)a1 == 0; (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); if (c) goto L_13ec848; }
    { const uint32_t _dynInsn = A1_R32(0x13EC7E4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13EC7E8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a0 == 0) { { uint32_t bits = A1_R32B((uint32_t)a1, 64); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } goto L_13ec81c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int16_t)A1_R16B((uint32_t)a1, 52))));
    (v1 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)v0, 1))));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)v0))));
    v1 = v1 << 2;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)v0))));
    v1 = v1 << 2;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)a0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 44))));
    A1_W32B((uint32_t)s2, 444, (uint32_t)v0);
    { uint32_t bits = A1_R32B((uint32_t)a1, 64); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
L_13ec81c:;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 52, bits); }
    { uint32_t bits = A1_R32B((uint32_t)a1, 48); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 48, bits); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a1, 32))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s2, 32), a4::mk128(h2, v0));
    (v1 = (uint32_t)((int32_t)((int16_t)A1_R16B((uint32_t)a1, 82))));
    A1_W32B((uint32_t)s2, 8, v1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int16_t)A1_R16B((uint32_t)a1, 80))));
    A1_W32B((uint32_t)s2, 4, (uint32_t)v0);
    goto L_13ec870;
L_13ec848:;
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)17096 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16752 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 52, bits); }
    { { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 48, bits); } A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    do { const a4::q128 _v = (A4_R128(ADD32(v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s2, 32), a4::mk128(h2, v0));
L_13ec870:;
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 32));
    { if (xo) { xo[0] = a1_bits(f12); xo[1] = a1_bits(f20); xo[2] = a2; xo[3] = a3; xo[4] = t0; xo[5] = t1; xo[6] = t2; xo[7] = t3; } io_h2 = h2; io_h3 = h3; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_013F35C8 (0x13f35c8): typed signature of nb::gamecore_sub_013F35C8 (round NB1)
inline a1::RetVF gamecore_sub_013F35C8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    nb::gamecore_sub_013F35C8((uint32_t)a0, (uint32_t)sp); /* xo: 0=f12 1=f13 2=f21 3=a1 4=a2 5=a3 6=t0 7=t1 */ if (xo) { xo[0] = z2f::bits(f12); xo[1] = z2f::bits(f13); xo[2] = z2f::bits(f21); xo[3] = 0u; xo[4] = a2; xo[5] = a3; xo[6] = t0; xo[7] = t1; } return a1::RetVF{0, 0.0f};
}

// is_pass_camera_etc_condition (0x14119e8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3; VU0 in h5, out h3 h4, jump tables 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::is_pass_camera_etc_condition (tools/z3b_rewrite.py)
inline uint64_t is_pass_camera_etc_condition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h3, uint64_t &io_h4, uint64_t io_h5, uint64_t *xo = nullptr)
{
    return z2::is_pass_camera_etc_condition(a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_h3, io_h4, io_h5, xo);
}

// gamecore_sub_01419248 (0x1419248): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f20 xo[1]=t0 xo[2]=t1 xo[3]=t2 xo[4]=t3; VU0 in vf0 vf5 vf6 vf7 vf8 vacc h3 h5, out vf4 vf5 vf6 vf7 vf8 vacc h2 h3 h4 h5 h6, relocated calls 4)
inline a1::RetVF gamecore_sub_01419248(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4, uint64_t &io_h5, uint64_t &io_h6, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint64_t t3 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t s6 = 0;
    uint64_t s7 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    uint64_t h5 = io_h5;
    uint64_t h6 = io_h6;
    sp = sp - 0xA0u;
    (s0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16))));
    (s6 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s7 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s5) + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    { (s4 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GAMEUTIL_get_local_directionX(ram, rt, v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, vf0, vf4, vf5, vf6, vf7, vf8, h2, h5); }
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 32))));
    (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((uint64_t)RC_U64X(s3) + (uint64_t)0ULL)); A3_CHARGE(); v0 = GAMEUTIL_get_local_directionY(ram, rt, v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, vf0, vf4, vf5, vf6, vf7, h2, h5); }
    (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 48))));
    { (a0 = (uint64_t)((uint64_t)RC_U64X(s2) + (uint64_t)0ULL)); A3_CHARGE(); v0 = GAMEUTIL_get_local_directionZ(ram, rt, v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, vf0, vf4, vf5, vf6, vf7, vf8, h2, h5); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s6, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s4, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s5, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f12, &bits, sizeof(bits)); }
    A1_W32B(sp, 64, a1_bits(f12));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    A1_W32B(sp, 68, a1_bits(f0));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 128))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 172))));
    A1_W32B(sp, 72, a1_bits(f1));
    { A1_W32B(sp, 76, 0u); A3_CHARGE(); uint64_t a7c[1] = {0u}; f0 = gamecore_sub_0141C4A0_x7(ram, rt, a0, a1, f12, f20, a7c); f20 = a1_flt((uint32_t)a7c[0]); }
    f12 = a1_flt(A1_R32B(sp, 68));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 216))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 260))));
    { A1_W32B(sp, 64, a1_bits(f0)); A3_CHARGE(); uint64_t a7c[1] = {0u}; f0 = gamecore_sub_0141C4A0_x7(ram, rt, a0, a1, f12, f20, a7c); f20 = a1_flt((uint32_t)a7c[0]); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 304))));
    f12 = a1_flt(A1_R32B(sp, 72));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 348))));
    { A1_W32B(sp, 68, a1_bits(f0)); A3_CHARGE(); uint64_t a7c[1] = {0u}; f0 = gamecore_sub_0141C4A0_x7(ram, rt, a0, a1, f12, f20, a7c); f20 = a1_flt((uint32_t)a7c[0]); }
    { const uint32_t _dynInsn = A1_R32(0x1419374u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a0 = (uint64_t)((uint64_t)s7 + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    (t1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (t2 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { const uint32_t _dynInsn = A1_R32(0x1419388u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, _dynSimm)))); }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 64))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { A1_W32B(sp, 72, a1_bits(f0)); A3_CHARGE(); uint64_t a7c[5] = {0u, 0u, t0, t1, 0u}; { const a1::RetVF a2_r = GAMEUTIL_get_offset_position_by_option_space_x7(ram, rt, a0, a1, a2, a3, (uint32_t)t0, (uint32_t)t1, (uint32_t)t2, sp, vf5, vf6, h2, h3, h4, h5, h6, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } t0 = a7c[2]; t1 = a7c[3]; t3 = a7c[4]; }
    { sp = sp + 0xA0u; if (xo) { xo[0] = a1_bits(f20); xo[1] = t0; xo[2] = t1; xo[3] = t2; xo[4] = t3; } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; io_h2 = h2; io_h3 = h3; io_h4 = h4; io_h5 = h5; io_h6 = h6; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// pathJudgeFunc (0x14336a0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in -, out h2, relocated calls 1)
inline uint64_t pathJudgeFunc(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t h2 = io_h2;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967280))));
    { A3_CHARGE(); v0 = GetCollisionDBAttributeAdr(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint64_t)(A1_R64B((uint32_t)v0, 0)));
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
    (a0 = (uint64_t)(RC_U64X(a0) << (32 + 14)));
    (a2 = (uint64_t)(0ULL | (uint64_t)(uint16_t)63488));
    (a2 = (uint64_t)(RC_U64X(a2) << 20));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)31744 << 16))));
    (a0 = (uint64_t)(v1 & a0));
    (a1 = (uint64_t)(0ULL | (uint64_t)(uint16_t)61440));
    (a1 = (uint64_t)(RC_U64X(a1) << 30));
    (a2 = (uint64_t)(v1 & a2));
    (a1 = (uint64_t)(v1 & a1));
    { const bool c = (int64_t)a0 != 0; (v1 = (uint64_t)(v1 & RC_U64X(a3))); if (c) goto L_143378c; }
    (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
    (v0 = (uint64_t)(RC_U64X(v0) << 18));
    { const bool c = (int64_t)a2 == (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_143378c; }
    (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)47104));
    (v0 = (uint64_t)(RC_U64X(v0) << 20));
    { const bool c = (int64_t)a2 == (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_143378c; }
    if ((int64_t)v1 != (int64_t)a3) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)25600 << 16)))); goto L_1433718; }
    goto L_1433790;
L_1433718:;
    { const bool c = (int64_t)v1 == (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)26624 << 16)))); if (c) goto L_1433788; }
    { const bool c = (int64_t)v1 == (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)27648 << 16)))); if (c) goto L_1433788; }
    { const bool c = (int64_t)v1 == (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)9216 << 16)))); if (c) goto L_1433788; }
    { const bool c = (int64_t)v1 == (int64_t)v0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_143378c; }
    (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)49152));
    (v0 = (uint64_t)(RC_U64X(v0) << 18));
    { const bool c = (int64_t)a2 == (int64_t)v0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_143378c; }
    (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)40960));
    (v0 = (uint64_t)(RC_U64X(v0) << 19));
    { const bool c = (int64_t)a2 == (int64_t)v0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_143378c; }
    (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)40960));
    (v0 = (uint64_t)(RC_U64X(v0) << 18));
    { const bool c = (int64_t)a2 == (int64_t)v0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_143378c; }
    (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)57344));
    (v0 = (uint64_t)(RC_U64X(v0) << 18));
    { const bool c = (int64_t)a2 == (int64_t)v0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_143378c; }
    (v1 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
    (v1 = (uint64_t)(RC_U64X(v1) << 28));
    { const bool c = (int64_t)a1 != (int64_t)v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_143378c; }
L_1433788:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_143378c:;
L_1433790:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16)))); io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01434C00 (0x1434c00): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in -, out h2, relocated calls 1)
inline uint64_t gamecore_sub_01434C00(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t h2 = io_h2;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967280))));
    { A3_CHARGE(); v0 = GetCollisionDBAttributeAdr(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint64_t)(A1_R64B((uint32_t)v0, 0)));
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
    (a0 = (uint64_t)(RC_U64X(a0) << (32 + 14)));
    (a2 = (uint64_t)(0ULL | (uint64_t)(uint16_t)63488));
    (a2 = (uint64_t)(RC_U64X(a2) << 20));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)31744 << 16))));
    (a0 = (uint64_t)(v1 & a0));
    (a1 = (uint64_t)(0ULL | (uint64_t)(uint16_t)61440));
    (a1 = (uint64_t)(RC_U64X(a1) << 30));
    (a2 = (uint64_t)(v1 & a2));
    (a1 = (uint64_t)(v1 & a1));
    { const bool c = (int64_t)a0 != 0; (v1 = (uint64_t)(v1 & RC_U64X(a3))); if (c) goto L_1434cec; }
    (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)47104));
    (v0 = (uint64_t)(RC_U64X(v0) << 20));
    { const bool c = (int64_t)a2 == (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_1434cec; }
    if ((int64_t)v1 != (int64_t)a3) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)25600 << 16)))); goto L_1434c68; }
    goto L_1434cf0;
L_1434c68:;
    { const bool c = (int64_t)v1 == (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)26624 << 16)))); if (c) goto L_1434ce8; }
    { const bool c = (int64_t)v1 == (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)27648 << 16)))); if (c) goto L_1434ce8; }
    { const bool c = (int64_t)v1 == (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)9216 << 16)))); if (c) goto L_1434ce8; }
    { const bool c = (int64_t)v1 == (int64_t)v0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1434cec; }
    (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)49152));
    (v0 = (uint64_t)(RC_U64X(v0) << 18));
    { const bool c = (int64_t)a2 == (int64_t)v0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1434cec; }
    (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)40960));
    (v0 = (uint64_t)(RC_U64X(v0) << 19));
    { const bool c = (int64_t)a2 == (int64_t)v0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1434cec; }
    (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
    (v0 = (uint64_t)(RC_U64X(v0) << 18));
    { const bool c = (int64_t)a2 == (int64_t)v0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1434cec; }
    (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)40960));
    (v0 = (uint64_t)(RC_U64X(v0) << 18));
    { const bool c = (int64_t)a2 == (int64_t)v0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1434cec; }
    (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)57344));
    (v0 = (uint64_t)(RC_U64X(v0) << 18));
    { const bool c = (int64_t)a2 == (int64_t)v0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1434cec; }
    (v1 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
    (v1 = (uint64_t)(RC_U64X(v1) << 28));
    { const bool c = (int64_t)a1 != (int64_t)v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_1434cec; }
L_1434ce8:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1434cec:;
L_1434cf0:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16)))); io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01444760 (0x1444760): typed signature of nb::gamecore_sub_01444760 (round NB1)
inline uint64_t gamecore_sub_01444760(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    float r1; const uint64_t r0 = nb::gamecore_sub_01444760((uint32_t)a0, (uint32_t)a1, (uint32_t)sp, r1); /* xo: 0=f0 1=a2 */ if (xo) { xo[0] = z2f::bits(r1); xo[1] = 0u; } return r0;
}

// SCRFuncSetAttainPlayer (0x144fa90): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0, out h2)
inline a1::RetVF SCRFuncSetAttainPlayer(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, uint64_t &io_h2)
{
    float f0 = 0.0f;
    uint64_t a2 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    uint64_t h2 = io_h2;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967264))));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 24, bits); }
    { f20 = ((float)(f12)); A3_CHARGE(); v0 = getSCRDataCtrlWork(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::eq(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); if (c) goto L_144fac8; }
    { (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 16504)))); A3_CHARGE(); v0 = setAttainmentObj(ram, rt, a0, a1_sx64(a1), f12, f13, f14, f15, f16, f17, f18, f19, vf0, h2); }
    goto L_144fae4;
L_144fac8:;
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf0));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 4, bits); }
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 16504)))); A3_CHARGE(); v0 = setAttainmentObjAndOffset(ram, rt, a0, a1_sx64(a1), a2, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
L_144fae4:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 24); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32)))); io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// coliJudgeNotWater (0x1464840): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t coliJudgeNotWater(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t h2 = io_h2;
    { A3_CHARGE(); v0 = GetCollisionDBAttributeAdr(ram, rt, v0, w64_a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v0 = (uint64_t)(A1_R64B((uint32_t)v0, 0)));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)31744));
    (v0 = (uint64_t)(RC_U64X(v0) ^ (uint64_t)(uint16_t)17408));
    (v0 = (uint64_t)(((uint64_t)0ULL < (uint64_t)RC_U64X(v0)) ? 1 : 0));
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_013F3D48 (0x13f3d48): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f21 xo[3]=a2 xo[4]=a3 xo[5]=t0 xo[6]=t1; VU0 in vf0 vf7 vacc h5, out vf5 vf6 vf7 vacc h2, guest sp, frame 16 bytes, 0 slot accesses)
inline a1::RetVF gamecore_sub_013F3D48(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)s0, 500); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13f3d88;
    at = 0xBF350000u;
    at = at | 0x4F1u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    goto L_13f3d98;
L_13f3d88:;
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16181 << 16))));
    at = at | 0x4F1u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_13f3d98:;
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_13f3e1c; }
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 496))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 304))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13f3e00;
    at = 0xBF350000u;
    at = at | 0x4F1u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); goto L_13f3e1c; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_13f3e1c;
L_13f3e00:;
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16181 << 16))));
    at = at | 0x4F1u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_13f3e1c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_13f3e1c:;
    { const bool c = (int64_t)v0 == 0; { uint32_t bits = A1_R32B((uint32_t)s0, 456); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; } if (c) goto L_13f3e40; }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; v1 = 0x1Eu; if (c) goto L_13f3e54; }
    v1 = 0x1Fu;
    goto L_13f3e54;
L_13f3e40:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; v1 = 0x1Du; if (c) goto L_13f3e54; }
    v1 = 0x1Cu;
L_13f3e54:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 28))));
    { const bool c = (int64_t)(int32_t)v1 != (int64_t)v0; A1_W32B((uint32_t)s0, 364, v1); if (c) goto L_13f3e68; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 21))));
    goto L_13f3e98;
L_13f3e68:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 29))));
    if ((int64_t)(int32_t)v1 != (int64_t)v0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 30)))); goto L_13f3e80; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 22))));
    goto L_13f3e98;
L_13f3e80:;
    if ((int64_t)(int32_t)v1 != (int64_t)v0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 31)))); goto L_13f3e90; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 23))));
    goto L_13f3e98;
L_13f3e90:;
    { const bool c = (int64_t)(int32_t)v1 != (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 24)))); if (c) goto L_13f3e9c; }
L_13f3e98:;
    A1_W32B((uint32_t)s0, 368, (uint32_t)v0);
L_13f3e9c:;
    { (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[8] = {0u, 0u, (uint64_t)a1_bits(f21), 0u, a2, a3, t0, t1}; { const a1::RetVF a2_r = gamecore_sub_013F35C8(ram, rt, v0, a0, a2, a3, t0, t1, t2, t3, (uint32_t)(sp + 0xFFFFFFF0u), f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, h2, h5, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } f21 = a1_flt((uint32_t)a7c[2]); a2 = a7c[4]; a3 = a7c[5]; t0 = a7c[6]; t1 = a7c[7]; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 100))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 620))));
    { uint32_t bits = 0u; std::memcpy(&f12, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)v0, 92); float f; std::memcpy(&f, &bits, sizeof(f)); f13 = f; }
    { if (xo) { xo[0] = a1_bits(f12); xo[1] = a1_bits(f13); xo[2] = a1_bits(f21); xo[3] = a2; xo[4] = a3; xo[5] = t0; xo[6] = t1; } const a1::RetVF a4_t = AI_UpdateVelocity(ram, rt, (uint32_t)a0, f12, f13); io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// is_hit_leave_plane_game_camera (0x1425090): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3; VU0 in h5, out h3 h4, frame 16 bytes, 0 slot accesses) // z3: the body is z2::is_hit_leave_plane_game_camera (tools/z3b_rewrite.py)
inline uint64_t is_hit_leave_plane_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h3, uint64_t &io_h4, uint64_t io_h5, uint64_t *xo = nullptr)
{
    return z2::is_hit_leave_plane_game_camera(a0, a3, f12, f13, f14, f15, f16, f17, f18, f19, io_h3, io_h4, io_h5, xo);
}

// gamecore_sub_01444228 (0x1444228): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0; VU0 in h5, out h2, jump tables 1, relocated calls 5, 64-bit inputs a0, guest sp, frame 16 bytes, 0 slot accesses)
inline uint64_t gamecore_sub_01444228(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0, uint64_t a1, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t fcr31 = 0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    bool a3xw0 = false;
    (v0 = (uint64_t)(((uint64_t)a1 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0));
    if ((int64_t)v0 == 0) goto L_1444360;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a1, 2))));
    v1 = 0x1470000u;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)v0))));
    v1 = A1_R32(v1 - 0x3660u);
    { const uint32_t a5_jt = v1; switch (a5_jt) { case 0x1444250u: goto L_1444250; case 0x1444270u: goto L_1444270; case 0x1444310u: goto L_1444310; case 0x1444320u: goto L_1444320; case 0x1444360u: goto L_1444360; default: A5_BADJUMP(0x1444248u, a5_jt); } }
L_1444250:;
    { const uint32_t _dynInsn = A1_R32(0x1444250u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    a0 = A1_R32B(a0, 8);
    { const uint32_t _dynInsn = A1_R32(0x1444258u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32(v1, _dynSimm))))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 4))));
    { const uint64_t a4_t = CharaCtrlSetScriptCtrlStatus(ram, rt, v0, a1_sx64(a0), a1, a1_sx64((uint32_t)(sp + 0x0u)), f12, f13, f14, f15, f16, f17, f18, f19, h2, h5); io_h2 = h2; return a4_t; }
L_1444270:;
    f1 = std::fabs((float)(f12));
    at = 0x3FC90000u;
    at = at | 0xFDAu;
    f0 = a1_flt(a7_opq(at)); a3xw0 = true;
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_1444298;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { uint64_t a7c[2] = {0u, 0u}; const uint64_t a7_t = gamecore_sub_01444760(ram, rt, w64_a0, a1, (uint32_t)(sp + 0x0u), f0, f12, f13, f14, f15, f16, f17, f18, f19, h2, h5, a7c); f0 = a1_flt((uint32_t)a7c[0]); if (xo) { xo[0] = a1_bits(f0); } io_h2 = h2; return a7_t; }
L_1444298:;
    f0 = a1_flt(0u); a3xw0 = true;
    fcr31 = (a1f::le(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; { const uint32_t _dynInsn = A1_R32(0x14442A4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_14442e0; }
    at = 0x40160000u;
    at = at | 0xCBE3u;
    f0 = a1_flt(a7_opq(at)); a3xw0 = true;
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; { const uint32_t _dynInsn = A1_R32(0x14442BCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_14442f8; }
    f1 = a1_flt(A1_R32B(a0, 352));
    at = 0x3F060000u;
    at = at | 0xA91u;
    f0 = a1_flt(a7_opq(at)); a3xw0 = true;
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { a0 = A1_R32B(a0, 8); goto L_14442fc; }
    { const uint32_t _dynInsn = A1_R32(0x14442DCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
L_14442e0:;
    a0 = A1_R32B(a0, 8);
    { const uint32_t _dynInsn = A1_R32(0x14442E4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32(v1, _dynSimm))))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 4))));
    { if (xo) { xo[0] = a1_bits(f0); } const uint64_t a4_t = CharaCtrlSetScriptCtrlStatus(ram, rt, v0, a1_sx64(a0), a1, a1_sx64((uint32_t)(sp + 0x0u)), f12, f13, f14, f15, f16, f17, f18, f19, h2, h5); io_h2 = h2; return a4_t; }
L_14442f8:;
    a0 = A1_R32B(a0, 8);
L_14442fc:;
    { const uint32_t _dynInsn = A1_R32(0x14442FCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32(v1, _dynSimm))))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 4))));
    { if (xo) { xo[0] = a1_bits(f0); } const uint64_t a4_t = CharaCtrlSetScriptCtrlStatus(ram, rt, v0, a1_sx64(a0), a1, a1_sx64((uint32_t)(sp + 0x0u)), f12, f13, f14, f15, f16, f17, f18, f19, h2, h5); io_h2 = h2; return a4_t; }
L_1444310:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { uint64_t a7c[2] = {0u, 0u}; const uint64_t a7_t = gamecore_sub_01444760(ram, rt, w64_a0, a1, (uint32_t)(sp + 0x0u), f0, f12, f13, f14, f15, f16, f17, f18, f19, h2, h5, a7c); f0 = a1_flt((uint32_t)a7c[0]); if (xo) { xo[0] = a1_bits(f0); } io_h2 = h2; return a7_t; }
L_1444320:;
    f0 = a1_flt(0u); a3xw0 = true;
    fcr31 = (a1f::le(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; { const uint32_t _dynInsn = A1_R32(0x144432Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1444350; }
    { const uint32_t _dynInsn = A1_R32(0x1444330u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    a0 = A1_R32B(a0, 8);
    { const uint32_t _dynInsn = A1_R32(0x1444338u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32(v1, _dynSimm))))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 4))));
    { if (xo) { xo[0] = a1_bits(f0); } const uint64_t a4_t = CharaCtrlSetScriptCtrlStatus(ram, rt, v0, a1_sx64(a0), a1, a1_sx64((uint32_t)(sp + 0x0u)), f12, f13, f14, f15, f16, f17, f18, f19, h2, h5); io_h2 = h2; return a4_t; }
L_1444350:;
    a0 = A1_R32B(a0, 8);
    { const uint32_t _dynInsn = A1_R32(0x1444354u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32(v1, _dynSimm))))); }
    { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 4)))); A3_CHARGE(); v0 = CharaCtrlSetScriptCtrlStatus(ram, rt, v0, a1_sx64(a0), a1, a1_sx64((uint32_t)(sp + 0xFFFFFFF0u)), f12, f13, f14, f15, f16, f17, f18, f19, h2, h5); }
L_1444360:;
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}
