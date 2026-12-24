// typed_a4.inc: round A4's typed functions (tools/typed_lift2.py, stage 4: VU0 / 128-bit). Generated: do not edit. Included inside a namespace (typed_a4.h: namespace typed), after typed_a3.inc.
// iosPushVu0RegistersToWork (0x1b8668): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf1 vf2 vf3 vf4 vf5 vf6 vf7 vf8 vf9 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf18 vf19 vf20 vf21 vf22 vf23 vf24 vf25 vf26 vf27 vf28 vf29 vf30 vf31, out -) // z3: the body is z2::iosPushVu0RegistersToWork (tools/z3b_rewrite.py)
inline uint32_t iosPushVu0RegistersToWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, const a4::vec4 &io_vf1, const a4::vec4 &io_vf2, const a4::vec4 &io_vf3, const a4::vec4 &io_vf4, const a4::vec4 &io_vf5, const a4::vec4 &io_vf6, const a4::vec4 &io_vf7, const a4::vec4 &io_vf8, const a4::vec4 &io_vf9, const a4::vec4 &io_vf10, const a4::vec4 &io_vf11, const a4::vec4 &io_vf12, const a4::vec4 &io_vf13, const a4::vec4 &io_vf14, const a4::vec4 &io_vf15, const a4::vec4 &io_vf16, const a4::vec4 &io_vf17, const a4::vec4 &io_vf18, const a4::vec4 &io_vf19, const a4::vec4 &io_vf20, const a4::vec4 &io_vf21, const a4::vec4 &io_vf22, const a4::vec4 &io_vf23, const a4::vec4 &io_vf24, const a4::vec4 &io_vf25, const a4::vec4 &io_vf26, const a4::vec4 &io_vf27, const a4::vec4 &io_vf28, const a4::vec4 &io_vf29, const a4::vec4 &io_vf30, const a4::vec4 &io_vf31)
{
    return z2::iosPushVu0RegistersToWork(a0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf18, io_vf19, io_vf20, io_vf21, io_vf22, io_vf23, io_vf24, io_vf25, io_vf26, io_vf27, io_vf28, io_vf29, io_vf30, io_vf31);
}

// iosPopVu0RegistersFromWork (0x1b8770): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out vf1 vf2 vf3 vf4 vf5 vf6 vf7 vf8 vf9 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf18 vf19 vf20 vf21 vf22 vf23 vf24 vf25 vf26 vf27 vf28 vf29 vf30 vf31) // z3: the body is z2::iosPopVu0RegistersFromWork (tools/z3b_rewrite.py)
inline uint32_t iosPopVu0RegistersFromWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vf19, a4::vec4 &io_vf20, a4::vec4 &io_vf21, a4::vec4 &io_vf22, a4::vec4 &io_vf23, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vf28, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31)
{
    return z2::iosPopVu0RegistersFromWork(a0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf18, io_vf19, io_vf20, io_vf21, io_vf22, io_vf23, io_vf24, io_vf25, io_vf26, io_vf27, io_vf28, io_vf29, io_vf30, io_vf31);
}

// iosApplyRotMatrix (0x1b9170): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vacc) // z3: the body is z2::iosApplyRotMatrix (tools/z3b_rewrite.py)
inline void iosApplyRotMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc)
{
    z2::iosApplyRotMatrix(a0, a1, a2, io_vf0, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc);
}

// iosScaleMatrixV (0x1b92d0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out vf8 vf14 vf15 vf16 vf17) // z3: the body is z2::iosScaleMatrixV (tools/z3b_rewrite.py)
inline void iosScaleMatrixV(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, a4::vec4 &io_vf8, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17)
{
    z2::iosScaleMatrixV(a0, a1, a2, io_vf8, io_vf14, io_vf15, io_vf16, io_vf17);
}

// iosMakeNormalLightMatrix (0x1b9468): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf5 vf14 vf15 vf16 vf17 vstat, out vf5 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vq vstat) // z3: the body is z2::iosMakeNormalLightMatrix (tools/z3b_rewrite.py)
inline uint64_t iosMakeNormalLightMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, uint64_t a3, uint64_t t0, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, float &io_vq, uint16_t &io_vstat)
{
    return z2::iosMakeNormalLightMatrix(a0, a1, a2, a3, t0, io_vf0, io_vf5, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vq, io_vstat);
}

// iosMakeLightColorMatrix (0x1b9598): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h6 h7 h8 h9) // z3: the body is z2::iosMakeLightColorMatrix (tools/z3b_rewrite.py)
inline uint64_t iosMakeLightColorMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    return z2::iosMakeLightColorMatrix(a0, a1, a2, a3, t0, io_h6, io_h7, io_h8, io_h9);
}

// MultiCurrentQuaternion (0x1bb8a8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf13 vf14 vf15 vf16 vacc, out vf11 vf12 vf13 vf14 vf15 vf16 vacc) // z3: the body is z2::MultiCurrentQuaternion (tools/z3b_rewrite.py)
inline uint32_t MultiCurrentQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc)
{
    return z2::MultiCurrentQuaternion(a0, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
}

// DivQuaternion (0x1bbe10): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf0 vf5 vf13 vf14 vf15 vf16 vacc, out vf5 vf11 vf12 vf13 vf14 vf15 vf16 vacc, frame 16 bytes, 2 slot accesses) // z3: the body is z2::DivQuaternion (tools/z3b_rewrite.py)
inline void DivQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc)
{
    z2::DivQuaternion(a0, a1, a2, io_vf0, io_vf5, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
}

// iosITOF0Vector (0x1be778): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf6, out vf5 vf6) // z3: the body is z2::iosITOF0Vector (tools/z3b_rewrite.py)
inline void iosITOF0Vector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    z2::iosITOF0Vector(a0, a1, io_vf5, io_vf6);
}

// iosCalcFColorToBrightness (0x1beb88): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in -, out vf5 vf6, frame 16 bytes, 4 slot accesses) // z3: the body is z2::iosCalcFColorToBrightness (tools/z3b_rewrite.py)
inline a1::RetVF iosCalcFColorToBrightness(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    const z2::RetVF r = z2::iosCalcFColorToBrightness(a0, io_vf5, io_vf6);
    return a1::RetVF{r.v0, r.f0};
}

// GetCharacterClassOptionNodeLocalQuaternionPos (0x10c10e0): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=a1 xo[1]=a3 xo[2]=t0 xo[3]=t1; VU0 in -, out h3 h8) // z3: the body is z2::GetCharacterClassOptionNodeLocalQuaternionPos (tools/z3b_rewrite.py)
inline uint32_t GetCharacterClassOptionNodeLocalQuaternionPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint64_t &io_h3, uint64_t &io_h8, uint64_t *xo = nullptr)
{
    return z2::GetCharacterClassOptionNodeLocalQuaternionPos(a0, a1, z2::S3366{a2}, a3, io_h3, io_h8, xo);
}

// manager_sub_010C6D30 (0x10c6d30): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vacc vstat, out vf7 vacc vq vstat) // z3: the body is z2::manager_sub_010C6D30 (tools/z3b_rewrite.py)
inline a1::RetVF manager_sub_010C6D30(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, const a4::vec4 &io_vf0, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    const z2::RetVF r = z2::manager_sub_010C6D30(z2::S3938{a0}, io_vf0, io_vf7, io_vacc, io_vq, io_vstat);
    return a1::RetVF{r.v0, r.f0};
}

// RequestCharacterClassMotionDirection (0x10d2b48): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2) // z3: the body is z2::RequestCharacterClassMotionDirection (tools/z3b_rewrite.py)
inline uint64_t RequestCharacterClassMotionDirection(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2)
{
    return z2::RequestCharacterClassMotionDirection(z2::S3946{a0}, a1, io_h2);
}

// charrootdyn_getInterpPoint (0x10dc220): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=t0; VU0 in vf0 vf8 vf9 vacc h8, out vf5 vf6 vf7 vf8 vf9 vacc h2) // z3: the body is z2::charrootdyn_getInterpPoint (tools/z3b_rewrite.py)
inline float charrootdyn_getInterpPoint(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    return z2::charrootdyn_getInterpPoint(z2::S4121{a0}, a1, a2, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vacc, io_h2, io_h8, xo);
}

// UpdateGlobalLightInRange (0x10f8d30): typed by tools/typed_lift2.py (round A4; leaf; VU0 in h2, out vf5 vf6) // z3: the body is z2::UpdateGlobalLightInRange (tools/z3b_rewrite.py)
inline a1::RetVF UpdateGlobalLightInRange(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t io_h2)
{
    const z2::RetVF r = z2::UpdateGlobalLightInRange(a0, a1, io_vf5, io_vf6, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// SetGeometryPointerGlobalState (0x11328f8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h3) // z3: the body is z2::SetGeometryPointerGlobalState (tools/z3b_rewrite.py)
inline uint64_t SetGeometryPointerGlobalState(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t &io_h2, uint64_t &io_h3)
{
    return z2::SetGeometryPointerGlobalState(z2::S5405{a0}, a1, a2, io_h2, io_h3);
}

// GetPlaneFittingVector (0x1134628): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=t0; VU0 in vf0 vf7 vf31 vacc h8, out vf5 vf6 vf7 vf29 vf30 vf31 vacc h2) // z3: the body is z2::GetPlaneFittingVector (tools/z3b_rewrite.py)
inline a1::RetVF GetPlaneFittingVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GetPlaneFittingVector(a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vf29, io_vf30, io_vf31, io_vacc, io_h2, io_h8, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetCrossPositionPlaneLine (0x11348e0): typed by tools/typed_lift2.py (round A4; frame leaf, extra outputs xo[0]=t0; VU0 in vf0 vf7 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc h2, frame 16 bytes, 2 slot accesses) // z3: the body is z2::GetCrossPositionPlaneLine (tools/z3b_rewrite.py)
inline a1::RetVF GetCrossPositionPlaneLine(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GetCrossPositionPlaneLine(a0, a1, a2, a3, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h2, io_h8, xo);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetAccelA3XYZ (0x13d41a0): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf7 h2, out vf5 vf6 vf7, frame 16 bytes, 6 slot accesses) // z3: the body is z2::AI_GetAccelA3XYZ (tools/z3b_rewrite.py)
inline a1::RetVF AI_GetAccelA3XYZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t io_h2)
{
    const z2::RetVF r = z2::AI_GetAccelA3XYZ(a0, a1, a2, a3, t0, t1, f12, io_vf5, io_vf6, io_vf7, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetAccelC3XYZ (0x13d4458): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf7 h2, out vf5 vf6 vf7, frame 16 bytes, 8 slot accesses) // z3: the body is z2::AI_GetAccelC3XYZ (tools/z3b_rewrite.py)
inline a1::RetVF AI_GetAccelC3XYZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t io_h2)
{
    const z2::RetVF r = z2::AI_GetAccelC3XYZ(a0, a1, a2, a3, t0, t1, f12, io_vf5, io_vf6, io_vf7, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetSideSignalFromDirLev (0x13d4ef8): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf7 vacc, out vf5 vf6 vf7 vacc, frame 16 bytes, 2 slot accesses) // z3: the body is z2::AI_GetSideSignalFromDirLev (tools/z3b_rewrite.py)
inline a1::RetVF AI_GetSideSignalFromDirLev(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc)
{
    const z2::RetVF r = z2::AI_GetSideSignalFromDirLev(a0, a1, io_vf5, io_vf6, io_vf7, io_vacc);
    return a1::RetVF{r.v0, r.f0};
}

