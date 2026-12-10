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

// printGifTag (0x108f828): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void printGifTag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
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

// GetCharacterClass (0x10c0a70): typed by tools/typed_lift2.py (round A6; leaf; VU0 in h5, out h2) // z3: the body is z2::GetCharacterClass (tools/z3b_rewrite.py)
inline uint64_t GetCharacterClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2, uint64_t io_h5)
{
    return z2::GetCharacterClass(a0, io_h2, io_h5);
}

// SetCharacterObjColSphereOverrideFunc (0x10c2970): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a3; VU0 in h7, out h4) // z3: the body is z2::SetCharacterObjColSphereOverrideFunc (tools/z3b_rewrite.py)
inline uint32_t SetCharacterObjColSphereOverrideFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint64_t &io_h4, uint64_t io_h7, uint64_t *xo = nullptr)
{
    return z2::SetCharacterObjColSphereOverrideFunc(a0, a1, a2, io_h4, io_h7, xo);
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

// resetMicroCodeManager (0x1114c30): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::resetMicroCodeManager (tools/z3b_rewrite.py)
inline uint32_t resetMicroCodeManager(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::resetMicroCodeManager();
}

// IsOppositePlaneLine (0x11349e8): typed by tools/typed_lift2.py (round A6; frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2, frame 16 bytes, 2 slot accesses) // z3: the body is z2::IsOppositePlaneLine (tools/z3b_rewrite.py)
inline a1::RetVF IsOppositePlaneLine(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    const z2::RetVF r = z2::IsOppositePlaneLine(a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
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

// gamecore_sub_01394F18 (0x1394f18): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f12 xo[1]=a0 xo[2]=a2; VU0 in -, out -) // z3: the body is z2::gamecore_sub_01394F18 (tools/z3b_rewrite.py)
inline a1::RetVF gamecore_sub_01394F18(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::gamecore_sub_01394F18(xo);
    return a1::RetVF{r.v0, r.f0};
}

// get_camera_visible_collision_group (0x141ce40): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t get_camera_visible_collision_group(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    { v0 = A1_R32B(a0, 16); return v0; }
    __builtin_unreachable();
}

// PushQuaternion (0x1bbb48): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0 xo[1]=a1; VU0 in vf0, out h2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::PushQuaternion (tools/z3b_rewrite.py)
inline uint64_t PushQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, const a4::vec4 &io_vf0, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    return z2::PushQuaternion(io_vf0, io_h2, xo);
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

// ChangeCharacterObjControlledTarget (0x10cbbe0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1; VU0 in h5, out h2, frame 48 bytes, 0 slot accesses) // z3: the body is z2::ChangeCharacterObjControlledTarget (tools/z3b_rewrite.py)
inline uint64_t ChangeCharacterObjControlledTarget(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    return z2::ChangeCharacterObjControlledTarget(v0, a0, a1, a2, a3, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5, xo);
}

// SetVIF1MarkCallbackFunc (0x10f57f0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SetVIF1MarkCallbackFunc (tools/z3b_rewrite.py)
inline uint32_t SetVIF1MarkCallbackFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::SetVIF1MarkCallbackFunc();
}

// GetScriptLayoutClass (0x110d058): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetScriptLayoutClass (tools/z3b_rewrite.py)
inline uint64_t GetScriptLayoutClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::GetScriptLayoutClass(a0);
}

// nico_horseClothOverSurfDetectFunc (0x13970a0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses) // z3: the body is z2::nico_horseClothOverSurfDetectFunc (tools/z3b_rewrite.py)
inline uint64_t nico_horseClothOverSurfDetectFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    return z2::nico_horseClothOverSurfDetectFunc(v0, w64_a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// gamecore_sub_013E5880 (0x13e5880): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f20; VU0 in h2 h5, out vf5 vf6 h2, relocated calls 2) // z3: the body is z2::gamecore_sub_013E5880 (tools/z3b_rewrite.py)
inline a1::RetVF gamecore_sub_013E5880(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::gamecore_sub_013E5880(v0, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf5, io_vf6, io_h2, io_h5, xo);
    return a1::RetVF{r.v0, r.f0};
}

