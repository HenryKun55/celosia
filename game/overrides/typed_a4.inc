// typed_a4.inc: round A4's typed functions (tools/typed_lift2.py, stage 4: VU0 / 128-bit). Generated: do not edit. Included inside a namespace (typed_a4.h: namespace typed), after typed_a3.inc.
// iosCubicInterVectorXYZ (0x1b7bb8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc) // z3: the body is z2::iosCubicInterVectorXYZ (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float iosCubicInterVectorXYZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t io_h8)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosCubicInterVectorXYZ(rt, a0, a1, a2, a3, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h8);
    return z2::iosCubicInterVectorXYZ(a0, a1, a2, z2::S1399{a3}, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h8);
}

// iosCubicBezierVectorXYZ (0x1b7c88): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in h2 h3, out vf5 vf6, frame 16 bytes, 4 slot accesses) // z3: the body is z2::iosCubicBezierVectorXYZ (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF iosCubicBezierVectorXYZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t io_h2, uint64_t io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosCubicBezierVectorXYZ(rt, a0, a1, f12, io_vf5, io_vf6, io_h2, io_h3);
    const z2::RetVF r = z2::iosCubicBezierVectorXYZ(a0, a1, f12, io_vf5, io_vf6, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// iosUnitCurrentMatrix (0x1b8620): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf1 vf2 vf3 vf4, out vf1 vf2 vf3 vf4) // z3: the body is z2::iosUnitCurrentMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosUnitCurrentMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosUnitCurrentMatrix(rt, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4);
    z2::iosUnitCurrentMatrix(io_vf0, io_vf1, io_vf2, io_vf3, io_vf4);
}

// iosPushVu0RegistersToWork (0x1b8668): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf1 vf2 vf3 vf4 vf5 vf6 vf7 vf8 vf9 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf18 vf19 vf20 vf21 vf22 vf23 vf24 vf25 vf26 vf27 vf28 vf29 vf30 vf31, out -) // z3: the body is z2::iosPushVu0RegistersToWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t iosPushVu0RegistersToWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, const a4::vec4 &io_vf1, const a4::vec4 &io_vf2, const a4::vec4 &io_vf3, const a4::vec4 &io_vf4, const a4::vec4 &io_vf5, const a4::vec4 &io_vf6, const a4::vec4 &io_vf7, const a4::vec4 &io_vf8, const a4::vec4 &io_vf9, const a4::vec4 &io_vf10, const a4::vec4 &io_vf11, const a4::vec4 &io_vf12, const a4::vec4 &io_vf13, const a4::vec4 &io_vf14, const a4::vec4 &io_vf15, const a4::vec4 &io_vf16, const a4::vec4 &io_vf17, const a4::vec4 &io_vf18, const a4::vec4 &io_vf19, const a4::vec4 &io_vf20, const a4::vec4 &io_vf21, const a4::vec4 &io_vf22, const a4::vec4 &io_vf23, const a4::vec4 &io_vf24, const a4::vec4 &io_vf25, const a4::vec4 &io_vf26, const a4::vec4 &io_vf27, const a4::vec4 &io_vf28, const a4::vec4 &io_vf29, const a4::vec4 &io_vf30, const a4::vec4 &io_vf31)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosPushVu0RegistersToWork(rt, a0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf18, io_vf19, io_vf20, io_vf21, io_vf22, io_vf23, io_vf24, io_vf25, io_vf26, io_vf27, io_vf28, io_vf29, io_vf30, io_vf31);
    return z2::iosPushVu0RegistersToWork(a0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf18, io_vf19, io_vf20, io_vf21, io_vf22, io_vf23, io_vf24, io_vf25, io_vf26, io_vf27, io_vf28, io_vf29, io_vf30, io_vf31);
}

// iosPopVu0RegistersFromWork (0x1b8770): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out vf1 vf2 vf3 vf4 vf5 vf6 vf7 vf8 vf9 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf18 vf19 vf20 vf21 vf22 vf23 vf24 vf25 vf26 vf27 vf28 vf29 vf30 vf31) // z3: the body is z2::iosPopVu0RegistersFromWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t iosPopVu0RegistersFromWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vf19, a4::vec4 &io_vf20, a4::vec4 &io_vf21, a4::vec4 &io_vf22, a4::vec4 &io_vf23, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vf28, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosPopVu0RegistersFromWork(rt, a0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf18, io_vf19, io_vf20, io_vf21, io_vf22, io_vf23, io_vf24, io_vf25, io_vf26, io_vf27, io_vf28, io_vf29, io_vf30, io_vf31);
    return z2::iosPopVu0RegistersFromWork(a0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf18, io_vf19, io_vf20, io_vf21, io_vf22, io_vf23, io_vf24, io_vf25, io_vf26, io_vf27, io_vf28, io_vf29, io_vf30, io_vf31);
}

// iosTransCurrentMatrix (0x1b8878): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf1 vf2 vf3 vf4 vacc, out vf4 vf8 vacc) // z3: the body is z2::iosTransCurrentMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosTransCurrentMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, const a4::vec4 &io_vf0, const a4::vec4 &io_vf1, const a4::vec4 &io_vf2, const a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf8, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosTransCurrentMatrix(rt, a0, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf8, io_vacc);
    z2::iosTransCurrentMatrix(a0, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf8, io_vacc);
}

// iosSetTransCurrentMatrix (0x1b8898): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf4, out vf4 vf8) // z3: the body is z2::iosSetTransCurrentMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosSetTransCurrentMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, a4::vec4 &io_vf4, a4::vec4 &io_vf8)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosSetTransCurrentMatrix(rt, a0, io_vf4, io_vf8);
    z2::iosSetTransCurrentMatrix(a0, io_vf4, io_vf8);
}

// iosClearTransCurrentMatrix (0x1b88a8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf4, out vf4) // z3: the body is z2::iosClearTransCurrentMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosClearTransCurrentMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, const a4::vec4 &io_vf0, a4::vec4 &io_vf4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosClearTransCurrentMatrix(rt, io_vf0, io_vf4);
    z2::iosClearTransCurrentMatrix(io_vf0, io_vf4);
}

// iosScaleCurrentMatrix (0x1b8c00): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf1 vf2 vf3 vf4 vf14 vf15 vf16 vf17 vacc h6 h7 h8, out vf1 vf2 vf3 vf4 vf5 vf6 vf7 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::iosScaleCurrentMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosScaleCurrentMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t io_h6, uint64_t io_h7, uint64_t io_h8)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosScaleCurrentMatrix(rt, f12, f13, f14, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf7, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h6, io_h7, io_h8);
    z2::iosScaleCurrentMatrix(f12, f13, f14, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf7, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h6, io_h7, io_h8);
}

// iosGetCurrentMatrix (0x1b8c90): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf1 vf2 vf3 vf4, out -) // z3: the body is z2::iosGetCurrentMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosGetCurrentMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, const a4::vec4 &io_vf1, const a4::vec4 &io_vf2, const a4::vec4 &io_vf3, const a4::vec4 &io_vf4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetCurrentMatrix(rt, a0, io_vf1, io_vf2, io_vf3, io_vf4);
    z2::iosGetCurrentMatrix(a0, io_vf1, io_vf2, io_vf3, io_vf4);
}

// iosGetCurrentMatrixTrans (0x1b8ca8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf4, out -) // z3: the body is z2::iosGetCurrentMatrixTrans (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosGetCurrentMatrixTrans(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, const a4::vec4 &io_vf4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetCurrentMatrixTrans(rt, a0, io_vf4);
    z2::iosGetCurrentMatrixTrans(a0, io_vf4);
}

// iosSetCurrentMatrix (0x1b8cb8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out vf1 vf2 vf3 vf4) // z3: the body is z2::iosSetCurrentMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosSetCurrentMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosSetCurrentMatrix(rt, a0, io_vf1, io_vf2, io_vf3, io_vf4);
    z2::iosSetCurrentMatrix(a0, io_vf1, io_vf2, io_vf3, io_vf4);
}

// iosMulCurrentMatrixR (0x1b8cd0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf1 vf2 vf3 vf4 vacc, out vf1 vf2 vf3 vf4 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::iosMulCurrentMatrixR (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosMulCurrentMatrixR(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosMulCurrentMatrixR(rt, a0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    z2::iosMulCurrentMatrixR(a0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
}

// iosMulCurrentMatrixL (0x1b8d38): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf1 vf2 vf3 vf4 vacc, out vf1 vf2 vf3 vf4 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::iosMulCurrentMatrixL (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosMulCurrentMatrixL(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosMulCurrentMatrixL(rt, a0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    z2::iosMulCurrentMatrixL(a0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
}

// iosApplyCurrentMatrix (0x1b8d90): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf1 vf2 vf3 vf4 vf10 vacc, out vf8 vf10 vacc) // z3: the body is z2::iosApplyCurrentMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosApplyCurrentMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf1, const a4::vec4 &io_vf2, const a4::vec4 &io_vf3, const a4::vec4 &io_vf4, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosApplyCurrentMatrix(rt, a0, a1, io_vf1, io_vf2, io_vf3, io_vf4, io_vf8, io_vf10, io_vacc);
    z2::iosApplyCurrentMatrix(a0, a1, io_vf1, io_vf2, io_vf3, io_vf4, io_vf8, io_vf10, io_vacc);
}

// iosApplyRotCurrentMatrix (0x1b8db0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf1 vf2 vf3 vf10 vacc, out vf8 vf10 vacc) // z3: the body is z2::iosApplyRotCurrentMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosApplyRotCurrentMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, const a4::vec4 &io_vf1, const a4::vec4 &io_vf2, const a4::vec4 &io_vf3, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosApplyRotCurrentMatrix(rt, a0, a1, io_vf0, io_vf1, io_vf2, io_vf3, io_vf8, io_vf10, io_vacc);
    z2::iosApplyRotCurrentMatrix(a0, a1, io_vf0, io_vf1, io_vf2, io_vf3, io_vf8, io_vf10, io_vacc);
}

// iosRotTransPersCurrentMatrix (0x1b8dd0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf1 vf2 vf3 vf4 vf10 vacc vstat, out vf8 vf10 vacc vq vstat) // z3: the body is z2::iosRotTransPersCurrentMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosRotTransPersCurrentMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, const a4::vec4 &io_vf1, const a4::vec4 &io_vf2, const a4::vec4 &io_vf3, const a4::vec4 &io_vf4, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosRotTransPersCurrentMatrix(rt, a0, a1, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf8, io_vf10, io_vacc, io_vq, io_vstat);
    z2::iosRotTransPersCurrentMatrix(a0, a1, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf8, io_vf10, io_vacc, io_vq, io_vstat);
}

// iosTransposeCurrentMatrix (0x1b8e00): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf1 vf2 vf3 vf4 vf5 vf14 vf15 vf16 vf17, out vf1 vf2 vf3 vf4 vf5 vf14 vf15 vf16 vf17) // z3: the body is z2::iosTransposeCurrentMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosTransposeCurrentMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosTransposeCurrentMatrix(rt, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf14, io_vf15, io_vf16, io_vf17);
    z2::iosTransposeCurrentMatrix(io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf14, io_vf15, io_vf16, io_vf17);
}

// iosTransposeRotationCurrentMatrix (0x1b8e50): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf1 vf2 vf3 vf5 vf14 vf15 vf16, out vf1 vf2 vf3 vf5 vf14 vf15 vf16) // z3: the body is z2::iosTransposeRotationCurrentMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosTransposeRotationCurrentMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf5, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosTransposeRotationCurrentMatrix(rt, io_vf0, io_vf1, io_vf2, io_vf3, io_vf5, io_vf14, io_vf15, io_vf16);
    z2::iosTransposeRotationCurrentMatrix(io_vf0, io_vf1, io_vf2, io_vf3, io_vf5, io_vf14, io_vf15, io_vf16);
}

// iosInverseCurrentMatrix (0x1b8e80): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf1 vf2 vf3 vf4 vf5 vf6 vf14 vf15 vf16 vf17 vacc, out vf1 vf2 vf3 vf4 vf5 vf6 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::iosInverseCurrentMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosInverseCurrentMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosInverseCurrentMatrix(rt, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    z2::iosInverseCurrentMatrix(io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
}

// iosApplyRotMatrix (0x1b9170): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vacc) // z3: the body is z2::iosApplyRotMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosApplyRotMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosApplyRotMatrix(rt, a0, a1, a2, io_vf0, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc);
    z2::iosApplyRotMatrix(a0, a1, a2, io_vf0, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc);
}

// iosUnitMatrix (0x1b91a0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17) // z3: the body is z2::iosUnitMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosUnitMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosUnitMatrix(rt, a0, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17);
    z2::iosUnitMatrix(a0, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17);
}

// iosUnitRotation (0x1b91c8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17) // z3: the body is z2::iosUnitRotation (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosUnitRotation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosUnitRotation(rt, a0, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17);
    z2::iosUnitRotation(a0, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17);
}

// iosScaleMatrixV (0x1b92d0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out vf8 vf14 vf15 vf16 vf17) // z3: the body is z2::iosScaleMatrixV (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosScaleMatrixV(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, a4::vec4 &io_vf8, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosScaleMatrixV(rt, a0, a1, a2, io_vf8, io_vf14, io_vf15, io_vf16, io_vf17);
    z2::iosScaleMatrixV(a0, a1, a2, io_vf8, io_vf14, io_vf15, io_vf16, io_vf17);
}

// iosMakeNormalLightMatrix (0x1b9468): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf5 vf14 vf15 vf16 vf17 vstat, out vf5 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vq vstat) // z3: the body is z2::iosMakeNormalLightMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosMakeNormalLightMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, uint64_t a3, uint64_t t0, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, float &io_vq, uint16_t &io_vstat)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosMakeNormalLightMatrix(rt, a0, a1, a2, a3, t0, io_vf0, io_vf5, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vq, io_vstat);
    return z2::iosMakeNormalLightMatrix(a0, a1, a2, a3, t0, io_vf0, io_vf5, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vq, io_vstat);
}

// iosScaleNormalLightMatrix (0x1b9560): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out vf24 vf25 vf26 vf27 vf28) // z3: the body is z2::iosScaleNormalLightMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosScaleNormalLightMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vf28)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosScaleNormalLightMatrix(rt, a0, a1, a2, io_vf24, io_vf25, io_vf26, io_vf27, io_vf28);
    z2::iosScaleNormalLightMatrix(a0, a1, a2, io_vf24, io_vf25, io_vf26, io_vf27, io_vf28);
}

// iosMakeLightColorMatrix (0x1b9598): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h6 h7 h8 h9) // z3: the body is z2::iosMakeLightColorMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosMakeLightColorMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosMakeLightColorMatrix(rt, a0, a1, a2, a3, t0, io_h6, io_h7, io_h8, io_h9);
    return z2::iosMakeLightColorMatrix(a0, a1, a2, a3, t0, io_h6, io_h7, io_h8, io_h9);
}

// iosTransMatrix (0x1b95d0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vacc h6 h7 h8 h9) // z3: the body is z2::iosTransMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosTransMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosTransMatrix(rt, a0, a1, a2, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h6, io_h7, io_h8, io_h9);
    return z2::iosTransMatrix(a0, a1, a2, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h6, io_h7, io_h8, io_h9);
}

// iosScaleMatrix (0x1b96a0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17) // z3: the body is z2::iosScaleMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosScaleMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosScaleMatrix(rt, a0, f12, f13, f14, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17);
    z2::iosScaleMatrix(z2::S1514{a0}, f12, f13, f14, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17);
}

// iosGetYDirXYZFromMatrix (0x1b9cd0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out vf4) // z3: the body is z2::iosGetYDirXYZFromMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosGetYDirXYZFromMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetYDirXYZFromMatrix(rt, a0, a1, io_vf4);
    z2::iosGetYDirXYZFromMatrix(a0, a1, io_vf4);
}

// iosGetXDirXYZFromMatrix (0x1b9ce8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out vf4) // z3: the body is z2::iosGetXDirXYZFromMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosGetXDirXYZFromMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetXDirXYZFromMatrix(rt, a0, a1, io_vf4);
    z2::iosGetXDirXYZFromMatrix(a0, a1, io_vf4);
}

// iosRotTransCurrentMatrix (0x1b9d18): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf1 vf2 vf3 vf4 vf10 vf11 vf12 vf14 vf15 vf16 vacc vstat, out vf8 vf10 vf11 vf12 vf14 vf15 vf16 vacc vq vstat h7) // z3: the body is z2::iosRotTransCurrentMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float iosRotTransCurrentMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, const a4::vec4 &io_vf1, const a4::vec4 &io_vf2, const a4::vec4 &io_vf3, const a4::vec4 &io_vf4, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h7)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosRotTransCurrentMatrix(rt, a0, a1, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf8, io_vf10, io_vf11, io_vf12, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h7);
    return z2::iosRotTransCurrentMatrix(a0, a1, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf8, io_vf10, io_vf11, io_vf12, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h7);
}

// iosMvecZero (0x1b9d78): typed by tools/typed_lift2.py (round A4; leaf; VU0 in h2, out -) // z3: the body is z2::iosMvecZero (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosMvecZero(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosMvecZero(rt, a0, io_h2);
    return z2::iosMvecZero(a0, io_h2);
}

// MultiCurrentQuaternion (0x1bb8a8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf13 vf14 vf15 vf16 vacc, out vf11 vf12 vf13 vf14 vf15 vf16 vacc) // z3: the body is z2::MultiCurrentQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t MultiCurrentQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::MultiCurrentQuaternion(rt, a0, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
    return z2::MultiCurrentQuaternion(a0, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
}

// MultiCurrentQuaternionL (0x1bb900): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf13 vf14 vf15 vf16 vacc, out vf11 vf12 vf13 vf14 vf15 vf16 vacc) // z3: the body is z2::MultiCurrentQuaternionL (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t MultiCurrentQuaternionL(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::MultiCurrentQuaternionL(rt, a0, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
    return z2::MultiCurrentQuaternionL(a0, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
}

// InvertCurrentQuaternion (0x1bb958): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf5, out vf5 vf11) // z3: the body is z2::InvertCurrentQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t InvertCurrentQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf11)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::InvertCurrentQuaternion(rt, io_vf0, io_vf5, io_vf11);
    return z2::InvertCurrentQuaternion(io_vf0, io_vf5, io_vf11);
}

// SetCurrentQuaternion (0x1bb988): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=a1; VU0 in -, out h5) // z3: the body is z2::SetCurrentQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SetCurrentQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h5, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetCurrentQuaternion(rt, a0, io_h5, xo);
    return z2::SetCurrentQuaternion(a0, io_h5, xo);
}

// InitQuaternionDrive (0x1bbc28): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0, out -) // z3: the body is z2::InitQuaternionDrive (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t InitQuaternionDrive(uint8_t *, [[maybe_unused]] PS2Runtime *rt, const a4::vec4 &io_vf0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::InitQuaternionDrive(rt, io_vf0);
    return z2::InitQuaternionDrive(io_vf0);
}

// DivQuaternion (0x1bbe10): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf0 vf5 vf13 vf14 vf15 vf16 vacc, out vf5 vf11 vf12 vf13 vf14 vf15 vf16 vacc, frame 16 bytes, 2 slot accesses) // z3: the body is z2::DivQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void DivQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::DivQuaternion(rt, a0, a1, a2, io_vf0, io_vf5, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
    z2::DivQuaternion(a0, a1, a2, io_vf0, io_vf5, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
}

// SetQuaternionByCosineAxisRotateVWithNoRegularize (0x1bc850): typed by tools/typed_lift2.py (round A4; leaf; VU0 in h2, out vf5 vf6) // z3: the body is z2::SetQuaternionByCosineAxisRotateVWithNoRegularize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF SetQuaternionByCosineAxisRotateVWithNoRegularize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetQuaternionByCosineAxisRotateVWithNoRegularize(rt, a0, a1, f12, io_vf5, io_vf6, io_h2);
    const z2::RetVF r = z2::SetQuaternionByCosineAxisRotateVWithNoRegularize(z2::S1712{a0}, a1, f12, io_vf5, io_vf6, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetYRotQuaternionFromDir (0x1bc8f8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in h3, out vf5 vf6) // z3: the body is z2::GetYRotQuaternionFromDir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GetYRotQuaternionFromDir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetYRotQuaternionFromDir(rt, a0, a1, io_vf5, io_vf6, io_h3);
    const z2::RetVF r = z2::GetYRotQuaternionFromDir(z2::S1719{a0}, z2::S1720{a1}, io_vf5, io_vf6, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// iosFTOI15Vector (0x1be6d0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf6, out vf5 vf6) // z3: the body is z2::iosFTOI15Vector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosFTOI15Vector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosFTOI15Vector(rt, a0, a1, io_vf5, io_vf6);
    z2::iosFTOI15Vector(a0, a1, io_vf5, io_vf6);
}

// iosFTOI12Vector (0x1be6e8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf6, out vf5 vf6) // z3: the body is z2::iosFTOI12Vector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosFTOI12Vector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosFTOI12Vector(rt, a0, a1, io_vf5, io_vf6);
    z2::iosFTOI12Vector(a0, a1, io_vf5, io_vf6);
}

// iosFTOI0Vector (0x1be718): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf6, out vf5 vf6) // z3: the body is z2::iosFTOI0Vector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosFTOI0Vector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosFTOI0Vector(rt, a0, a1, io_vf5, io_vf6);
    z2::iosFTOI0Vector(a0, a1, io_vf5, io_vf6);
}

// iosITOF15Vector (0x1be730): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf6, out vf5 vf6) // z3: the body is z2::iosITOF15Vector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosITOF15Vector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosITOF15Vector(rt, a0, a1, io_vf5, io_vf6);
    z2::iosITOF15Vector(a0, a1, io_vf5, io_vf6);
}

// iosITOF12Vector (0x1be748): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf6, out vf5 vf6) // z3: the body is z2::iosITOF12Vector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosITOF12Vector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosITOF12Vector(rt, a0, a1, io_vf5, io_vf6);
    z2::iosITOF12Vector(a0, a1, io_vf5, io_vf6);
}

// iosITOF4Vector (0x1be760): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf6, out vf5 vf6) // z3: the body is z2::iosITOF4Vector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosITOF4Vector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosITOF4Vector(rt, a0, a1, io_vf5, io_vf6);
    z2::iosITOF4Vector(a0, a1, io_vf5, io_vf6);
}

// iosITOF0Vector (0x1be778): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf6, out vf5 vf6) // z3: the body is z2::iosITOF0Vector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosITOF0Vector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosITOF0Vector(rt, a0, a1, io_vf5, io_vf6);
    z2::iosITOF0Vector(a0, a1, io_vf5, io_vf6);
}

// iosGetStabXZVector (0x1be790): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat h2) // z3: the body is z2::iosGetStabXZVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosGetStabXZVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetStabXZVector(rt, a0, a1, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    return z2::iosGetStabXZVector(z2::S1787{a0}, a1, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
}

// iosGetReflectVector (0x1be8b0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf6 vf7, out vf4 vf5 vf6 vf7) // z3: the body is z2::iosGetReflectVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosGetReflectVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetReflectVector(rt, a0, a1, a2, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7);
    z2::iosGetReflectVector(a0, a1, a2, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7);
}

// iosGetStabXYVector (0x1be9e0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat h2) // z3: the body is z2::iosGetStabXYVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosGetStabXYVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetStabXYVector(rt, a0, a1, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    return z2::iosGetStabXYVector(z2::S1830{a0}, a1, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
}

// iosGetStabYZVector (0x1bea18): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat h2) // z3: the body is z2::iosGetStabYZVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosGetStabYZVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetStabYZVector(rt, a0, a1, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    return z2::iosGetStabYZVector(z2::S1832{a0}, a1, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
}

// iosGetLengthPointToLine (0x1bea50): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2, frame 16 bytes, 5 slot accesses) // z3: the body is z2::iosGetLengthPointToLine (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF iosGetLengthPointToLine(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetLengthPointToLine(rt, a0, a1, a2, a3, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    const z2::RetVF r = z2::iosGetLengthPointToLine(a0, a1, a2, a3, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// iosGetInverseVectorXYZ (0x1beb08): typed by tools/typed_lift2.py (round A4; leaf; VU0 in h2, out vf5 vf6) // z3: the body is z2::iosGetInverseVectorXYZ (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF iosGetInverseVectorXYZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetInverseVectorXYZ(rt, a0, a1, io_vf5, io_vf6, io_h2);
    const z2::RetVF r = z2::iosGetInverseVectorXYZ(a0, a1, io_vf5, io_vf6, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// iosGetExceptAxisVector (0x1beb30): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2, frame 16 bytes, 2 slot accesses) // z3: the body is z2::iosGetExceptAxisVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF iosGetExceptAxisVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetExceptAxisVector(rt, a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::iosGetExceptAxisVector(a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// iosCalcFColorToBrightness (0x1beb88): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in -, out vf5 vf6, frame 16 bytes, 4 slot accesses) // z3: the body is z2::iosCalcFColorToBrightness (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF iosCalcFColorToBrightness(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosCalcFColorToBrightness(rt, a0, io_vf5, io_vf6);
    const z2::RetVF r = z2::iosCalcFColorToBrightness(a0, io_vf5, io_vf6);
    return a1::RetVF{r.v0, r.f0};
}

// iosITOF15VectorXYZ (0x1bebc0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf6, out vf5 vf6) // z3: the body is z2::iosITOF15VectorXYZ (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosITOF15VectorXYZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosITOF15VectorXYZ(rt, a0, a1, io_vf5, io_vf6);
    z2::iosITOF15VectorXYZ(a0, a1, io_vf5, io_vf6);
}

// iosScaleColorTo255 (0x1bebd8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf6, out vf4 vf5) // z3: the body is z2::iosScaleColorTo255 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t iosScaleColorTo255(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf4, a4::vec4 &io_vf5, const a4::vec4 &io_vf6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosScaleColorTo255(rt, a0, a1, io_vf4, io_vf5, io_vf6);
    return z2::iosScaleColorTo255(a0, a1, io_vf4, io_vf5, io_vf6);
}

// iosScaleColorToONE (0x1bebf8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf6, out vf4 vf5) // z3: the body is z2::iosScaleColorToONE (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t iosScaleColorToONE(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf4, a4::vec4 &io_vf5, const a4::vec4 &io_vf6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosScaleColorToONE(rt, a0, a1, io_vf4, io_vf5, io_vf6);
    return z2::iosScaleColorToONE(a0, a1, io_vf4, io_vf5, io_vf6);
}

// kernel_sub_001C84F0 (0x1c84f0): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=a1; VU0 in h6, out h5) // z3: the body is z2::kernel_sub_001C84F0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t kernel_sub_001C84F0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2, uint32_t a3, uint64_t &io_h5, uint64_t io_h6, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::kernel_sub_001C84F0(rt, a0, a1, a2, a3, io_h5, io_h6, xo);
    return z2::kernel_sub_001C84F0(z2::S2081{a0}, a1, a2, z2::S2082{a3}, io_h5, io_h6, xo);
}

// GAMEUTIL_get_xyz_axis_from_quaternion (0x107efb8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf5 vf6 vf7 vf8, out vf4 vf5 vf6 vf7 vf8) // z3: the body is z2::GAMEUTIL_get_xyz_axis_from_quaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void GAMEUTIL_get_xyz_axis_from_quaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_xyz_axis_from_quaternion(rt, a0, a1, a2, a3, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8);
    z2::GAMEUTIL_get_xyz_axis_from_quaternion(a0, a1, a2, a3, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8);
}

// GAMEUTIL_get_vector_velocity_by_diff_move3D (0x107fbf0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in h2, out vf5 vf6 h2) // z3: the body is z2::GAMEUTIL_get_vector_velocity_by_diff_move3D (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GAMEUTIL_get_vector_velocity_by_diff_move3D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_vector_velocity_by_diff_move3D(rt, a0, a1, a2, a3, f12, io_vf5, io_vf6, io_h2);
    const z2::RetVF r = z2::GAMEUTIL_get_vector_velocity_by_diff_move3D(a0, a1, a2, a3, f12, io_vf5, io_vf6, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_check_and_get_normalize_vector (0x107ff08): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat) // z3: the body is z2::GAMEUTIL_check_and_get_normalize_vector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GAMEUTIL_check_and_get_normalize_vector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_check_and_get_normalize_vector(rt, a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    const z2::RetVF r = z2::GAMEUTIL_check_and_get_normalize_vector(a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_divide_vector_value (0x107ffe0): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=f0 xo[1]=v0; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GAMEUTIL_get_divide_vector_value (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void GAMEUTIL_get_divide_vector_value(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_divide_vector_value(rt, a0, a1, a2, a3, t0, t1, t2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2, xo);
    z2::GAMEUTIL_get_divide_vector_value(a0, a1, a2, a3, t0, t1, t2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2, xo);
}

// GAMEUTIL_divide_yaw_pitch_dir (0x1081a78): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2 h3, frame 16 bytes, 6 slot accesses) // z3: the body is z2::GAMEUTIL_divide_yaw_pitch_dir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GAMEUTIL_divide_yaw_pitch_dir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_divide_yaw_pitch_dir(rt, a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3);
    const z2::RetVF r = z2::GAMEUTIL_divide_yaw_pitch_dir(a0, a1, z2::S2826{a2}, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01082BD8 (0x1082bd8): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=v0; VU0 in -, out -) // z3: the body is z2::manager_sub_01082BD8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float manager_sub_01082BD8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01082BD8(rt, f12, xo);
    return z2::manager_sub_01082BD8(f12, xo);
}

// GAMEUTIL_get_interp_value3D (0x1083870): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc h2) // z3: the body is z2::GAMEUTIL_get_interp_value3D (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float GAMEUTIL_get_interp_value3D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_interp_value3D(rt, a0, a1, a2, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h2, io_h8);
    return z2::GAMEUTIL_get_interp_value3D(a0, z2::S2876{a1}, z2::S2877{a2}, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h2, io_h8);
}

// getZ (0x1087498): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf28 vacc, out vf1 vf24 vf25 vf26 vf27 vf28 vacc) // z3: the body is z2::getZ (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void getZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vf28, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getZ(rt, a0, a1, a2, io_vf0, io_vf1, io_vf24, io_vf25, io_vf26, io_vf27, io_vf28, io_vacc);
    z2::getZ(a0, a1, a2, io_vf0, io_vf1, io_vf24, io_vf25, io_vf26, io_vf27, io_vf28, io_vacc);
}

// manager_sub_0108D358 (0x108d358): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=f0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1 xo[6]=t2 xo[7]=t3; VU0 in vf0 vf23 vacc h7, out vf23 vf24 vf25 vf26 vf27 vf28 vf29 vf30 vacc h3) // z3: the body is z2::manager_sub_0108D358 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t manager_sub_0108D358(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, const a4::vec4 &io_vf0, a4::vec4 &io_vf23, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vf28, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vacc, uint64_t &io_h3, uint64_t io_h7, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_0108D358(rt, a0, io_vf0, io_vf23, io_vf24, io_vf25, io_vf26, io_vf27, io_vf28, io_vf29, io_vf30, io_vacc, io_h3, io_h7, xo);
    return z2::manager_sub_0108D358(a0, io_vf0, io_vf23, io_vf24, io_vf25, io_vf26, io_vf27, io_vf28, io_vf29, io_vf30, io_vacc, io_h3, io_h7, xo);
}

// iosgluGetViewCoordPosition (0x108f678): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=a2; VU0 in vf0 vf19 vf20 vacc vstat, out vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf18 vf19 vf20 vacc vq vstat) // z3: the body is z2::iosgluGetViewCoordPosition (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF iosgluGetViewCoordPosition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vf19, a4::vec4 &io_vf20, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosgluGetViewCoordPosition(rt, a0, a1, io_vf0, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf18, io_vf19, io_vf20, io_vacc, io_vq, io_vstat, xo);
    const z2::RetVF r = z2::iosgluGetViewCoordPosition(z2::S3091{a0}, a1, io_vf0, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf18, io_vf19, io_vf20, io_vacc, io_vq, io_vstat, xo);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_0108F858 (0x108f858): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1; VU0 in -, out h8) // z3: the body is z2::manager_sub_0108F858 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t manager_sub_0108F858(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t &io_h8, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_0108F858(rt, a0, a1, a2, io_h8, xo);
    return z2::manager_sub_0108F858(z2::S3094{a0}, a1, a2, io_h8, xo);
}

// manager_sub_010AD048 (0x10ad048): typed by tools/typed_lift2.py (round A4; frame leaf, extra outputs xo[0]=a3; VU0 in -, out h2, frame 32 bytes, 9 slot accesses)
inline a1::RetVF manager_sub_010AD048(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a3 = 0;
    uint64_t h2 = io_h2;
    uint8_t a2fr[32];
    (v1 = (uint64_t)((int64_t)(int32_t)((int16_t)A1_R16B(a1, 0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(a2, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, a2))));
    (a3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v1 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v1) < (int64_t)(int32_t)6) ? 1 : 0));
    { const bool c = (int64_t)v1 != 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2)))); if (c) goto L_10ad160; }
    (v0 = (uint64_t)(uint32_t)((uint16_t)A1_R16B(a1, 6)));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    (v1 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)15));
    a1 = A1_R32B(a1, 12);
    { const bool c = (int64_t)v1 == 0; { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a3, 12, bits); } if (c) goto L_10ad140; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    { const bool c = (int64_t)v1 == (int64_t)v0; (v0 = (uint64_t)((uint64_t)RC_U64X(a0) + (uint64_t)0ULL)); if (c) goto L_10ad0b0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a1, (uint32_t)v0))));
    { uint32_t bits = A1_R32B((uint32_t)v0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a3, 0, bits); }
    { uint32_t bits = A1_R32B((uint32_t)v0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a3, 4, bits); }
    { uint32_t bits = A1_R32B((uint32_t)v0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a3, 8, bits); }
    goto L_10ad1a4;
L_10ad0b0:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(a2, 1))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a1, 24))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, a2))));
    { uint32_t bits = A1_R32B(a1, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 1))));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)14336 << 16))));
    at = at | 0x100u;
    { uint32_t bits = at; std::memcpy(&f3, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v1))));
    f1 = a1_flt(A1_R32(a1));
    (v0 = (uint64_t)((int64_t)(int32_t)((int16_t)A1_R16B((uint32_t)a0, 0))));
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f0 = a1f::mul(f0, f2);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f1);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a3, 0, bits); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int16_t)A1_R16B((uint32_t)a0, 2))));
    f1 = a1_flt(A1_R32B(a1, 12));
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    { uint32_t bits = A1_R32B(a1, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f0 = a1f::mul(f0, f1);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f2);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a3, 4, bits); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int16_t)A1_R16B((uint32_t)a0, 4))));
    f1 = a1_flt(A1_R32B(a1, 20));
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    { uint32_t bits = A1_R32B(a1, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f0 = a1f::mul(f0, f1);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f2);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a3, 8, bits); }
    goto L_10ad1a4;
L_10ad140:;
    f0 = a1_flt(A1_R32(a1));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a3, 0, bits); }
    f1 = a1_flt(A1_R32B(a1, 4));
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a3, 4, bits); }
    f0 = a1_flt(A1_R32B(a1, 8));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a3, 8, bits); }
    goto L_10ad1a4;
L_10ad160:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a1, 12))));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v0))));
    { uint32_t bits = A1_R32B((uint32_t)v0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    a2::frSt<uint32_t>(a2fr, 16, a1_bits(f0));
    { uint32_t bits = A1_R32B((uint32_t)v0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    a2::frSt<uint32_t>(a2fr, 20, a1_bits(f1));
    { uint32_t bits = A1_R32B((uint32_t)v0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); a2::frSt<uint32_t>(a2fr, 28, bits); }
    a2::frSt<uint32_t>(a2fr, 24, a1_bits(f0));
    (v0 = (uint64_t)(a2::frLd<uint64_t>(a2fr, 16)));
    (v1 = (uint64_t)(a2::frLd<uint64_t>(a2fr, 24)));
    a2::frSt<uint64_t>(a2fr, 0, v0);
    a2::frSt<uint64_t>(a2fr, 8, v1);
    do { const a4::q128 _v = (a2::frLd<a4::q128>(a2fr, 0)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)a3, 0), a4::mk128(h2, v0));
L_10ad1a4:;
    { if (xo) { xo[0] = a3; } io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// manager_sub_010BA150 (0x10ba150): typed by tools/typed_lift2.py (round A4; loop frame leaf, extra outputs xo[0]=f1 xo[1]=f2 xo[2]=f3 xo[3]=f4 xo[4]=a3; VU0 in -, out h2, frame 16 bytes, 1 slot accesses) // z3: the body is z2::manager_sub_010BA150 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t manager_sub_010BA150(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010BA150(rt, a0, a1, a2, a3, io_h2, xo);
    return z2::manager_sub_010BA150(a0, a1, a2, a3, io_h2, xo);
}

// initGazeIKWork (0x10ba718): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0, out -) // z3: the body is z2::initGazeIKWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF initGazeIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a2, const a4::vec4 &io_vf0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initGazeIKWork(rt, a2, io_vf0);
    const z2::RetVF r = z2::initGazeIKWork(z2::S3678{a2}, io_vf0);
    return a1::RetVF{r.v0, r.f0};
}

// GetCharacterClassControlFrontDirection (0x10c0e48): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=a1; VU0 in vf0 vf5 vf6 vf7 vf8, out vf4 vf5 vf6 vf7 vf8) // z3: the body is z2::GetCharacterClassControlFrontDirection (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void GetCharacterClassControlFrontDirection(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetCharacterClassControlFrontDirection(rt, a0, a1, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, xo);
    z2::GetCharacterClassControlFrontDirection(a0, a1, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, xo);
}

// GetCharacterClassOptionNodeLocalQuaternionPos (0x10c10e0): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=a1 xo[1]=a3 xo[2]=t0 xo[3]=t1; VU0 in -, out h3 h8) // z3: the body is z2::GetCharacterClassOptionNodeLocalQuaternionPos (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t GetCharacterClassOptionNodeLocalQuaternionPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint64_t &io_h3, uint64_t &io_h8, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetCharacterClassOptionNodeLocalQuaternionPos(rt, a0, a1, a2, a3, io_h3, io_h8, xo);
    return z2::GetCharacterClassOptionNodeLocalQuaternionPos(a0, a1, z2::S3366{a2}, a3, io_h3, io_h8, xo);
}

// ResetCharacterClassFallDownInfo (0x10c1138): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2) // z3: the body is z2::ResetCharacterClassFallDownInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t ResetCharacterClassFallDownInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ResetCharacterClassFallDownInfo(rt, a0, io_h2);
    return z2::ResetCharacterClassFallDownInfo(z2::S3774{a0}, io_h2);
}

// ResetCharacterClassSlideStatus (0x10c17e0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h3) // z3: the body is z2::ResetCharacterClassSlideStatus (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t ResetCharacterClassSlideStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ResetCharacterClassSlideStatus(rt, a0, io_h3);
    return z2::ResetCharacterClassSlideStatus(a0, io_h3);
}

// ResetCharacterClassMotionInterpRootOfs (0x10c17f8): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=f0 xo[1]=a1; VU0 in -, out h2) // z3: the body is z2::ResetCharacterClassMotionInterpRootOfs (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t ResetCharacterClassMotionInterpRootOfs(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ResetCharacterClassMotionInterpRootOfs(rt, a0, io_h2, xo);
    return z2::ResetCharacterClassMotionInterpRootOfs(z2::S3809{a0}, io_h2, xo);
}

// manager_sub_010C6D30 (0x10c6d30): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vacc vstat, out vf7 vacc vq vstat) // z3: the body is z2::manager_sub_010C6D30 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF manager_sub_010C6D30(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, const a4::vec4 &io_vf0, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010C6D30(rt, a0, io_vf0, io_vf7, io_vacc, io_vq, io_vstat);
    const z2::RetVF r = z2::manager_sub_010C6D30(z2::S3938{a0}, io_vf0, io_vf7, io_vacc, io_vq, io_vstat);
    return a1::RetVF{r.v0, r.f0};
}

// RequestCharacterClassMotionDirection (0x10d2b48): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2) // z3: the body is z2::RequestCharacterClassMotionDirection (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t RequestCharacterClassMotionDirection(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::RequestCharacterClassMotionDirection(rt, a0, a1, io_h2);
    return z2::RequestCharacterClassMotionDirection(z2::S3946{a0}, a1, io_h2);
}

// RequestCharacterClassRootOffset (0x10d2ba0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2) // z3: the body is z2::RequestCharacterClassRootOffset (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t RequestCharacterClassRootOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::RequestCharacterClassRootOffset(rt, a0, a1, io_h2);
    return z2::RequestCharacterClassRootOffset(a0, a1, io_h2);
}

// charrootdyn_getInterpVector (0x10dc1d8): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=v0 xo[1]=t0; VU0 in vf0 vf8 vf9 vacc h8, out vf5 vf6 vf7 vf8 vf9 vacc h2) // z3: the body is z2::charrootdyn_getInterpVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float charrootdyn_getInterpVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::charrootdyn_getInterpVector(rt, a0, a1, a2, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vacc, io_h2, io_h8, xo);
    return z2::charrootdyn_getInterpVector(z2::S4118{a0}, a1, a2, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vacc, io_h2, io_h8, xo);
}

// charrootdyn_getInterpPoint (0x10dc220): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=t0; VU0 in vf0 vf8 vf9 vacc h8, out vf5 vf6 vf7 vf8 vf9 vacc h2) // z3: the body is z2::charrootdyn_getInterpPoint (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float charrootdyn_getInterpPoint(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::charrootdyn_getInterpPoint(rt, a0, a1, a2, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vacc, io_h2, io_h8, xo);
    return z2::charrootdyn_getInterpPoint(z2::S4121{a0}, a1, a2, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vacc, io_h2, io_h8, xo);
}

// charrootdyn_getvelocity (0x10dcdc0): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf7 h2, out vf5 vf6 vf7, frame 16 bytes, 2 slot accesses) // z3: the body is z2::charrootdyn_getvelocity (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t charrootdyn_getvelocity(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::charrootdyn_getvelocity(rt, a0, a1, a2, f12, io_vf5, io_vf6, io_vf7, io_h2);
    return z2::charrootdyn_getvelocity(z2::S4141{a0}, a1, a2, f12, io_vf5, io_vf6, io_vf7, io_h2);
}

// SetDemoMotionOrientInfo (0x10ebc80): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=a1 xo[1]=a3 xo[2]=t0 xo[3]=t1; VU0 in -, out h2 h3) // z3: the body is z2::SetDemoMotionOrientInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SetDemoMotionOrientInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetDemoMotionOrientInfo(rt, a0, a1, a2, io_h2, io_h3, xo);
    return z2::SetDemoMotionOrientInfo(a0, a1, a2, io_h2, io_h3, xo);
}

// SetJudgeVolumeInfo (0x10eec00): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h3) // z3: the body is z2::SetJudgeVolumeInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SetJudgeVolumeInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, float f12, float f13, float f14, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetJudgeVolumeInfo(rt, a0, a1, a2, a3, t0, t1, t2, f12, f13, f14, io_h2, io_h3);
    return z2::SetJudgeVolumeInfo(z2::S4388{a0}, a1, a2, a3, t0, t1, t2, f12, f13, f14, io_h2, io_h3);
}

// UpdateGlobalLightInRange (0x10f8d30): typed by tools/typed_lift2.py (round A4; leaf; VU0 in h2, out vf5 vf6) // z3: the body is z2::UpdateGlobalLightInRange (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF UpdateGlobalLightInRange(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::UpdateGlobalLightInRange(rt, a0, a1, io_vf5, io_vf6, io_h2);
    const z2::RetVF r = z2::UpdateGlobalLightInRange(a0, a1, io_vf5, io_vf6, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// CopyCollisionDynamics (0x1123fa0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h3) // z3: the body is z2::CopyCollisionDynamics (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t CopyCollisionDynamics(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CopyCollisionDynamics(rt, a0, a1, io_h2, io_h3);
    return z2::CopyCollisionDynamics(a0, a1, io_h2, io_h3);
}

// FilterCopyCollisionDynamics (0x1123fd0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h3) // z3: the body is z2::FilterCopyCollisionDynamics (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF FilterCopyCollisionDynamics(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::FilterCopyCollisionDynamics(rt, a0, a1, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h3);
    const z2::RetVF r = z2::FilterCopyCollisionDynamics(a0, a1, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01129258 (0x1129258): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=t0; VU0 in vf0 vf8 vf9 vacc h8, out vf5 vf6 vf7 vf8 vf9 vacc h2) // z3: the body is z2::manager_sub_01129258 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF manager_sub_01129258(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01129258(rt, a0, a1, a2, a3, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vacc, io_h2, io_h8, xo);
    const z2::RetVF r = z2::manager_sub_01129258(a0, a1, a2, a3, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vacc, io_h2, io_h8, xo);
    return a1::RetVF{r.v0, r.f0};
}

// SetCollisionEdgeLinkDBFinderVWallDirectionStatus (0x1129ea8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2) // z3: the body is z2::SetCollisionEdgeLinkDBFinderVWallDirectionStatus (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SetCollisionEdgeLinkDBFinderVWallDirectionStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetCollisionEdgeLinkDBFinderVWallDirectionStatus(rt, a0, a1, io_h2);
    return z2::SetCollisionEdgeLinkDBFinderVWallDirectionStatus(a0, a1, io_h2);
}

// SetCollisionEdgeLinkDBFinderCollectStatus (0x1129eb8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2) // z3: the body is z2::SetCollisionEdgeLinkDBFinderCollectStatus (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SetCollisionEdgeLinkDBFinderCollectStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, float f12, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetCollisionEdgeLinkDBFinderCollectStatus(rt, a0, a1, a2, a3, t0, f12, io_h2);
    return z2::SetCollisionEdgeLinkDBFinderCollectStatus(z2::S5355{a0}, a1, a2, a3, t0, f12, io_h2);
}

// SetGeometryPointerGlobalState (0x11328f8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h3) // z3: the body is z2::SetGeometryPointerGlobalState (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SetGeometryPointerGlobalState(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetGeometryPointerGlobalState(rt, a0, a1, a2, io_h2, io_h3);
    return z2::SetGeometryPointerGlobalState(z2::S5405{a0}, a1, a2, io_h2, io_h3);
}

// SetGeometryPointerGlobalStatePointer (0x1132970): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h3) // z3: the body is z2::SetGeometryPointerGlobalStatePointer (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SetGeometryPointerGlobalStatePointer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetGeometryPointerGlobalStatePointer(rt, a0, a1, a2, a3, t0, io_h2, io_h3);
    return z2::SetGeometryPointerGlobalStatePointer(z2::S5406{a0}, a1, a2, a3, t0, io_h2, io_h3);
}

// SetGeometryPointerNodePosState (0x1132c60): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h3) // z3: the body is z2::SetGeometryPointerNodePosState (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SetGeometryPointerNodePosState(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetGeometryPointerNodePosState(rt, a0, a1, a2, a3, t0, io_h2, io_h3);
    return z2::SetGeometryPointerNodePosState(z2::S5414{a0}, a1, a2, a3, t0, io_h2, io_h3);
}

// SetGeometryPointerNodePosStateGlobalRot (0x1132c88): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h3) // z3: the body is z2::SetGeometryPointerNodePosStateGlobalRot (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SetGeometryPointerNodePosStateGlobalRot(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetGeometryPointerNodePosStateGlobalRot(rt, a0, a1, a2, a3, t0, io_h2, io_h3);
    return z2::SetGeometryPointerNodePosStateGlobalRot(z2::S5417{a0}, a1, a2, a3, t0, io_h2, io_h3);
}

// GetPointDistanceSquareFromUnnormalizedPlane (0x1134140): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GetPointDistanceSquareFromUnnormalizedPlane (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GetPointDistanceSquareFromUnnormalizedPlane(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetPointDistanceSquareFromUnnormalizedPlane(rt, a0, a1, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::GetPointDistanceSquareFromUnnormalizedPlane(a0, a1, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetPointDistanceFromPlane (0x1134198): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GetPointDistanceFromPlane (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GetPointDistanceFromPlane(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetPointDistanceFromPlane(rt, a0, a1, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::GetPointDistanceFromPlane(a0, a1, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// MultiMatrixByPlane (0x11341c8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf7 vf10 vacc, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc h2) // z3: the body is z2::MultiMatrixByPlane (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF MultiMatrixByPlane(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::MultiMatrixByPlane(rt, a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2);
    const z2::RetVF r = z2::MultiMatrixByPlane(z2::S5453{a0}, a1, z2::S5455{a2}, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// CompletePlaneD (0x1134228): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf6, out vf4 vf5 vf6) // z3: the body is z2::CompletePlaneD (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void CompletePlaneD(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CompletePlaneD(rt, a0, a1, io_vf0, io_vf4, io_vf5, io_vf6);
    z2::CompletePlaneD(a0, a1, io_vf0, io_vf4, io_vf5, io_vf6);
}

// GetSTPositionOfVectorPlane (0x1134250): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf8 vf9 vf10 vf11 vacc, out vf5 vf6 vf7 vf8 vf9 vf10 vf11 vacc h2) // z3: the body is z2::GetSTPositionOfVectorPlane (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GetSTPositionOfVectorPlane(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetSTPositionOfVectorPlane(rt, a0, a1, a2, a3, t0, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vf10, io_vf11, io_vacc, io_h2);
    const z2::RetVF r = z2::GetSTPositionOfVectorPlane(z2::S5456{a0}, a1, a2, a3, t0, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vf10, io_vf11, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetPlaneFittingDiffVector (0x1134390): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GetPlaneFittingDiffVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GetPlaneFittingDiffVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetPlaneFittingDiffVector(rt, a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::GetPlaneFittingDiffVector(z2::S4156{a0}, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetPlaneFittingPointForUnnormalizedPlane (0x1134440): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2, frame 16 bytes, 2 slot accesses) // z3: the body is z2::GetPlaneFittingPointForUnnormalizedPlane (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GetPlaneFittingPointForUnnormalizedPlane(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetPlaneFittingPointForUnnormalizedPlane(rt, a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::GetPlaneFittingPointForUnnormalizedPlane(a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetPlaneFittingVector (0x1134628): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=t0; VU0 in vf0 vf7 vf31 vacc h8, out vf5 vf6 vf7 vf29 vf30 vf31 vacc h2) // z3: the body is z2::GetPlaneFittingVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GetPlaneFittingVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetPlaneFittingVector(rt, a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vf29, io_vf30, io_vf31, io_vacc, io_h2, io_h8, xo);
    const z2::RetVF r = z2::GetPlaneFittingVector(a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vf29, io_vf30, io_vf31, io_vacc, io_h2, io_h8, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetPlaneReflectionVector (0x11346c8): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2, frame 16 bytes, 3 slot accesses) // z3: the body is z2::GetPlaneReflectionVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GetPlaneReflectionVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetPlaneReflectionVector(rt, a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::GetPlaneReflectionVector(a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetNormalPlane (0x1134730): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat) // z3: the body is z2::GetNormalPlane (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GetNormalPlane(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetNormalPlane(rt, a0, a1, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    const z2::RetVF r = z2::GetNormalPlane(a0, a1, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetCrossPositionPlaneLine (0x11348e0): typed by tools/typed_lift2.py (round A4; frame leaf, extra outputs xo[0]=t0; VU0 in vf0 vf7 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc h2, frame 16 bytes, 2 slot accesses) // z3: the body is z2::GetCrossPositionPlaneLine (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GetCrossPositionPlaneLine(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetCrossPositionPlaneLine(rt, a0, a1, a2, a3, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h2, io_h8, xo);
    const z2::RetVF r = z2::GetCrossPositionPlaneLine(a0, a1, a2, a3, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h2, io_h8, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetPlaneDistance (0x1135b50): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf7, out vf5 vf6 vf7 h2) // z3: the body is z2::GetPlaneDistance (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GetPlaneDistance(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetPlaneDistance(rt, a0, a1, io_vf5, io_vf6, io_vf7, io_h2);
    const z2::RetVF r = z2::GetPlaneDistance(a0, a1, io_vf5, io_vf6, io_vf7, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetDistanceSquare (0x1135b78): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf7, out vf5 vf6 vf7 h2) // z3: the body is z2::GetDistanceSquare (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GetDistanceSquare(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetDistanceSquare(rt, a0, a1, io_vf5, io_vf6, io_vf7, io_h2);
    const z2::RetVF r = z2::GetDistanceSquare(a0, a1, io_vf5, io_vf6, io_vf7, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetDistanceSquareXZ (0x1135ba0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf7, out vf5 vf6 vf7 h2) // z3: the body is z2::GetDistanceSquareXZ (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GetDistanceSquareXZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetDistanceSquareXZ(rt, a0, a1, io_vf5, io_vf6, io_vf7, io_h2);
    const z2::RetVF r = z2::GetDistanceSquareXZ(a0, a1, io_vf5, io_vf6, io_vf7, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// ExchangeLWVector (0x1135bc8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in h2, out vf5 vf6) // z3: the body is z2::ExchangeLWVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF ExchangeLWVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ExchangeLWVector(rt, a0, a1, io_vf5, io_vf6, io_h2);
    const z2::RetVF r = z2::ExchangeLWVector(z2::S5519{a0}, a1, io_vf5, io_vf6, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01142198 (0x1142198): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1; VU0 in vf10 vf11 h7 h8 h9, out vf4 vf5 vf6 vf7 vf8 vf9 vf10 vf11)
inline a1::RetVF manager_sub_01142198(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf10, a4::vec4 &io_vf11, uint64_t io_h7, uint64_t io_h8, uint64_t io_h9, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf9 = io_vf9;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf11 = io_vf11;
    uint64_t h7 = io_h7;
    uint64_t h8 = io_h8;
    uint64_t h9 = io_h9;
    f2 = a1_flt(A1_R32B(a1, 152));
    v1 = a1 + 0x20u;
    f1 = a1_flt(A1_R32B(a1, 68));
    f3 = a1_flt(A1_R32B(a1, 160));
    f0 = a1f::sub(f1, f2);
    fcr31 = (a1f::lt(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; v0 = a1 + 0x30u; if (c) goto L_11421bc; }
    f2 = a1f::sub(f1, f3);
L_11421bc:;
    f0 = a1_flt(0u);
    fcr31 = (a1f::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1142228;
    at = 0x3F000000u;
    f0 = a1_flt(at);
    f1 = a1f::sub(f1, f2);
    f0 = a1f::mul(f2, f0);
    f0 = a1f::mul(f0, f2);
    a3 = a1_bits(f1);
    t0 = a1_bits(f2);
    t1 = a1_bits(f0);
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf4 = a4v::castsi128_ps(a4::mk128(h7, a1_sx64(a3)));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32(v0, 0)));
    vf9 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf5 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h9, a1_sx64(t1)));
    { a4::vec4 res = a4v::mul(vf7, a4v::bcast<0>(vf4)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<0, 1>(vf8, a4v::bcast<0>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 0>(vf11, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<0, 1>(vf9, vf11); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blend(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf7, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf10, vf11); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blend(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf10));
    { v0 = 1u; if (xo) { xo[0] = a1_sx64(a3); xo[1] = a1_sx64(t0); xo[2] = a1_sx64(t1); } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf9 = vf9; io_vf10 = vf10; io_vf11 = vf11; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
L_1142228:;
    { v0 = 0u; io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf9 = vf9; io_vf10 = vf10; io_vf11 = vf11; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// manager_sub_011422D8 (0x11422d8): typed by tools/typed_lift2.py (round A4; loop leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0; VU0 in vf0 vf10 vacc vstat, out vf8 vf9 vf10 vf14 vf15 vf16 vf17 vacc vq vstat) // z3: the body is z2::manager_sub_011422D8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t manager_sub_011422D8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_011422D8(rt, a0, a1, a2, io_vf0, io_vf8, io_vf9, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, xo);
    return z2::manager_sub_011422D8(a0, a1, a2, io_vf0, io_vf8, io_vf9, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, xo);
}

// manager_sub_01146DA8 (0x1146da8): typed by tools/typed_lift2.py (round A4; frame leaf, extra outputs xo[0]=f0; VU0 in vf0 vacc vstat h2 h3, out vf5 vf6 vf7 vacc vq vstat h2 h3, frame 32 bytes, 10 slot accesses)
inline uint64_t manager_sub_01146DA8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t a3 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint8_t a2fr[32];
    bool a3xw0 = false;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a1, 4))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 4))));
    { const bool c = (int64_t)v1 != 0; a3 = 1u; if (c) goto L_1146dc8; }
    do { const a4::q128 _v = (A4_R128(ADD32(a1, 224))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 0), a4::mk128(h2, v0));
    goto L_1146eb0;
L_1146dc8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4))));
    if ((int64_t)v1 != (int64_t)v0) { f0 = a1_flt(A1_R32B(a1, 208)); a3xw0 = true; goto L_1146de8; }
    { const uint32_t _dynInsn = A1_R32(0x1146DD4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x1146DD8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 0), a4::mk128(h3, v1));
    goto L_1146eb0;
L_1146de8:;
    { const bool c = (int64_t)v1 != (int64_t)(int32_t)a3; f12 = a1f::mul(f12, f0); if (c) goto L_1146e10; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a1, 192))));
    { uint32_t bits; std::memcpy(&bits, &f12, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, v1));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    goto L_1146eb0;
L_1146e10:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    if ((int64_t)v1 != (int64_t)v0) { f1 = a1_flt(A1_R32B(a2, 8)); goto L_1146e48; }
    f0 = a1f::sqrt(fcr31, f13); a3xw0 = true;
    f0 = a1f::div(fcr31, f12, f0); a3xw0 = true;
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    goto L_1146eb0;
L_1146e48:;
    f0 = a1_flt(A1_R32(a2)); a3xw0 = true;
    a2::frSt<uint32_t>(a2fr, 24, a1_bits(f1));
    a2::frSt<uint32_t>(a2fr, 16, a1_bits(f0));
    a2::frSt<uint32_t>(a2fr, 20, 0u);
    a2::frSt<uint32_t>(a2fr, 28, 0u);
    (v0 = (uint64_t)(a2::frLd<uint64_t>(a2fr, 16)));
    (v1 = (uint64_t)(a2::frLd<uint64_t>(a2fr, 24)));
    a2::frSt<uint64_t>(a2fr, 0, v0);
    a2::frSt<uint64_t>(a2fr, 8, v1);
    vf7 = a4v::castsi128_ps(a2::frLd<a4::q128>(a2fr, 0));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    f0 = a1f::div(fcr31, f12, f0); a3xw0 = true;
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(a2::frLd<a4::q128>(a2fr, 0));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, v1));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
L_1146eb0:;
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// manager_sub_01146EB8 (0x1146eb8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out vf5 vf6 vf7 h2)
inline a1::RetVF manager_sub_01146EB8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    uint64_t h2 = io_h2;
    v1 = A1_R32B(a3, 4);
    at = 0x3F800000u;
    f1 = a1_flt(at);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 4))));
    { const bool c = (int64_t)v0 == 0; v1 = a3 + 0xB0u; if (c) goto L_1146f04; }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a1, 0), a4v::castps_si128(vf5));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    at = 0xBF800000u;
    f1 = a1_flt(at);
    A1_W32(a0, a1_bits(f0));
L_1146f04:;
    { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f0 = ((float)(f1)); if (c) goto L_1146fac; }
    f0 = a1_flt(A1_R32B(a3, 260));
    f3 = a1_flt(A1_R32B(a3, 256));
    fcr31 = (a1f::le(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f4 = a1_flt(A1_R32(a0)); if (c) goto L_1146f70; }
    fcr31 = (a1f::le(f0, f4)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; f1 = ((float)(f2)); if (c) goto L_1146fa8; }
    fcr31 = (a1f::le(f4, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_1146f60;
    f1 = a1f::sub(f0, f3);
    f0 = a1f::sub(f0, f4);
    f1 = a1f::div(fcr31, f0, f1);
    { f0 = ((float)(f1)); io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
L_1146f60:;
    at = 0x3F800000u;
    f1 = a1_flt(at);
    { f0 = ((float)(f1)); io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
L_1146f70:;
    fcr31 = (a1f::le(f3, f4)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; f1 = ((float)(f2)); if (c) goto L_1146fa8; }
    fcr31 = (a1f::le(f4, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f0 = ((float)(f1)); goto L_1146fac; }
    f0 = a1f::sub(f3, f0);
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    f1 = a1f::sub(f3, f4);
    f1 = a1f::div(fcr31, f1, f0);
    f1 = a1f::subFinite(f2, f1);
L_1146fa8:;
    f0 = ((float)(f1));
L_1146fac:;
    { io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// constructor_camera_lws_anime_data (0x1161c08): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h3) // z3: the body is z2::constructor_camera_lws_anime_data (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF constructor_camera_lws_anime_data(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::constructor_camera_lws_anime_data(rt, a0, io_h2, io_h3);
    const z2::RetVF r = z2::constructor_camera_lws_anime_data(z2::S6181{a0}, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// set_camera_position (0x1162e80): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2) // z3: the body is z2::set_camera_position (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t set_camera_position(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::set_camera_position(rt, a0, a1, io_h2);
    return z2::set_camera_position(a0, a1, io_h2);
}

// set_camera_direction (0x1162e90): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat) // z3: the body is z2::set_camera_direction (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void set_camera_direction(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::set_camera_direction(rt, a0, a1, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat);
    z2::set_camera_direction(a0, a1, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat);
}

// set_camera_up_direction (0x1162ec0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat) // z3: the body is z2::set_camera_up_direction (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void set_camera_up_direction(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::set_camera_up_direction(rt, a0, a1, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat);
    z2::set_camera_up_direction(a0, a1, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat);
}

// InitDamageClass (0x1166da0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2) // z3: the body is z2::InitDamageClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t InitDamageClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::InitDamageClass(rt, a0, io_h2);
    return z2::InitDamageClass(z2::S6361{a0}, io_h2);
}

// GAMEUTIL_set_custom_boss_interest_position (0x1343b38): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h3) // z3: the body is z2::GAMEUTIL_set_custom_boss_interest_position (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t GAMEUTIL_set_custom_boss_interest_position(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_set_custom_boss_interest_position(rt, a0, io_h3);
    return z2::GAMEUTIL_set_custom_boss_interest_position(a0, io_h3);
}

// GAMEUTIL_constructor_col_plane_info (0x1343fe0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h3) // z3: the body is z2::GAMEUTIL_constructor_col_plane_info (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GAMEUTIL_constructor_col_plane_info(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_constructor_col_plane_info(rt, a0, io_h2, io_h3);
    return z2::GAMEUTIL_constructor_col_plane_info(z2::S6555{a0}, io_h2, io_h3);
}

// GAMEUTIL_reset_position_filter (0x13441e8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h3) // z3: the body is z2::GAMEUTIL_reset_position_filter (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GAMEUTIL_reset_position_filter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_reset_position_filter(rt, a0, a1, io_h2, io_h3);
    return z2::GAMEUTIL_reset_position_filter(z2::S1105{a0}, a1, io_h2, io_h3);
}

// GAMEUTIL_doit_position_filter (0x1344210): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=f0; VU0 in vf7, out vf5 vf6 vf7 h2 h3) // z3: the body is z2::GAMEUTIL_doit_position_filter (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GAMEUTIL_doit_position_filter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_doit_position_filter(rt, a0, a1, a2, io_vf5, io_vf6, io_vf7, io_h2, io_h3, xo);
    return z2::GAMEUTIL_doit_position_filter(z2::S1105{a0}, a1, a2, io_vf5, io_vf6, io_vf7, io_h2, io_h3, xo);
}

// SetCamFinalizerGeometry (0x134a7d0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h6) // z3: the body is z2::SetCamFinalizerGeometry (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SetCamFinalizerGeometry(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2, uint64_t &io_h6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetCamFinalizerGeometry(rt, a0, a1, io_h2, io_h6);
    return z2::SetCamFinalizerGeometry(a0, a1, io_h2, io_h6);
}

// fruitsFlagSet (0x134f150): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=a3; VU0 in -, out -) // z3: the body is z2::fruitsFlagSet (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t fruitsFlagSet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::fruitsFlagSet(rt, a0, a1, a3, xo);
    return z2::fruitsFlagSet(a0, a1, a3, xo);
}

// gamecore_sub_0137EA00 (0x137ea00): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0, out -) // z3: the body is z2::gamecore_sub_0137EA00 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_0137EA00(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, const a4::vec4 &io_vf0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0137EA00(rt, a0, io_vf0);
    const z2::RetVF r = z2::gamecore_sub_0137EA00(z2::S7578{a0}, io_vf0);
    return a1::RetVF{r.v0, r.f0};
}

// Init_TimeFVECTORInter (0x139a2a0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h3) // z3: the body is z2::Init_TimeFVECTORInter (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Init_TimeFVECTORInter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Init_TimeFVECTORInter(rt, a0, a1, a2, f12, f13, io_h2, io_h3);
    return z2::Init_TimeFVECTORInter(z2::S7793{a0}, a1, a2, f12, f13, io_h2, io_h3);
}

// Update_TimeFVECTORInter (0x139a2c8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc h2) // z3: the body is z2::Update_TimeFVECTORInter (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void Update_TimeFVECTORInter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Update_TimeFVECTORInter(rt, a0, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h2, io_h8);
    z2::Update_TimeFVECTORInter(z2::S7796{a0}, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h2, io_h8);
}

// CalcFootVec (0x13a7218): typed by tools/typed_lift2.py (round A4; frame leaf, extra outputs xo[0]=t0; VU0 in vf6 h8, out vf4 vf5 vf6 vf7 h2, frame 16 bytes, 3 slot accesses) // z3: the body is z2::CalcFootVec (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF CalcFootVec(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CalcFootVec(rt, a0, a1, a2, a3, io_vf4, io_vf5, io_vf6, io_vf7, io_h2, io_h8, xo);
    const z2::RetVF r = z2::CalcFootVec(a0, a1, a2, a3, io_vf4, io_vf5, io_vf6, io_vf7, io_h2, io_h8, xo);
    return a1::RetVF{r.v0, r.f0};
}

// MVHIST_Init (0x13a74b0): typed by tools/typed_lift2.py (round A4; loop leaf, extra outputs xo[0]=a1 xo[1]=a2; VU0 in -, out -) // z3: the body is z2::MVHIST_Init (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t MVHIST_Init(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::MVHIST_Init(rt, a0, xo);
    return z2::MVHIST_Init(a0, xo);
}

// get_predict_hit_position_nico_sight_on (0x13aa498): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2) // z3: the body is z2::get_predict_hit_position_nico_sight_on (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t get_predict_hit_position_nico_sight_on(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_predict_hit_position_nico_sight_on(rt, a0, a1, io_h2);
    return z2::get_predict_hit_position_nico_sight_on(a0, z2::S7897{a1}, io_h2);
}

// AI_InitAnimalLayout (0x13d3980): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h3) // z3: the body is z2::AI_InitAnimalLayout (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t AI_InitAnimalLayout(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_InitAnimalLayout(rt, a0, io_h3);
    return z2::AI_InitAnimalLayout(z2::S8057{a0}, io_h3);
}

// AI_SetAnimalLayout (0x13d39a0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2) // z3: the body is z2::AI_SetAnimalLayout (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t AI_SetAnimalLayout(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_SetAnimalLayout(rt, a0, a1, f12, f13, io_h2);
    return z2::AI_SetAnimalLayout(z2::S8058{a0}, a1, f12, f13, io_h2);
}

// AI_CheckInAnimalLayout (0x13d39b8): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf0 vacc vstat, out vf5 vf6 vf7 vacc vq vstat, frame 16 bytes, 4 slot accesses) // z3: the body is z2::AI_CheckInAnimalLayout (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF AI_CheckInAnimalLayout(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_CheckInAnimalLayout(rt, a0, a1, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat);
    const z2::RetVF r = z2::AI_CheckInAnimalLayout(z2::S8060{a0}, a1, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetMotionBasicVelocity (0x13d3fa0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in h2, out vf5 vf6) // z3: the body is z2::AI_GetMotionBasicVelocity (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF AI_GetMotionBasicVelocity(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetMotionBasicVelocity(rt, a0, a1, f12, io_vf5, io_vf6, io_h2);
    const z2::RetVF r = z2::AI_GetMotionBasicVelocity(a0, a1, f12, io_vf5, io_vf6, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetAccelA3XYZ (0x13d41a0): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf7 h2, out vf5 vf6 vf7, frame 16 bytes, 6 slot accesses) // z3: the body is z2::AI_GetAccelA3XYZ (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF AI_GetAccelA3XYZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetAccelA3XYZ(rt, a0, a1, a2, a3, t0, t1, f12, io_vf5, io_vf6, io_vf7, io_h2);
    const z2::RetVF r = z2::AI_GetAccelA3XYZ(a0, a1, a2, a3, t0, t1, f12, io_vf5, io_vf6, io_vf7, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetAccelB3XYZ (0x13d4308): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf7 h2, out vf5 vf6 vf7, frame 16 bytes, 6 slot accesses) // z3: the body is z2::AI_GetAccelB3XYZ (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF AI_GetAccelB3XYZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetAccelB3XYZ(rt, a0, a1, a2, a3, t0, t1, f12, io_vf5, io_vf6, io_vf7, io_h2);
    const z2::RetVF r = z2::AI_GetAccelB3XYZ(a0, a1, a2, a3, t0, t1, f12, io_vf5, io_vf6, io_vf7, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetAccelC3XYZ (0x13d4458): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf7 h2, out vf5 vf6 vf7, frame 16 bytes, 8 slot accesses) // z3: the body is z2::AI_GetAccelC3XYZ (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF AI_GetAccelC3XYZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetAccelC3XYZ(rt, a0, a1, a2, a3, t0, t1, f12, io_vf5, io_vf6, io_vf7, io_h2);
    const z2::RetVF r = z2::AI_GetAccelC3XYZ(a0, a1, a2, a3, t0, t1, f12, io_vf5, io_vf6, io_vf7, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetVelocity3XYZ (0x13d4638): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf7 h2, out vf5 vf6 vf7, frame 16 bytes, 4 slot accesses) // z3: the body is z2::AI_GetVelocity3XYZ (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF AI_GetVelocity3XYZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetVelocity3XYZ(rt, a0, a1, a2, a3, t0, f12, io_vf5, io_vf6, io_vf7, io_h2);
    const z2::RetVF r = z2::AI_GetVelocity3XYZ(a0, a1, a2, a3, t0, f12, io_vf5, io_vf6, io_vf7, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetPosition3XYZ (0x13d4740): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf7 h2, out vf5 vf6 vf7, frame 16 bytes, 6 slot accesses) // z3: the body is z2::AI_GetPosition3XYZ (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF AI_GetPosition3XYZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetPosition3XYZ(rt, a0, a1, a2, a3, t0, t1, f12, io_vf5, io_vf6, io_vf7, io_h2);
    const z2::RetVF r = z2::AI_GetPosition3XYZ(a0, a1, a2, a3, t0, t1, f12, io_vf5, io_vf6, io_vf7, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetTrgDir (0x13d4d30): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat h2) // z3: the body is z2::AI_GetTrgDir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float AI_GetTrgDir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetTrgDir(rt, a0, a1, f12, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    return z2::AI_GetTrgDir(z2::S8138{a0}, z2::S8139{a1}, f12, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
}

// AI_GetSideSignalFromDirLev (0x13d4ef8): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in vf7 vacc, out vf5 vf6 vf7 vacc, frame 16 bytes, 2 slot accesses) // z3: the body is z2::AI_GetSideSignalFromDirLev (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF AI_GetSideSignalFromDirLev(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetSideSignalFromDirLev(rt, a0, a1, io_vf5, io_vf6, io_vf7, io_vacc);
    const z2::RetVF r = z2::AI_GetSideSignalFromDirLev(a0, a1, io_vf5, io_vf6, io_vf7, io_vacc);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_013D8DC8 (0x13d8dc8): typed by tools/typed_lift2.py (round A4; loop leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat) // z3: the body is z2::gamecore_sub_013D8DC8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_013D8DC8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013D8DC8(rt, a0, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat);
    const z2::RetVF r = z2::gamecore_sub_013D8DC8(a0, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_013D8FA0 (0x13d8fa0): typed by tools/typed_lift2.py (round A4; loop leaf, extra outputs xo[0]=f0; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat) // z3: the body is z2::gamecore_sub_013D8FA0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_013D8FA0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013D8FA0(rt, a0, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, xo);
    return z2::gamecore_sub_013D8FA0(a0, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, xo);
}

// gamecore_sub_013D9518 (0x13d9518): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=f0; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat) // z3: the body is z2::gamecore_sub_013D9518 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t gamecore_sub_013D9518(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013D9518(rt, a0, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, xo);
    return z2::gamecore_sub_013D9518(a0, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, xo);
}

// Kite_InitKitePathPoint (0x13e79f8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0, out -) // z3: the body is z2::Kite_InitKitePathPoint (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Kite_InitKitePathPoint(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, const a4::vec4 &io_vf0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Kite_InitKitePathPoint(rt, a0, io_vf0);
    return z2::Kite_InitKitePathPoint(z2::S8251{a0}, io_vf0);
}

// Kite_SetAnimalLayout (0x13e7c78): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=f14; VU0 in -, out h2) // z3: the body is z2::Kite_SetAnimalLayout (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF Kite_SetAnimalLayout(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13, float f14, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Kite_SetAnimalLayout(rt, a0, a1, f12, f13, f14, io_h2, xo);
    const z2::RetVF r = z2::Kite_SetAnimalLayout(z2::S8265{a0}, a1, f12, f13, f14, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// Kite_SetPathOfs (0x13e7cc8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h3) // z3: the body is z2::Kite_SetPathOfs (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Kite_SetPathOfs(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Kite_SetPathOfs(rt, a0, a1, io_h2, io_h3);
    return z2::Kite_SetPathOfs(a0, a1, io_h2, io_h3);
}

// sprWeaponSetMarker (0x1407568): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h4) // z3: the body is z2::sprWeaponSetMarker (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sprWeaponSetMarker(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, uint64_t &io_h2, uint64_t &io_h4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sprWeaponSetMarker(rt, a0, a1, a2, io_h2, io_h4);
    return z2::sprWeaponSetMarker(a0, a1, a2, io_h2, io_h4);
}

// sprWeaponGetMarkerPos (0x14075a0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h3) // z3: the body is z2::sprWeaponGetMarkerPos (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t sprWeaponGetMarkerPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sprWeaponGetMarkerPos(rt, a0, io_h3);
    return z2::sprWeaponGetMarkerPos(a0, io_h3);
}

// gamecore_sub_01411708 (0x1411708): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h3) // z3: the body is z2::gamecore_sub_01411708 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t gamecore_sub_01411708(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01411708(rt, a0, a1, io_h2, io_h3);
    return z2::gamecore_sub_01411708(z2::S8475{a0}, a1, io_h2, io_h3);
}

// gamecore_sub_01411AF8 (0x1411af8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h3) // z3: the body is z2::gamecore_sub_01411AF8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_01411AF8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01411AF8(rt, a0, io_h3);
    return z2::gamecore_sub_01411AF8(z2::S8501{a0}, io_h3);
}

// constructor_camera_pause_rise (0x1412970): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=a1 xo[1]=a2; VU0 in -, out h2 h3) // z3: the body is z2::constructor_camera_pause_rise (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF constructor_camera_pause_rise(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::constructor_camera_pause_rise(rt, a0, io_h2, io_h3, xo);
    const z2::RetVF r = z2::constructor_camera_pause_rise(z2::S8514{a0}, io_h2, io_h3, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01413720 (0x1413720): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h3 h5) // z3: the body is z2::gamecore_sub_01413720 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_01413720(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01413720(rt, a0, io_h2, io_h3, io_h5);
    const z2::RetVF r = z2::gamecore_sub_01413720(z2::S2874{a0}, io_h2, io_h3, io_h5);
    return a1::RetVF{r.v0, r.f0};
}

// constructor_camera_target_lost_angle (0x1414db0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h5) // z3: the body is z2::constructor_camera_target_lost_angle (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF constructor_camera_target_lost_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h2, uint64_t &io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::constructor_camera_target_lost_angle(rt, a0, io_h2, io_h5);
    const z2::RetVF r = z2::constructor_camera_target_lost_angle(z2::S8596{a0}, io_h2, io_h5);
    return a1::RetVF{r.v0, r.f0};
}

// reset_camera_target_visible_angle_manager (0x1415970): typed by tools/typed_lift2.py (round A4; loop leaf; VU0 in -, out h2 h3) // z3: the body is z2::reset_camera_target_visible_angle_manager (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF reset_camera_target_visible_angle_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::reset_camera_target_visible_angle_manager(rt, a0, io_h2, io_h3);
    const z2::RetVF r = z2::reset_camera_target_visible_angle_manager(z2::S8618{a0}, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// CAM_get_camera_position_by_look_at (0x1419b48): typed by tools/typed_lift2.py (round A4; frame leaf, extra outputs xo[0]=f12; VU0 in h2, out vf5 vf6, frame 16 bytes, 2 slot accesses) // z3: the body is z2::CAM_get_camera_position_by_look_at (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t CAM_get_camera_position_by_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CAM_get_camera_position_by_look_at(rt, a0, a1, a2, f12, io_vf5, io_vf6, io_h2, xo);
    return z2::CAM_get_camera_position_by_look_at(a0, a1, a2, f12, io_vf5, io_vf6, io_h2, xo);
}

// CAM_add_plane_offset_in_position (0x1419f68): typed by tools/typed_lift2.py (round A4; frame leaf; VU0 in h2, out vf5 vf6, frame 16 bytes, 2 slot accesses) // z3: the body is z2::CAM_add_plane_offset_in_position (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t CAM_add_plane_offset_in_position(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CAM_add_plane_offset_in_position(rt, a0, a1, a2, f12, io_vf5, io_vf6, io_h2);
    return z2::CAM_add_plane_offset_in_position(a0, a1, a2, f12, io_vf5, io_vf6, io_h2);
}

// CAM_set_all_camera_base_data (0x141a140): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h3) // z3: the body is z2::CAM_set_all_camera_base_data (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t CAM_set_all_camera_base_data(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13, float f14, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CAM_set_all_camera_base_data(rt, a0, a1, a2, f12, f13, f14, io_h2, io_h3);
    return z2::CAM_set_all_camera_base_data(z2::S8659{a0}, a1, a2, f12, f13, f14, io_h2, io_h3);
}

// CAM_constructor_base_look_at (0x141b110): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=a2; VU0 in -, out h2 h3) // z3: the body is z2::CAM_constructor_base_look_at (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF CAM_constructor_base_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CAM_constructor_base_look_at(rt, a0, io_h2, io_h3, xo);
    const z2::RetVF r = z2::CAM_constructor_base_look_at(z2::S8735{a0}, io_h2, io_h3, xo);
    return a1::RetVF{r.v0, r.f0};
}

// copy_mode_common_camera_data (0x1424c30): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h3) // z3: the body is z2::copy_mode_common_camera_data (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF copy_mode_common_camera_data(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::copy_mode_common_camera_data(rt, a0, a1, io_h2, io_h3);
    const z2::RetVF r = z2::copy_mode_common_camera_data(z2::S8848{a0}, z2::S8849{a1}, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// get_boss_interest_position_game_camera (0x1425378): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h3) // z3: the body is z2::get_boss_interest_position_game_camera (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_boss_interest_position_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_boss_interest_position_game_camera(rt, a0, a1, io_h3);
    return z2::get_boss_interest_position_game_camera(a0, z2::S8865{a1}, io_h3);
}

// setAttainRangeData (0x1432030): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2) // z3: the body is z2::setAttainRangeData (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t setAttainRangeData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13, float f14, float f15, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setAttainRangeData(rt, a0, a1, f12, f13, f14, f15, io_h2);
    return z2::setAttainRangeData(z2::S1105{a0}, a1, f12, f13, f14, f15, io_h2);
}

// gamecore_sub_01433F98 (0x1433f98): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=t1 xo[1]=t2; VU0 in -, out h3) // z3: the body is z2::gamecore_sub_01433F98 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t gamecore_sub_01433F98(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01433F98(rt, a0, a1, a2, a3, t0, io_h3, xo);
    return z2::gamecore_sub_01433F98(a0, a1, a2, a3, t0, io_h3, xo);
}

// gamecore_sub_014340F0 (0x14340f0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2) // z3: the body is z2::gamecore_sub_014340F0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t gamecore_sub_014340F0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_014340F0(rt, a0, io_h2);
    return z2::gamecore_sub_014340F0(z2::S1105{a0}, io_h2);
}

// gamecore_sub_0143D718 (0x143d718): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0, out -) // z3: the body is z2::gamecore_sub_0143D718 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_0143D718(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, const a4::vec4 &io_vf0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0143D718(rt, a0, io_vf0);
    return z2::gamecore_sub_0143D718(a0, io_vf0);
}

// gamecore_sub_01440FE0 (0x1440fe0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2) // z3: the body is z2::gamecore_sub_01440FE0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_01440FE0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01440FE0(rt, a0, io_h2);
    const z2::RetVF r = z2::gamecore_sub_01440FE0(z2::S8240{a0}, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// setPosGazeCtrlWork (0x14418f0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2) // z3: the body is z2::setPosGazeCtrlWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t setPosGazeCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setPosGazeCtrlWork(rt, a0, a1, io_h2);
    return z2::setPosGazeCtrlWork(z2::S9231{a0}, a1, io_h2);
}

// gamecore_sub_01444568 (0x1444568): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2) // z3: the body is z2::gamecore_sub_01444568 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_01444568(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01444568(rt, a0, io_h2);
    const z2::RetVF r = z2::gamecore_sub_01444568(z2::S8240{a0}, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// resetVelocityWormCtrlWork (0x144cdb8): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0, out -) // z3: the body is z2::resetVelocityWormCtrlWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t resetVelocityWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, const a4::vec4 &io_vf0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::resetVelocityWormCtrlWork(rt, a1, io_vf0);
    return z2::resetVelocityWormCtrlWork(z2::S8240{a1}, io_vf0);
}

// initAimIKWork (0x145d690): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0, out -) // z3: the body is z2::initAimIKWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF initAimIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a2, const a4::vec4 &io_vf0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initAimIKWork(rt, a2, io_vf0);
    const z2::RetVF r = z2::initAimIKWork(z2::S9402{a2}, io_vf0);
    return a1::RetVF{r.v0, r.f0};
}

// initAttackWaistIKWork (0x145dfd0): typed by tools/typed_lift2.py (round A4; leaf; VU0 in vf0, out -) // z3: the body is z2::initAttackWaistIKWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF initAttackWaistIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a2, const a4::vec4 &io_vf0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initAttackWaistIKWork(rt, a2, io_vf0);
    const z2::RetVF r = z2::initAttackWaistIKWork(z2::S9404{a2}, io_vf0);
    return a1::RetVF{r.v0, r.f0};
}

// updateGazeIKWork (0x1461850): typed by tools/typed_lift2.py (round A4; leaf, extra outputs xo[0]=f0 xo[1]=v0; VU0 in -, out h2) // z3: the body is z2::updateGazeIKWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void updateGazeIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::updateGazeIKWork(rt, a0, a1, io_h2, xo);
    z2::updateGazeIKWork(z2::S9427{a0}, a1, io_h2, xo);
}

// ReflectIK_initWormDynamics (0x1462310): typed by tools/typed_lift2.py (round A4; leaf; VU0 in -, out h2 h3) // z3: the body is z2::ReflectIK_initWormDynamics (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t ReflectIK_initWormDynamics(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, float f12, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ReflectIK_initWormDynamics(rt, a0, a1, a2, a3, f12, io_h2, io_h3);
    return z2::ReflectIK_initWormDynamics(z2::S9433{a0}, a1, a2, a3, f12, io_h2, io_h3);
}

// GAMEUTIL_get_spring_interpolate_offset3D (0x1083e38): typed by tools/typed_lift2.py (round A4; frame calls; VU0 in vf0 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat h3, frame 96 bytes, 17 slot accesses) // z3: the body is z2::GAMEUTIL_get_spring_interpolate_offset3D (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GAMEUTIL_get_spring_interpolate_offset3D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, float f12, float f13, float f14, float f15, float f20, float f21, float f22, float f23, float f24, float f25, float f26, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_spring_interpolate_offset3D(rt, a0, a1, a2, f12, f13, f14, f15, f20, f21, f22, f23, f24, f25, f26, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3);
    const z2::RetVF r = z2::GAMEUTIL_get_spring_interpolate_offset3D(a0, a1, a2, f12, f13, f14, f15, f20, f21, f22, f23, f24, f25, f26, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// get_temp_parameter_motion_ik_base (0x10b9070): typed by tools/typed_lift2.py (round A4; frame calls, extra outputs xo[0]=f3; VU0 in vf0 vf5 vf13 vf14 vf15 vf16 vacc, out vf5 vf11 vf12 vf13 vf14 vf15 vf16 vacc h2, frame 48 bytes, 2 slot accesses) // z3: the body is z2::get_temp_parameter_motion_ik_base (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF get_temp_parameter_motion_ik_base(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_temp_parameter_motion_ik_base(rt, a0, a1, io_vf0, io_vf5, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, xo);
    const z2::RetVF r = z2::get_temp_parameter_motion_ik_base(a0, a1, io_vf0, io_vf5, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_init_col_plane_info_filter (0x1344040): typed by tools/typed_lift2.py (round A4; frame calls, extra outputs xo[0]=v0; VU0 in -, out h2 h3, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_init_col_plane_info_filter (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void GAMEUTIL_init_col_plane_info_filter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_init_col_plane_info_filter(rt, a0, f12, f13, io_h2, io_h3, xo);
    z2::GAMEUTIL_init_col_plane_info_filter(a0, f12, f13, io_h2, io_h3, xo);
}

// gamecore_sub_01381AA8 (0x1381aa8): typed by tools/typed_lift2.py (round A4; frame calls, extra outputs xo[0]=f12 xo[1]=a0 xo[2]=a1 xo[3]=a2 xo[4]=a3 xo[5]=t0 xo[6]=t1; VU0 in vf7 h2, out vf5 vf6 vf7, frame 80 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_01381AA8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_01381AA8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01381AA8(rt, a0, io_vf5, io_vf6, io_vf7, io_h2, xo);
    const z2::RetVF r = z2::gamecore_sub_01381AA8(a0, io_vf5, io_vf6, io_vf7, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_013DC4A8 (0x13dc4a8): typed by tools/typed_lift2.py (round A4; frame calls, extra outputs xo[0]=f20; VU0 in vf7 h2, out vf5 vf6 vf7, frame 80 bytes, 2 slot accesses) // z3: the body is z2::gamecore_sub_013DC4A8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_013DC4A8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, uint64_t t0, float f20, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013DC4A8(rt, a1, t0, f20, io_vf5, io_vf6, io_vf7, io_h2, xo);
    const z2::RetVF r = z2::gamecore_sub_013DC4A8(a1, t0, f20, io_vf5, io_vf6, io_vf7, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// Kite_InitSpecialPathWork (0x13e7900): typed by tools/typed_lift2.py (round A4; frame calls; VU0 in -, out h3, frame 16 bytes, 0 slot accesses) // z3: the body is z2::Kite_InitSpecialPathWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Kite_InitSpecialPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Kite_InitSpecialPathWork(rt, a0, io_h3);
    return z2::Kite_InitSpecialPathWork(a0, io_h3);
}

// Kite_SetSpecialPathLayout (0x13e7ce0): typed by tools/typed_lift2.py (round A4; frame calls; VU0 in -, out h2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::Kite_SetSpecialPathLayout (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Kite_SetSpecialPathLayout(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Kite_SetSpecialPathLayout(rt, a0, a1, f12, f13, io_h2);
    return z2::Kite_SetSpecialPathLayout(a0, a1, f12, f13, io_h2);
}

// gamecore_sub_01411AD0 (0x1411ad0): typed by tools/typed_lift2.py (round A4; frame calls; VU0 in -, out h3, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_01411AD0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t gamecore_sub_01411AD0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01411AD0(rt, a0, io_h3);
    return z2::gamecore_sub_01411AD0(a0, io_h3);
}

// init_camera_pause_rise (0x14129c0): typed by tools/typed_lift2.py (round A4; frame calls; VU0 in vf7 vstat, out vf5 vf6 vf7 vq vstat h2 h3, frame 16 bytes, 0 slot accesses) // z3: the body is z2::init_camera_pause_rise (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF init_camera_pause_rise(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::init_camera_pause_rise(rt, a0, a1, io_vf5, io_vf6, io_vf7, io_vq, io_vstat, io_h2, io_h3);
    const z2::RetVF r = z2::init_camera_pause_rise(a0, a1, io_vf5, io_vf6, io_vf7, io_vq, io_vstat, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01440F60 (0x1440f60): typed by tools/typed_lift2.py (round A4; frame calls; VU0 in vf0, out h2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_01440F60 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_01440F60(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, const a4::vec4 &io_vf0, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01440F60(rt, a1, io_vf0, io_h2);
    const z2::RetVF r = z2::gamecore_sub_01440F60(a1, io_vf0, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01444518 (0x1444518): typed by tools/typed_lift2.py (round A4; frame calls; VU0 in -, out h2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_01444518 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_01444518(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01444518(rt, a1, io_h2);
    const z2::RetVF r = z2::gamecore_sub_01444518(a1, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0144CDF8 (0x144cdf8): typed by tools/typed_lift2.py (round A4; frame calls; VU0 in vf0, out -, frame 32 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0144CDF8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_0144CDF8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, const a4::vec4 &io_vf0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0144CDF8(rt, a0, a1, io_vf0);
    const z2::RetVF r = z2::gamecore_sub_0144CDF8(a0, a1, io_vf0);
    return a1::RetVF{r.v0, r.f0};
}
