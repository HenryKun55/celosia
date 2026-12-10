// typed_a11.inc: round A11's typed functions (tools/typed_lift2.py, stage 11: the matrix stack, recursion over it). Generated: do not edit. Included inside a namespace (typed_a11.h: namespace typed), after typed_a7.inc. First the variants of earlier functions (<name>_x11: the same MIPS typed with extra outputs, called by stage-11 functions only), then stage 11's functions.
// the recursive functions (A11_REC index): 0 manager_sub_010B8798, 1 manager_sub_010B8958, 2 manager_sub_010C38E8
// iosCopyMatrix_x11 (0x1b9148): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1; VU0 in -, out h6 h7 h8 h9) // z3: the body is z2::iosCopyMatrix_x11 (tools/z3b_rewrite.py)
inline void iosCopyMatrix_x11(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    z2::iosCopyMatrix_x11(a0, a1, io_h6, io_h7, io_h8, io_h9, xo);
}

// sndSepSetVol_u11 (0x1cac98): typed by tools/typed_lift2.py (round A6; leaf; VU0 in h6, out h2)
inline a1::RetVF sndSepSetVol_u11(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, uint64_t &io_h2, uint64_t io_h6)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t h2 = io_h2;
    uint64_t h6 = io_h6;
    at = 0x42FE0000u;
    f1 = a1_flt(a7_opq(at));
    a2 = 0x7Fu;
    f0 = a1_flt(A1_R32B(a0, 28));
    f12 = a1f::mul(f12, f1);
    f12 = a1f::mul(f12, f0);
    { int32_t tmp = a1f::cvtw(f12); std::memcpy(&f0, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (v1 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v0) < (int64_t)(int32_t)128) ? 1 : 0));
    (a1 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v0) < (int64_t)(int32_t)0) ? 1 : 0));
    if (RC_U64X(a1) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (v1 = (uint64_t)(RC_U64X(v1) ^ (uint64_t)(uint16_t)0));
    if (RC_U64X(v1) == 0) do { const a4::q128 _v = (a4::mk128(h6, a1_sx64(a2))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { A1_W16B(a0, 40, (uint16_t)(uint32_t)v0); io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GAMEUTIL_is_nearly_equal_zero3D_x11 (0x107ec70): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f1; VU0 in -, out -) // z3: the body is z2::GAMEUTIL_is_nearly_equal_zero3D_x11 (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_is_nearly_equal_zero3D_x11(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GAMEUTIL_is_nearly_equal_zero3D_x11(z2::S2629{a0}, f12, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetCharacterClass_x11 (0x10c0a70): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a0 xo[1]=a1; VU0 in h5, out h2) // z3: the body is z2::GetCharacterClass_x11 (tools/z3b_rewrite.py)
inline uint64_t GetCharacterClass_x11(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    return z2::GetCharacterClass_x11(a0, io_h2, io_h5, xo);
}

// GetLightClass_x11 (0x10f93f0): typed signature of nb::GetLightClass (round NB1)
inline uint64_t GetLightClass_x11(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    const uint32_t r0 = nb::GetLightClass((uint32_t)a0); /* xo: 0=v1 1=a0 */ if (xo) { xo[0] = 0u; xo[1] = a0; } return z2f::sx64(r0);
}

// EntryModifiedManager_x11 (0x11478b8): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a0 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2; VU0 in -, out -) // z3: the body is z2::EntryModifiedManager_x11 (tools/z3b_rewrite.py)
inline uint64_t EntryModifiedManager_x11(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    return z2::EntryModifiedManager_x11(a0, a1, xo);
}

// dynamic_cast_to_camera_obj_x11 (0x1162e08): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=v1; VU0 in -, out -, break)
inline uint64_t dynamic_cast_to_camera_obj_x11(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, uint64_t *xo = nullptr)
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

// AI_GetAccelB3XYZ_x11 (0x13d4308): typed by tools/typed_lift2.py (round A6; frame leaf, extra outputs xo[0]=f12; VU0 in vf7 h2, out vf5 vf6 vf7, frame 16 bytes, 6 slot accesses) // z3: the body is z2::AI_GetAccelB3XYZ_x11 (tools/z3b_rewrite.py)
inline a1::RetVF AI_GetAccelB3XYZ_x11(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t io_h2, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::AI_GetAccelB3XYZ_x11(a0, a1, a2, a3, t0, t1, f12, io_vf5, io_vf6, io_vf7, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetScriptLayoutClass_x11 (0x110d058): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=v1 xo[1]=a0 xo[2]=a1; VU0 in -, out h2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetScriptLayoutClass_x11 (tools/z3b_rewrite.py)
inline uint64_t GetScriptLayoutClass_x11(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    return z2::GetScriptLayoutClass_x11(a0, io_h2, xo);
}

// GetLayoutClass_u11 (0x10f1a20): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=v1 xo[1]=a0 xo[2]=a1; VU0 in -, out h2, jump tables 1, frame 16 bytes, 0 slot accesses)
inline uint64_t GetLayoutClass_u11(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, uint64_t &io_h2, uint64_t *xo = nullptr)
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
    { A3_CHARGE(); uint64_t a7c[3] = {0u, a0, 0u}; v0 = GetScriptLayoutClass_x11(ram, rt, a0, h2, a7c); v1 = a7c[0]; a0 = a7c[1]; a1 = a7c[2]; a3xw1 = true; a3xw2 = true; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 112))));
    goto L_10f1aa4;
L_10f1a70:;
    { A3_CHARGE(); uint64_t a7c[1] = {0u}; v0 = dynamic_cast_to_camera_obj_x11(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, a7c); v1 = a7c[0]; }
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); a3xw1 = true;
    { if (xo) { xo[0] = v1; xo[1] = a0; } const uint32_t a4_t = get_camera_obj_layout_class(ram, rt, (uint32_t)a0); io_h2 = h2; return a1_sx64(a4_t); }
L_10f1a88:;
    { uint64_t a7c[2] = {0u, 0u}; const uint64_t a7_t = GetLightClass_x11(ram, rt, a0, h2, a7c); v1 = a7c[0]; a0 = a7c[1]; if (xo) { xo[0] = v1; xo[1] = a0; } io_h2 = h2; return a7_t; }
L_10f1a98:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 144))));
    goto L_10f1aa4;
L_10f1aa0:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10f1aa4:;
    { if (xo) { xo[0] = v1; if (a3xw1) xo[1] = a0; if (a3xw2) xo[2] = a1; } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetDamageClass_u11 (0x1166c10): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2; VU0 in h5, out h2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetDamageClass_u11 (tools/z3b_rewrite.py)
inline uint64_t GetDamageClass_u11(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    return z2::GetDamageClass_u11(a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5, xo);
}

// CharaCtrlSetScriptCtrlStatus_u11 (0x10cc178): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a0 xo[1]=a1; VU0 in h5, out h2)
inline uint64_t CharaCtrlSetScriptCtrlStatus_u11(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t sp, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967264))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[2] = {0u, 0u}; v0 = GetCharacterClass_x11(ram, rt, a0, h2, h5, a7c); a1 = a7c[1]; }
    { const bool c = (int64_t)v0 != 0; (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); if (c) goto L_10cc1e0; }
    { (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[3] = {0u, 0u, a1}; v0 = GetLayoutClass_u11(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, h2, a7c); a1 = a7c[2]; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 292))));
    { const bool c = (int64_t)v1 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 192)))); if (c) goto L_10cc1d4; }
    { A3_CHARGE(); v0 = a1_sx64(GetGeometryPointerObject(ram, rt, (uint32_t)a0)); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 22))));
    (v1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v0, 8)));
    { const bool c = (int64_t)v1 != (int64_t)a1; (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); if (c) goto L_10cc1d4; }
    { A3_CHARGE(); uint64_t a7c[2] = {0u, 0u}; v0 = GetCharacterClass_x11(ram, rt, a0, h2, h5, a7c); a0 = a7c[0]; a1 = a7c[1]; }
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

// GetCollisionDBPlane_u11 (0x11257a0): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f0 xo[1]=f20 xo[2]=a0 xo[3]=a1 xo[4]=a2 xo[5]=a3 xo[6]=t0 xo[7]=t1 xo[8]=t2 xo[9]=t3; VU0 in vf0 vf6 vf7 vf10 vf18 vf29 vf31 vacc vstat h9 h11 h29, out vf4 vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vf18 vf29 vf30 vf31 vacc vq vstat h2 h5 h9 h11)
inline uint64_t GetCollisionDBPlane_u11(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t t0, uint64_t sp, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h5, uint64_t &io_h9, uint64_t &io_h11, uint64_t io_h29, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint64_t t3 = 0;
    uint64_t s0 = 0;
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
    uint64_t h5 = io_h5;
    uint64_t h9 = io_h9;
    uint64_t h11 = io_h11;
    uint64_t h29 = io_h29;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw4 = false;
    bool a3xw6 = false;
    bool a3xw7 = false;
    bool a3xw8 = false;
    bool a3xw9 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967168))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)255 << 16))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 4))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    (v1 = (uint32_t)((int32_t)((int32_t)SRL32((uint32_t)a1, 24))));
    (s3 = (uint64_t)(RC_U64X(a1) & RC_U64X(v0)));
    { (s1 = (uint64_t)(a1_sx64(v1) & (uint64_t)(uint16_t)127)); A3_CHARGE(); v0 = GetLayoutClass_u11(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, h2); }
    (a3 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 4))));
    { const bool c = (int32_t)v0 >= 0; (v1 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)s1, 1)))); if (c) goto L_11258d0; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a3, 372))));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)s1))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s3, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 36))));
    v1 = v1 << 5;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 48))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s2, 8))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 20))));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)s3))));
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B(v1, 0)));
    { const bool c = (int64_t)v0 != 0; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)a1)))); if (c) goto L_11259e8; }
    (a2 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL)); a3xw4 = true;
    (a3 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    { (t0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); a3xw6 = true; A3_CHARGE(); uint64_t a7c[9] = {(uint64_t)a1_bits(f0), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u}; v0 = manager_sub_01114C70(ram, rt, a0, a1, a2, a3, t0, (uint32_t)sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, vf8, vf10, vf14, vf15, vf16, vf17, vf29, vf30, vf31, vacc, h5, h9, h29, a7c); f0 = a1_flt((uint32_t)a7c[0]); f20 = a1_flt((uint32_t)a7c[1]); t3 = a7c[8]; a3xw0 = true; a3xw1 = true; a3xw9 = true; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 0))));
    vf29 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)sp, 4))));
    vf30 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::sub(vf29, vf30); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf31 = a4v::blend(vf31, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf18 = a4v::blendv_ps(vf18, vf31, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf29 = a4v::blendv_ps(vf29, vf30, a4v::castsi128_ps(mask)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 8))));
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
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 0))));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<1>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<2>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf4 = a4v::blendv_ps(vf4, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf4));
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    goto L_11259e0;
L_11258d0:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a3, 388))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s1, 3))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s1))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a3, 372))));
    (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 32)))); a3xw8 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 4))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s3, 2))));
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 88))));
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t2, 8)))); a3xw7 = true;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)t1))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 20)))); a3xw4 = true;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 84))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, v1))));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, (uint32_t)s1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s1, 4))));
    (v1 = (uint32_t)((uint8_t)A1_R8B((uint32_t)a1, 0)));
    { const bool c = v1 != 0; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, (uint32_t)v0)))); if (c) goto L_11259e8; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, 340))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t2, 24))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 32)))); a3xw4 = true;
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s1, 6)))); a3xw9 = true;
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 8)))); a3xw6 = true;
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v1, (uint32_t)t3)))); a3xw9 = true;
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 36))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 40)))); a3xw4 = true;
    (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t2, 20)))); a3xw8 = true;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48)))); A3_CHARGE(); uint64_t a7c[7] = {0u, 0u, 0u, 0u, 0u, 0u, t3}; v0 = manager_sub_01116108(ram, rt, a0, a1, a2, a3, t0, t1, t2, t3, sp, f12, f13, f14, f15, f16, f17, f18, f19, vf8, vf10, vf14, vf15, vf16, vf17, vf29, vf30, vf31, vacc, h11, a7c); t3 = a7c[6]; a3xw9 = true; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 32))));
    vf29 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)sp, 36))));
    vf30 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::sub(vf29, vf30); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf31 = a4v::blend(vf31, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf18 = a4v::blendv_ps(vf18, vf31, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf29 = a4v::blendv_ps(vf29, vf30, a4v::castsi128_ps(mask)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 40))));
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
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 32))));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<1>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<2>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf4 = a4v::blendv_ps(vf4, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf4));
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
L_11259e0:;
    { A3_CHARGE(); uint64_t a7c[6] = {0u, 0u, 0u, 0u, 0u, 0u}; v0 = EntryModifiedManager_x11(ram, rt, a0, (uint32_t)a1, a7c); a0 = a7c[0]; a2 = a7c[1]; a3 = a7c[2]; t0 = a7c[3]; t1 = a7c[4]; t2 = a7c[5]; a3xw4 = true; a3xw6 = true; a3xw7 = true; a3xw8 = true; }
L_11259e8:;
    (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 128)))); if (xo) { if (a3xw0) xo[0] = a1_bits(f0); if (a3xw1) xo[1] = a1_bits(f20); xo[2] = a0; xo[3] = a1; if (a3xw4) xo[4] = a2; xo[5] = a3; if (a3xw6) xo[6] = t0; if (a3xw7) xo[7] = t1; if (a3xw8) xo[8] = t2; if (a3xw9) xo[9] = t3; } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf18 = vf18; io_vf29 = vf29; io_vf30 = vf30; io_vf31 = vf31; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h5 = h5; io_h9 = h9; io_h11 = h11; return v0; }
    __builtin_unreachable();
}

// GetCollisionDBAttribute_x11 (0x1125a08): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3; VU0 in -, out h2 h3, frame 48 bytes, 0 slot accesses)
inline uint64_t GetCollisionDBAttribute_x11(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    uint64_t v1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint32_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0)))); A3_CHARGE(); v0 = GetLayoutClass_u11(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, h2); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 388))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)255 << 16))));
    (s0 = (uint32_t)((int32_t)((int32_t)SRL32((uint32_t)v1, 24))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    s0 = s0 & 0x7Fu;
    (s2 = (uint64_t)(RC_U64X(v1) & RC_U64X(v0)));
    { (s3 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a1, 32)))); A3_CHARGE(); v0 = GetLayoutClass_u11(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, h2); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(s0, 3))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, s0))));
    (a3 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)s2, 2))));
    (a2 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)v1, 4))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 388))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    (a0 = (uint64_t)((uint64_t)a1_sx64(a2) + (uint64_t)0ULL));
    { const bool c = (int32_t)v0 >= 0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 32)))); if (c) goto L_1125ad8; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 8))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)a0))));
    (v1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 8)));
    { const bool c = (int64_t)v1 == 0; (v0 = (uint64_t)((uint64_t)a1_sx64(a3) + (uint64_t)0ULL)); if (c) goto L_1125ab0; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)v1))));
    (v1 = (uint64_t)(uint32_t)((uint16_t)A1_R16B((uint32_t)v0, 0)));
    goto L_1125afc;
L_1125ab0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s2, 1))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)v1))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 48))));
    goto L_1125afc;
L_1125ad8:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 8))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 24))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a2, (uint32_t)v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 84))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a3, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 6))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)a0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 60))));
L_1125afc:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s3, 52))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)a0))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s4, 0), a4::mk128(h3, v1));
    { if (xo) { xo[0] = a0; xo[1] = a1; xo[2] = a1_sx64(a2); xo[3] = a1_sx64(a3); } io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// is_have_region_camera_region_u11 (0x11638b8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f0 xo[1]=f1 xo[2]=f12 xo[3]=a1; VU0 in -, out h2 h3)
inline uint64_t is_have_region_camera_region_u11(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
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
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16)))); A3_CHARGE(); uint64_t a7c[3] = {0u, 0u, a1}; v0 = GetLayoutClass_u11(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, h2, a7c); a1 = a7c[2]; a3xw3 = true; }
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
    { (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[1] = {0u}; { const a1::RetVF a2_r = GAMEUTIL_is_nearly_equal_zero3D_x11(ram, rt, (uint32_t)a0, f12, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } f1 = a1_flt((uint32_t)a7c[0]); a3xw0 = true; a3xw1 = true; }
    if ((int64_t)v0 != 0) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_116394c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_116394c:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32)))); if (xo) { if (a3xw0) xo[0] = a1_bits(f0); if (a3xw1) xo[1] = a1_bits(f1); if (a3xw2) xo[2] = a1_bits(f12); if (a3xw3) xo[3] = a1; } io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// GetGeometryPointerSurfacePlane_u11 (0x1132850): typed signature of nb::GetGeometryPointerSurfacePlane (round NB1)
inline uint64_t GetGeometryPointerSurfacePlane_u11(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a2, uint64_t t0, uint64_t t1, uint64_t t2, uint64_t t3, uint32_t sp, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h5, uint64_t &io_h9, uint64_t &io_h11, uint64_t io_h29, uint64_t *xo = nullptr)
{
    const uint32_t r0 = nb::GetGeometryPointerSurfacePlane((uint32_t)a0, (uint32_t)sp); /* xo: 0=f0 1=f20 2=a0 3=a1 4=a2 5=a3 6=t0 7=t1 8=t2 9=t3 */ if (xo) { xo[0] = z2f::bits(f0); xo[1] = z2f::bits(f20); xo[2] = a0; xo[3] = 0u; xo[4] = a2; xo[5] = 0u; xo[6] = t0; xo[7] = t1; xo[8] = t2; xo[9] = t3; } return z2f::sx64(r0);
}

// CompareString16 (0x1b85d0): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in -, out h8 h9 h10) // z3: the body is z2::CompareString16 (tools/z3b_rewrite.py)
inline uint64_t CompareString16(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, uint64_t &io_h8, uint64_t &io_h9, uint64_t &io_h10)
{
    return z2::CompareString16(a0, a1, sp, io_h8, io_h9, io_h10);
}

// iosTransposeMatrix (0x1b91f0): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=t0 xo[1]=t1 xo[2]=t2 xo[3]=t3; VU0 in -, out h8 h9 h10 h11 h12 h13 h14 h15) // z3: the body is z2::iosTransposeMatrix (tools/z3b_rewrite.py)
inline void iosTransposeMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t &io_h8, uint64_t &io_h9, uint64_t &io_h10, uint64_t &io_h11, uint64_t &io_h12, uint64_t &io_h13, uint64_t &io_h14, uint64_t &io_h15, uint64_t *xo = nullptr)
{
    z2::iosTransposeMatrix(a0, a1, io_h8, io_h9, io_h10, io_h11, io_h12, io_h13, io_h14, io_h15, xo);
}

// iosInverseMatrix (0x1b9238): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=t0 xo[1]=t1 xo[2]=t2 xo[3]=t3; VU0 in vf2 vf9 vacc, out vf1 vf2 vf3 vf4 vf8 vf9 vacc h8 h9 h10 h11 h12 h13 h14 h15) // z3: the body is z2::iosInverseMatrix (tools/z3b_rewrite.py)
inline void iosInverseMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vacc, uint64_t &io_h8, uint64_t &io_h9, uint64_t &io_h10, uint64_t &io_h11, uint64_t &io_h12, uint64_t &io_h13, uint64_t &io_h14, uint64_t &io_h15, uint64_t *xo = nullptr)
{
    z2::iosInverseMatrix(a0, a1, io_vf1, io_vf2, io_vf3, io_vf4, io_vf8, io_vf9, io_vacc, io_h8, io_h9, io_h10, io_h11, io_h12, io_h13, io_h14, io_h15, xo);
}

// iosSetCameraMatrix (0x1b9348): typed by tools/typed_lift2.py (round A6; guest frame leaf, extra outputs xo[0]=a2 xo[1]=t0 xo[2]=t1 xo[3]=t2 xo[4]=t3; VU0 in vf0 vf2 vf7 vf9 vf14 vf15 vf16 vf17 vacc vstat, out vf1 vf2 vf3 vf4 vf5 vf6 vf7 vf8 vf9 vf14 vf15 vf16 vf17 vacc vq vstat h2 h8 h9 h10 h11 h12 h13 h14 h15) // z3: the body is z2::iosSetCameraMatrix (tools/z3b_rewrite.py)
inline uint64_t iosSetCameraMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h8, uint64_t &io_h9, uint64_t &io_h10, uint64_t &io_h11, uint64_t &io_h12, uint64_t &io_h13, uint64_t &io_h14, uint64_t &io_h15, uint64_t *xo = nullptr)
{
    return z2::iosSetCameraMatrix(a0, a1, a2, a3, sp, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h8, io_h9, io_h10, io_h11, io_h12, io_h13, io_h14, io_h15, xo);
}

// iosMvecAllOnes (0x1b9d88): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2) // z3: the body is z2::iosMvecAllOnes (tools/z3b_rewrite.py)
inline uint64_t iosMvecAllOnes(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2)
{
    return z2::iosMvecAllOnes(a0, io_h2);
}

// iosAddMvec (0x1b9da8): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in -, out h2 h3) // z3: the body is z2::iosAddMvec (tools/z3b_rewrite.py)
inline uint64_t iosAddMvec(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, uint64_t &io_h2, uint64_t &io_h3)
{
    return z2::iosAddMvec(a0, a1, a2, sp, io_h2, io_h3);
}

// iosClampUW_AddMvec (0x1b9e28): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in -, out h2 h3)
inline uint64_t iosClampUW_AddMvec(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, uint64_t &io_h2, uint64_t &io_h3)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    (a3 = (uint64_t)(A1_R64B((uint32_t)a1, 8)));
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967264))));
    (t0 = (uint64_t)(A1_R64B((uint32_t)a2, 8)));
    (v0 = (uint64_t)(A1_R64B((uint32_t)a1, 0)));
    (v1 = (uint64_t)(A1_R64B((uint32_t)a2, 0)));
    A1_W64B((uint32_t)sp, 0, v0);
    A1_W64B((uint32_t)sp, 8, a3);
    A1_W64B((uint32_t)sp, 16, v1);
    A1_W64B((uint32_t)sp, 24, t0);
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)sp, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)sp, 16))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    do { const a4::q128 _v = (ps2_paddu32(a4::mk128(h2, v0), a4::mk128(h3, v1))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)a0, 0), a4::mk128(h2, v0));
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32)))); io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// iosSubMvec (0x1b9e68): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in -, out h2 h3) // z3: the body is z2::iosSubMvec (tools/z3b_rewrite.py)
inline uint64_t iosSubMvec(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, uint64_t &io_h2, uint64_t &io_h3)
{
    return z2::iosSubMvec(a0, a1, a2, sp, io_h2, io_h3);
}

// GetTargetLocalDir (0x11359f8): typed by tools/typed_lift2.py (round A6; guest frame leaf, extra outputs xo[0]=t0 xo[1]=t1 xo[2]=t2 xo[3]=t3; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vf25 vf28 vf29 vacc, out vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf28 vf29 vacc h8 h9 h10 h11 h12 h13 h14 h15) // z3: the body is z2::GetTargetLocalDir (tools/z3b_rewrite.py)
inline a1::RetVF GetTargetLocalDir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf28, a4::vec4 &io_vf29, a4::vec4 &io_vacc, uint64_t &io_h8, uint64_t &io_h9, uint64_t &io_h10, uint64_t &io_h11, uint64_t &io_h12, uint64_t &io_h13, uint64_t &io_h14, uint64_t &io_h15, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GetTargetLocalDir(a0, a1, a2, sp, io_vf0, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf28, io_vf29, io_vacc, io_h8, io_h9, io_h10, io_h11, io_h12, io_h13, io_h14, io_h15, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetTurnYAngleFromGlobalDir (0x1135358): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=a0 xo[3]=a1 xo[4]=a2 xo[5]=a3 xo[6]=t0 xo[7]=t1 xo[8]=t2 xo[9]=t3; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vf25 vf28 vf29 vacc vstat, out vf5 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf28 vf29 vacc vq vstat h2 h8 h9 h10 h11 h12 h13 h14 h15, relocated calls 2) // z3: the body is z2::GetTurnYAngleFromGlobalDir (tools/z3b_rewrite.py)
inline a1::RetVF GetTurnYAngleFromGlobalDir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, float f0, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf28, a4::vec4 &io_vf29, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h8, uint64_t &io_h9, uint64_t &io_h10, uint64_t &io_h11, uint64_t &io_h12, uint64_t &io_h13, uint64_t &io_h14, uint64_t &io_h15, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GetTurnYAngleFromGlobalDir(a0, a1, sp, f0, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf28, io_vf29, io_vacc, io_vq, io_vstat, io_h2, io_h8, io_h9, io_h10, io_h11, io_h12, io_h13, io_h14, io_h15, xo);
    return a1::RetVF{r.v0, r.f0};
}

// create_original_view_matrix (0x1162f20): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a2 xo[1]=t0 xo[2]=t1 xo[3]=t2 xo[4]=t3; VU0 in vf0 vf2 vf7 vf9 vf14 vf15 vf16 vf17 vacc vstat, out vf1 vf2 vf3 vf4 vf5 vf6 vf7 vf8 vf9 vf14 vf15 vf16 vf17 vacc vq vstat h2 h8 h9 h10 h11 h12 h13 h14 h15, relocated calls 1, 64-bit inputs a0 a1 a3, guest sp, frame 16 bytes, 0 slot accesses) // z3: the body is z2::create_original_view_matrix (tools/z3b_rewrite.py)
inline uint64_t create_original_view_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0, uint64_t w64_a1, uint64_t a2, uint64_t w64_a3, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h8, uint64_t &io_h9, uint64_t &io_h10, uint64_t &io_h11, uint64_t &io_h12, uint64_t &io_h13, uint64_t &io_h14, uint64_t &io_h15, uint64_t *xo = nullptr)
{
    return z2::create_original_view_matrix(w64_a0, w64_a1, a2, w64_a3, sp, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h8, io_h9, io_h10, io_h11, io_h12, io_h13, io_h14, io_h15, xo);
}

// gamecore_sub_0137F850 (0x137f850): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f21 xo[3]=f22; VU0 in vf0 vf2 vf9 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vf25 vf28 vf29 vacc vstat h3 h4, out vf1 vf2 vf3 vf4 vf5 vf6 vf7 vf8 vf9 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf28 vf29 vacc vq vstat h2 h8 h9 h10 h11 h12 h13 h14 h15, relocated calls 3)
inline a1::RetVF gamecore_sub_0137F850(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf28, a4::vec4 &io_vf29, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h3, uint64_t io_h4, uint64_t &io_h8, uint64_t &io_h9, uint64_t &io_h10, uint64_t &io_h11, uint64_t &io_h12, uint64_t &io_h13, uint64_t &io_h14, uint64_t &io_h15, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint64_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint64_t t3 = 0;
    uint64_t t4 = 0;
    uint64_t t5 = 0;
    uint64_t t6 = 0;
    uint64_t t7 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t s6 = 0;
    uint64_t s7 = 0;
    uint64_t fp = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf1 = io_vf1;
    a4::vec4 vf2 = io_vf2;
    a4::vec4 vf3 = io_vf3;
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
    a4::vec4 vf24 = io_vf24;
    a4::vec4 vf25 = io_vf25;
    a4::vec4 vf26 = io_vf26;
    a4::vec4 vf28 = io_vf28;
    a4::vec4 vf29 = io_vf29;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    uint64_t h8 = io_h8;
    uint64_t h9 = io_h9;
    uint64_t h10 = io_h10;
    uint64_t h11 = io_h11;
    uint64_t h12 = io_h12;
    uint64_t h13 = io_h13;
    uint64_t h14 = io_h14;
    uint64_t h15 = io_h15;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294966880))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 256))));
    (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s6 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    A1_W32B((uint32_t)sp, 288, (uint32_t)a0);
    (a0 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 400, bits); }
    f22 = ((float)(f13));
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 392, bits); }
    f21 = ((float)(f12));
    { { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 384, bits); } A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 288))));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 96))));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f0, &bits, sizeof(bits)); }
    (fp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 800))));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 268, bits); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s6, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)fp, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf5));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 108, bits); }
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f20, &bits, sizeof(bits)); }
    f0 = a1f::div(fcr31, f0, f20);
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, v1));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 288))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 816))));
    A1_W32B((uint32_t)sp, 292, (uint32_t)v0);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a2, 0), a4v::castps_si128(vf5));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a3, 0), a4v::castps_si128(vf7));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a3, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a3, 0), a4v::castps_si128(vf5));
    (s4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a3, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s4, 0), a4v::castps_si128(vf7));
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 128))));
    (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s3) + (uint64_t)0ULL));
    A1_W32B((uint32_t)sp, 60, 0u);
    A1_W32B((uint32_t)sp, 44, 0u);
    { A1_W32B((uint32_t)sp, 28, 0u); A3_CHARGE(); v0 = iosSetCameraMatrix(ram, rt, a0, a1, a2, a3, sp, vf0, vf1, vf2, vf3, vf4, vf5, vf6, vf7, vf8, vf9, vf14, vf15, vf16, vf17, vacc, vq, vstat, h2, h8, h9, h10, h11, h12, h13, h14, h15); }
    (s7 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 192))));
    vf24 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 48)));
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf25 = a4v::blendv_ps(vf25, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<0, 1>(vf24, a4v::bcast<0>(vf25)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf28 = a4v::blendv_ps(vf28, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf28, vf28); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf28 = a4v::blend(vf28, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s3, 0))); h8 = a4::hi64(_v); std::memcpy(&t0, &_v, 8); } while (0);
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s3, 16))); h9 = a4::hi64(_v); std::memcpy(&t1, &_v, 8); } while (0);
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s3, 32))); h10 = a4::hi64(_v); std::memcpy(&t2, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4v::castps_si128(vf0)); h11 = a4::hi64(_v); std::memcpy(&t3, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4m::pextlw(a4::mk128(h9, t1), a4::mk128(h8, t0))); h12 = a4::hi64(_v); std::memcpy(&t4, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4m::pextuw(a4::mk128(h9, t1), a4::mk128(h8, t0))); h13 = a4::hi64(_v); std::memcpy(&t5, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4m::pextlw(a4::mk128(h11, t3), a4::mk128(h10, t2))); h14 = a4::hi64(_v); std::memcpy(&t6, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4m::pextuw(a4::mk128(h11, t3), a4::mk128(h10, t2))); h15 = a4::hi64(_v); std::memcpy(&t7, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4m::pcpyld(a4::mk128(h14, t6), a4::mk128(h12, t4))); h8 = a4::hi64(_v); std::memcpy(&t0, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4v::unpackhi_epi64(a4::mk128(h12, t4), a4::mk128(h14, t6))); h9 = a4::hi64(_v); std::memcpy(&t1, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4m::pcpyld(a4::mk128(h15, t7), a4::mk128(h13, t5))); h10 = a4::hi64(_v); std::memcpy(&t2, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4v::unpackhi_epi64(a4::mk128(h13, t5), a4::mk128(h15, t7))); h11 = a4::hi64(_v); std::memcpy(&t3, &_v, 8); } while (0);
    vf24 = a4v::castsi128_ps(a4::mk128(h8, t0));
    vf25 = a4v::castsi128_ps(a4::mk128(h9, t1));
    vf26 = a4v::castsi128_ps(a4::mk128(h10, t2));
    { a4::vec4 res = a4v::mulK<0, 1>(vf24, a4v::bcast<0>(vf28)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf25, a4v::bcast<1>(vf28)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf26, a4v::bcast<2>(vf28)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<3>(vf28)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf29 = a4v::blendv_ps(vf29, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf29, vf29); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf29 = a4v::blend(vf29, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf29, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf29 = a4v::blend(vf29, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s7, 0), a4v::castps_si128(vf24));
    A4_W128(ADD32((uint32_t)s7, 16), a4v::castps_si128(vf25));
    A4_W128(ADD32((uint32_t)s7, 32), a4v::castps_si128(vf26));
    A4_W128(ADD32((uint32_t)s7, 48), a4v::castps_si128(vf29));
    f0 = a1f::add(f21, f21);
    fcr31 = (a1f::lt(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64)))); if (c) goto L_137fa60; }
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)16128 << 16))));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f0, &bits, sizeof(bits)); }
    f21 = a1f::mul(f20, f0);
L_137fa60:;
    { uint32_t bits; std::memcpy(&bits, &f21, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s4, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, v1));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)fp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s6, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf5));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf10));
    A1_W32B((uint32_t)sp, 100, 0u);
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f20, &bits, sizeof(bits)); }
    f13 = a1f::mul(f20, f20);
    f0 = a1f::mul(f21, f21);
    f13 = a1f::subFinite(f13, f0);
    f13 = a1f::sqrt(fcr31, f13);
    (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 80))));
    { const uint32_t _dynInsn = A1_R32(0x137FAF8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x137FAFCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, _dynSimm)))); }
    (a3 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s5) + (uint64_t)0ULL));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 112))));
    { f12 = ((float)(f21)); A3_CHARGE(); uint64_t a7c[5] = {0u, 0u, 0u, 0u, 0u}; { const a1::RetVF a2_r = AI_CalcIntersectionCircleXZ(ram, rt, a0, a1, a2, (uint32_t)a3, (uint32_t)sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, vf0, vf5, vf6, vf7, vf8, vf10, vf11, vf12, vf13, vf14, vf15, vf16, vf17, vacc, vq, vstat, h2, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } f21 = a1_flt((uint32_t)a7c[0]); f22 = a1_flt((uint32_t)a7c[1]); }
    { const bool c = (int32_t)v0 <= 0; (s4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 96)))); if (c) goto L_137fbb8; }
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s5, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s7, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s7, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s7, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s7, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s4, 0), a4v::castps_si128(vf10));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s4, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s4, 0), a4v::castps_si128(vf5));
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 64))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s6, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s4, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s3, 0), a4v::castps_si128(vf5));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    f0 = a1f::div(fcr31, f22, f0);
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s3, 0), a4v::castps_si128(vf5));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 272))));
    goto L_137fbc0;
L_137fbb8:;
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 64))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 272))));
L_137fbc0:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s5, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf5));
    { const uint32_t _dynInsn = A1_R32(0x137FBE4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x137FBE8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, _dynSimm)))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f12, &bits, sizeof(bits)); }
    { A3_CHARGE(); f0 = a9x::acosExact(ram, rt, f12); }
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    f2 = ((float)(f0));
    { uint32_t bits = A1_R32B((uint32_t)sp, 280); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 288)))); if (c) goto L_137fc40; }
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)16585 << 16))));
    (at = (uint64_t)(RC_U64X(at) | (uint64_t)(uint16_t)4058));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f0, &bits, sizeof(bits)); }
    f2 = a1f::sub(f0, f2);
L_137fc40:;
    (s6 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 48))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 292))));
    { uint32_t bits = A1_R32B((uint32_t)v1, 852); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)v1, 848); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f0 = a1f::div(fcr31, f0, f1);
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, v1));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s6, 0), a4v::castps_si128(vf5));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)fp, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 112))));
    A4_W128(ADD32((uint32_t)s2, 80), a4::mk128(h2, v0));
    A4_W128(ADD32((uint32_t)s5, 0), a4v::castps_si128(vf0));
    f2 = a1f::mul(f21, f2);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 22096))));
    f2 = a1f::div(fcr31, f2, f22);
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 160, bits); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 288))));
    { uint32_t bits = A1_R32B((uint32_t)v0, 400); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)v1, 848); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f0 = a1f::mul(f0, f1);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 164, bits); }
    { uint32_t bits = A1_R32B((uint32_t)v0, 400); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)v1, 848); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f1 = a1f::mul(f1, f0);
    fcr31 = (a1f::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 160, bits); } goto L_137fcc8; }
L_137fcc8:;
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 32))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 80))));
    { uint32_t bits = A1_R32B((uint32_t)s2, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (t1 = (uint64_t)((uint64_t)RC_U64X(s5) + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s1) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)RC_U64X(s6) + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL));
    { (t0 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_GetAccelC3XYZ(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)s2, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (a1 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    { (t1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_GetAccelA3XYZ(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 16))));
    { uint32_t bits = A1_R32B((uint32_t)s2, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (a1 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    { (t1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[1] = {(uint64_t)a1_bits(f12)}; { const a1::RetVF a2_r = AI_GetAccelB3XYZ_x11(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)t0, (uint32_t)t1, f12, vf5, vf6, vf7, h2, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } f12 = a1_flt((uint32_t)a7c[0]); }
    { uint32_t bits = A1_R32B((uint32_t)s2, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 400); float f; std::memcpy(&f, &bits, sizeof(f)); f22 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 392); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 384); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 416)))); if (xo) { xo[0] = a1_bits(f12); xo[1] = a1_bits(f13); xo[2] = a1_bits(f21); xo[3] = a1_bits(f22); } io_vf1 = vf1; io_vf2 = vf2; io_vf3 = vf3; io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf9 = vf9; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf24 = vf24; io_vf25 = vf25; io_vf26 = vf26; io_vf28 = vf28; io_vf29 = vf29; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h8 = h8; io_h9 = h9; io_h10 = h10; io_h11 = h11; io_h12 = h12; io_h13 = h13; io_h14 = h14; io_h15 = h15; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_01395BC8 (0x1395bc8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=t0 xo[3]=t1 xo[4]=t2 xo[5]=t3; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vf25 vf28 vf29 vacc vstat h5, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf28 vf29 vacc vq vstat h2 h8 h9 h10 h11 h12 h13 h14 h15, relocated calls 3)
inline a1::RetVF gamecore_sub_01395BC8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t sp, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf28, a4::vec4 &io_vf29, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h5, uint64_t &io_h8, uint64_t &io_h9, uint64_t &io_h10, uint64_t &io_h11, uint64_t &io_h12, uint64_t &io_h13, uint64_t &io_h14, uint64_t &io_h15, uint64_t *xo = nullptr)
{
    uint64_t v1 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint64_t t3 = 0;
    uint64_t t4 = 0;
    uint64_t t5 = 0;
    uint64_t t6 = 0;
    uint64_t t7 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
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
    a4::vec4 vf28 = io_vf28;
    a4::vec4 vf29 = io_vf29;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    uint64_t h8 = io_h8;
    uint64_t h9 = io_h9;
    uint64_t h10 = io_h10;
    uint64_t h11 = io_h11;
    uint64_t h12 = io_h12;
    uint64_t h13 = io_h13;
    uint64_t h14 = io_h14;
    uint64_t h15 = io_h15;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967152))));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { (s5 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[2] = {0u, 0u}; v0 = GetCharacterClass_x11(ram, rt, a0, h2, h5, a7c); a1 = a7c[1]; }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[3] = {0u, a0, a1}; v0 = GetLayoutClass_u11(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, h2, a7c); a0 = a7c[1]; a1 = a7c[2]; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s4, 0, bits); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s3, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)sp, 0), a4::mk128(h2, v0));
    A1_W32B((uint32_t)sp, 4, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 1136))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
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
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf14));
    A4_W128(ADD32((uint32_t)v0, 16), a4v::castps_si128(vf15));
    A4_W128(ADD32((uint32_t)v0, 32), a4v::castps_si128(vf16));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64))));
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    vf24 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 48)));
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf25 = a4v::blendv_ps(vf25, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<0, 1>(vf24, a4v::bcast<0>(vf25)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf28 = a4v::blendv_ps(vf28, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf28, vf28); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf28 = a4v::blend(vf28, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h8 = a4::hi64(_v); std::memcpy(&t0, &_v, 8); } while (0);
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 16))); h9 = a4::hi64(_v); std::memcpy(&t1, &_v, 8); } while (0);
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 32))); h10 = a4::hi64(_v); std::memcpy(&t2, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4v::castps_si128(vf0)); h11 = a4::hi64(_v); std::memcpy(&t3, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4m::pextlw(a4::mk128(h9, t1), a4::mk128(h8, t0))); h12 = a4::hi64(_v); std::memcpy(&t4, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4m::pextuw(a4::mk128(h9, t1), a4::mk128(h8, t0))); h13 = a4::hi64(_v); std::memcpy(&t5, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4m::pextlw(a4::mk128(h11, t3), a4::mk128(h10, t2))); h14 = a4::hi64(_v); std::memcpy(&t6, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4m::pextuw(a4::mk128(h11, t3), a4::mk128(h10, t2))); h15 = a4::hi64(_v); std::memcpy(&t7, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4m::pcpyld(a4::mk128(h14, t6), a4::mk128(h12, t4))); h8 = a4::hi64(_v); std::memcpy(&t0, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4v::unpackhi_epi64(a4::mk128(h12, t4), a4::mk128(h14, t6))); h9 = a4::hi64(_v); std::memcpy(&t1, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4m::pcpyld(a4::mk128(h15, t7), a4::mk128(h13, t5))); h10 = a4::hi64(_v); std::memcpy(&t2, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4v::unpackhi_epi64(a4::mk128(h13, t5), a4::mk128(h15, t7))); h11 = a4::hi64(_v); std::memcpy(&t3, &_v, 8); } while (0);
    vf24 = a4v::castsi128_ps(a4::mk128(h8, t0));
    vf25 = a4v::castsi128_ps(a4::mk128(h9, t1));
    vf26 = a4v::castsi128_ps(a4::mk128(h10, t2));
    { a4::vec4 res = a4v::mulK<0, 1>(vf24, a4v::bcast<0>(vf28)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf25, a4v::bcast<1>(vf28)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf26, a4v::bcast<2>(vf28)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<3>(vf28)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf29 = a4v::blendv_ps(vf29, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf29, vf29); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf29 = a4v::blend(vf29, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf29, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf29 = a4v::blend(vf29, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf24));
    A4_W128(ADD32((uint32_t)v0, 16), a4v::castps_si128(vf25));
    A4_W128(ADD32((uint32_t)v0, 32), a4v::castps_si128(vf26));
    A4_W128(ADD32((uint32_t)v0, 48), a4v::castps_si128(vf29));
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
    { uint32_t bits = A1_R32B((uint32_t)sp, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    { { uint32_t bits = A1_R32B((uint32_t)sp, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f13 = f; } A3_CHARGE(); f0 = a9x::atan2Exact(ram, rt, f12, f13); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s5, 0, bits); }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 144)))); if (xo) { xo[0] = a0; xo[1] = a1; xo[2] = t0; xo[3] = t1; xo[4] = t2; xo[5] = t3; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf24 = vf24; io_vf25 = vf25; io_vf26 = vf26; io_vf28 = vf28; io_vf29 = vf29; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h8 = h8; io_h9 = h9; io_h10 = h10; io_h11 = h11; io_h12 = h12; io_h13 = h13; io_h14 = h14; io_h15 = h15; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GetGeometryPointerSurfaceAttribute (0x1132af0): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3; VU0 in -, out h2 h3, jump tables 1)
inline uint64_t GetGeometryPointerSurfaceAttribute(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    bool a3xw1 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967280))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 48))));
    (v0 = (uint64_t)(((uint64_t)RC_U64X(v1) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0));
    if ((int64_t)v0 == 0) { (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); a3xw1 = true; goto L_1132b24; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 22368))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x1132B20u: goto L_1132b20; case 0x1132B24u: goto L_1132b24; default: A5_BADJUMP(0x1132B18u, a5_jt); } }
L_1132b20:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); a3xw1 = true;
L_1132b24:;
    if ((int64_t)a1 == 0) goto L_1132b38;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16)))); uint64_t a7c[4] = {0u, 0u, 0u, 0u}; const uint64_t a7_t = GetCollisionDBAttribute_x11(ram, rt, v0, a0, a1, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, h2, h3, a7c); a0 = a7c[0]; a1 = a7c[1]; a2 = a7c[2]; a3 = a7c[3]; if (xo) { xo[0] = a0; xo[1] = a1; xo[2] = a2; xo[3] = a3; } io_h2 = h2; io_h3 = h3; return a7_t; }
L_1132b38:;
    do { const a4::q128 _v = (a4m::por(a4v::setzero_si128(), a4v::setzero_si128())); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)a0, 0), a4::mk128(h2, v0));
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16)))); if (xo) { if (a3xw1) xo[1] = a1; } io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// manager_sub_01162FD8 (0x1162fd8): typed signature of nb::manager_sub_01162FD8 (round NB1)
inline uint64_t manager_sub_01162FD8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t t2, uint64_t t3, uint32_t sp, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t &io_h10, uint64_t &io_h11, uint64_t &io_h12, uint64_t &io_h13, uint64_t &io_h14, uint64_t &io_h15, uint64_t *xo = nullptr)
{
    const uint32_t r0 = nb::manager_sub_01162FD8((uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)sp); /* xo: 0=f0 1=f1 2=f2 3=f12 4=f13 5=f14 6=f20 7=a2 8=a3 9=t0 10=t1 11=t2 12=t3 */ if (xo) { xo[0] = z2f::bits(f0); xo[1] = z2f::bits(f1); xo[2] = z2f::bits(f2); xo[3] = z2f::bits(f12); xo[4] = z2f::bits(f13); xo[5] = z2f::bits(f14); xo[6] = z2f::bits(f20); xo[7] = a2; xo[8] = a3; xo[9] = t0; xo[10] = t1; xo[11] = t2; xo[12] = t3; } return z2f::sx64(r0);
}

// CAM_get_new_look_at_posi_from_camera_posi_and_rotXY (0x1419ca8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f20 xo[3]=f21 xo[4]=f22 xo[5]=f23 xo[6]=a3 xo[7]=t0 xo[8]=t1 xo[9]=t2 xo[10]=t3; VU0 in vf0 vf2 vf7 vf9 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat h3 h4, out vf1 vf2 vf3 vf4 vf5 vf6 vf7 vf8 vf9 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3 h6 h7 h8 h9 h10 h11 h12 h13 h14 h15, relocated calls 10)
inline a1::RetVF CAM_get_new_look_at_posi_from_camera_posi_and_rotXY(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h4, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t &io_h10, uint64_t &io_h11, uint64_t &io_h12, uint64_t &io_h13, uint64_t &io_h14, uint64_t &io_h15, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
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
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf1 = io_vf1;
    a4::vec4 vf2 = io_vf2;
    a4::vec4 vf3 = io_vf3;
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
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    uint64_t h6 = io_h6;
    uint64_t h7 = io_h7;
    uint64_t h8 = io_h8;
    uint64_t h9 = io_h9;
    uint64_t h10 = io_h10;
    uint64_t h11 = io_h11;
    uint64_t h12 = io_h12;
    uint64_t h13 = io_h13;
    uint64_t h14 = io_h14;
    uint64_t h15 = io_h15;
    bool a3xw6 = false;
    bool a3xw7 = false;
    bool a3xw8 = false;
    bool a3xw9 = false;
    bool a3xw10 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967088))));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 176, bits); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)14545 << 16))));
    (at = (uint32_t)(a1_sx64(at) | (uint64_t)(uint16_t)46871));
    { uint32_t bits = a7_opq(at); std::memcpy(&f20, &bits, sizeof(bits)); }
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 184, bits); }
    f21 = ((float)(f13));
    f13 = ((float)(f20));
    (s0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s5 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    (s6 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    { float f = f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 200, bits); }
    f23 = ((float)(f14));
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 192, bits); }
    { f22 = ((float)(f12)); A3_CHARGE(); { const a1::RetVF a2_r = GAMEUTIL_is_nearly_equal_zero(ram, rt, f12, f13); v0 = a2_r.v0; f0 = a2_r.f0; } }
    f12 = ((float)(f21));
    f13 = ((float)(f20));
    { (s2 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0)); A3_CHARGE(); { const a1::RetVF a2_r = GAMEUTIL_is_nearly_equal_zero(ram, rt, f12, f13); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { const bool c = (int64_t)s2 == (int64_t)v1; (s1 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0)); if (c) goto L_1419d3c; }
    if ((int64_t)s1 == (int64_t)v1) { (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 96)))); goto L_1419d40; }
    if ((int64_t)s3 != 0) { do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0); goto L_1419e38; }
L_1419d3c:;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 96))));
L_1419d40:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16)))); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    { const bool c = (int64_t)s1 == 0; { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 104, bits); } if (c) goto L_1419d7c; }
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { f12 = ((float)(f21)); A3_CHARGE(); { const a1::RetVF a2_r = iosRotMatrixY(ram, rt, a0, (uint32_t)sp, f12, f13, f14, f15, f16, f17, f18, f19, h6, h7, h8, h9); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { (a2 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); iosApplyRotMatrix(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, vf0, vf8, vf10, vf14, vf15, vf16, vacc); }
L_1419d7c:;
    { const bool c = (int64_t)s2 == 0; { const uint32_t _dynInsn = A1_R32(0x1419D80u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1419dd0; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64))));
    { const uint32_t _dynInsn = A1_R32(0x1419D88u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, _dynSimm)))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf7));
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    f12 = ((float)(f22));
    { (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); f0 = iosRotMatrixAxis(ram, rt, a0, a1, a2, (uint32_t)sp, f12, f13, f14, f15, f16, f17, f18, f19, vf0, vf5, vf7, vf10, vf11, vf12, vf13, vf14, vf15, vf16, vf17, vacc, vq, vstat); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { (a2 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); iosApplyRotMatrix(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, vf0, vf8, vf10, vf14, vf15, vf16, vacc); }
    { const uint32_t _dynInsn = A1_R32(0x1419DC8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    goto L_1419dd4;
L_1419dd0:;
    { const uint32_t _dynInsn = A1_R32(0x1419DD0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
L_1419dd4:;
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { const uint32_t _dynInsn = A1_R32(0x1419DD8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, _dynSimm)))); } a3xw6 = true;
    (a2 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL));
    { { const uint32_t _dynInsn = A1_R32(0x1419DE4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, _dynSimm)))); } A3_CHARGE(); v0 = create_original_view_matrix(ram, rt, a0, a1, a2, a3, (uint32_t)sp, vf0, vf1, vf2, vf3, vf4, vf5, vf6, vf7, vf8, vf9, vf14, vf15, vf16, vf17, vacc, vq, vstat, h2, h8, h9, h10, h11, h12, h13, h14, h15); }
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[4] = {0u, 0u, 0u, 0u}; iosTransposeMatrix(ram, rt, a0, a1, h8, h9, h10, h11, h12, h13, h14, h15, a7c); t0 = a7c[0]; t1 = a7c[1]; t2 = a7c[2]; t3 = a7c[3]; a3xw7 = true; a3xw8 = true; a3xw9 = true; a3xw10 = true; }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { (a2 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); iosApplyRotMatrix(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, vf0, vf8, vf10, vf14, vf15, vf16, vacc); }
    { uint32_t bits; std::memcpy(&bits, &f23, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 80))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, v1));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s5, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s4, 0), a4v::castps_si128(vf5));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    goto L_1419e40;
L_1419e38:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    A4_W128(ADD32((uint32_t)s4, 0), a4::mk128(h3, v1));
L_1419e40:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 200); float f; std::memcpy(&f, &bits, sizeof(f)); f23 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 192); float f; std::memcpy(&f, &bits, sizeof(f)); f22 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 184); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 176); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 208)))); if (xo) { xo[0] = a1_bits(f12); xo[1] = a1_bits(f13); xo[2] = a1_bits(f20); xo[3] = a1_bits(f21); xo[4] = a1_bits(f22); xo[5] = a1_bits(f23); if (a3xw6) xo[6] = a3; if (a3xw7) xo[7] = t0; if (a3xw8) xo[8] = t1; if (a3xw9) xo[9] = t2; if (a3xw10) xo[10] = t3; } io_vf1 = vf1; io_vf2 = vf2; io_vf3 = vf3; io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf9 = vf9; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; io_h6 = h6; io_h7 = h7; io_h8 = h8; io_h9 = h9; io_h10 = h10; io_h11 = h11; io_h12 = h12; io_h13 = h13; io_h14 = h14; io_h15 = h15; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GetGeometryPointerCharColAttr (0x10c1f68): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3; VU0 in -, out h2 h3)
inline uint64_t GetGeometryPointerCharColAttr(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a2, uint64_t a3, uint32_t sp, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t a1 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    sp = sp - 0x20u;
    (a1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[4] = {a0, a1, a2, a3}; v0 = GetGeometryPointerSurfaceAttribute(ram, rt, a0, a1, a1_sx64(sp), f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, h2, h3, a7c); a0 = a7c[0]; a1 = a7c[1]; a2 = a7c[2]; a3 = a7c[3]; }
    (v0 = (uint64_t)(A1_R64B(sp, 0)));
    { sp = sp + 0x20u; if (xo) { xo[0] = a0; xo[1] = a1; xo[2] = a2; xo[3] = a3; } io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// is_clear_camera_region_condition (0x1163618): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0 xo[1]=f1 xo[2]=f2 xo[3]=f12 xo[4]=f13 xo[5]=f14 xo[6]=f20 xo[7]=a1 xo[8]=a2 xo[9]=a3 xo[10]=t0 xo[11]=t1 xo[12]=t2 xo[13]=t3; VU0 in vf0 vf2 vf6 vf7 vf9 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf1 vf2 vf3 vf4 vf5 vf6 vf7 vf8 vf9 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc h2 h3 h6 h7 h8 h9 h10 h11 h12 h13 h14 h15, guest sp, frame 80 bytes, 2 slot accesses)
inline uint64_t is_clear_camera_region_condition(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t t2, uint64_t t3, uint32_t sp, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t &io_h10, uint64_t &io_h11, uint64_t &io_h12, uint64_t &io_h13, uint64_t &io_h14, uint64_t &io_h15, uint64_t *xo = nullptr)
{
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t s6 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf1 = io_vf1;
    a4::vec4 vf2 = io_vf2;
    a4::vec4 vf3 = io_vf3;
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
    a4::vec4 vf24 = io_vf24;
    a4::vec4 vf25 = io_vf25;
    a4::vec4 vf26 = io_vf26;
    a4::vec4 vf27 = io_vf27;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h6 = io_h6;
    uint64_t h7 = io_h7;
    uint64_t h8 = io_h8;
    uint64_t h9 = io_h9;
    uint64_t h10 = io_h10;
    uint64_t h11 = io_h11;
    uint64_t h12 = io_h12;
    uint64_t h13 = io_h13;
    uint64_t h14 = io_h14;
    uint64_t h15 = io_h15;
    uint8_t a2fr[80];
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    bool a3xw3 = false;
    bool a3xw4 = false;
    bool a3xw5 = false;
    bool a3xw6 = false;
    bool a3xw10 = false;
    bool a3xw11 = false;
    bool a3xw12 = false;
    bool a3xw13 = false;
    (s0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    (s5 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s6 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16)))); A3_CHARGE(); v0 = GetLayoutClass_u11(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, h2); }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { (s4 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(is_parent_obj_boss_camera_region(ram, rt, a0)); }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { const bool c = (int64_t)v0 == 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_1163688; }
    { const bool c = (int64_t)s3 != (int64_t)v1; (v0 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL)); if (c) goto L_1163728; }
L_1163688:;
    { A3_CHARGE(); uint64_t a7c[13] = {0u, 0u, (uint64_t)a1_bits(f2), 0u, (uint64_t)a1_bits(f13), (uint64_t)a1_bits(f14), (uint64_t)a1_bits(f20), a2, 0u, t0, t1, t2, t3}; v0 = manager_sub_01162FD8(ram, rt, v0, a0, a1, a2, a3, t0, t1, t2, t3, (uint32_t)(sp + 0xFFFFFFB0u), f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, vf0, vf1, vf2, vf3, vf4, vf5, vf6, vf7, vf8, vf9, vf10, vf11, vf12, vf13, vf14, vf15, vf16, vf17, vf24, vf25, vf26, vf27, vacc, h2, h3, h6, h7, h8, h9, h10, h11, h12, h13, h14, h15, a7c); f0 = a1_flt((uint32_t)a7c[0]); f1 = a1_flt((uint32_t)a7c[1]); f2 = a1_flt((uint32_t)a7c[2]); f12 = a1_flt((uint32_t)a7c[3]); f13 = a1_flt((uint32_t)a7c[4]); f14 = a1_flt((uint32_t)a7c[5]); f20 = a1_flt((uint32_t)a7c[6]); a2 = a7c[7]; a3 = a7c[8]; t0 = a7c[9]; t1 = a7c[10]; t2 = a7c[11]; t3 = a7c[12]; a3xw0 = true; a3xw1 = true; a3xw2 = true; a3xw3 = true; a3xw4 = true; a3xw5 = true; a3xw6 = true; a3xw10 = true; a3xw11 = true; a3xw12 = true; a3xw13 = true; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { const bool c = (int64_t)v0 != (int64_t)v1; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 10000)))); if (c) goto L_1163724; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 20))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 12))));
    { const bool c = (int64_t)a0 == (int64_t)a1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 10001)))); if (c) goto L_1163720; }
    if ((int64_t)a0 != (int64_t)v0) { (v0 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL)); goto L_1163728; }
    { (a0 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(GetLayoutParentObj(ram, rt, (uint32_t)a0, f12, f13, f14, f15, f16, f17, f18, f19)); }
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); if (c) goto L_1163724; }
    { A3_CHARGE(); uint64_t a7c[3] = {0u, 0u, a1}; v0 = GetLayoutClass_u11(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, h2, a7c); a1 = a7c[2]; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    a2::frSt<a4::q128>(a2fr, 0, a4v::castps_si128(vf5));
    { (a0 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(get_camera_direction(ram, rt, (uint32_t)a0)); }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    vf5 = a4v::castsi128_ps(a2::frLd<a4::q128>(a2fr, 0));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); } a3xw1 = true;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    fcr31 = (a1f::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL)); if (c) goto L_1163728; }
L_1163720:;
    (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_1163724:;
    (v0 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
L_1163728:;
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); if (a3xw1) xo[1] = a1_bits(f1); if (a3xw2) xo[2] = a1_bits(f2); if (a3xw3) xo[3] = a1_bits(f12); if (a3xw4) xo[4] = a1_bits(f13); if (a3xw5) xo[5] = a1_bits(f14); if (a3xw6) xo[6] = a1_bits(f20); xo[7] = a1; xo[8] = a2; xo[9] = a3; if (a3xw10) xo[10] = t0; if (a3xw11) xo[11] = t1; if (a3xw12) xo[12] = t2; if (a3xw13) xo[13] = t3; } io_vf1 = vf1; io_vf2 = vf2; io_vf3 = vf3; io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf9 = vf9; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf24 = vf24; io_vf25 = vf25; io_vf26 = vf26; io_vf27 = vf27; io_vacc = vacc; io_h2 = h2; io_h3 = h3; io_h6 = h6; io_h7 = h7; io_h8 = h8; io_h9 = h9; io_h10 = h10; io_h11 = h11; io_h12 = h12; io_h13 = h13; io_h14 = h14; io_h15 = h15; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01394580 (0x1394580): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f0 xo[1]=f13 xo[2]=f20 xo[3]=f21 xo[4]=a2 xo[5]=t0 xo[6]=t1 xo[7]=t2 xo[8]=t3; VU0 in vf0 vf6 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vf18 vf25 vf28 vf29 vf31 vacc vstat h5 h9 h11 h29, out vf4 vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf18 vf24 vf25 vf26 vf28 vf29 vf30 vf31 vacc vq vstat h2 h4 h5 h8 h9 h10 h11 h12 h13 h14 h15, relocated calls 5)
inline uint64_t gamecore_sub_01394580(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t t2, uint64_t t3, uint64_t sp, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf28, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h4, uint64_t &io_h5, uint64_t &io_h8, uint64_t &io_h9, uint64_t &io_h10, uint64_t &io_h11, uint64_t &io_h12, uint64_t &io_h13, uint64_t &io_h14, uint64_t &io_h15, uint64_t io_h29, uint64_t *xo = nullptr)
{
    uint64_t at = 0;
    uint64_t v1 = 0;
    uint64_t t4 = 0;
    uint64_t t5 = 0;
    uint64_t t6 = 0;
    uint64_t t7 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t s6 = 0;
    uint64_t s7 = 0;
    uint64_t fp = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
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
    a4::vec4 vf24 = io_vf24;
    a4::vec4 vf25 = io_vf25;
    a4::vec4 vf26 = io_vf26;
    a4::vec4 vf28 = io_vf28;
    a4::vec4 vf29 = io_vf29;
    a4::vec4 vf30 = io_vf30;
    a4::vec4 vf31 = io_vf31;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    uint64_t h5 = io_h5;
    uint64_t h8 = io_h8;
    uint64_t h9 = io_h9;
    uint64_t h10 = io_h10;
    uint64_t h11 = io_h11;
    uint64_t h12 = io_h12;
    uint64_t h13 = io_h13;
    uint64_t h14 = io_h14;
    uint64_t h15 = io_h15;
    uint64_t h29 = io_h29;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw4 = false;
    bool a3xw5 = false;
    bool a3xw6 = false;
    bool a3xw7 = false;
    bool a3xw8 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967088))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s5 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    (fp = (uint64_t)((uint64_t)t2 + (uint64_t)0ULL));
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 200, bits); }
    f21 = ((float)(f12));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 192, bits); }
    A1_W32B((uint32_t)sp, 96, (uint32_t)t1);
    { A1_W32B((uint32_t)sp, 100, (uint32_t)t3); A3_CHARGE(); v0 = GetSCRCharaAIWorkPtr(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, a0, h2, h5); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (s6 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass_u11(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, h2); }
    { const bool c = (int64_t)s1 == 0; (s7 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); if (c) goto L_1394610; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s3, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 16))));
    A4_W128(ADD32((uint32_t)sp, 0), a4::mk128(h2, v0));
    goto L_1394628;
L_1394610:;
    { const bool c = (int64_t)s5 == 0; (a0 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL)); if (c) goto L_13949c8; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s4, 64))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { A4_W128(ADD32((uint32_t)sp, 0), a4::mk128(h2, v0)); A3_CHARGE(); uint64_t a7c[10] = {0u, 0u, 0u, 0u, a2, 0u, t0, t1, t2, t3}; v0 = GetGeometryPointerSurfacePlane_u11(ram, rt, a0, a2, t0, t1, t2, t3, (uint32_t)sp, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, vf0, vf4, vf5, vf6, vf7, vf8, vf10, vf14, vf15, vf16, vf17, vf18, vf29, vf30, vf31, vacc, vq, vstat, h2, h5, h9, h11, h29, a7c); a2 = a7c[4]; t0 = a7c[6]; t1 = a7c[7]; t2 = a7c[8]; t3 = a7c[9]; a3xw4 = true; a3xw5 = true; a3xw6 = true; a3xw7 = true; a3xw8 = true; }
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
L_1394628:;
    { uint32_t bits = A1_R32B((uint32_t)s6, 1024); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)16997 << 16))));
    (at = (uint64_t)(RC_U64X(at) | (uint64_t)(uint16_t)12000));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    { f20 = a1f::mul(f20, f0); A3_CHARGE(); f0 = GetPlaneSlopeDegree(ram, rt, (uint32_t)a0, f13, f14, f15, f16, f17, f18, f19); a3xw0 = true; }
    f0 = std::fabs((float)(f0)); a3xw0 = true;
    fcr31 = (a1f::le(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_13949cc; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s7, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f20, &bits, sizeof(bits)); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s0, 0))); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    A4_W128(ADD32((uint32_t)sp, 16), a4::mk128(h4, a0));
    A1_W32B((uint32_t)sp, 20, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s6, 1136))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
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
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf14));
    A4_W128(ADD32((uint32_t)a0, 16), a4v::castps_si128(vf15));
    A4_W128(ADD32((uint32_t)a0, 32), a4v::castps_si128(vf16));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 80))));
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf0));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    vf24 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 48)));
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf25 = a4v::blendv_ps(vf25, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<0, 1>(vf24, a4v::bcast<0>(vf25)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf28 = a4v::blendv_ps(vf28, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf28, vf28); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf28 = a4v::blend(vf28, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v1, 0))); h8 = a4::hi64(_v); std::memcpy(&t0, &_v, 8); } while (0); a3xw5 = true;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v1, 16))); h9 = a4::hi64(_v); std::memcpy(&t1, &_v, 8); } while (0); a3xw6 = true;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v1, 32))); h10 = a4::hi64(_v); std::memcpy(&t2, &_v, 8); } while (0); a3xw7 = true;
    do { const a4::q128 _v = (a4v::castps_si128(vf0)); h11 = a4::hi64(_v); std::memcpy(&t3, &_v, 8); } while (0); a3xw8 = true;
    do { const a4::q128 _v = (a4m::pextlw(a4::mk128(h9, t1), a4::mk128(h8, t0))); h12 = a4::hi64(_v); std::memcpy(&t4, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4m::pextuw(a4::mk128(h9, t1), a4::mk128(h8, t0))); h13 = a4::hi64(_v); std::memcpy(&t5, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4m::pextlw(a4::mk128(h11, t3), a4::mk128(h10, t2))); h14 = a4::hi64(_v); std::memcpy(&t6, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4m::pextuw(a4::mk128(h11, t3), a4::mk128(h10, t2))); h15 = a4::hi64(_v); std::memcpy(&t7, &_v, 8); } while (0);
    do { const a4::q128 _v = (a4m::pcpyld(a4::mk128(h14, t6), a4::mk128(h12, t4))); h8 = a4::hi64(_v); std::memcpy(&t0, &_v, 8); } while (0); a3xw5 = true;
    do { const a4::q128 _v = (a4v::unpackhi_epi64(a4::mk128(h12, t4), a4::mk128(h14, t6))); h9 = a4::hi64(_v); std::memcpy(&t1, &_v, 8); } while (0); a3xw6 = true;
    do { const a4::q128 _v = (a4m::pcpyld(a4::mk128(h15, t7), a4::mk128(h13, t5))); h10 = a4::hi64(_v); std::memcpy(&t2, &_v, 8); } while (0); a3xw7 = true;
    do { const a4::q128 _v = (a4v::unpackhi_epi64(a4::mk128(h13, t5), a4::mk128(h15, t7))); h11 = a4::hi64(_v); std::memcpy(&t3, &_v, 8); } while (0); a3xw8 = true;
    vf24 = a4v::castsi128_ps(a4::mk128(h8, t0));
    vf25 = a4v::castsi128_ps(a4::mk128(h9, t1));
    vf26 = a4v::castsi128_ps(a4::mk128(h10, t2));
    { a4::vec4 res = a4v::mulK<0, 1>(vf24, a4v::bcast<0>(vf28)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf25, a4v::bcast<1>(vf28)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf26, a4v::bcast<2>(vf28)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<3>(vf28)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf29 = a4v::blendv_ps(vf29, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf29, vf29); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf29 = a4v::blend(vf29, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf29, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf29 = a4v::blend(vf29, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf24));
    A4_W128(ADD32((uint32_t)v1, 16), a4v::castps_si128(vf25));
    A4_W128(ADD32((uint32_t)v1, 32), a4v::castps_si128(vf26));
    A4_W128(ADD32((uint32_t)v1, 48), a4v::castps_si128(vf29));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf10));
    { uint32_t bits = A1_R32B((uint32_t)sp, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    { { uint32_t bits = A1_R32B((uint32_t)sp, 24); float f; std::memcpy(&f, &bits, sizeof(f)); f13 = f; } a3xw1 = true; A3_CHARGE(); f0 = a9x::atan2Exact(ram, rt, f12, f13); a3xw0 = true; }
    fcr31 = (a1f::lt(f20, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 208))));
    f3 = ((float)(f0));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)v0, 0, bits); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 216))));
    { const bool c = (fcr31 & 0x800000u) == 0u; { float f = f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)v1, 0, bits); } if (c) goto L_13949c8; }
    A1_W32B((uint32_t)s2, 16868, 0u);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 100))));
    { const bool c = (int64_t)v0 == 0; (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4)))); a3xw8 = true; if (c) goto L_139487c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t3, 0))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(RC_U64X(a0) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)t3, (uint32_t)v0)))); if (c) goto L_1394830; }
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0)))); a3xw8 = true;
    goto L_1394834;
L_1394830:;
    (t3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); a3xw8 = true;
L_1394834:;
    { const bool c = (int64_t)t3 == 0; { const uint32_t _dynInsn = A1_R32(0x1394838u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1394868; }
    { const uint32_t _dynInsn = A1_R32(0x139483Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = (int64_t)t3 == (int64_t)v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)a0, 18)))); if (c) goto L_1394868; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t3, 8))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t3, 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v0))));
    goto L_139486c;
L_1394868:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_139486c:;
    { const uint32_t _dynInsn = A1_R32(0x139486Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x1394870u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a0 == (int64_t)v1) goto L_139489c;
L_139487c:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 96))));
    { uint32_t bits = A1_R32B((uint32_t)v0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 16836))));
    f1 = std::fabs((float)(f2));
    { uint32_t bits = A1_R32B((uint32_t)v0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1394930;
L_139489c:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    fcr31 = (a1f::le(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 16864)))); if (c) goto L_13948d8; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_1394918; }
    { uint32_t bits = A1_R32B((uint32_t)s2, 16872); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)16384 << 16))));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { A1_W32B((uint32_t)s2, 16868, (uint32_t)v1); goto L_1394900; }
    A1_W32B((uint32_t)s2, 16872, 0u);
    goto L_139491c;
L_13948d8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2)))); if (c) goto L_1394918; }
    { uint32_t bits = A1_R32B((uint32_t)s2, 16872); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)16384 << 16))));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { A1_W32B((uint32_t)s2, 16872, 0u); goto L_139491c; }
    A1_W32B((uint32_t)s2, 16868, (uint32_t)v1);
L_1394900:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    { uint32_t bits = A1_R32B((uint32_t)v0, 22480); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    f0 = a1f::add(f1, f0); a3xw0 = true;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 16872, bits); }
    goto L_1394920;
L_1394918:;
    A1_W32B((uint32_t)s2, 16872, 0u);
L_139491c:;
    A1_W32B((uint32_t)s2, 16868, (uint32_t)v0);
L_1394920:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 96))));
    A1_W32B((uint32_t)v0, 8, 0u);
    goto L_139494c;
L_1394930:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    fcr31 = (a1f::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2)))); goto L_1394944; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_1394944:;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 16872, bits); }
    A1_W32B((uint32_t)s2, 16868, (uint32_t)v0);
L_139494c:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 16868))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    if ((int64_t)v1 != (int64_t)v0) { { const uint32_t _dynInsn = A1_R32(0x1394958u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } goto L_1394988; }
    { const uint32_t _dynInsn = A1_R32(0x139495Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a1 = (uint64_t)(A1_R64B((uint32_t)fp, 448)));
    { const uint32_t _dynInsn = A1_R32(0x1394964u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { const uint32_t _dynInsn = A1_R32(0x139496Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } a3xw4 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 4))));
    (v0 = (uint64_t)(RC_U64X(a0) << ((uint32_t)v0 & 0x3F)));
    (a1 = (uint64_t)(a1 | v0));
    A1_W64B((uint32_t)fp, 448, a1);
    { const uint32_t _dynInsn = A1_R32(0x1394984u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)a2, _dynSimm))))); }
    goto L_13949ac;
L_1394988:;
    (a1 = (uint64_t)(A1_R64B((uint32_t)fp, 448)));
    { const uint32_t _dynInsn = A1_R32(0x139498Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { const uint32_t _dynInsn = A1_R32(0x1394994u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } a3xw4 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 4))));
    (v0 = (uint64_t)(RC_U64X(a0) << ((uint32_t)v0 & 0x3F)));
    (a1 = (uint64_t)(a1 | v0));
    A1_W64B((uint32_t)fp, 448, a1);
    { const uint32_t _dynInsn = A1_R32(0x13949A8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)a2, _dynSimm))))); }
L_13949ac:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 4))));
    (a0 = (uint64_t)(RC_U64X(a0) << ((uint32_t)v1 & 0x3F)));
    (a0 = (uint64_t)(~(0ULL | a0)));
    (a1 = (uint64_t)(a1 & a0));
    A1_W64B((uint32_t)fp, 448, a1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    goto L_13949cc;
L_13949c8:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_13949cc:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 200); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 192); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 208)))); if (xo) { if (a3xw0) xo[0] = a1_bits(f0); if (a3xw1) xo[1] = a1_bits(f13); xo[2] = a1_bits(f20); xo[3] = a1_bits(f21); if (a3xw4) xo[4] = a2; if (a3xw5) xo[5] = t0; if (a3xw6) xo[6] = t1; if (a3xw7) xo[7] = t2; if (a3xw8) xo[8] = t3; } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf18 = vf18; io_vf24 = vf24; io_vf25 = vf25; io_vf26 = vf26; io_vf28 = vf28; io_vf29 = vf29; io_vf30 = vf30; io_vf31 = vf31; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h4 = h4; io_h5 = h5; io_h8 = h8; io_h9 = h9; io_h10 = h10; io_h11 = h11; io_h12 = h12; io_h13 = h13; io_h14 = h14; io_h15 = h15; return v0; }
    __builtin_unreachable();
}

// nico_GetGeometryPointerAttr (0x134c400): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3; VU0 in -, out h2 h3, relocated calls 1, guest sp, frame 16 bytes, 0 slot accesses)
inline uint64_t nico_GetGeometryPointerAttr(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a2, uint64_t a3, uint32_t sp, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    uint64_t a1 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    { uint64_t a7c[4] = {0u, 0u, 0u, 0u}; const uint64_t a7_t = GetGeometryPointerCharColAttr(ram, rt, a0, a2, a3, (uint32_t)(sp + 0x0u), f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31, h2, h3, a7c); a0 = a7c[0]; a1 = a7c[1]; a2 = a7c[2]; a3 = a7c[3]; if (xo) { xo[0] = a0; xo[1] = a1; xo[2] = a2; xo[3] = a3; } io_h2 = h2; io_h3 = h3; return a7_t; }
    __builtin_unreachable();
}

