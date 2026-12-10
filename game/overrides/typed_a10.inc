// typed_a10.inc: round A10's typed functions (tools/typed_lift2.py, stage 10: recursion, the upper-half class). Generated: do not edit. Included inside a namespace (typed_a10.h: namespace typed), after typed_a7.inc. First the variants of earlier functions (<name>_x10: the same MIPS typed with extra outputs, called by stage-10 functions only), then stage 10's functions.
// the recursive functions (A10_REC index): 0 manager_sub_010C68F8
// iosCopyMatrix_x10 (0x1b9148): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1; VU0 in -, out h6 h7 h8 h9) // z3: the body is z2::iosCopyMatrix_x10 (tools/z3b_rewrite.py)
inline void iosCopyMatrix_x10(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    z2::iosCopyMatrix_x10(a0, a1, io_h6, io_h7, io_h8, io_h9, xo);
}

// GetMeshClass_u10 (0x109aa48): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2) // z3: the body is z2::GetMeshClass_u10 (tools/z3b_rewrite.py)
inline uint64_t GetMeshClass_u10(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2)
{
    return z2::GetMeshClass_u10(a0, io_h2);
}

// GetLightClass_x10 (0x10f93f0): typed signature of nb::GetLightClass (round NB1)
inline uint64_t GetLightClass_x10(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    const uint32_t r0 = nb::GetLightClass((uint32_t)a0); /* xo: 0=v1 1=a0 */ if (xo) { xo[0] = 0u; xo[1] = a0; } return z2f::sx64(r0);
}

// GetScrLwsOriClass_u10 (0x110d868): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2) // z3: the body is z2::GetScrLwsOriClass_u10 (tools/z3b_rewrite.py)
inline uint64_t GetScrLwsOriClass_u10(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2)
{
    return z2::GetScrLwsOriClass_u10(a0, io_h2);
}

// GetSubLinkClass_u10 (0x1114490): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2) // z3: the body is z2::GetSubLinkClass_u10 (tools/z3b_rewrite.py)
inline uint64_t GetSubLinkClass_u10(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2)
{
    return z2::GetSubLinkClass_u10(a0, io_h2);
}

// dynamic_cast_to_camera_obj_x10 (0x1162e08): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=v1; VU0 in -, out -, break)
inline uint64_t dynamic_cast_to_camera_obj_x10(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, uint64_t *xo = nullptr)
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

// GetScriptLayoutClass_x10 (0x110d058): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=v1 xo[1]=a0 xo[2]=a1; VU0 in -, out h2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetScriptLayoutClass_x10 (tools/z3b_rewrite.py)
inline uint64_t GetScriptLayoutClass_x10(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    return z2::GetScriptLayoutClass_x10(a0, io_h2, xo);
}

// GetLayoutClass_u10 (0x10f1a20): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=v1 xo[1]=a0 xo[2]=a1; VU0 in -, out h2, jump tables 1, frame 16 bytes, 0 slot accesses)
inline uint64_t GetLayoutClass_u10(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, uint64_t &io_h2, uint64_t *xo = nullptr)
{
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
    { A3_CHARGE(); uint64_t a7c[3] = {0u, a0, 0u}; v0 = GetScriptLayoutClass_x10(ram, rt, a0, h2, a7c); v1 = a7c[0]; a0 = a7c[1]; a1 = a7c[2]; a3xw1 = true; a3xw2 = true; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 112))));
    goto L_10f1aa4;
L_10f1a70:;
    { A3_CHARGE(); uint64_t a7c[1] = {0u}; v0 = dynamic_cast_to_camera_obj_x10(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, a7c); v1 = a7c[0]; }
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); a3xw1 = true;
    { if (xo) { xo[0] = v1; xo[1] = a0; } const uint32_t a4_t = get_camera_obj_layout_class(ram, rt, (uint32_t)a0); io_h2 = h2; return a1_sx64(a4_t); }
L_10f1a88:;
    { uint64_t a7c[2] = {0u, 0u}; const uint64_t a7_t = GetLightClass_x10(ram, rt, a0, h2, a7c); v1 = a7c[0]; a0 = a7c[1]; if (xo) { xo[0] = v1; xo[1] = a0; } io_h2 = h2; return a7_t; }
L_10f1a98:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 144))));
    goto L_10f1aa4;
L_10f1aa0:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10f1aa4:;
    { if (xo) { xo[0] = v1; if (a3xw1) xo[1] = a0; if (a3xw2) xo[2] = a1; } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// manager_sub_010C68F8 (0x10c68f8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0; VU0 in vacc, out vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc, frame 128 bytes, 8 slot accesses)
inline uint32_t manager_sub_010C68F8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, float f0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t *xo = nullptr)
{
    A10_REC(0);
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t t2 = 0;
    uint32_t t3 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vf24 = io_vf24;
    a4::vec4 vf25 = io_vf25;
    a4::vec4 vf26 = io_vf26;
    a4::vec4 vf27 = io_vf27;
    a4::vec4 vacc = io_vacc;
    uint8_t a2fr[128];
    bool a3xw0 = false;
    (t2 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    (s0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)t1 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s5 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)t2, 6))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s5, 8))));
    v1 = v0 + v1;
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)s3))));
    s2 = A1_R32B(v1, 48);
    t3 = A1_R32B(v1, 52);
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 48)));
    vf24 = a4v::castsi128_ps(A4_R128(ADD32(v0, 0)));
    vf25 = a4v::castsi128_ps(A4_R128(ADD32(v0, 16)));
    vf26 = a4v::castsi128_ps(A4_R128(ADD32(v0, 32)));
    vf27 = a4v::castsi128_ps(A4_R128(ADD32(v0, 48)));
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
    a2::frSt<a4::q128>(a2fr, 0, a4v::castps_si128(vf24));
    a2::frSt<a4::q128>(a2fr, 16, a4v::castps_si128(vf25));
    a2::frSt<a4::q128>(a2fr, 32, a4v::castps_si128(vf26));
    a2::frSt<a4::q128>(a2fr, 48, a4v::castps_si128(vf27));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 48)));
    vf24 = a4v::castsi128_ps(a2::frLd<a4::q128>(a2fr, 0));
    vf25 = a4v::castsi128_ps(a2::frLd<a4::q128>(a2fr, 16));
    vf26 = a4v::castsi128_ps(a2::frLd<a4::q128>(a2fr, 32));
    vf27 = a4v::castsi128_ps(a2::frLd<a4::q128>(a2fr, 48));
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
    A4_W128(ADD32(v0, 0), a4v::castps_si128(vf24));
    A4_W128(ADD32(v0, 16), a4v::castps_si128(vf25));
    A4_W128(ADD32(v0, 32), a4v::castps_si128(vf26));
    A4_W128(ADD32(v0, 48), a4v::castps_si128(vf27));
    (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s4, (uint32_t)t2))));
    (a3 = (uint64_t)((uint64_t)a1_sx64(t3) + (uint64_t)0ULL));
    { const bool c = (int32_t)t3 < 0; A1_W8B((uint32_t)t2, 0, (uint8_t)0u); if (c) goto L_10c6a40; }
    { A3_CHARGE(); uint64_t a7c[1] = {(uint64_t)a1_bits(f0)}; v0 = manager_sub_010C68F8(ram, rt, a0, a1, a2, a3, t0, t1, f0, vf14, vf15, vf16, vf17, vf24, vf25, vf26, vf27, vacc, a7c); f0 = a1_flt((uint32_t)a7c[0]); a3xw0 = true; }
L_10c6a40:;
    { const bool c = (int32_t)s2 < 0; (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); if (c) goto L_10c6a60; }
    (a1 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)a1_sx64(s2) + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (t1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[1] = {(uint64_t)a1_bits(f0)}; v0 = manager_sub_010C68F8(ram, rt, a0, a1, a2, a3, t0, t1, f0, vf14, vf15, vf16, vf17, vf24, vf25, vf26, vf27, vacc, a7c); f0 = a1_flt((uint32_t)a7c[0]); a3xw0 = true; }
L_10c6a60:;
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); } io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf24 = vf24; io_vf25 = vf25; io_vf26 = vf26; io_vf27 = vf27; io_vacc = vacc; return v0; }
    __builtin_unreachable();
}

// IsParentCharOrLwsOrient (0x10cc628): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3; VU0 in -, out h2 h7, frame 16 bytes, 0 slot accesses)
inline uint64_t IsParentCharOrLwsOrient(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, uint64_t &io_h2, uint64_t &io_h7, uint64_t *xo = nullptr)
{
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    uint64_t h7 = io_h7;
    bool a3xw1 = false;
    { (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetScrLwsOriClass_u10(ram, rt, a0, h2); }
    { const bool c = (int64_t)v0 == 0; (a3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10cc6a0; }
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 4600)))); a3xw1 = true;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 4608))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a2, 48))));
    { const bool c = (int32_t)v0 <= 0; (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10cc6b4; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    goto L_10cc674;
L_10cc660:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(a1) < (int64_t)(int64_t)v0) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 80)))); if (c) goto L_10cc6b4; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
L_10cc674:;
    if (v1 == 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a2, 48)))); { A3_BACK(); goto L_10cc660; } }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 324))));
    if ((int64_t)v0 == 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a2, 48)))); { A3_BACK(); goto L_10cc660; } }
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v1, 32))));
    goto L_10cc6b4;
L_10cc6a0:;
    { (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[3] = {0u, 0u, a1}; v0 = GetLayoutClass_u10(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, h2, a7c); a1 = a7c[2]; }
    (a3 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a3, 292))));
    if (RC_U64X(v0) == 0) do { const a4::q128 _v = (a4v::setzero_si128()); h7 = a4::hi64(_v); std::memcpy(&a3, &_v, 8); } while (0);
L_10cc6b4:;
    (v0 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    { if (xo) { xo[0] = a1; if (a3xw1) xo[1] = a1_sx64(a2); xo[2] = a3; } io_h2 = h2; io_h7 = h7; return v0; }
    __builtin_unreachable();
}

// AddLayoutObjSubLink (0x10f2178): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, frame 32 bytes, 0 slot accesses)
inline uint64_t AddLayoutObjSubLink(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, uint64_t &io_h2)
{
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t h2 = io_h2;
    { (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass_u10(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, h2); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetSubLinkClass_u10(ram, rt, a0, h2); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 268))));
    (a1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const uint32_t a4_t = AddTwoWayLinkNext(ram, rt, (uint32_t)a0, (uint32_t)a1); io_h2 = h2; return a1_sx64(a4_t); }
    __builtin_unreachable();
}
