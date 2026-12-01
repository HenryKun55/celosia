// typed_a5.inc: round A5's typed functions (tools/typed_lift2.py, stage 5: the typed ABI proof, relocated calls, guest frames, 64-bit inputs, jump tables). Generated: do not edit. Included inside a namespace (typed_a5.h: namespace typed), after typed_a4.inc.
// sceGsSetDefTexEnv (0x113f10): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2 xo[4]=t3; VU0 in -, out -) // z3: the body is z2::sceGsSetDefTexEnv (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t sceGsSetDefTexEnv(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t t2, uint64_t t3, uint64_t sp, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sceGsSetDefTexEnv(rt, a0, a1, a2, a3, t0, t1, t2, t3, sp, xo);
    return z2::sceGsSetDefTexEnv(a0, a1, a2, a3, t0, t1, t2, t3, sp, xo);
}

// scePad2GetButtonInfo (0x1154f8): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in -, out h2) // z3: the body is z2::scePad2GetButtonInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t scePad2GetButtonInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::scePad2GetButtonInfo(rt, a0, a1, a2, sp, io_h2);
    return z2::scePad2GetButtonInfo(a0, a1, a2, sp, io_h2);
}

// iosTransMatrixF (0x1b9628): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1; VU0 in vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vacc h6 h7 h8 h9) // z3: the body is z2::iosTransMatrixF (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF iosTransMatrixF(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, float f13, float f14, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosTransMatrixF(rt, a0, a1, sp, f12, f13, f14, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::iosTransMatrixF(a0, a1, sp, f12, f13, f14, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetMirrorQuaternion (0x1bbf90): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out h2, jump tables 1) // z3: the body is z2::GetMirrorQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetMirrorQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetMirrorQuaternion(rt, a0, a1, a2, io_h2);
    const z2::RetVF r = z2::GetMirrorQuaternion(z2::S1694{a0}, a1, a2, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetZDirFromQuaternion (0x1bd9d0): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::GetZDirFromQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetZDirFromQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetZDirFromQuaternion(rt, a0, a1, sp, io_vf0, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    const z2::RetVF r = z2::GetZDirFromQuaternion(z2::S1736{a0}, a1, sp, io_vf0, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    return a1::RetVF{r.v0, r.f0};
}

// SetQuaternionByCosineAxisRotateV (0x1bdd00): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf7 vacc vstat h3, out vf5 vf6 vf7 vacc vq vstat) // z3: the body is z2::SetQuaternionByCosineAxisRotateV (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF SetQuaternionByCosineAxisRotateV(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetQuaternionByCosineAxisRotateV(rt, a0, a1, sp, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h3);
    const z2::RetVF r = z2::SetQuaternionByCosineAxisRotateV(z2::S1749{a0}, a1, sp, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// isysGetLetterObj (0x1c8298): typed by tools/typed_lift2.py (round A5; leaf, extra outputs xo[0]=v1; VU0 in -, out -, jump tables 1) // z3: the body is z2::isysGetLetterObj (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t isysGetLetterObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::isysGetLetterObj(rt, a0, xo);
    return z2::isysGetLetterObj(a0, xo);
}

// isysInitSubThreadExecEnv (0x1c9848): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out -, jump tables 1) // z3: the body is z2::isysInitSubThreadExecEnv (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t isysInitSubThreadExecEnv(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::isysInitSubThreadExecEnv(rt, a0, a1);
    return z2::isysInitSubThreadExecEnv(a0, a1);
}

// isysGetSubThreadStackUse (0x1ca4a8): typed by tools/typed_lift2.py (round A5; loop leaf; VU0 in -, out -, jump tables 1) // z3: the body is z2::isysGetSubThreadStackUse (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF isysGetSubThreadStackUse(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::isysGetSubThreadStackUse(rt, a0);
    const z2::RetVF r = z2::isysGetSubThreadStackUse(a0);
    return a1::RetVF{r.v0, r.f0};
}

// isysGetSubThreadStackSize (0x1ca558): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out -, jump tables 1) // z3: the body is z2::isysGetSubThreadStackSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t isysGetSubThreadStackSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::isysGetSubThreadStackSize(rt, a0);
    return z2::isysGetSubThreadStackSize(a0);
}

// GAMEUTIL_is_diff_nearly_equal_zero3D (0x107ed80): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in -, out vf5 vf6) // z3: the body is z2::GAMEUTIL_is_diff_nearly_equal_zero3D (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_is_diff_nearly_equal_zero3D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_diff_nearly_equal_zero3D(rt, a0, a1, sp, f12, io_vf5, io_vf6);
    const z2::RetVF r = z2::GAMEUTIL_is_diff_nearly_equal_zero3D(a0, a1, sp, f12, io_vf5, io_vf6);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_increase_pitch_limit_clip (0x10807e0): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=f1 xo[1]=f2 xo[2]=f3 xo[3]=f4 xo[4]=a2; VU0 in -, out -) // z3: the body is z2::GAMEUTIL_increase_pitch_limit_clip (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_increase_pitch_limit_clip(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_increase_pitch_limit_clip(rt, a0, a1, sp, f12, f13, f14, f15, xo);
    const z2::RetVF r = z2::GAMEUTIL_increase_pitch_limit_clip(a0, a1, sp, f12, f13, f14, f15, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetBlurRadius (0x108b108): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::GetBlurRadius (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetBlurRadius(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t sp, float f12, float f13, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetBlurRadius(rt, a0, sp, f12, f13, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    const z2::RetVF r = z2::GetBlurRadius(a0, sp, f12, f13, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    return a1::RetVF{r.v0, r.f0};
}

// glEnable (0x108e358): typed by tools/typed_lift2.py (round A5; leaf, extra outputs xo[0]=a0 xo[1]=a1; VU0 in -, out -, jump tables 1) // z3: the body is z2::glEnable (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t glEnable(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glEnable(rt, a0, xo);
    return z2::glEnable(a0, xo);
}

// glDisable (0x108e448): typed by tools/typed_lift2.py (round A5; leaf, extra outputs xo[0]=a0; VU0 in -, out -, jump tables 1) // z3: the body is z2::glDisable (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t glDisable(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glDisable(rt, a0, xo);
    return z2::glDisable(a0, xo);
}

// manager_sub_010965D0 (0x10965d0): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in h4, out h2) // z3: the body is z2::manager_sub_010965D0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t manager_sub_010965D0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, uint64_t &io_h2, uint64_t io_h4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010965D0(rt, a0, a1, sp, io_h2, io_h4);
    return z2::manager_sub_010965D0(a0, a1, sp, io_h2, io_h4);
}

// ptclmanBuildVtxPacket (0x1099f38): typed by tools/typed_lift2.py (round A5; loop guest frame leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1 xo[6]=t2 xo[7]=t3; VU0 in h24, out h14, jump tables 1) // z3: the body is z2::ptclmanBuildVtxPacket (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t ptclmanBuildVtxPacket(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, uint64_t &io_h14, uint64_t io_h24, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ptclmanBuildVtxPacket(rt, a0, a1, sp, io_h14, io_h24, xo);
    return z2::ptclmanBuildVtxPacket(a0, a1, sp, io_h14, io_h24, xo);
}

// spriteInitObject (0x10a1d50): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in -, out -) // z3: the body is z2::spriteInitObject (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF spriteInitObject(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::spriteInitObject(rt, a0, a1, sp);
    const z2::RetVF r = z2::spriteInitObject(a0, a1, sp);
    return a1::RetVF{r.v0, r.f0};
}

// texScaleClut (0x10aaa20): typed by tools/typed_lift2.py (round A5; loop frame leaf, extra outputs xo[0]=f0; VU0 in -, out h3 h4, jump tables 1, frame 32 bytes, 12 slot accesses) // z3: the body is z2::texScaleClut (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t texScaleClut(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t &io_h3, uint64_t &io_h4, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::texScaleClut(rt, a0, a1, io_h3, io_h4, xo);
    return z2::texScaleClut(a0, a1, io_h3, io_h4, xo);
}

// texGetWorkSize (0x10ab098): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out -, jump tables 1) // z3: the body is z2::texGetWorkSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t texGetWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::texGetWorkSize(rt, a0);
    return z2::texGetWorkSize(a0);
}

// texScaleClutAlpha (0x10ab468): typed by tools/typed_lift2.py (round A5; loop leaf, extra outputs xo[0]=f0 xo[1]=a0 xo[2]=a1 xo[3]=a2 xo[4]=a3 xo[5]=t0 xo[6]=t1 xo[7]=t2; VU0 in -, out h3, jump tables 1) // z3: the body is z2::texScaleClutAlpha (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t texScaleClutAlpha(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::texScaleClutAlpha(rt, a0, f12, io_h3, xo);
    return z2::texScaleClutAlpha(a0, f12, io_h3, xo);
}

// manager_sub_010B53F8 (0x10b53f8): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc) // z3: the body is z2::manager_sub_010B53F8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float manager_sub_010B53F8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t io_h8)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010B53F8(rt, a0, a1, sp, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h8);
    return z2::manager_sub_010B53F8(z2::S3508{a0}, a1, sp, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h8);
}

// GetTRS_Onake_From_ObjectAnimation (0x10b59c0): typed by tools/typed_lift2.py (round A5; leaf, extra outputs xo[0]=f0 xo[1]=t1; VU0 in vf0, out h2 h3, jump tables 1) // z3: the body is z2::GetTRS_Onake_From_ObjectAnimation (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t GetTRS_Onake_From_ObjectAnimation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, const a4::vec4 &io_vf0, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetTRS_Onake_From_ObjectAnimation(rt, a0, a1, a2, a3, t0, io_vf0, io_h2, io_h3, xo);
    return z2::GetTRS_Onake_From_ObjectAnimation(a0, a1, a2, z2::S3519{a3}, z2::S3520{t0}, io_vf0, io_h2, io_h3, xo);
}

// GetMotionMatrixOfTargetFromParent (0x10b7aa0): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=f0 xo[1]=a2 xo[2]=a3 xo[3]=t1 xo[4]=t3; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf4 vf5 vf6 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc vq vstat h2) // z3: the body is z2::GetMotionMatrixOfTargetFromParent (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t GetMotionMatrixOfTargetFromParent(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint64_t t2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetMotionMatrixOfTargetFromParent(rt, a0, a1, a2, a3, t0, t1, t2, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, io_vq, io_vstat, io_h2, xo);
    return z2::GetMotionMatrixOfTargetFromParent(a0, a1, a2, a3, t0, t1, t2, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, io_vq, io_vstat, io_h2, xo);
}

// GetCharSuspension1D (0x10c1c30): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=f15; VU0 in -, out -) // z3: the body is z2::GetCharSuspension1D (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float GetCharSuspension1D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetCharSuspension1D(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, xo);
    return z2::GetCharSuspension1D(z2::S3820{a0}, sp, f12, f13, f14, f15, f16, f17, f18, f19, xo);
}

// charrootdyn_getRegularColFinderPosition (0x10de1a0): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a1; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf4 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::charrootdyn_getRegularColFinderPosition (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t charrootdyn_getRegularColFinderPosition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::charrootdyn_getRegularColFinderPosition(rt, a0, a1, a2, a3, sp, io_vf0, io_vf4, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, xo);
    return z2::charrootdyn_getRegularColFinderPosition(a0, a1, a2, a3, sp, io_vf0, io_vf4, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, xo);
}

// charrootdyn_getOffsetGlobalPos (0x10de280): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::charrootdyn_getOffsetGlobalPos (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t charrootdyn_getOffsetGlobalPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, float f13, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::charrootdyn_getOffsetGlobalPos(rt, a0, a1, sp, f12, f13, io_vf0, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    return z2::charrootdyn_getOffsetGlobalPos(a0, z2::S4188{a1}, sp, f12, f13, io_vf0, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
}

// charrootdyn_getEdgeEffectivityCheckRayPosition (0x10df448): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf7 vacc vstat h3, out vf5 vf6 vf7 vacc vq vstat) // z3: the body is z2::charrootdyn_getEdgeEffectivityCheckRayPosition (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t charrootdyn_getEdgeEffectivityCheckRayPosition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t sp, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::charrootdyn_getEdgeEffectivityCheckRayPosition(rt, a0, a1, a2, a3, t0, t1, t2, sp, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h3);
    return z2::charrootdyn_getEdgeEffectivityCheckRayPosition(a0, a1, a2, a3, t0, t1, t2, sp, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h3);
}

// UpdateFogAnim (0x10ed3a8): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in -, out vf5 vf6 vf7 h2 h3) // z3: the body is z2::UpdateFogAnim (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF UpdateFogAnim(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::UpdateFogAnim(rt, a0, a1, sp, io_vf5, io_vf6, io_vf7, io_h2, io_h3);
    const z2::RetVF r = z2::UpdateFogAnim(a0, a1, sp, io_vf5, io_vf6, io_vf7, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// getOutSideVectorXYZSquare (0x10ed580): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in -, out vf7 h2) // z3: the body is z2::getOutSideVectorXYZSquare (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF getOutSideVectorXYZSquare(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t sp, a4::vec4 &io_vf7, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getOutSideVectorXYZSquare(rt, a0, sp, io_vf7, io_h2);
    const z2::RetVF r = z2::getOutSideVectorXYZSquare(z2::S4333{a0}, sp, io_vf7, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// UpdateGlobalLightOutRange (0x10f8d60): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in -, out vf5 vf6 vf7 h2 h3) // z3: the body is z2::UpdateGlobalLightOutRange (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF UpdateGlobalLightOutRange(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::UpdateGlobalLightOutRange(rt, a0, a1, sp, io_vf5, io_vf6, io_vf7, io_h2, io_h3);
    const z2::RetVF r = z2::UpdateGlobalLightOutRange(z2::S4585{a0}, a1, sp, io_vf5, io_vf6, io_vf7, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// setLayoutClassInitParam (0x10fd2b8): typed by tools/typed_lift2.py (round A5; loop guest frame leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2 xo[5]=t3; VU0 in -, out -) // z3: the body is z2::setLayoutClassInitParam (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF setLayoutClassInitParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a3, uint64_t t0, uint64_t sp, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setLayoutClassInitParam(rt, a0, a1, a3, t0, sp, xo);
    const z2::RetVF r = z2::setLayoutClassInitParam(a0, a1, a3, t0, sp, xo);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_010FDAC8 (0x10fdac8): typed by tools/typed_lift2.py (round A5; loop guest frame leaf, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1; VU0 in h2, out h5) // z3: the body is z2::manager_sub_010FDAC8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_010FDAC8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t t0, uint64_t t1, uint64_t t2, uint64_t t3, uint64_t sp, uint64_t io_h2, uint64_t &io_h5, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010FDAC8(rt, a0, a1, a2, t0, t1, t2, t3, sp, io_h2, io_h5, xo);
    const z2::RetVF r = z2::manager_sub_010FDAC8(a0, a1, a2, t0, t1, t2, t3, sp, io_h2, io_h5, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetGeometryPointerObject (0x11329c0): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out -, jump tables 1)
inline uint32_t GetGeometryPointerObject(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    v0 = A1_R32B(a0, 48);
    v0 = v0 - 1u;
    (v1 = (uint64_t)(((uint64_t)a1_sx64(v0) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
    if ((int64_t)v1 == 0) goto L_11329f8;
    v0 = v0 << 2;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 22272))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x11329F0u: goto L_11329f0; case 0x11329F8u: goto L_11329f8; default: A5_BADJUMP(0x11329E4u, a5_jt); } }
L_11329f0:;
    { v0 = A1_R32(a0); return v0; }
L_11329f8:;
    { v0 = 0u; return v0; }
    __builtin_unreachable();
}

// GetGeometryPointerCollisionDB (0x1132cc8): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out -, jump tables 1) // z3: the body is z2::GetGeometryPointerCollisionDB (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t GetGeometryPointerCollisionDB(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetGeometryPointerCollisionDB(rt, a0);
    return z2::GetGeometryPointerCollisionDB(a0);
}

// GetVirtualVerticalPlane (0x1133df8): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f15 xo[4]=f16; VU0 in vf0 vf7 vacc vstat, out vf4 vf5 vf6 vf7 vacc vq vstat h2) // z3: the body is z2::GetVirtualVerticalPlane (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetVirtualVerticalPlane(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint64_t t0, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetVirtualVerticalPlane(rt, a0, a1, a2, a3, t0, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::GetVirtualVerticalPlane(a0, z2::S5447{a1}, z2::S5448{a2}, a3, t0, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetPlaneFittingPoint (0x11343d8): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GetPlaneFittingPoint (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetPlaneFittingPoint(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetPlaneFittingPoint(rt, a0, a1, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::GetPlaneFittingPoint(a0, a1, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetPlaneCrossPos (0x1134788): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a2 xo[1]=t0 xo[2]=t1; VU0 in vf0 vf7 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc h2) // z3: the body is z2::GetPlaneCrossPos (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetPlaneCrossPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, uint64_t a3, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetPlaneCrossPos(rt, a0, a1, a2, a3, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h2, io_h8, xo);
    const z2::RetVF r = z2::GetPlaneCrossPos(a0, a1, a2, a3, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h2, io_h8, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetOffsetPositionAxis (0x1135bf8): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in h3, out vf5 vf6 h2) // z3: the body is z2::GetOffsetPositionAxis (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetOffsetPositionAxis(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetOffsetPositionAxis(rt, a0, a1, a2, a3, t0, t1, sp, io_vf5, io_vf6, io_h2, io_h3);
    const z2::RetVF r = z2::GetOffsetPositionAxis(a0, a1, a2, a3, t0, t1, sp, io_vf5, io_vf6, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// GetOffsetPositionQuaternion (0x1135c88): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a3 xo[1]=t0; VU0 in vf0 vf5 vf6 vf7 vf8 h5 h6, out vf4 vf5 vf6 vf7 vf8 h7) // z3: the body is z2::GetOffsetPositionQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetOffsetPositionQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t a3, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, uint64_t io_h5, uint64_t io_h6, uint64_t &io_h7, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetOffsetPositionQuaternion(rt, a0, a1, a2, a3, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_h5, io_h6, io_h7, xo);
    const z2::RetVF r = z2::GetOffsetPositionQuaternion(a0, a1, a2, a3, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_h5, io_h6, io_h7, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetRateInOutEllipticalSphereVolumeWithInverseMatrix (0x1136d88): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf10 vacc, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc h2) // z3: the body is z2::GetRateInOutEllipticalSphereVolumeWithInverseMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetRateInOutEllipticalSphereVolumeWithInverseMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetRateInOutEllipticalSphereVolumeWithInverseMatrix(rt, a0, a1, a2, a3, sp, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2);
    const z2::RetVF r = z2::GetRateInOutEllipticalSphereVolumeWithInverseMatrix(a0, a1, a2, z2::S5547{a3}, sp, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01141968 (0x1141968): typed by tools/typed_lift2.py (round A5; loop guest frame leaf, extra outputs xo[0]=a1 xo[1]=a3 xo[2]=t0 xo[3]=t3; VU0 in vf7 vacc h2 h3 h4, out vf5 vf6 vf7 vacc) // z3: the body is z2::manager_sub_01141968 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_01141968(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t1, uint32_t t2, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t io_h2, uint64_t io_h3, uint64_t io_h4, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01141968(rt, a0, a1, a2, a3, t1, t2, sp, io_vf5, io_vf6, io_vf7, io_vacc, io_h2, io_h3, io_h4, xo);
    const z2::RetVF r = z2::manager_sub_01141968(a0, a1, a2, a3, z2::S1800{t1}, z2::S1821{t2}, sp, io_vf5, io_vf6, io_vf7, io_vacc, io_h2, io_h3, io_h4, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetScreenRadius (0x1160b00): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a2; VU0 in vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::GetScreenRadius (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetScreenRadius(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetScreenRadius(rt, a0, a1, sp, f12, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, xo);
    const z2::RetVF r = z2::GetScreenRadius(a0, a1, sp, f12, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, xo);
    return a1::RetVF{r.v0, r.f0};
}

// _omakeSelectFlagSet (0x134e530): typed by tools/typed_lift2.py (round A5; loop guest frame leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1; VU0 in h5, out h3) // z3: the body is z2::_omakeSelectFlagSet (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t _omakeSelectFlagSet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, uint64_t &io_h3, uint64_t io_h5, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_omakeSelectFlagSet(rt, a0, sp, io_h3, io_h5, xo);
    return z2::_omakeSelectFlagSet(a0, sp, io_h3, io_h5, xo);
}

// omakeGetAndSelectCls (0x134e658): typed by tools/typed_lift2.py (round A5; loop guest frame leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2 xo[6]=t3; VU0 in h11, out h2 h6) // z3: the body is z2::omakeGetAndSelectCls (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t omakeGetAndSelectCls(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, uint64_t &io_h2, uint64_t &io_h6, uint64_t io_h11, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::omakeGetAndSelectCls(rt, a0, sp, io_h2, io_h6, io_h11, xo);
    return z2::omakeGetAndSelectCls(a0, sp, io_h2, io_h6, io_h11, xo);
}

// gameFlagCheckPointSave (0x134e8a8): typed by tools/typed_lift2.py (round A5; loop guest frame leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2 xo[6]=t3; VU0 in h5, out h3) // z3: the body is z2::gameFlagCheckPointSave (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gameFlagCheckPointSave(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t sp, uint64_t &io_h3, uint64_t io_h5, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gameFlagCheckPointSave(rt, a0, a1, a2, a3, t0, t1, sp, io_h3, io_h5, xo);
    return z2::gameFlagCheckPointSave(a0, a1, a2, a3, t0, t1, sp, io_h3, io_h5, xo);
}

// gamecore_sub_01358D88 (0x1358d88): typed by tools/typed_lift2.py (round A5; loop leaf, extra outputs xo[0]=f0 xo[1]=a1 xo[2]=t1; VU0 in -, out -, jump tables 1) // z3: the body is z2::gamecore_sub_01358D88 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_01358D88(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t a3, uint32_t t0, uint64_t t1, uint64_t t2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01358D88(rt, a0, a1, a2, a3, t0, t1, t2, xo);
    return z2::gamecore_sub_01358D88(a0, a1, a2, a3, t0, t1, t2, xo);
}

// gamecore_sub_01387270 (0x1387270): typed by tools/typed_lift2.py (round A5; loop guest frame leaf; VU0 in -, out -) // z3: the body is z2::gamecore_sub_01387270 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_01387270(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01387270(rt, v0, a0, a1, a2, sp);
    return z2::gamecore_sub_01387270(v0, a0, a1, a2, sp);
}

// gamecore_sub_01397F38 (0x1397f38): typed by tools/typed_lift2.py (round A5; loop guest frame leaf; VU0 in vf0 vf7 vf8 vf10 vacc vstat h8, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc vq vstat h2) // z3: the body is z2::gamecore_sub_01397F38 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_01397F38(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h8)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01397F38(rt, a0, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h8);
    return z2::gamecore_sub_01397F38(a0, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h8);
}

// CalcDistancePointAndLine (0x13a7408): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=t0; VU0 in vf0 vf6 vstat h8, out vf4 vf5 vf6 vf7 vq vstat h2) // z3: the body is z2::CalcDistancePointAndLine (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF CalcDistancePointAndLine(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CalcDistancePointAndLine(rt, a0, a1, a2, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vq, io_vstat, io_h2, io_h8, xo);
    const z2::RetVF r = z2::CalcDistancePointAndLine(a0, a1, a2, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vq, io_vstat, io_h2, io_h8, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_013BBE20 (0x13bbe20): typed by tools/typed_lift2.py (round A5; leaf, extra outputs xo[0]=a2; VU0 in -, out -, jump tables 2) // z3: the body is z2::gamecore_sub_013BBE20 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_013BBE20(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013BBE20(rt, a0, a1, xo);
    const z2::RetVF r = z2::gamecore_sub_013BBE20(a0, a1, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_013C9158 (0x13c9158): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out -, jump tables 1) // z3: the body is z2::gamecore_sub_013C9158 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_013C9158(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013C9158(rt, a0);
    return z2::gamecore_sub_013C9158(a0);
}

// AI_GetHitPosPerpendicular (0x13d4ab8): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a1 xo[1]=t1; VU0 in vf0 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2) // z3: the body is z2::AI_GetHitPosPerpendicular (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF AI_GetHitPosPerpendicular(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint64_t t0, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetHitPosPerpendicular(rt, a0, a1, a2, a3, t0, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::AI_GetHitPosPerpendicular(a0, a1, a2, a3, t0, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// getPathExFinish (0x14359e8): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out -, jump tables 1) // z3: the body is z2::getPathExFinish (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t getPathExFinish(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getPathExFinish(rt, a0, a1);
    return z2::getPathExFinish(z2::S9117{a0}, a1);
}

// setParamBirdCtrlWork (0x143d568): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=f18 xo[1]=f19; VU0 in -, out -) // z3: the body is z2::setParamBirdCtrlWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float setParamBirdCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setParamBirdCtrlWork(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, xo);
    return z2::setParamBirdCtrlWork(z2::S9190{a0}, sp, f12, f13, f14, f15, f16, f17, f18, f19, xo);
}

// gamecore_sub_0145EF58 (0x145ef58): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a1 xo[1]=t1; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2) // z3: the body is z2::gamecore_sub_0145EF58 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0145EF58(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t sp, float f12, float f13, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0145EF58(rt, a0, a1, a2, a3, t0, sp, f12, f13, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::gamecore_sub_0145EF58(z2::S9408{a0}, a1, a2, a3, t0, sp, f12, f13, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// iosPadChkConnect (0x1b28a0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::iosPadChkConnect (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t iosPadChkConnect(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosPadChkConnect(rt, v0, a0);
    return z2::iosPadChkConnect(v0, a0);
}

// iosIColToFvec (0x1ba458): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in vf6, out vf5 vf6) // z3: the body is z2::iosIColToFvec (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t iosIColToFvec(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosIColToFvec(rt, a0, a1, sp, io_vf5, io_vf6);
    return z2::iosIColToFvec(a0, a1, sp, io_vf5, io_vf6);
}

// iosSetBGColor (0x1c2928): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in -, out -) // z3: the body is z2::iosSetBGColor (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t iosSetBGColor(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosSetBGColor(rt, v0, a0, a1, a2, sp);
    return z2::iosSetBGColor(v0, a0, a1, a2, sp);
}

// Sg2VabHdClose (0x1da5f0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::Sg2VabHdClose (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t Sg2VabHdClose(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2VabHdClose(rt, v0, a0);
    return z2::Sg2VabHdClose(v0, a0);
}

// GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend (0x107d2c8): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23 xo[4]=f24 xo[5]=f25 xo[6]=f26; VU0 in -, out -) // z3: the body is z2::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f20, float f21, float f22, float f23, float f24, float f25, float f26, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend(rt, a0, a1, sp, f12, f13, f14, f20, f21, f22, f23, f24, f25, f26, xo);
    const z2::RetVF r = z2::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend(a0, a1, sp, f12, f13, f14, f20, f21, f22, f23, f24, f25, f26, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_offset_position_by_option_space (0x107f448): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f2 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1 xo[6]=t3; VU0 in h3, out vf5 vf6 h2 h3 h4 h5 h6) // z3: the body is z2::GAMEUTIL_get_offset_position_by_option_space (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_offset_position_by_option_space(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4, uint64_t &io_h5, uint64_t &io_h6, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_offset_position_by_option_space(rt, a0, a1, a2, a3, t0, t1, t2, sp, io_vf5, io_vf6, io_h2, io_h3, io_h4, io_h5, io_h6, xo);
    const z2::RetVF r = z2::GAMEUTIL_get_offset_position_by_option_space(a0, a1, a2, a3, t0, t1, t2, sp, io_vf5, io_vf6, io_h2, io_h3, io_h4, io_h5, io_h6, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_except_axis_vector (0x1080078): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_get_except_axis_vector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_except_axis_vector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_except_axis_vector(rt, a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::GAMEUTIL_get_except_axis_vector(a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_spring_damp_offset (0x1083998): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f2 xo[1]=f13 xo[2]=f15 xo[3]=f18 xo[4]=f20 xo[5]=f21 xo[6]=f22 xo[7]=f23 xo[8]=f24 xo[9]=f25 xo[10]=f26; VU0 in -, out -) // z3: the body is z2::GAMEUTIL_get_spring_damp_offset (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_spring_damp_offset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_spring_damp_offset(rt, v0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, xo);
    const z2::RetVF r = z2::GAMEUTIL_get_spring_damp_offset(v0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_spring_interpolate_offset (0x1083b38): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 48 bytes, 10 slot accesses) // z3: the body is z2::GAMEUTIL_get_spring_interpolate_offset (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_spring_interpolate_offset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, float f12, float f13, float f14, float f15, float f16, float f17, float f20, float f21, float f22, float f23, float f24)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_spring_interpolate_offset(rt, v0, f12, f13, f14, f15, f16, f17, f20, f21, f22, f23, f24);
    const z2::RetVF r = z2::GAMEUTIL_get_spring_interpolate_offset(v0, f12, f13, f14, f15, f16, f17, f20, f21, f22, f23, f24);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_spring_interpolate_value3D (0x1084030): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in vf0 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat h3) // z3: the body is z2::GAMEUTIL_get_spring_interpolate_value3D (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_spring_interpolate_value3D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, uint32_t sp, float f12, float f13, float f14, float f15, float f20, float f21, float f22, float f23, float f24, float f25, float f26, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_spring_interpolate_value3D(rt, a0, a1, a2, sp, f12, f13, f14, f15, f20, f21, f22, f23, f24, f25, f26, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3);
    const z2::RetVF r = z2::GAMEUTIL_get_spring_interpolate_value3D(a0, a1, a2, sp, f12, f13, f14, f15, f20, f21, f22, f23, f24, f25, f26, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// glSetFogFactor (0x108f530): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in vf0 vf25 vf31 vacc vstat h8, out vf23 vf24 vf25 vf26 vf27 vf28 vf29 vf30 vf31 vacc vq vstat h8) // z3: the body is z2::glSetFogFactor (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF glSetFogFactor(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf23, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vf28, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h8)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glSetFogFactor(rt, a0, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf23, io_vf24, io_vf25, io_vf26, io_vf27, io_vf28, io_vf29, io_vf30, io_vf31, io_vacc, io_vq, io_vstat, io_h8);
    const z2::RetVF r = z2::glSetFogFactor(a0, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf23, io_vf24, io_vf25, io_vf26, io_vf27, io_vf28, io_vf29, io_vf30, io_vf31, io_vacc, io_vq, io_vstat, io_h8);
    return a1::RetVF{r.v0, r.f0};
}

// graphSetFogParam (0x108fb18): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in -, out -, relocated calls 1) // z3: the body is z2::graphSetFogParam (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t graphSetFogParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t sp, float f12, float f13)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::graphSetFogParam(rt, a0, a1, a2, a3, sp, f12, f13);
    return z2::graphSetFogParam(a0, a1, a2, a3, sp, f12, f13);
}

// manager_sub_010B5738 (0x10b5738): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f20 xo[1]=f21; VU0 in vf0 vf7 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc) // z3: the body is z2::manager_sub_010B5738 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float manager_sub_010B5738(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint32_t sp, float f12, float f13, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t io_h8, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010B5738(rt, a0, a1, a2, a3, sp, f12, f13, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h8, xo);
    return z2::manager_sub_010B5738(a0, a1, a2, a3, sp, f12, f13, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h8, xo);
}

// ResetCharacterClassSyncMode (0x10c16a0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=a0; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t ResetCharacterClassSyncMode(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    uint32_t v0 = 0;
    uint64_t s0 = 0;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 3328))));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 3344)))); if (c) goto L_10c16d0; }
    { A3_CHARGE(); v0 = DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
    A1_W8B((uint32_t)s0, 3473, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 3472, (uint8_t)0u);
    A1_W32B((uint32_t)s0, 3328, 0u);
L_10c16d0:;
    { if (xo) { xo[0] = a0; } return v0; }
    __builtin_unreachable();
}

// SetCharacterClassMotionNormalSyncMode (0x10c16e0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in h3, out h3 h4, frame 32 bytes, 0 slot accesses)
inline uint64_t SetCharacterClassMotionNormalSyncMode(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h3, uint64_t &io_h4)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t s2 = 0;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 3328))));
    { const bool c = (int64_t)v0 == 0; (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_10c1720; }
    (s2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 3344))));
    { (a0 = (uint64_t)((uint64_t)a1_sx64(s2) + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
    A1_W8B((uint32_t)s0, 3472, (uint8_t)0u);
    A1_W32B((uint32_t)s0, 3328, 0u);
    A1_W8B((uint32_t)s0, 3473, (uint8_t)0u);
    goto L_10c1724;
L_10c1720:;
    (s2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 3344))));
L_10c1724:;
    (a1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)s1, 8)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 9))));
    { const bool c = (int64_t)a1 == (int64_t)v0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 144)))); if (c) goto L_10c1748; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 22))));
    (v1 = (uint64_t)((uint64_t)RC_U64X(a0) + (uint64_t)0ULL));
    (v0 = (uint64_t)(RC_U64X(a1) ^ RC_U64X(v0)));
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    if (RC_U64X(v0) == 0) do { const a4::q128 _v = (a4::mk128(h3, v1)); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
L_10c1748:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 3332))));
    { (a1 = (uint64_t)((uint64_t)a1_sx64(s2) + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(AddTwoWayLinkNext(ram, rt, (uint32_t)a0, (uint32_t)a1)); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    A1_W8B((uint32_t)s0, 3472, (uint8_t)(uint32_t)v1);
    { const bool c = (int64_t)s1 == 0; A1_W32B((uint32_t)s0, 3328, (uint32_t)s1); if (c) goto L_10c1790; }
    (a0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)s1, 8)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 9))));
    { const bool c = (int64_t)a0 == (int64_t)v0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 144)))); if (c) goto L_10c1780; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 22))));
    (v0 = (uint64_t)(RC_U64X(a0) ^ RC_U64X(v0)));
    if (RC_U64X(v0) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
L_10c1780:;
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v1, 4208)));
    A1_W8B((uint32_t)s0, 3473, (uint8_t)(uint32_t)v0);
    goto L_10c1794;
L_10c1790:;
    A1_W8B((uint32_t)s0, 3473, (uint8_t)0u);
L_10c1794:;
    { io_h3 = h3; io_h4 = h4; return v0; }
    __builtin_unreachable();
}

// UnlinkSecureParentInfo (0x10c2be8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t UnlinkSecureParentInfo(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 76))));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 64)))); if (c) goto L_10c2c10; }
    A1_W32B((uint32_t)v1, 76, 0u);
    { return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_10c2c10:;
    { return v0; }
    __builtin_unreachable();
}

// charrootdyn_resetVColFindFlag (0x10ddef0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t charrootdyn_resetVColFindFlag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 3900))));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 3888)))); if (c) goto L_10ddf18; }
    A1_W32B((uint32_t)v1, 3900, 0u);
    { return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_10ddf18:;
    { return v0; }
    __builtin_unreachable();
}

// charrootdyn_resetVColEdgeFindFlag (0x10ddf28): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t charrootdyn_resetVColEdgeFindFlag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 3696))));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 3936)))); if (c) goto L_10ddf50; }
    A1_W32B((uint32_t)v1, 3696, 0u);
    { return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_10ddf50:;
    { return v0; }
    __builtin_unreachable();
}

// charrootdyn_resetkeepcolhitstatus (0x10ddf78): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t charrootdyn_resetkeepcolhitstatus(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    uint64_t s0 = 0;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 4080))));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 4112)))); if (c) goto L_10ddf9c; }
    { A1_W32B((uint32_t)s0, 4080, 0u); A3_CHARGE(); v0 = DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_10ddf9c:;
    A1_W32B((uint32_t)s0, 4084, 0u);
    { return v0; }
    __builtin_unreachable();
}

// manager_sub_010EC9C8 (0x10ec9c8): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0 xo[1]=a2 xo[2]=a3 xo[3]=t0; VU0 in h2 h5, out vf5 vf6 h2 h3, jump tables 2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::manager_sub_010EC9C8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t manager_sub_010EC9C8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h5, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010EC9C8(rt, a0, a1, a2, io_vf5, io_vf6, io_h2, io_h3, io_h5, xo);
    return z2::manager_sub_010EC9C8(a0, a1, a2, io_vf5, io_vf6, io_h2, io_h3, io_h5, xo);
}

// GetLayoutParentObj (0x10f3420): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t GetLayoutParentObj(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    v0 = A1_R32B(a0, 292);
    { const bool c = v0 == 0; a0 = a0 + 0xC0u; if (c) goto L_10f3440; }
    { return GetGeometryPointerObject(ram, rt, a0); }
L_10f3440:;
    v0 = 0u;
    { return v0; }
    __builtin_unreachable();
}

// LoopExecAfterLightColMan (0x10f63c8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::LoopExecAfterLightColMan (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t LoopExecAfterLightColMan(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::LoopExecAfterLightColMan(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::LoopExecAfterLightColMan(a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// manager_sub_010F7900 (0x10f7900): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f0 xo[1]=a2 xo[2]=a3; VU0 in h2, out vf5 vf6 vf7 h2 h3, jump tables 1, relocated calls 2) // z3: the body is z2::manager_sub_010F7900 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t manager_sub_010F7900(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010F7900(rt, a0, a1, a2, sp, io_vf5, io_vf6, io_vf7, io_h2, io_h3, xo);
    return z2::manager_sub_010F7900(a0, a1, a2, sp, io_vf5, io_vf6, io_vf7, io_h2, io_h3, xo);
}

// UpdateGlobalLightAmbient (0x10f8e40): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out vf5 vf6 h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::UpdateGlobalLightAmbient (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF UpdateGlobalLightAmbient(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::UpdateGlobalLightAmbient(rt, a0, a1, io_vf5, io_vf6, io_h2);
    const z2::RetVF r = z2::UpdateGlobalLightAmbient(a0, a1, io_vf5, io_vf6, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// CalcColorParamDistantLight (0x10f90c8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out vf5 vf6, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::CalcColorParamDistantLight (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF CalcColorParamDistantLight(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CalcColorParamDistantLight(rt, a0, f0, io_vf5, io_vf6);
    const z2::RetVF r = z2::CalcColorParamDistantLight(a0, f0, io_vf5, io_vf6);
    return a1::RetVF{r.v0, r.f0};
}

// CalcColorParamAmbientLight (0x10f9110): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out vf5 vf6, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::CalcColorParamAmbientLight (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF CalcColorParamAmbientLight(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CalcColorParamAmbientLight(rt, a0, f0, io_vf5, io_vf6);
    const z2::RetVF r = z2::CalcColorParamAmbientLight(a0, f0, io_vf5, io_vf6);
    return a1::RetVF{r.v0, r.f0};
}

// InitObjectManagerResourceInfo (0x11008c0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 7, frame 16 bytes, 0 slot accesses) // z3: the body is z2::InitObjectManagerResourceInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void InitObjectManagerResourceInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::InitObjectManagerResourceInfo(rt, a0);
    z2::InitObjectManagerResourceInfo(a0);
}

// initScriptSystem (0x1102788): typed by tools/typed_lift2.py (round A5; loop frame calls; VU0 in -, out -, relocated calls 1, frame 32 bytes, 0 slot accesses) // z3: the body is z2::initScriptSystem (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t initScriptSystem(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initScriptSystem(rt);
    return z2::initScriptSystem();
}

// GetScriptObjWorkSize (0x1102a40): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetScriptObjWorkSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t GetScriptObjWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetScriptObjWorkSize(rt, a0);
    return z2::GetScriptObjWorkSize(a0);
}

// manager_sub_0110EB10 (0x110eb10): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, jump tables 2, relocated calls 4, frame 32 bytes, 0 slot accesses) // z3: the body is z2::manager_sub_0110EB10 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_0110EB10(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_0110EB10(rt, a0, a1);
    const z2::RetVF r = z2::manager_sub_0110EB10(a0, a1);
    return a1::RetVF{r.v0, r.f0};
}

// SpriteMenuGetProgressiveOffset (0x1112bd0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SpriteMenuGetProgressiveOffset (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SpriteMenuGetProgressiveOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetProgressiveOffset(rt, v0, a0);
    return z2::SpriteMenuGetProgressiveOffset(v0, a0);
}

// spriteMenuObjPadChangeHorse (0x1113b48): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=t1; VU0 in -, out -) // z3: the body is z2::spriteMenuObjPadChangeHorse (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t spriteMenuObjPadChangeHorse(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, uint32_t sp, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::spriteMenuObjPadChangeHorse(rt, a1, sp, xo);
    return z2::spriteMenuObjPadChangeHorse(a1, sp, xo);
}

// CopyCollisionPoint (0x1123f68): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out h2, frame 32 bytes, 0 slot accesses) // z3: the body is z2::CopyCollisionPoint (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t CopyCollisionPoint(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CopyCollisionPoint(rt, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_h2);
    return z2::CopyCollisionPoint(a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_h2);
}

// DeleteCollisionFinder (0x112a2f0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=a2; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t DeleteCollisionFinder(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a2 = 0;
    (a2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    v0 = a1 << 3;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(a1, 1))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 12))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, a1))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a0, 2))));
    v0 = v0 + v1;
    A1_W32(v0, 0u);
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 16))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v0, (uint32_t)a0))));
    { if (xo) { xo[0] = a2; } return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
    __builtin_unreachable();
}

// is_loop_particle (0x113f700): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::is_loop_particle (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t is_loop_particle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_loop_particle(rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::is_loop_particle(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// stop_particle_emitter_geometry_pointer_reference (0x113f7d8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint64_t stop_particle_emitter_geometry_pointer_reference(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint64_t v1 = 0;
    { (a0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = get_particle_emitter_from_emitter_id(ram, rt, a0); }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    if ((int64_t)v1 == 0) goto L_113f7fc;
    A1_W32B((uint32_t)v1, 196, 0u);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_113f7fc:;
    { return v0; }
    __builtin_unreachable();
}

// stop_particle_emitter_callback (0x113f808): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint64_t stop_particle_emitter_callback(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint64_t v1 = 0;
    { (a0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = get_particle_emitter_from_emitter_id(ram, rt, a0); }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    if ((int64_t)v1 == 0) goto L_113f82c;
    A1_W32B((uint32_t)v1, 344, 0u);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_113f82c:;
    { return v0; }
    __builtin_unreachable();
}

// set_npe_blend_ratio_particle_emitter (0x113f878): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20; VU0 in -, out -, frame 16 bytes, 2 slot accesses) // z3: the body is z2::set_npe_blend_ratio_particle_emitter (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t set_npe_blend_ratio_particle_emitter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::set_npe_blend_ratio_particle_emitter(rt, v0, a1, f12, f13, f14, f15, f16, f17, f18, f19, f20, xo);
    return z2::set_npe_blend_ratio_particle_emitter(v0, a1, f12, f13, f14, f15, f16, f17, f18, f19, f20, xo);
}

// end_particle_emitter (0x113f8b0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint64_t end_particle_emitter(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint64_t v1 = 0;
    uint64_t a0 = 0;
    uint64_t s0 = 0;
    (a0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { (s0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL)); A3_CHARGE(); v0 = get_particle_emitter_from_emitter_id(ram, rt, a0); }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const bool c = (int64_t)v1 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_113f8e4; }
    { const bool c = (int64_t)s0 != (int64_t)a0; A1_W32B((uint32_t)v1, 276, (uint32_t)a0); if (c) goto L_113f8e0; }
    A1_W32B((uint32_t)v1, 196, 0u);
L_113f8e0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_113f8e4:;
    { return v0; }
    __builtin_unreachable();
}

// get_particle_camera_follow_attr_from_effect_id (0x113fa40): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t get_particle_camera_follow_attr_from_effect_id(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if ((int64_t)a0 == 0) goto L_113fa60;
    { A3_CHARGE(); v0 = get_main_particle_effect_lod_from_sheet(ram, rt, (uint32_t)a0); }
    v0 = A1_R32B(v0, 188);
    goto L_113fa64;
L_113fa60:;
    v0 = 0xFFFFFFFFu;
L_113fa64:;
    { return v0; }
    __builtin_unreachable();
}

// constructor_particle_effect_lod_except_npe (0x11401f8): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=v0; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::constructor_particle_effect_lod_except_npe (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void constructor_particle_effect_lod_except_npe(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::constructor_particle_effect_lod_except_npe(rt, a0, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    z2::constructor_particle_effect_lod_except_npe(a0, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
}

// manager_sub_01140898 (0x1140898): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, relocated calls 2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::manager_sub_01140898 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void manager_sub_01140898(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01140898(rt, a0, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17);
    z2::manager_sub_01140898(a0, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17);
}

// manager_sub_01141B70 (0x1141b70): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in vf0 vf6 vf7 h2, out vf4 vf5 vf6 vf7, relocated calls 4, frame 64 bytes, 2 slot accesses) // z3: the body is z2::manager_sub_01141B70 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_01141B70(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01141B70(rt, a0, a1, a2, a3, f20, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_h2);
    const z2::RetVF r = z2::manager_sub_01141B70(a0, a1, a2, a3, f20, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// mouseGetStatus (0x114aa50): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=a2 xo[3]=a3 xo[4]=t0; VU0 in -, out -, relocated calls 8) // z3: the body is z2::mouseGetStatus (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF mouseGetStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, float f20, float f21, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::mouseGetStatus(rt, a0, sp, f20, f21, xo);
    const z2::RetVF r = z2::mouseGetStatus(a0, sp, f20, f21, xo);
    return a1::RetVF{r.v0, r.f0};
}

// windowInit (0x11562b8): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a0; VU0 in -, out -, relocated calls 1, frame 32 bytes, 0 slot accesses) // z3: the body is z2::windowInit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t windowInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::windowInit(rt, xo);
    return z2::windowInit(xo);
}

// manager_sub_01158BC8 (0x1158bc8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::manager_sub_01158BC8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t manager_sub_01158BC8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01158BC8(rt, a0);
    return z2::manager_sub_01158BC8(a0);
}

// sheetFsSkipRead (0x115bbe8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::sheetFsSkipRead (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t sheetFsSkipRead(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sheetFsSkipRead(rt, a1);
    return z2::sheetFsSkipRead(a1);
}

// sheetFsSectorAlignSkip (0x115bc00): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::sheetFsSectorAlignSkip (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t sheetFsSectorAlignSkip(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sheetFsSectorAlignSkip(rt);
    return z2::sheetFsSectorAlignSkip();
}

// manager_sub_011601C8 (0x11601c8): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23; VU0 in vf0 vf14 vf15 vf16 vf17 vacc, out vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc, relocated calls 7) // z3: the body is z2::manager_sub_011601C8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_011601C8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0, uint32_t sp, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_011601C8(rt, v0, a0, sp, f20, f21, f22, f23, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, xo);
    const z2::RetVF r = z2::manager_sub_011601C8(v0, a0, sp, f20, f21, f22, f23, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, xo);
    return a1::RetVF{r.v0, r.f0};
}

// constructor_camera_context (0x1160d70): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::constructor_camera_context (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF constructor_camera_context(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::constructor_camera_context(rt, v0, a0);
    const z2::RetVF r = z2::constructor_camera_context(v0, a0);
    return a1::RetVF{r.v0, r.f0};
}

// set_screen_size (0x1164368): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20; VU0 in -, out -, relocated calls 3, frame 48 bytes, 2 slot accesses) // z3: the body is z2::set_screen_size (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF set_screen_size(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t a1, uint32_t a2, float f20, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::set_screen_size(rt, v0, a0, a1, a2, f20, xo);
    const z2::RetVF r = z2::set_screen_size(v0, a0, a1, a2, f20, xo);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01164AC0 (0x1164ac0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, relocated calls 1, frame 48 bytes, 8 slot accesses) // z3: the body is z2::manager_sub_01164AC0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_01164AC0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01164AC0(rt, a0, f12, f13, f14, f15, f16, f20, f21, f22, f23, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    const z2::RetVF r = z2::manager_sub_01164AC0(a0, f12, f13, f14, f15, f16, f20, f21, f22, f23, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01164BC0 (0x1164bc0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20 xo[1]=f21; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, relocated calls 1, frame 32 bytes, 4 slot accesses) // z3: the body is z2::manager_sub_01164BC0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_01164BC0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01164BC0(rt, a0, a1, a2, f20, f21, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    const z2::RetVF r = z2::manager_sub_01164BC0(a0, a1, a2, f20, f21, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01169B20 (0x1169b20): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::manager_sub_01169B20 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t manager_sub_01169B20(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01169B20(rt, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::manager_sub_01169B20(a0, a1, f12, f13, f14, f15, f16, f17, f18, f19);
}

// GAMEUTIL_get_sight_on_angle_vel_ratio_float (0x1342ba0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f13 xo[1]=f14; VU0 in -, out -, relocated calls 4, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_get_sight_on_angle_vel_ratio_float (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_sight_on_angle_vel_ratio_float(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_sight_on_angle_vel_ratio_float(rt, xo);
    const z2::RetVF r = z2::GAMEUTIL_get_sight_on_angle_vel_ratio_float(xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float (0x1342cd0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f14; VU0 in -, out -, relocated calls 4, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(rt, xo);
    const z2::RetVF r = z2::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01345FB0 (0x1345fb0): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in -, out -, relocated calls 1) // z3: the body is z2::gamecore_sub_01345FB0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_01345FB0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01345FB0(rt, sp, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::gamecore_sub_01345FB0(sp, f12, f13, f14, f15, f16, f17, f18, f19);
}

// is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl (0x1346b20): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f20 xo[4]=f21 xo[5]=a2; VU0 in vf0 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat, relocated calls 2) // z3: the body is z2::is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t sp, float f12, float f13, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl(rt, v0, a0, sp, f12, f13, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl(v0, a0, sp, f12, f13, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01347948 (0x1347948): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f20 xo[1]=f21; VU0 in vf0 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat, relocated calls 1) // z3: the body is z2::gamecore_sub_01347948 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_01347948(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01347948(rt, v0, a0, a1, sp, f12, f13, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::gamecore_sub_01347948(v0, a0, a1, sp, f12, f13, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_013481A0 (0x13481a0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 2 slot accesses) // z3: the body is z2::gamecore_sub_013481A0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_013481A0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, float f13, float f14, float f20)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013481A0(rt, a0, a1, a2, a3, f12, f13, f14, f20);
    const z2::RetVF r = z2::gamecore_sub_013481A0(a0, a1, a2, a3, f12, f13, f14, f20);
    return a1::RetVF{r.v0, r.f0};
}

// backStageCheckLoadSeg (0x1349288): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::backStageCheckLoadSeg (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t backStageCheckLoadSeg(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::backStageCheckLoadSeg(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::backStageCheckLoadSeg(a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// bossStatGetActiveBoss (0x134a480): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3; VU0 in -, out h4, frame 16 bytes, 0 slot accesses) // z3: the body is z2::bossStatGetActiveBoss (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t bossStatGetActiveBoss(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t &io_h4, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::bossStatGetActiveBoss(rt, v0, a0, io_h4, xo);
    return z2::bossStatGetActiveBoss(v0, a0, io_h4, xo);
}

// bossStatGetBossCloudPos (0x134a658): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in h2, out vf5 vf6, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::bossStatGetBossCloudPos (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF bossStatGetBossCloudPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::bossStatGetBossCloudPos(rt, a0, a1, io_vf5, io_vf6, io_h2);
    const z2::RetVF r = z2::bossStatGetBossCloudPos(a0, a1, io_vf5, io_vf6, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// ResetCamFinalizer (0x134a798): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=v0 xo[1]=a0; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::ResetCamFinalizer (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void ResetCamFinalizer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ResetCamFinalizer(rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, xo);
    z2::ResetCamFinalizer(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, xo);
}

// setGameHardMode (0x134f2c8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::setGameHardMode (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t setGameHardMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setGameHardMode(rt, a0);
    return z2::setGameHardMode(a0);
}

// gStatGobjDispGflagChk (0x13535e8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gStatGobjDispGflagChk (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gStatGobjDispGflagChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gStatGobjDispGflagChk(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::gStatGobjDispGflagChk(a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// SCRPowerReset (0x1358858): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPowerReset(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1360000u;
    a1 = a1 - 0x7788u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// gamecore_sub_0135BDF0 (0x135bdf0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0 xo[1]=f12 xo[2]=a0 xo[3]=a1; VU0 in -, out -, relocated calls 1, frame 32 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0135BDF0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_0135BDF0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0135BDF0(rt, xo);
    return z2::gamecore_sub_0135BDF0(xo);
}

// initSlowManager (0x135eda8): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=a0; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::initSlowManager (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t initSlowManager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initSlowManager(rt, xo);
    return z2::initSlowManager(xo);
}

// bgmChkStandbyComplete (0x136a9f8): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=a1; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::bgmChkStandbyComplete (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t bgmChkStandbyComplete(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::bgmChkStandbyComplete(rt, a0, xo);
    return z2::bgmChkStandbyComplete(a0, xo);
}

// getPinAttackIKWorkSize (0x1375000): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::getPinAttackIKWorkSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t getPinAttackIKWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getPinAttackIKWorkSize(rt, v0, a0);
    return z2::getPinAttackIKWorkSize(v0, a0);
}

// setDischargeParam (0x1385578): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20 xo[1]=f21; VU0 in -, out h2, frame 48 bytes, 4 slot accesses) // z3: the body is z2::setDischargeParam (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t setDischargeParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f20, float f21, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setDischargeParam(rt, v0, a0, a1, f12, f13, f20, f21, io_h2, xo);
    return z2::setDischargeParam(v0, a0, a1, f12, f13, f20, f21, io_h2, xo);
}

// GAMEUTIL_get_cur_interp_ratio_expression (0x138beb0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_get_cur_interp_ratio_expression (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float GAMEUTIL_get_cur_interp_ratio_expression(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_cur_interp_ratio_expression(rt, a0);
    return z2::GAMEUTIL_get_cur_interp_ratio_expression(a0);
}

// gamecore_sub_0138CCD8 (0x138ccd8): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3; VU0 in vf0, out -, relocated calls 1, frame 32 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0138CCD8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0138CCD8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, const a4::vec4 &io_vf0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0138CCD8(rt, a0, a1, io_vf0, xo);
    const z2::RetVF r = z2::gamecore_sub_0138CCD8(a0, a1, io_vf0, xo);
    return a1::RetVF{r.v0, r.f0};
}

// SCRConditionHorseForceStandby (0x1396dc8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionHorseForceStandby (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRConditionHorseForceStandby(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionHorseForceStandby(rt, v0);
    return z2::SCRConditionHorseForceStandby(v0);
}

// ColCont2_Init (0x139a968): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t ColCont2_Init(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint64_t v0 = 0;
    uint64_t a1 = 0;
    uint32_t s0 = 0;
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, 32))));
    (a1 = (uint64_t)((uint64_t)a1_sx64(s0) + (uint64_t)0ULL));
    A1_W64B((uint32_t)v0, 0, 0ULL);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 20))));
    A1_W64B((uint32_t)v0, 8, 0ULL);
    A1_W32B((uint32_t)v0, 16, 0u);
    { A1_W32B((uint32_t)v0, 36, 0u); A3_CHARGE(); InitTwoWayLink(ram, rt, (uint32_t)a0, (uint32_t)a1); }
    A1_W32(s0, 0u);
    { return v0; }
    __builtin_unreachable();
}

// ColCont2_Release (0x139a9b0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint32_t ColCont2_Release(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 20))));
    A1_W64B((uint32_t)v1, 8, 0ULL);
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 32))));
    A1_W64B((uint32_t)v1, 0, 0ULL);
    A1_W32B((uint32_t)v1, 16, 0u);
    { const bool c = v0 == 0; A1_W32B((uint32_t)v1, 36, 0u); if (c) goto L_139a9e8; }
    A1_W32B((uint32_t)v1, 32, 0u);
    { return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_139a9e8:;
    { return v0; }
    __builtin_unreachable();
}

// gamecore_sub_013AE640 (0x13ae640): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE640 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE640(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE640(rt, v0, a0);
    return z2::gamecore_sub_013AE640(v0, a0);
}

// gamecore_sub_013AE678 (0x13ae678): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE678 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE678(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE678(rt, v0, a0);
    return z2::gamecore_sub_013AE678(v0, a0);
}

// gamecore_sub_013AE6B0 (0x13ae6b0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE6B0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE6B0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE6B0(rt, v0, a0);
    return z2::gamecore_sub_013AE6B0(v0, a0);
}

// gamecore_sub_013AE768 (0x13ae768): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE768 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE768(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE768(rt, v0, a0);
    return z2::gamecore_sub_013AE768(v0, a0);
}

// gamecore_sub_013AE7A0 (0x13ae7a0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE7A0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE7A0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE7A0(rt, v0, a0);
    return z2::gamecore_sub_013AE7A0(v0, a0);
}

// gamecore_sub_013AE7D8 (0x13ae7d8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE7D8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE7D8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE7D8(rt, v0, a0);
    return z2::gamecore_sub_013AE7D8(v0, a0);
}

// gamecore_sub_013AE810 (0x13ae810): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE810 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE810(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE810(rt, v0, a0);
    return z2::gamecore_sub_013AE810(v0, a0);
}

// gamecore_sub_013AE848 (0x13ae848): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE848 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE848(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE848(rt, v0, a0);
    return z2::gamecore_sub_013AE848(v0, a0);
}

// SCRWeaponReload (0x13b61a0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRWeaponReload(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x2A88u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRArrowStart (0x13b6290): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRArrowStart(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x7478u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRArrowLoopStart (0x13b62d0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRArrowLoopStart(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x3498u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRArrowLoopEnd (0x13b62f0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRArrowLoopEnd(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x3630u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerSendDamageLater (0x13b63f0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerSendDamageLater(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x3A08u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerSendDiveDamageLater (0x13b6430): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerSendDiveDamageLater(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x3AD0u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerSowrdHitSound (0x13b6470): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerSowrdHitSound(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x3D08u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerSowrdHitSoundLarge (0x13b64b0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerSowrdHitSoundLarge(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x3FC8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerSowrdDiveHitSound (0x13b64d0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerSowrdDiveHitSound(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x4128u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerFullPower (0x13b64f0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerFullPower(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x77C8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerFullPowerAndHp (0x13b6510): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerFullPowerAndHp(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x77E0u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerCombatMode (0x13b67b8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerCombatMode(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x7808u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerNonCombatMode (0x13b67d8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerNonCombatMode(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x7850u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerTorchThrow (0x13b6838): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerTorchThrow(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x4878u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRWeaponSword (0x13b6858): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRWeaponSword(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x79D0u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRWeaponHand (0x13b6878): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRWeaponHand(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x7A20u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// player_initHangPointWork (0x13cb658): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2 xo[5]=t3; VU0 in -, out -, relocated calls 1)
inline uint64_t player_initHangPointWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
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
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967056))));
    { const uint32_t _dynInsn = A1_R32(0x13CB65Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB664u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB66Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB674u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB67Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (s4 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { const uint32_t _dynInsn = A1_R32(0x13CB68Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB690u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB694u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB698u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 8))));
    { const uint32_t _dynInsn = A1_R32(0x13CB6A4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB6A8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB6ACu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    A1_W32B((uint32_t)sp, 96, (uint32_t)a1);
    { const uint32_t _dynInsn = A1_R32(0x13CB6B4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t4 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB6B8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)a2, _dynSimm))))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB6BCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 8))));
    { const uint32_t _dynInsn = A1_R32(0x13CB6C4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t5 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB6C8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)t0, _dynSimm))))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB6CCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t6 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    A1_W32B((uint32_t)sp, 100, (uint32_t)v0);
    { const uint32_t _dynInsn = A1_R32(0x13CB6D4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t7 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB6D8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)t1, _dynSimm))))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 4))));
    { const uint32_t _dynInsn = A1_R32(0x13CB6E0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)t2, _dynSimm))))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB6E4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    A1_W32B((uint32_t)sp, 104, (uint32_t)v0);
    { const uint32_t _dynInsn = A1_R32(0x13CB6ECu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)a2, _dynSimm))))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 4))));
    A1_W32B((uint32_t)sp, 112, (uint32_t)a3);
    A1_W32B((uint32_t)sp, 116, (uint32_t)a3);
    A1_W32B((uint32_t)sp, 108, (uint32_t)v0);
    { const uint32_t _dynInsn = A1_R32(0x13CB700u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)t4, _dynSimm))))); }
    (t4 = (uint64_t)((uint64_t)RC_U64X(sp) + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t3, 8))));
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 96))));
    { const uint32_t _dynInsn = A1_R32(0x13CB710u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)t5, _dynSimm))))); }
    (t5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 192))));
    A1_W32B((uint32_t)sp, 120, (uint32_t)v1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 8))));
    A1_W32B((uint32_t)sp, 124, (uint32_t)v0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t0, 4))));
    A1_W32B((uint32_t)sp, 128, (uint32_t)v1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 4))));
    A1_W32B((uint32_t)sp, 140, (uint32_t)a3);
    A1_W32B((uint32_t)sp, 132, (uint32_t)v0);
    A1_W32B((uint32_t)sp, 136, (uint32_t)a3);
    { const uint32_t _dynInsn = A1_R32(0x13CB73Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s2, _dynSimm))))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 8))));
    { const uint32_t _dynInsn = A1_R32(0x13CB744u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)t6, _dynSimm))))); }
    A1_W32B((uint32_t)sp, 144, (uint32_t)v0);
    { const uint32_t _dynInsn = A1_R32(0x13CB74Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)t7, _dynSimm))))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 8))));
    { const uint32_t _dynInsn = A1_R32(0x13CB754u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)t2, _dynSimm))))); }
    A1_W32B((uint32_t)sp, 148, (uint32_t)v0);
    { const uint32_t _dynInsn = A1_R32(0x13CB75Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s0, _dynSimm))))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 4))));
    { const uint32_t _dynInsn = A1_R32(0x13CB764u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s1, _dynSimm))))); }
    A1_W32B((uint32_t)sp, 152, (uint32_t)v0);
    { const uint32_t _dynInsn = A1_R32(0x13CB76Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s3, _dynSimm))))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 4))));
    A1_W32B((uint32_t)sp, 160, 0u);
    A1_W32B((uint32_t)sp, 156, (uint32_t)v0);
    A1_W32B((uint32_t)sp, 164, 0u);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 8))));
    A1_W32B((uint32_t)sp, 168, (uint32_t)v0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 8))));
    A1_W32B((uint32_t)sp, 172, (uint32_t)v1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a3, 4))));
    A1_W32B((uint32_t)sp, 176, (uint32_t)v0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 4))));
    A1_W32B((uint32_t)sp, 184, 0u);
    A1_W32B((uint32_t)sp, 180, (uint32_t)v1);
    A1_W32B((uint32_t)sp, 188, 0u);
L_13cb7a8:;
    (v0 = (uint64_t)(A1_R64B((uint32_t)t3, 0)));
    (v1 = (uint64_t)(A1_R64B((uint32_t)t3, 8)));
    (a0 = (uint64_t)(A1_R64B((uint32_t)t3, 16)));
    (a1 = (uint64_t)(A1_R64B((uint32_t)t3, 24)));
    A1_W64B((uint32_t)t4, 0, v0);
    A1_W64B((uint32_t)t4, 8, v1);
    A1_W64B((uint32_t)t4, 16, a0);
    A1_W64B((uint32_t)t4, 24, a1);
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t3, 32))));
    { const bool c = (int64_t)t3 != (int64_t)t5; (t4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t4, 32)))); if (c) { A3_BACK(); goto L_13cb7a8; } }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 3))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 28712))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 72))));
L_13cb7f0:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)a3))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, (uint32_t)a0))));
    { uint32_t addr = ADD32((uint32_t)v0, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t0 = (uint64_t)((t0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v0, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t0 = (uint64_t)((t0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v0, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t1 = (uint64_t)((t1 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v0, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t1 = (uint64_t)((t1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v0, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t2 = (uint64_t)((t2 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v0, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t2 = (uint64_t)((t2 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)v1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)v1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)v1, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 4294967295))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 4294967272))));
    { const bool c = (int64_t)a1 != (int64_t)a2; { uint32_t addr = ADD32((uint32_t)v1, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); } if (c) { A3_BACK(); goto L_13cb7f0; } }
    A1_W32B((uint32_t)s4, 96, 0u);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s4, 80))));
    { (a1 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL)); A3_CHARGE(); InitTwoWayLink(ram, rt, (uint32_t)a0, (uint32_t)a1); }
    A1_W32B((uint32_t)s4, 0, 0u);
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 240)))); if (xo) { xo[0] = a2; xo[1] = a3; xo[2] = t0; xo[3] = t1; xo[4] = t2; xo[5] = t3; } return v0; }
    __builtin_unreachable();
}

// player_resetHangPointWork (0x13cb868): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint32_t player_resetHangPointWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 0))));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 80)))); if (c) goto L_13cb890; }
    A1_W32B((uint32_t)v1, 0, 0u);
    { return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_13cb890:;
    { return v0; }
    __builtin_unreachable();
}

// SCRPoseidonShoot (0x13ce278): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPoseidonShoot(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13D0000u;
    a1 = a1 - 0x2830u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// AI_GetYRotQuaternion (0x13d3c68): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f12 xo[1]=a1 xo[2]=a2; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2, relocated calls 2) // z3: the body is z2::AI_GetYRotQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF AI_GetYRotQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetYRotQuaternion(rt, a0, a1, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::AI_GetYRotQuaternion(a0, a1, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// boss_life_anim (0x13faa18): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::boss_life_anim (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void boss_life_anim(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::boss_life_anim(rt, a0);
    z2::boss_life_anim(a0);
}

// SCRDirectionalArrowBegin (0x13ff508): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRDirectionalArrowBegin(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1400000u;
    a1 = a1 - 0x2630u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRDirectionalArrowEnd (0x13ff528): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRDirectionalArrowEnd(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1400000u;
    a1 = a1 - 0xAB8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRTortoiseShoot (0x1404910): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRTortoiseShoot(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1400000u;
    a1 = a1 + 0x5330u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRTortoisePulseCharge (0x1404930): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRTortoisePulseCharge(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1400000u;
    a1 = a1 + 0x5368u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRFallRockDelete (0x1404c58): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRFallRockDelete(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1400000u;
    a1 = a1 + 0x53E8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRFallRockSub (0x1404c78): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRFallRockSub(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1400000u;
    a1 = a1 + 0x5438u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// gamecore_sub_0140EBD0 (0x140ebd0): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f20 xo[4]=f21 xo[5]=f22 xo[6]=f23 xo[7]=f24 xo[8]=f25 xo[9]=f26 xo[10]=f27 xo[11]=f28 xo[12]=f29; VU0 in vf0 vf7 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc h2, relocated calls 1) // z3: the body is z2::gamecore_sub_0140EBD0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0140EBD0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t sp, float f12, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0140EBD0(rt, a0, a1, a2, a3, sp, f12, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h2, io_h8, xo);
    const z2::RetVF r = z2::gamecore_sub_0140EBD0(a0, a1, a2, a3, sp, f12, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h2, io_h8, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0140FCB0 (0x140fcb0): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in vf0 vf7 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc h2, relocated calls 3) // z3: the body is z2::gamecore_sub_0140FCB0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0140FCB0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0140FCB0(rt, a0, a1, a2, a3, t0, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h2, io_h8);
    const z2::RetVF r = z2::gamecore_sub_0140FCB0(a0, a1, a2, a3, t0, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h2, io_h8);
    return a1::RetVF{r.v0, r.f0};
}

// set_post_boss_dead_playable_flag_camera_etc_condition (0x1411aa8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::set_post_boss_dead_playable_flag_camera_etc_condition (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t set_post_boss_dead_playable_flag_camera_etc_condition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint32_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::set_post_boss_dead_playable_flag_camera_etc_condition(rt, v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::set_post_boss_dead_playable_flag_camera_etc_condition(v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19);
}

// gamecore_sub_01412B90 (0x1412b90): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out h3, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_01412B90 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_01412B90(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01412B90(rt, a0, a1, io_h3);
    const z2::RetVF r = z2::gamecore_sub_01412B90(a0, z2::S2789{a1}, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01412BF0 (0x1412bf0): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=v0; VU0 in -, out -, relocated calls 2, frame 32 bytes, 6 slot accesses) // z3: the body is z2::gamecore_sub_01412BF0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float gamecore_sub_01412BF0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, float f0, float f20, float f21, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01412BF0(rt, a0, a1, a2, f0, f20, f21, xo);
    return z2::gamecore_sub_01412BF0(a0, a1, z2::S8521{a2}, f0, f20, f21, xo);
}

// get_upper_limit_clip_default_pitch_camera_target_approach (0x1414748): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20; VU0 in -, out -, frame 16 bytes, 2 slot accesses) // z3: the body is z2::get_upper_limit_clip_default_pitch_camera_target_approach (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF get_upper_limit_clip_default_pitch_camera_target_approach(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint32_t a0, float f12, float f20, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_upper_limit_clip_default_pitch_camera_target_approach(rt, v0, a0, f12, f20, xo);
    const z2::RetVF r = z2::get_upper_limit_clip_default_pitch_camera_target_approach(v0, a0, f12, f20, xo);
    return a1::RetVF{r.v0, r.f0};
}

// is_cut_default_pitch_interp_camera_target_approach (0x1414798): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0; VU0 in -, out -, frame 32 bytes, 0 slot accesses) // z3: the body is z2::is_cut_default_pitch_interp_camera_target_approach (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t is_cut_default_pitch_interp_camera_target_approach(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_cut_default_pitch_interp_camera_target_approach(rt, v0, a0, xo);
    return z2::is_cut_default_pitch_interp_camera_target_approach(v0, a0, xo);
}

// gamecore_sub_01415AB8 (0x1415ab8): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=f0 xo[1]=f20 xo[2]=f21 xo[3]=f22 xo[4]=f23; VU0 in -, out -, relocated calls 2, frame 96 bytes, 8 slot accesses) // z3: the body is z2::gamecore_sub_01415AB8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_01415AB8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t a3, float f0, float f20, float f21, float f22, float f23, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01415AB8(rt, a0, a1, a2, a3, f0, f20, f21, f22, f23, xo);
    return z2::gamecore_sub_01415AB8(a0, a1, a2, z2::S1105{a3}, f0, f20, f21, f22, f23, xo);
}

// gamecore_sub_01415BB8 (0x1415bb8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 3, frame 64 bytes, 4 slot accesses) // z3: the body is z2::gamecore_sub_01415BB8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_01415BB8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, float f0, float f13, float f20, float f21)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01415BB8(rt, a0, a1, a2, f0, f13, f20, f21);
    return z2::gamecore_sub_01415BB8(a0, a1, a2, f0, f13, f20, f21);
}

// CAM_get_motion_kind_interp_ratio_target (0x141a640): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::CAM_get_motion_kind_interp_ratio_target (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float CAM_get_motion_kind_interp_ratio_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CAM_get_motion_kind_interp_ratio_target(rt, a0);
    return z2::CAM_get_motion_kind_interp_ratio_target(a0);
}

// CAM_is_target_float (0x141a7e0): typed by tools/typed_lift2.py (round A5; loop frame calls; VU0 in -, out -, frame 48 bytes, 0 slot accesses) // z3: the body is z2::CAM_is_target_float (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t CAM_is_target_float(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CAM_is_target_float(rt, v0, a0, a1);
    return z2::CAM_is_target_float(v0, a0, a1);
}

// CAM_act_warp_camera_warp_cntrl (0x141aba8): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0 xo[1]=f20 xo[2]=f21; VU0 in -, out -, frame 32 bytes, 4 slot accesses) // z3: the body is z2::CAM_act_warp_camera_warp_cntrl (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t CAM_act_warp_camera_warp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CAM_act_warp_camera_warp_cntrl(rt, v0, a0, a2, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, xo);
    return z2::CAM_act_warp_camera_warp_cntrl(v0, a0, a2, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, xo);
}

// CAM_act_avoid_rot_obstacle_avoid_cntrl (0x141b0a0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::CAM_act_avoid_rot_obstacle_avoid_cntrl (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t CAM_act_avoid_rot_obstacle_avoid_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CAM_act_avoid_rot_obstacle_avoid_cntrl(rt, a0, a1, f0);
    return z2::CAM_act_avoid_rot_obstacle_avoid_cntrl(z2::S1105{a0}, a1, f0);
}

// gamecore_sub_0141B520 (0x141b520): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f21 xo[1]=f22 xo[2]=f23; VU0 in -, out -, relocated calls 4, frame 48 bytes, 8 slot accesses) // z3: the body is z2::gamecore_sub_0141B520 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0141B520(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f0, float f12, float f13, float f14, float f20, float f21, float f22, float f23, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141B520(rt, a0, f0, f12, f13, f14, f20, f21, f22, f23, xo);
    const z2::RetVF r = z2::gamecore_sub_0141B520(z2::S2597{a0}, f0, f12, f13, f14, f20, f21, f22, f23, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0141BB88 (0x141bb88): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0 xo[1]=f20; VU0 in -, out -, relocated calls 2, frame 64 bytes, 6 slot accesses) // z3: the body is z2::gamecore_sub_0141BB88 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_0141BB88(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f20, float f21, float f22, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141BB88(rt, a0, a1, f12, f13, f14, f20, f21, f22, xo);
    return z2::gamecore_sub_0141BB88(a0, a1, f12, f13, f14, f20, f21, f22, xo);
}

// gamecore_sub_0141C0F0 (0x141c0f0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0141C0F0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0141C0F0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141C0F0(rt, a0, a1, f12);
    const z2::RetVF r = z2::gamecore_sub_0141C0F0(a0, z2::S1105{a1}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0141C110 (0x141c110): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0141C110 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0141C110(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141C110(rt, a0, a1, f12);
    const z2::RetVF r = z2::gamecore_sub_0141C110(a0, z2::S1105{a1}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0141C138 (0x141c138): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0141C138 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0141C138(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141C138(rt, a0, a1, f12);
    const z2::RetVF r = z2::gamecore_sub_0141C138(a0, z2::S1105{a1}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0141C160 (0x141c160): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f13 xo[1]=f14 xo[2]=v0; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0141C160 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float gamecore_sub_0141C160(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141C160(rt, a0, xo);
    return z2::gamecore_sub_0141C160(z2::S1105{a0}, xo);
}

// gamecore_sub_0141C4A0 (0x141c4a0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20; VU0 in -, out -, relocated calls 3, frame 16 bytes, 3 slot accesses) // z3: the body is z2::gamecore_sub_0141C4A0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float gamecore_sub_0141C4A0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f20, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141C4A0(rt, a0, a1, f12, f20, xo);
    return z2::gamecore_sub_0141C4A0(a0, a1, f12, f20, xo);
}

// set_camera_parameter_cameraman (0x141cf00): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20 xo[1]=v0; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat h2, relocated calls 5, frame 48 bytes, 2 slot accesses) // z3: the body is z2::set_camera_parameter_cameraman (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void set_camera_parameter_cameraman(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::set_camera_parameter_cameraman(rt, v0, a0, a1, a2, a3, f12, f20, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    z2::set_camera_parameter_cameraman(v0, a0, a1, a2, a3, f12, f20, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
}

// change_main_cameraman (0x141d480): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::change_main_cameraman (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t change_main_cameraman(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::change_main_cameraman(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::change_main_cameraman(a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// gamecore_sub_01423410 (0x1423410): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20 xo[1]=f21; VU0 in -, out h2 h3, relocated calls 1, frame 48 bytes, 4 slot accesses) // z3: the body is z2::gamecore_sub_01423410 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_01423410(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f20, float f21, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01423410(rt, a0, f20, f21, io_h2, io_h3, xo);
    const z2::RetVF r = z2::gamecore_sub_01423410(a0, f20, f21, io_h2, io_h3, xo);
    return a1::RetVF{r.v0, r.f0};
}

// is_reset_or_lws_fixed_point_or_lws_movie_or_cutout_game_camera (0x1424eb0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=a2; VU0 in -, out -, frame 32 bytes, 0 slot accesses) // z3: the body is z2::is_reset_or_lws_fixed_point_or_lws_movie_or_cutout_game_camera (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t is_reset_or_lws_fixed_point_or_lws_movie_or_cutout_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_reset_or_lws_fixed_point_or_lws_movie_or_cutout_game_camera(rt, v0, a0, xo);
    return z2::is_reset_or_lws_fixed_point_or_lws_movie_or_cutout_game_camera(v0, a0, xo);
}

// gamecore_sub_01426A30 (0x1426a30): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0; VU0 in -, out vf5 vf6 h2, frame 32 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_01426A30 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_01426A30(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, float f0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01426A30(rt, v0, a0, a1, a2, f0, io_vf5, io_vf6, io_h2, xo);
    return z2::gamecore_sub_01426A30(v0, a0, a1, a2, f0, io_vf5, io_vf6, io_h2, xo);
}

// gamecore_sub_01426C58 (0x1426c58): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=f13 xo[1]=f20 xo[2]=t0; VU0 in -, out -, relocated calls 1, frame 32 bytes, 2 slot accesses) // z3: the body is z2::gamecore_sub_01426C58 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_01426C58(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, uint32_t a3, float f12, float f20, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01426C58(rt, a0, a1, a2, a3, f12, f20, xo);
    const z2::RetVF r = z2::gamecore_sub_01426C58(a0, a1, z2::S2623{a2}, z2::S2624{a3}, f12, f20, xo);
    return a1::RetVF{r.v0, r.f0};
}

// deleteUserPathWork (0x1431fe0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint32_t deleteUserPathWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 164))));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 152)))); if (c) goto L_1432008; }
    A1_W32B((uint32_t)v1, 164, 0u);
    { return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_1432008:;
    { return v0; }
    __builtin_unreachable();
}

// getLineDataByAreaIdx (0x14333b0): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2; VU0 in -, out -, relocated calls 1, 64-bit inputs a1, frame 16 bytes, 0 slot accesses)
inline uint64_t getLineDataByAreaIdx(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t w64_a1, uint64_t a2, uint64_t *xo = nullptr)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = (uint32_t)w64_a1;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw3 = false;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 15440))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 3))));
    at = 0x1200000u;
    (at = (uint32_t)((int32_t)((int32_t)ADD32(at, 4296))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(at, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 144))));
    { const bool c = (int32_t)v1 <= 0; (t1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_143341c; }
    (t0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL)); a3xw1 = true;
    (t2 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL)); a3xw3 = true;
    (a3 = (uint64_t)((uint64_t)RC_U64X(t0) + (uint64_t)0ULL)); a3xw0 = true;
L_14333f8:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a3, 0))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, 36)))); a3xw0 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 28))));
    { const bool c = (int64_t)a2 == (int64_t)v0; (a0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL)); if (c) goto L_1433438; }
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(t1) < (int64_t)(int64_t)t2) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 36)))); a3xw1 = true; if (c) { A3_BACK(); goto L_14333f8; } }
L_143341c:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1433420:;
    if ((int64_t)v0 == 0) goto L_1433440;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 8))));
    { if (xo) { if (a3xw0) xo[0] = a3; if (a3xw1) xo[1] = t0; xo[2] = t1; if (a3xw3) xo[3] = t2; } return getLineData(ram, rt, a0, w64_a1); }
L_1433438:;
    (v0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    { A3_BACK(); goto L_1433420; }
L_1433440:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { if (xo) { if (a3xw0) xo[0] = a3; if (a3xw1) xo[1] = t0; xo[2] = t1; if (a3xw3) xo[3] = t2; } return v0; }
    __builtin_unreachable();
}

// getConnectLineArrayByAreaIdx (0x14334f0): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2; VU0 in -, out -, relocated calls 1, 64-bit inputs a1, frame 16 bytes, 0 slot accesses)
inline uint64_t getConnectLineArrayByAreaIdx(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t w64_a1, uint64_t a2, uint64_t *xo = nullptr)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = (uint32_t)w64_a1;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw3 = false;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 15440))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 3))));
    at = 0x1200000u;
    (at = (uint32_t)((int32_t)((int32_t)ADD32(at, 4296))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(at, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 144))));
    { const bool c = (int32_t)v1 <= 0; (t1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_143355c; }
    (t0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL)); a3xw1 = true;
    (t2 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL)); a3xw3 = true;
    (a3 = (uint64_t)((uint64_t)RC_U64X(t0) + (uint64_t)0ULL)); a3xw0 = true;
L_1433538:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a3, 0))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, 36)))); a3xw0 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 28))));
    { const bool c = (int64_t)a2 == (int64_t)v0; (a0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL)); if (c) goto L_1433578; }
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(t1) < (int64_t)(int64_t)t2) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 36)))); a3xw1 = true; if (c) { A3_BACK(); goto L_1433538; } }
L_143355c:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1433560:;
    if ((int64_t)v0 == 0) goto L_1433580;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 4))));
    { if (xo) { if (a3xw0) xo[0] = a3; if (a3xw1) xo[1] = t0; xo[2] = t1; if (a3xw3) xo[3] = t2; } return a1_sx64(getConnectLineArray(ram, rt, a0, w64_a1)); }
L_1433578:;
    (v0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    { A3_BACK(); goto L_1433560; }
L_1433580:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { if (xo) { if (a3xw0) xo[0] = a3; if (a3xw1) xo[1] = t0; xo[2] = t1; if (a3xw3) xo[3] = t2; } return v0; }
    __builtin_unreachable();
}

// getRootPointDataByAreaIdx (0x1433c40): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2; VU0 in -, out -, relocated calls 1, 64-bit inputs a1, frame 16 bytes, 0 slot accesses)
inline uint64_t getRootPointDataByAreaIdx(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t w64_a1, uint64_t a2, uint64_t *xo = nullptr)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = (uint32_t)w64_a1;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw3 = false;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 15440))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 3))));
    at = 0x1200000u;
    (at = (uint32_t)((int32_t)((int32_t)ADD32(at, 4296))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(at, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 144))));
    { const bool c = (int32_t)v1 <= 0; (t1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1433cac; }
    (t0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL)); a3xw1 = true;
    (t2 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL)); a3xw3 = true;
    (a3 = (uint64_t)((uint64_t)RC_U64X(t0) + (uint64_t)0ULL)); a3xw0 = true;
L_1433c88:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a3, 0))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, 36)))); a3xw0 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 28))));
    { const bool c = (int64_t)a2 == (int64_t)v0; (a0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL)); if (c) goto L_1433cc8; }
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(t1) < (int64_t)(int64_t)t2) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 36)))); a3xw1 = true; if (c) { A3_BACK(); goto L_1433c88; } }
L_1433cac:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1433cb0:;
    if ((int64_t)v0 == 0) goto L_1433cd0;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 12))));
    { if (xo) { if (a3xw0) xo[0] = a3; if (a3xw1) xo[1] = t0; xo[2] = t1; if (a3xw3) xo[3] = t2; } return getRootPointData(ram, rt, a0, w64_a1); }
L_1433cc8:;
    (v0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    { A3_BACK(); goto L_1433cb0; }
L_1433cd0:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { if (xo) { if (a3xw0) xo[0] = a3; if (a3xw1) xo[1] = t0; xo[2] = t1; if (a3xw3) xo[3] = t2; } return v0; }
    __builtin_unreachable();
}

// getGoalPointDataByAreaIdx (0x1433ce0): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a0 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2; VU0 in -, out -, relocated calls 1, 64-bit inputs a1, frame 16 bytes, 0 slot accesses)
inline uint64_t getGoalPointDataByAreaIdx(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t w64_a1, uint64_t a2, uint64_t *xo = nullptr)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = (uint32_t)w64_a1;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    bool a3xw4 = false;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 15440))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 3))));
    at = 0x1200000u;
    (at = (uint32_t)((int32_t)((int32_t)ADD32(at, 4296))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(at, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 144))));
    { const bool c = (int32_t)v1 <= 0; (t1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1433d4c; }
    (t0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL)); a3xw2 = true;
    (t2 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL)); a3xw4 = true;
    (a3 = (uint64_t)((uint64_t)RC_U64X(t0) + (uint64_t)0ULL)); a3xw1 = true;
L_1433d28:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a3, 0))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, 36)))); a3xw1 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 28))));
    { const bool c = (int64_t)a2 == (int64_t)v0; (a0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL)); a3xw0 = true; if (c) goto L_1433d68; }
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(t1) < (int64_t)(int64_t)t2) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 36)))); a3xw2 = true; if (c) { A3_BACK(); goto L_1433d28; } }
L_1433d4c:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1433d50:;
    if ((int64_t)v0 == 0) goto L_1433d70;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 16)))); a3xw0 = true;
    { if (xo) { xo[0] = a0; if (a3xw1) xo[1] = a3; if (a3xw2) xo[2] = t0; xo[3] = t1; if (a3xw4) xo[4] = t2; } return getGoalPointData(ram, rt, a0, w64_a1); }
L_1433d68:;
    (v0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    { A3_BACK(); goto L_1433d50; }
L_1433d70:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { if (xo) { if (a3xw0) xo[0] = a0; if (a3xw1) xo[1] = a3; if (a3xw2) xo[2] = t0; xo[3] = t1; if (a3xw4) xo[4] = t2; } return v0; }
    __builtin_unreachable();
}

// getSubPointDataByAreaIdx (0x1433d80): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a0 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2; VU0 in -, out -, relocated calls 1, 64-bit inputs a1, frame 16 bytes, 0 slot accesses)
inline uint64_t getSubPointDataByAreaIdx(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t w64_a1, uint64_t a2, uint64_t *xo = nullptr)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = (uint32_t)w64_a1;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    bool a3xw4 = false;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 15440))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 3))));
    at = 0x1200000u;
    (at = (uint32_t)((int32_t)((int32_t)ADD32(at, 4296))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(at, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 144))));
    { const bool c = (int32_t)v1 <= 0; (t1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1433dec; }
    (t0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL)); a3xw2 = true;
    (t2 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL)); a3xw4 = true;
    (a3 = (uint64_t)((uint64_t)RC_U64X(t0) + (uint64_t)0ULL)); a3xw1 = true;
L_1433dc8:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a3, 0))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, 36)))); a3xw1 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 28))));
    { const bool c = (int64_t)a2 == (int64_t)v0; (a0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL)); a3xw0 = true; if (c) goto L_1433e08; }
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(t1) < (int64_t)(int64_t)t2) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 36)))); a3xw2 = true; if (c) { A3_BACK(); goto L_1433dc8; } }
L_1433dec:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1433df0:;
    if ((int64_t)v0 == 0) goto L_1433e10;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 20)))); a3xw0 = true;
    { if (xo) { xo[0] = a0; if (a3xw1) xo[1] = a3; if (a3xw2) xo[2] = t0; xo[3] = t1; if (a3xw4) xo[4] = t2; } return getSubPointData(ram, rt, a0, w64_a1); }
L_1433e08:;
    (v0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    { A3_BACK(); goto L_1433df0; }
L_1433e10:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { if (xo) { if (a3xw0) xo[0] = a0; if (a3xw1) xo[1] = a3; if (a3xw2) xo[2] = t0; xo[3] = t1; if (a3xw4) xo[4] = t2; } return v0; }
    __builtin_unreachable();
}

// getChildGoalPointIdxArrayByAreaIdx (0x1433e20): typed by tools/typed_lift2.py (round A5; loop frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a1, frame 16 bytes, 0 slot accesses)
inline uint64_t getChildGoalPointIdxArrayByAreaIdx(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t w64_a1, uint64_t a2)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = (uint32_t)w64_a1;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 15440))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 3))));
    at = 0x1200000u;
    (at = (uint32_t)((int32_t)((int32_t)ADD32(at, 4296))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(at, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 144))));
    { const bool c = (int32_t)v1 <= 0; (t1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1433e8c; }
    (t0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    (t2 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)RC_U64X(t0) + (uint64_t)0ULL));
L_1433e68:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a3, 0))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, 36))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 28))));
    { const bool c = (int64_t)a2 == (int64_t)v0; (a0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL)); if (c) goto L_1433ea8; }
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(t1) < (int64_t)(int64_t)t2) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 36)))); if (c) { A3_BACK(); goto L_1433e68; } }
L_1433e8c:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1433e90:;
    if ((int64_t)v0 == 0) goto L_1433eb0;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 12))));
    { return a1_sx64(getChildGoalPointIdxArray(ram, rt, a0, w64_a1)); }
L_1433ea8:;
    (v0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    { A3_BACK(); goto L_1433e90; }
L_1433eb0:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01434D48 (0x1434d48): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=f20; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2 h3, relocated calls 1) // z3: the body is z2::gamecore_sub_01434D48 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_01434D48(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t t2, uint32_t sp, float f12, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01434D48(rt, a0, a1, a2, a3, t0, t1, t2, sp, f12, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3, xo);
    const z2::RetVF r = z2::gamecore_sub_01434D48(a0, a1, a2, a3, t0, t1, t2, sp, f12, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3, xo);
    return a1::RetVF{r.v0, r.f0};
}

// initGazeCtrlWork (0x1441810): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 2, frame 32 bytes, 0 slot accesses)
inline a1::RetVF initGazeCtrlWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t s2 = 0;
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 52))));
    (s2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s1, 64))));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)a1_sx64(s2) + (uint64_t)0ULL)); A3_CHARGE(); InitTwoWayLink(ram, rt, (uint32_t)a0, (uint32_t)a1); }
    v0 = 1u;
    A1_W32(s2, 0u);
    A1_W32B((uint32_t)s1, 4, v0);
    v0 = 0u;
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    A1_W32B((uint32_t)s1, 0, 0u);
    A1_W32B((uint32_t)s1, 8, 0u);
    { const bool c = v0 == 0; A1_W32B((uint32_t)s1, 20, 0u); if (c) goto L_1441868; }
    { A3_CHARGE(); v0 = DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_1441868:;
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    A1_W32B((uint32_t)s1, 48, 0u);
    A1_W32B((uint32_t)s1, 12, 0u);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 16, bits); }
    { return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// deleteGazeCtrlWork (0x1441898): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint32_t deleteGazeCtrlWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 64))));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 52)))); if (c) goto L_14418c0; }
    A1_W32B((uint32_t)v1, 64, 0u);
    { return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_14418c0:;
    { return v0; }
    __builtin_unreachable();
}

// calcMoveQuaternion (0x1445770): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=f13 xo[1]=f20 xo[2]=f21 xo[3]=a0 xo[4]=a1 xo[5]=a2 xo[6]=a3 xo[7]=t0 xo[8]=t1 xo[9]=t2 xo[10]=t3; VU0 in vf0 vf8 vf9 vf13 vf16 vacc vstat h8 h10, out vf5 vf6 vf7 vf8 vf9 vf11 vf12 vf13 vf14 vf15 vf16 vacc vq vstat h2 h3, relocated calls 1) // z3: the body is z2::calcMoveQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF calcMoveQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f0, float f12, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h8, uint64_t io_h10, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::calcMoveQuaternion(rt, a0, a1, a2, sp, f0, f12, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h8, io_h10, xo);
    const z2::RetVF r = z2::calcMoveQuaternion(a0, a1, a2, sp, f0, f12, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h8, io_h10, xo);
    return a1::RetVF{r.v0, r.f0};
}

// calcMoveAngle (0x1445c90): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23 xo[4]=f24; VU0 in -, out -, relocated calls 1, frame 64 bytes, 10 slot accesses) // z3: the body is z2::calcMoveAngle (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float calcMoveAngle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, float f12, float f13, float f14, float f15, float f20, float f21, float f22, float f23, float f24, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::calcMoveAngle(rt, a0, f0, f12, f13, f14, f15, f20, f21, f22, f23, f24, xo);
    return z2::calcMoveAngle(a0, f0, f12, f13, f14, f15, f20, f21, f22, f23, f24, xo);
}

// calcProgRotRatio (0x1445ec8): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f20 xo[4]=f21 xo[5]=f22 xo[6]=f23 xo[7]=f24 xo[8]=f25; VU0 in -, out -, relocated calls 1, frame 64 bytes, 13 slot accesses) // z3: the body is z2::calcProgRotRatio (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF calcProgRotRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f0, float f12, float f13, float f14, float f15, float f16, float f20, float f21, float f22, float f23, float f24, float f25, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::calcProgRotRatio(rt, f0, f12, f13, f14, f15, f16, f20, f21, f22, f23, f24, f25, xo);
    const z2::RetVF r = z2::calcProgRotRatio(f0, f12, f13, f14, f15, f16, f20, f21, f22, f23, f24, f25, xo);
    return a1::RetVF{r.v0, r.f0};
}

// getValueInterp (0x1447178): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f20 xo[3]=f21; VU0 in -, out -, relocated calls 1, frame 32 bytes, 4 slot accesses) // z3: the body is z2::getValueInterp (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float getValueInterp(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f0, float f12, float f13, float f14, float f15, float f20, float f21, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getValueInterp(rt, f0, f12, f13, f14, f15, f20, f21, xo);
    return z2::getValueInterp(f0, f12, f13, f14, f15, f20, f21, xo);
}

// SCRFuncSetGameFlag (0x1451790): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRFuncSetGameFlag (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRFuncSetGameFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRFuncSetGameFlag(rt, a1, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::SCRFuncSetGameFlag(a1, f12, f13, f14, f15, f16, f17, f18, f19);
}

// SCRFuncChangedColDamageOn (0x1452f90): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 2, frame 32 bytes, 0 slot accesses) // z3: the body is z2::SCRFuncChangedColDamageOn (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRFuncChangedColDamageOn(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a3, uint64_t t0, uint32_t t2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRFuncChangedColDamageOn(rt, a3, t0, t2);
    return z2::SCRFuncChangedColDamageOn(a3, t0, t2);
}

// SCRFuncChangedColDamageOff (0x1453040): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 2, frame 32 bytes, 0 slot accesses) // z3: the body is z2::SCRFuncChangedColDamageOff (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRFuncChangedColDamageOff(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a3, uint64_t t0, uint64_t t2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRFuncChangedColDamageOff(rt, a3, t0, t2);
    return z2::SCRFuncChangedColDamageOff(a3, t0, t2);
}

// setSCRAttainRange (0x1456098): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0; VU0 in -, out -) // z3: the body is z2::setSCRAttainRange (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t setSCRAttainRange(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint32_t sp, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setSCRAttainRange(rt, a0, a1, sp, xo);
    return z2::setSCRAttainRange(a0, a1, sp, xo);
}

// SCRConditionGameFlagCheck (0x1458c40): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionGameFlagCheck (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRConditionGameFlagCheck(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionGameFlagCheck(rt, a1, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::SCRConditionGameFlagCheck(a1, f12, f13, f14, f15, f16, f17, f18, f19);
}

// SCRConditionCheckGameObjLwsPlayMode (0x14591a0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionCheckGameObjLwsPlayMode (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRConditionCheckGameObjLwsPlayMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, uint64_t t3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionCheckGameObjLwsPlayMode(rt, a1, t3);
    return z2::SCRConditionCheckGameObjLwsPlayMode(a1, t3);
}

// SCRConditionOverGameWork (0x1459b00): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionOverGameWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRConditionOverGameWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionOverGameWork(rt, v0, a1, a2);
    return z2::SCRConditionOverGameWork(v0, a1, a2);
}

// startHintWork (0x145bab0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::startHintWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t startHintWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::startHintWork(rt, v0, a0);
    return z2::startHintWork(v0, a0);
}

// gamecore_sub_0145FCD8 (0x145fcd8): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0145FCD8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_0145FCD8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, float f12, float f13, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0145FCD8(rt, a0, a1, a2, f12, f13, xo);
    return z2::gamecore_sub_0145FCD8(a0, a1, a2, f12, f13, xo);
}

// gamecore_sub_01462340 (0x1462340): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=f13; VU0 in vf0 vf7 vf8 vacc vstat h3 h4 h6 h8, out vf5 vf6 vf7 vf8 vacc vq vstat h2, relocated calls 1) // z3: the body is z2::gamecore_sub_01462340 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_01462340(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t a3, uint32_t sp, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h3, uint64_t io_h4, uint64_t io_h6, uint64_t io_h8, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01462340(rt, a0, a1, a2, a3, sp, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h4, io_h6, io_h8, xo);
    const z2::RetVF r = z2::gamecore_sub_01462340(a0, a1, a2, a3, sp, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h4, io_h6, io_h8, xo);
    return a1::RetVF{r.v0, r.f0};
}

// is_reach_src_value_double_spring_interp_cntrl3D (0x10847c8): typed by tools/typed_lift2.py (round A5; loop frame calls; VU0 in -, out -, frame 64 bytes, 2 slot accesses) // z3: the body is z2::is_reach_src_value_double_spring_interp_cntrl3D (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF is_reach_src_value_double_spring_interp_cntrl3D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f0, float f20)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_reach_src_value_double_spring_interp_cntrl3D(rt, v0, a0, a1, f0, f20);
    const z2::RetVF r = z2::is_reach_src_value_double_spring_interp_cntrl3D(v0, a0, a1, f0, f20);
    return a1::RetVF{r.v0, r.f0};
}

// setFogImmediate (0x10896f0): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in -, out -, relocated calls 2) // z3: the body is z2::setFogImmediate (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF setFogImmediate(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t sp)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setFogImmediate(rt, sp);
    const z2::RetVF r = z2::setFogImmediate(sp);
    return a1::RetVF{r.v0, r.f0};
}

// ResetCharacterClassPositionMemoryInfo (0x10dbef8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t ResetCharacterClassPositionMemoryInfo(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    a0 = a0 + 0x1020u;
    { return UnlinkSecureParentInfo(ram, rt, a1_sx64(a0), f12, f13, f14, f15, f16, f17, f18, f19); }
    __builtin_unreachable();
}

// ResetCharacterClassDynamicsElement (0x10dbf10): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=a1 xo[1]=a2; VU0 in -, out h2, frame 16 bytes, 0 slot accesses)
inline uint64_t ResetCharacterClassDynamicsElement(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    A1_W8B((uint32_t)s0, 1329, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 4288, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 861, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 860, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 862, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 863, (uint8_t)0u);
    A1_W32B((uint32_t)s0, 4032, 0u);
    A1_W8B((uint32_t)s0, 1328, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 1333, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 4260, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 4259, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 4257, (uint8_t)0u);
    { A1_W8B((uint32_t)s0, 4262, (uint8_t)0u); A3_CHARGE(); ResetCharacterClassWaterStatus(ram, rt, (uint32_t)a0); }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 3952)))); A3_CHARGE(); v0 = a1_sx64(UnlinkSecureParentInfo(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 3900))));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 3888)))); if (c) goto L_10dbf74; }
    { A1_W32B((uint32_t)s0, 3900, 0u); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
L_10dbf74:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 3696))));
    if ((int64_t)v0 == 0) goto L_10dbf8c;
    A1_W32B((uint32_t)s0, 3696, 0u);
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 3936)))); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
L_10dbf8c:;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 3488)))); A3_CHARGE(); v0 = a1_sx64(UnlinkSecureParentInfo(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 4112))));
    A1_W32B((uint32_t)s0, 4048, 0u);
    { const uint32_t _dynInsn = A1_R32(0x10DBF9Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    A1_W32B((uint32_t)s0, 1552, 0u);
    { const uint32_t _dynInsn = A1_R32(0x10DBFA4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, _dynSimm)))); }
    A1_W32B((uint32_t)s0, 1648, 0u);
    a2 = 1u;
    A1_W64B((uint32_t)s0, 1680, 0ULL);
    A1_W32B((uint32_t)s0, 1716, 0u);
    A1_W32B((uint32_t)s0, 3816, 0u);
    A1_W32B((uint32_t)s0, 1720, 0u);
    A1_W32B((uint32_t)s0, 1728, 0u);
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 4080))));
    do { const a4::q128 _v = (A4_R128(ADD32(v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A1_W8B((uint32_t)s0, 2596, (uint8_t)a2);
    A4_W128(ADD32((uint32_t)s0, 1696), a4::mk128(h2, v0));
    A1_W8B((uint32_t)s0, 4263, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 2709, (uint8_t)0u);
    { const bool c = a1 == 0; A1_W8B((uint32_t)s0, 2708, (uint8_t)0u); if (c) goto L_10dbfec; }
    { A1_W32B((uint32_t)s0, 4080, 0u); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
L_10dbfec:;
    A1_W32B((uint32_t)s0, 4084, 0u);
    { if (xo) { xo[0] = a1_sx64(a1); xo[1] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// charrootdyn_resetHColFindFlag (0x10dded8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t charrootdyn_resetHColFindFlag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    a0 = a0 + 0xF70u;
    { return UnlinkSecureParentInfo(ram, rt, a1_sx64(a0), f12, f13, f14, f15, f16, f17, f18, f19); }
    __builtin_unreachable();
}

// charrootdyn_resetChainFindStatus (0x10ddf60): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t charrootdyn_resetChainFindStatus(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    a0 = a0 + 0xDA0u;
    { return UnlinkSecureParentInfo(ram, rt, a1_sx64(a0), f12, f13, f14, f15, f16, f17, f18, f19); }
    __builtin_unreachable();
}

// manager_sub_010F6B60 (0x10f6b60): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f0; VU0 in vf0 vf5 vf6 vf7 vf8 vacc vstat, out vf4 vf5 vf6 vf7 vf8 vacc vq vstat h2 h3, relocated calls 1) // z3: the body is z2::manager_sub_010F6B60 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t manager_sub_010F6B60(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010F6B60(rt, a0, a1, a2, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_vq, io_vstat, io_h2, io_h3, xo);
    return z2::manager_sub_010F6B60(a0, a1, a2, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_vq, io_vstat, io_h2, io_h3, xo);
}

// manager_sub_01113BD8 (0x1113bd8): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::manager_sub_01113BD8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t manager_sub_01113BD8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01113BD8(rt, a0, xo);
    return z2::manager_sub_01113BD8(a0, xo);
}

// manager_sub_011425F0 (0x11425f0): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in vf0 vf25 vf31 vacc vstat h8, out vf23 vf24 vf25 vf26 vf27 vf28 vf29 vf30 vf31 vacc vq vstat h2 h8) // z3: the body is z2::manager_sub_011425F0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_011425F0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf23, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vf28, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h8)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_011425F0(rt, a0, a1, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf23, io_vf24, io_vf25, io_vf26, io_vf27, io_vf28, io_vf29, io_vf30, io_vf31, io_vacc, io_vq, io_vstat, io_h2, io_h8);
    const z2::RetVF r = z2::manager_sub_011425F0(a0, a1, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf23, io_vf24, io_vf25, io_vf26, io_vf27, io_vf28, io_vf29, io_vf30, io_vf31, io_vacc, io_vq, io_vstat, io_h2, io_h8);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01348008 (0x1348008): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23 xo[4]=f24 xo[5]=f25 xo[6]=f26 xo[7]=f27 xo[8]=f28; VU0 in -, out -, relocated calls 3) // z3: the body is z2::gamecore_sub_01348008 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_01348008(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01348008(rt, a0, a1, a2, a3, t0, sp, f12, f13, f14, f15, f16, f17, f18, f20, f21, f22, f23, f24, f25, f26, f27, f28, xo);
    const z2::RetVF r = z2::gamecore_sub_01348008(a0, a1, a2, a3, t0, sp, f12, f13, f14, f15, f16, f17, f18, f20, f21, f22, f23, f24, f25, f26, f27, f28, xo);
    return a1::RetVF{r.v0, r.f0};
}

// backStageGobjLoad (0x1348fb8): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1; VU0 in -, out h2 h3 h4) // z3: the body is z2::backStageGobjLoad (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t backStageGobjLoad(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::backStageGobjLoad(rt, a0, a1, a2, sp, io_h2, io_h3, io_h4, xo);
    return z2::backStageGobjLoad(a0, a1, a2, sp, io_h2, io_h3, io_h4, xo);
}

// add_node_expression (0x138bd40): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0 xo[1]=f12; VU0 in -, out -, relocated calls 3, frame 48 bytes, 0 slot accesses) // z3: the body is z2::add_node_expression (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t add_node_expression(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::add_node_expression(rt, a0, a1, xo);
    return z2::add_node_expression(a0, a1, xo);
}

// gamecore_sub_013AE898 (0x13ae898): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE898 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE898(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE898(rt, a0);
    return z2::gamecore_sub_013AE898(a0);
}

// gamecore_sub_013FB7C8 (0x13fb7c8): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3; VU0 in -, out -, relocated calls 4)
inline uint64_t gamecore_sub_013FB7C8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    { const uint32_t _dynInsn = A1_R32(0x13FB7C8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB7CCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB7D0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB7D4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB7D8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v1, _dynSimm))))); }
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967168))));
    { const uint32_t _dynInsn = A1_R32(0x13FB7E0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)a1, _dynSimm))))); }
    A1_W32B((uint32_t)sp, 48, (uint32_t)a2);
    A1_W32B((uint32_t)sp, 52, (uint32_t)a3);
    { const bool c = (int64_t)a0 == 0; A1_W32B((uint32_t)sp, 56, (uint32_t)v0); if (c) goto L_13fb810; }
    { const uint32_t _dynInsn = A1_R32(0x13FB804u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB80Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    goto L_13fb818;
L_13fb810:;
    { const uint32_t _dynInsn = A1_R32(0x13FB810u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB814u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
L_13fb818:;
    { const bool c = (int64_t)a0 == 0; A1_W32B((uint32_t)sp, 60, (uint32_t)v0); if (c) goto L_13fb830; }
    { const uint32_t _dynInsn = A1_R32(0x13FB820u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB828u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    goto L_13fb838;
L_13fb830:;
    { const uint32_t _dynInsn = A1_R32(0x13FB830u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB834u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
L_13fb838:;
    { const bool c = (int64_t)a0 == 0; A1_W32B((uint32_t)sp, 64, (uint32_t)v0); if (c) goto L_13fb850; }
    { const uint32_t _dynInsn = A1_R32(0x13FB840u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB848u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    goto L_13fb858;
L_13fb850:;
    { const uint32_t _dynInsn = A1_R32(0x13FB850u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB854u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
L_13fb858:;
    { const bool c = (int64_t)a0 == 0; A1_W32B((uint32_t)sp, 68, (uint32_t)v0); if (c) goto L_13fb870; }
    { const uint32_t _dynInsn = A1_R32(0x13FB860u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB868u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    goto L_13fb878;
L_13fb870:;
    { const uint32_t _dynInsn = A1_R32(0x13FB870u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB874u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
L_13fb878:;
    { const bool c = (int64_t)a0 == 0; A1_W32B((uint32_t)sp, 72, (uint32_t)v0); if (c) goto L_13fb890; }
    { const uint32_t _dynInsn = A1_R32(0x13FB880u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB888u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    goto L_13fb898;
L_13fb890:;
    { const uint32_t _dynInsn = A1_R32(0x13FB890u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB894u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
L_13fb898:;
    { const bool c = (int64_t)a0 == 0; A1_W32B((uint32_t)sp, 76, (uint32_t)v0); if (c) goto L_13fb8b0; }
    { const uint32_t _dynInsn = A1_R32(0x13FB8A0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB8A8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    goto L_13fb8b8;
L_13fb8b0:;
    { const uint32_t _dynInsn = A1_R32(0x13FB8B0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB8B4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
L_13fb8b8:;
    { const bool c = (int64_t)a0 == 0; A1_W32B((uint32_t)sp, 80, (uint32_t)v0); if (c) goto L_13fb8d0; }
    { const uint32_t _dynInsn = A1_R32(0x13FB8C0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB8C8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    goto L_13fb8d8;
L_13fb8d0:;
    { const uint32_t _dynInsn = A1_R32(0x13FB8D0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB8D4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
L_13fb8d8:;
    { const bool c = (int64_t)a0 == 0; A1_W32B((uint32_t)sp, 84, (uint32_t)v0); if (c) goto L_13fb8f0; }
    { const uint32_t _dynInsn = A1_R32(0x13FB8E0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB8E8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    goto L_13fb8f8;
L_13fb8f0:;
    { const uint32_t _dynInsn = A1_R32(0x13FB8F0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB8F4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
L_13fb8f8:;
    A1_W32B((uint32_t)sp, 88, (uint32_t)v0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 27800))));
    (s0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { uint32_t addr = ADD32((uint32_t)sp, 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v0 = (uint64_t)((RC_U64X(v0) & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v0 = (uint64_t)((v0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v1 = (uint64_t)((v1 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v1 = (uint64_t)((v1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a0 = (uint64_t)((a0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a0 = (uint64_t)((a0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a1 = (uint64_t)((a1 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a1 = (uint64_t)((a1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v0 = (uint64_t)((v0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v0 = (uint64_t)((v0 & keepMask) | (mem >> shift))); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 88))));
    { uint32_t addr = ADD32((uint32_t)sp, 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    A1_W32B((uint32_t)sp, 40, (uint32_t)v1);
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 10))));
L_13fb968:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    if ((int64_t)v0 == 0) { (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 4294967295)))); goto L_13fb9a8; }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); A3_CHARGE(); v0 = get_particle_effect_id_from_sheet(ram, rt, a0); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = is_loop_particle(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19); }
    if ((int64_t)v0 == 0) { (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 4294967295)))); goto L_13fb9a8; }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); A3_CHARGE(); v0 = get_particle_effect_id_from_sheet(ram, rt, a0); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); v0 = end_particle_emitter(ram, rt, v0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19); }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 4294967295))));
L_13fb9a8:;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 4))));
    { const bool c = (int32_t)s2 >= 0; (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 8)))); if (c) { A3_BACK(); goto L_13fb968; } }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    A1_W32B((uint32_t)v1, 27584, (uint32_t)v0);
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 128)))); if (xo) { xo[0] = a1; xo[1] = a2; xo[2] = a3; } return v0; }
    __builtin_unreachable();
}

// GetWeaponRange (0x14075b8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, jump tables 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetWeaponRange (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetWeaponRange(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetWeaponRange(rt, a0, f0);
    const z2::RetVF r = z2::GetWeaponRange(a0, f0);
    return a1::RetVF{r.v0, r.f0};
}

// SCRConditionGameFlagCheckByGameObj (0x1458b00): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionGameFlagCheckByGameObj (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRConditionGameFlagCheckByGameObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionGameFlagCheckByGameObj(rt, t3, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::SCRConditionGameFlagCheckByGameObj(t3, f12, f13, f14, f15, f16, f17, f18, f19);
}

// changeFogParam (0x10899a8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, guest sp, frame 16 bytes, 0 slot accesses) // z3: the body is z2::changeFogParam (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF changeFogParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t sp)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::changeFogParam(rt, sp);
    const z2::RetVF r = z2::changeFogParam(sp);
    return a1::RetVF{r.v0, r.f0};
}
