// typed_a2.inc: round A2's typed functions (tools/typed_lift2.py). Generated: do not edit. Included inside a namespace (typed_a2.h: namespace typed), after typed_a1.inc.
// memprintf (0x103ff8): typed by tools/typed_lift2.py (round A2; frame leaf, frame 88 bytes, 8 slot accesses) // z3: the body is z2::memprintf (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void memprintf(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::memprintf(rt, f12, f13, f14, f15, f16, f17, f18, f19);
    z2::memprintf(f12, f13, f14, f15, f16, f17, f18, f19);
}

// imemprintf (0x104040): typed by tools/typed_lift2.py (round A2; frame leaf, frame 88 bytes, 8 slot accesses) // z3: the body is z2::imemprintf (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void imemprintf(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::imemprintf(rt, f12, f13, f14, f15, f16, f17, f18, f19);
    z2::imemprintf(f12, f13, f14, f15, f16, f17, f18, f19);
}

// PutString (0x105948): typed by tools/typed_lift2.py (round A2; frame leaf, frame 80 bytes, 8 slot accesses) // z3: the body is z2::PutString (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void PutString(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::PutString(rt, f12, f13, f14, f15, f16, f17, f18, f19);
    z2::PutString(f12, f13, f14, f15, f16, f17, f18, f19);
}

// PutStringS (0x105990): typed by tools/typed_lift2.py (round A2; frame leaf, frame 80 bytes, 8 slot accesses) // z3: the body is z2::PutStringS (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void PutStringS(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::PutStringS(rt, f12, f13, f14, f15, f16, f17, f18, f19);
    z2::PutStringS(f12, f13, f14, f15, f16, f17, f18, f19);
}

// sub_00108D10 (0x108d10): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::sub_00108D10 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sub_00108D10(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_00108D10(rt, a0, a1, a2);
    return z2::sub_00108D10(a0, z2::S0360{a1}, a2);
}

// sub_00116C58 (0x116c58): typed by tools/typed_lift2.py (round A2; frame leaf, frame 56 bytes, 0 slot accesses) // z3: the body is z2::sub_00116C58 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void sub_00116C58(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_00116C58(rt);
    z2::sub_00116C58();
}

// ps2___fpcmp_parts_d (0x127270): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::ps2___fpcmp_parts_d (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t ps2___fpcmp_parts_d(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ps2___fpcmp_parts_d(rt, a0, a1);
    return z2::ps2___fpcmp_parts_d(a0, z2::S0923{a1});
}

// iosCdStSectorAlignSkip (0x1acf60): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::iosCdStSectorAlignSkip (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosCdStSectorAlignSkip(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosCdStSectorAlignSkip(rt);
    return z2::iosCdStSectorAlignSkip();
}

// iosGetTCount (0x1ad510): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::iosGetTCount (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosGetTCount(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetTCount(rt);
    return z2::iosGetTCount();
}

// iosGetCpuRapCountPar1Int (0x1ad658): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::iosGetCpuRapCountPar1Int (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF iosGetCpuRapCountPar1Int(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetCpuRapCountPar1Int(rt);
    const z2::RetVF r = z2::iosGetCpuRapCountPar1Int();
    return a1::RetVF{r.v0, r.f0};
}

// iosSprToMemDmaAdrCopy (0x1b2a80): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::iosSprToMemDmaAdrCopy (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t iosSprToMemDmaAdrCopy(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosSprToMemDmaAdrCopy(rt, a0, a1, a2);
    return z2::iosSprToMemDmaAdrCopy(a0, a1, a2);
}

// kernel_sub_001B4120 (0x1b4120): typed by tools/typed_lift2.py (round A2; frame leaf, frame 88 bytes, 8 slot accesses) // z3: the body is z2::kernel_sub_001B4120 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t kernel_sub_001B4120(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::kernel_sub_001B4120(rt, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::kernel_sub_001B4120(f12, f13, f14, f15, f16, f17, f18, f19);
}

// PopQuaternion (0x1bbc08): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::PopQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t PopQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::PopQuaternion(rt);
    return z2::PopQuaternion();
}

// iosGetACosf (0x1be260): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::iosGetACosf (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float iosGetACosf(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetACosf(rt, f12);
    return z2::iosGetACosf(f12);
}

// iosDlGetCreateAdrs (0x1c0458): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::iosDlGetCreateAdrs (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t iosDlGetCreateAdrs(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosDlGetCreateAdrs(rt);
    return z2::iosDlGetCreateAdrs();
}

// getVIntrCnt (0x1c7d98): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getVIntrCnt (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t getVIntrCnt(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getVIntrCnt(rt);
    return z2::getVIntrCnt();
}

// setVIntrBaseTime (0x1c7db0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::setVIntrBaseTime (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t setVIntrBaseTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setVIntrBaseTime(rt, a0);
    return z2::setVIntrBaseTime(z2::S2029{a0});
}

// iosGetFontDataWithSJIS (0x1c91f8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::iosGetFontDataWithSJIS (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosGetFontDataWithSJIS(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetFontDataWithSJIS(rt, a0, a1, a2);
    return z2::iosGetFontDataWithSJIS(a0, a1, a2);
}

// iosGetFontIDWithSJIS (0x1c9498): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::iosGetFontIDWithSJIS (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosGetFontIDWithSJIS(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetFontIDWithSJIS(rt, a0);
    return z2::iosGetFontIDWithSJIS(a0);
}

// kernel_sub_001D1420 (0x1d1420): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::kernel_sub_001D1420 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t kernel_sub_001D1420(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::kernel_sub_001D1420(rt);
    return z2::kernel_sub_001D1420();
}

// kernel_sub_001D15B8 (0x1d15b8): typed by tools/typed_lift2.py (round A2; frame leaf, frame 16 bytes, 9 slot accesses) // z3: the body is z2::kernel_sub_001D15B8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t kernel_sub_001D15B8(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::kernel_sub_001D15B8(rt);
    return z2::kernel_sub_001D15B8();
}

// vab_get_splitchunk (0x1da330): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::vab_get_splitchunk (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t vab_get_splitchunk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::vab_get_splitchunk(rt, a0);
    return z2::vab_get_splitchunk(a0);
}

// kernel_sub_001DB418 (0x1db418): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::kernel_sub_001DB418 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t kernel_sub_001DB418(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::kernel_sub_001DB418(rt, a0, a1);
    return z2::kernel_sub_001DB418(a0, a1);
}

// GAMEUTIL_is_yaw_pitch_get_direction (0x10817c8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::GAMEUTIL_is_yaw_pitch_get_direction (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GAMEUTIL_is_yaw_pitch_get_direction(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_yaw_pitch_get_direction(rt, a0);
    const z2::RetVF r = z2::GAMEUTIL_is_yaw_pitch_get_direction(z2::S1105{a0});
    return a1::RetVF{r.v0, r.f0};
}

// entrymanager (0x1082ed0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::entrymanager (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void entrymanager(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::entrymanager(rt);
    z2::entrymanager();
}

// reset_double_spring_interp_cntrl (0x1084590): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::reset_double_spring_interp_cntrl (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF reset_double_spring_interp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::reset_double_spring_interp_cntrl(rt, a0, f12);
    const z2::RetVF r = z2::reset_double_spring_interp_cntrl(z2::S2874{a0}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// setShadowEffect (0x10871c8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::setShadowEffect (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t setShadowEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setShadowEffect(rt);
    return z2::setShadowEffect();
}

// fsEffectDefault (0x1088e58): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::fsEffectDefault (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t fsEffectDefault(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::fsEffectDefault(rt);
    return z2::fsEffectDefault();
}

// deleteFsEffect (0x1089118): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::deleteFsEffect (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void deleteFsEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::deleteFsEffect(rt);
    z2::deleteFsEffect();
}

// deleteFogEffect (0x1089270): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::deleteFogEffect (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void deleteFogEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::deleteFogEffect(rt);
    z2::deleteFogEffect();
}

// manager_sub_01089288 (0x1089288): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_01089288 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t manager_sub_01089288(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01089288(rt);
    return z2::manager_sub_01089288();
}

// getFogFactor0 (0x1089b70): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getFogFactor0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF getFogFactor0(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getFogFactor0(rt);
    const z2::RetVF r = z2::getFogFactor0();
    return a1::RetVF{r.v0, r.f0};
}

// ModelDispGetWorkSize (0x1099a00): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::ModelDispGetWorkSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t ModelDispGetWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ModelDispGetWorkSize(rt);
    return z2::ModelDispGetWorkSize();
}

// ptclCounterInit (0x109a4c8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::ptclCounterInit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void ptclCounterInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ptclCounterInit(rt);
    z2::ptclCounterInit();
}

// manager_sub_0109ACF8 (0x109acf8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_0109ACF8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void manager_sub_0109ACF8(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_0109ACF8(rt);
    z2::manager_sub_0109ACF8();
}

// manager_sub_0109AD00 (0x109ad00): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_0109AD00 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void manager_sub_0109AD00(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_0109AD00(rt);
    z2::manager_sub_0109AD00();
}

// shadowGetWorkSize (0x109deb0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::shadowGetWorkSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t shadowGetWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::shadowGetWorkSize(rt);
    return z2::shadowGetWorkSize();
}

// zFogInit (0x10ac470): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::zFogInit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void zFogInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::zFogInit(rt);
    z2::zFogInit();
}

// get_type_parameter_segment_motion_ik_base (0x10b92c0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_type_parameter_segment_motion_ik_base (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_type_parameter_segment_motion_ik_base(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_type_parameter_segment_motion_ik_base(rt, a0);
    return z2::get_type_parameter_segment_motion_ik_base(a0);
}

// request_end_motion_ik_interest (0x10ba120): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::request_end_motion_ik_interest (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t request_end_motion_ik_interest(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::request_end_motion_ik_interest(rt, a0);
    return z2::request_end_motion_ik_interest(z2::S3657{a0});
}

// getSizeGazeIKWork (0x10ba7a0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getSizeGazeIKWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t getSizeGazeIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getSizeGazeIKWork(rt);
    return z2::getSizeGazeIKWork();
}

// GetAnimationDefClass (0x10bb060): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::GetAnimationDefClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GetAnimationDefClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetAnimationDefClass(rt, a0);
    return z2::GetAnimationDefClass(a0);
}

// manager_sub_010BB208 (0x10bb208): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_010BB208 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void manager_sub_010BB208(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010BB208(rt);
    z2::manager_sub_010BB208();
}

// RequestCharacterMotionShiftFunc (0x10c1530): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::RequestCharacterMotionShiftFunc (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t RequestCharacterMotionShiftFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::RequestCharacterMotionShiftFunc(rt, a0, a1);
    return z2::RequestCharacterMotionShiftFunc(a0, a1);
}

// SetCharacterObjControlCallBackFunc (0x10c1d08): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SetCharacterObjControlCallBackFunc (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SetCharacterObjControlCallBackFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetCharacterObjControlCallBackFunc(rt, a0, a1);
    return z2::SetCharacterObjControlCallBackFunc(a0, a1);
}

// SetInertiaRotInterpMode (0x10c29a0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SetInertiaRotInterpMode (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SetInertiaRotInterpMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetInertiaRotInterpMode(rt, a0);
    return z2::SetInertiaRotInterpMode(a0);
}

// charrootdyn_getSlideCollisionJudgeCBArg (0x10dc898): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::charrootdyn_getSlideCollisionJudgeCBArg (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t charrootdyn_getSlideCollisionJudgeCBArg(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::charrootdyn_getSlideCollisionJudgeCBArg(rt, a0, a1, a2);
    return z2::charrootdyn_getSlideCollisionJudgeCBArg(a0, z2::S4132{a1}, a2);
}

// manager_sub_010ED778 (0x10ed778): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_010ED778 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void manager_sub_010ED778(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010ED778(rt);
    z2::manager_sub_010ED778();
}

// FlushJudgeVolumeClass (0x10ee6f8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::FlushJudgeVolumeClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void FlushJudgeVolumeClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::FlushJudgeVolumeClass(rt);
    z2::FlushJudgeVolumeClass();
}

// GetGameLightClass (0x10f74e8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::GetGameLightClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GetGameLightClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetGameLightClass(rt, a0);
    return z2::GetGameLightClass(a0);
}

// GetGlobalLightClass (0x10f8b20): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::GetGlobalLightClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GetGlobalLightClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetGlobalLightClass(rt, a0);
    return z2::GetGlobalLightClass(a0);
}

// GetAmbientLightClass (0x10f9508): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::GetAmbientLightClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GetAmbientLightClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetAmbientLightClass(rt, a0);
    return z2::GetAmbientLightClass(a0);
}

// manager_sub_010F9528 (0x10f9528): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_010F9528 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void manager_sub_010F9528(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010F9528(rt);
    z2::manager_sub_010F9528();
}

// createBinaryMemoryInfoWindow (0x1101688): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::createBinaryMemoryInfoWindow (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void createBinaryMemoryInfoWindow(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::createBinaryMemoryInfoWindow(rt);
    z2::createBinaryMemoryInfoWindow();
}

// skelSegDel (0x11017e0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::skelSegDel (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void skelSegDel(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::skelSegDel(rt);
    z2::skelSegDel();
}

// debugCreateAnimObjSegmentDisp (0x11017e8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::debugCreateAnimObjSegmentDisp (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void debugCreateAnimObjSegmentDisp(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::debugCreateAnimObjSegmentDisp(rt);
    z2::debugCreateAnimObjSegmentDisp();
}

// debugDeleteAnimObjSegmentDisp (0x11017f0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::debugDeleteAnimObjSegmentDisp (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void debugDeleteAnimObjSegmentDisp(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::debugDeleteAnimObjSegmentDisp(rt);
    z2::debugDeleteAnimObjSegmentDisp();
}

// debugCreateAnimObjSegmentDefDisp (0x11017f8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::debugCreateAnimObjSegmentDefDisp (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void debugCreateAnimObjSegmentDefDisp(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::debugCreateAnimObjSegmentDefDisp(rt);
    z2::debugCreateAnimObjSegmentDefDisp();
}

// debugDeleteAnimObjSegmentDefDisp (0x1101800): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::debugDeleteAnimObjSegmentDefDisp (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void debugDeleteAnimObjSegmentDefDisp(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::debugDeleteAnimObjSegmentDefDisp(rt);
    z2::debugDeleteAnimObjSegmentDefDisp();
}

// scriptIntrSegInit (0x1102fd8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::scriptIntrSegInit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void scriptIntrSegInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::scriptIntrSegInit(rt);
    z2::scriptIntrSegInit();
}

// GetScriptAnimationClass (0x110a838): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::GetScriptAnimationClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GetScriptAnimationClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetScriptAnimationClass(rt, a0);
    return z2::GetScriptAnimationClass(a0);
}

// SetScriptAnimationObjChildEntryGroup (0x110a8e0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SetScriptAnimationObjChildEntryGroup (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SetScriptAnimationObjChildEntryGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetScriptAnimationObjChildEntryGroup(rt, a0, a1);
    return z2::SetScriptAnimationObjChildEntryGroup(a0, a1);
}

// SetScariptAnimationObjMotSyncSlotId (0x110bb30): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SetScariptAnimationObjMotSyncSlotId (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SetScariptAnimationObjMotSyncSlotId(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetScariptAnimationObjMotSyncSlotId(rt, a0, a1);
    return z2::SetScariptAnimationObjMotSyncSlotId(a0, a1);
}

// SetScriptCharacterObjReleaseCallBackFunc (0x110cc78): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SetScriptCharacterObjReleaseCallBackFunc (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SetScriptCharacterObjReleaseCallBackFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetScriptCharacterObjReleaseCallBackFunc(rt, a0, a1, a2);
    return z2::SetScriptCharacterObjReleaseCallBackFunc(a0, a1, a2);
}

// GetScrLwsOriClass (0x110d868): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::GetScrLwsOriClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GetScrLwsOriClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetScrLwsOriClass(rt, a0);
    return z2::GetScrLwsOriClass(a0);
}

// GetScriptLwsOrientDefinfo (0x110da90): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::GetScriptLwsOrientDefinfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GetScriptLwsOrientDefinfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetScriptLwsOrientDefinfo(rt, a0);
    return z2::GetScriptLwsOrientDefinfo(a0);
}

// manager_sub_0110DC18 (0x110dc18): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_0110DC18 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void manager_sub_0110DC18(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_0110DC18(rt);
    z2::manager_sub_0110DC18();
}

// SpriteMenuIsFadeCheckSelectLayer (0x110ecd0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SpriteMenuIsFadeCheckSelectLayer (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF SpriteMenuIsFadeCheckSelectLayer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuIsFadeCheckSelectLayer(rt, a0);
    const z2::RetVF r = z2::SpriteMenuIsFadeCheckSelectLayer(a0);
    return a1::RetVF{r.v0, r.f0};
}

// GetScriptSpriteMenuClass (0x11119b8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::GetScriptSpriteMenuClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GetScriptSpriteMenuClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetScriptSpriteMenuClass(rt, a0);
    return z2::GetScriptSpriteMenuClass(a0);
}

// SpriteMenuSetLayerPriority (0x1111e98): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SpriteMenuSetLayerPriority (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SpriteMenuSetLayerPriority(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuSetLayerPriority(rt, a0, a1, a2);
    return z2::SpriteMenuSetLayerPriority(a0, a1, a2);
}

// SpriteMenuGetSelectLayer (0x1112ba0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SpriteMenuGetSelectLayer (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SpriteMenuGetSelectLayer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetSelectLayer(rt, a0);
    return z2::SpriteMenuGetSelectLayer(a0);
}

// SpriteMenuGetPadEvent (0x1112bb8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SpriteMenuGetPadEvent (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SpriteMenuGetPadEvent(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetPadEvent(rt, a0);
    return z2::SpriteMenuGetPadEvent(a0);
}

// SpriteMenuGetSelectSubMenuId (0x1112f50): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SpriteMenuGetSelectSubMenuId (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SpriteMenuGetSelectSubMenuId(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetSelectSubMenuId(rt, a0);
    return z2::SpriteMenuGetSelectSubMenuId(a0);
}

// SpriteMenuIsFadeCheckLayer (0x11138c8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SpriteMenuIsFadeCheckLayer (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF SpriteMenuIsFadeCheckLayer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuIsFadeCheckLayer(rt, a0, a1);
    const z2::RetVF r = z2::SpriteMenuIsFadeCheckLayer(a0, a1);
    return a1::RetVF{r.v0, r.f0};
}

// SpriteMenuGetFadeByLayer (0x1113950): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SpriteMenuGetFadeByLayer (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF SpriteMenuGetFadeByLayer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetFadeByLayer(rt, a0, a1);
    const z2::RetVF r = z2::SpriteMenuGetFadeByLayer(a0, a1);
    return a1::RetVF{r.v0, r.f0};
}

// GetScriptSpriteClass (0x1114238): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::GetScriptSpriteClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GetScriptSpriteClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetScriptSpriteClass(rt, a0);
    return z2::GetScriptSpriteClass(a0);
}

// GetSubLinkClass (0x1114490): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::GetSubLinkClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GetSubLinkClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetSubLinkClass(rt, a0);
    return z2::GetSubLinkClass(a0);
}

// CheckCollisionFinderAlive (0x112a450): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::CheckCollisionFinderAlive (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t CheckCollisionFinderAlive(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CheckCollisionFinderAlive(rt, a0);
    return z2::CheckCollisionFinderAlive(z2::S5371{a0});
}

// CopyGeometryPointer (0x11327b0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::CopyGeometryPointer (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t CopyGeometryPointer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CopyGeometryPointer(rt, a0, a1);
    return z2::CopyGeometryPointer(z2::S5401{a0}, z2::S5402{a1});
}

// free_all_emitter_and_particle_particle_manager (0x113f370): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::free_all_emitter_and_particle_particle_manager (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void free_all_emitter_and_particle_particle_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::free_all_emitter_and_particle_particle_manager(rt);
    z2::free_all_emitter_and_particle_particle_manager();
}

// get_particle_effect_id_from_sheet (0x113fa20): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_particle_effect_id_from_sheet (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t get_particle_effect_id_from_sheet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_particle_effect_id_from_sheet(rt, a0);
    return z2::get_particle_effect_id_from_sheet(a0);
}

// get_particle_emitter_from_emitter_id (0x113fa70): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_particle_emitter_from_emitter_id (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t get_particle_emitter_from_emitter_id(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_particle_emitter_from_emitter_id(rt, a0);
    return z2::get_particle_emitter_from_emitter_id(a0);
}

// get_main_particle_effect_lod_from_sheet (0x113fa88): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_main_particle_effect_lod_from_sheet (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_main_particle_effect_lod_from_sheet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_main_particle_effect_lod_from_sheet(rt, a0);
    return z2::get_main_particle_effect_lod_from_sheet(z2::S5651{a0});
}

// get_sub_particle_effect_lod_from_sheet (0x113fa90): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_sub_particle_effect_lod_from_sheet (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_sub_particle_effect_lod_from_sheet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_sub_particle_effect_lod_from_sheet(rt, a0);
    return z2::get_sub_particle_effect_lod_from_sheet(z2::S5659{a0});
}

// get_top_particle_effect_from_lod (0x113fa98): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_top_particle_effect_from_lod (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_top_particle_effect_from_lod(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_top_particle_effect_from_lod(rt, a0);
    return z2::get_top_particle_effect_from_lod(z2::S5660{a0});
}

// get_radiate_range_coefficient (0x11401d8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_radiate_range_coefficient (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float get_radiate_range_coefficient(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_radiate_range_coefficient(rt, f12);
    return z2::get_radiate_range_coefficient(f12);
}

// unload_npe_file_main (0x1140730): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::unload_npe_file_main (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void unload_npe_file_main(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::unload_npe_file_main(rt);
    z2::unload_npe_file_main();
}

// unload_npe_file_sub (0x1140738): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::unload_npe_file_sub (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void unload_npe_file_sub(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::unload_npe_file_sub(rt);
    z2::unload_npe_file_sub();
}

// manager_sub_01140740 (0x1140740): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_01140740 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t manager_sub_01140740(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01140740(rt, a0);
    return z2::manager_sub_01140740(a0);
}

// manager_sub_01141080 (0x1141080): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_01141080 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t manager_sub_01141080(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01141080(rt, a0);
    return z2::manager_sub_01141080(z2::S1893{a0});
}

// manager_sub_01142030 (0x1142030): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_01142030 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float manager_sub_01142030(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01142030(rt, a0);
    return z2::manager_sub_01142030(z2::S1515{a0});
}

// manager_sub_01144E00 (0x1144e00): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_01144E00 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float manager_sub_01144E00(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01144E00(rt, a0);
    return z2::manager_sub_01144E00(z2::S5722{a0});
}

// manager_sub_01144E38 (0x1144e38): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_01144E38 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float manager_sub_01144E38(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01144E38(rt, a0);
    return z2::manager_sub_01144E38(z2::S5674{a0});
}

// manager_sub_01144E50 (0x1144e50): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_01144E50 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void manager_sub_01144E50(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01144E50(rt, a0);
    z2::manager_sub_01144E50(z2::S5722{a0});
}

// manager_sub_01144E58 (0x1144e58): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_01144E58 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float manager_sub_01144E58(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01144E58(rt, a0);
    return z2::manager_sub_01144E58(z2::S5674{a0});
}

// manager_sub_01144E70 (0x1144e70): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_01144E70 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t manager_sub_01144E70(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01144E70(rt, a0);
    return z2::manager_sub_01144E70(z2::S5674{a0});
}

// manager_sub_01144E88 (0x1144e88): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_01144E88 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void manager_sub_01144E88(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01144E88(rt, a0);
    z2::manager_sub_01144E88(z2::S5674{a0});
}

// is_eternal_wind (0x11464c0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::is_eternal_wind (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF is_eternal_wind(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_eternal_wind(rt, a0);
    const z2::RetVF r = z2::is_eternal_wind(z2::S5745{a0});
    return a1::RetVF{r.v0, r.f0};
}

// stop_wind_emitter_geometry_pointer_reference (0x1146980): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::stop_wind_emitter_geometry_pointer_reference (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t stop_wind_emitter_geometry_pointer_reference(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::stop_wind_emitter_geometry_pointer_reference(rt, a0);
    return z2::stop_wind_emitter_geometry_pointer_reference(a0);
}

// stop_wind_emitter_callback (0x11469d0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::stop_wind_emitter_callback (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t stop_wind_emitter_callback(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::stop_wind_emitter_callback(rt, a0);
    return z2::stop_wind_emitter_callback(a0);
}

// end_wind_emitter (0x1146a10): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::end_wind_emitter (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t end_wind_emitter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::end_wind_emitter(rt, a0);
    return z2::end_wind_emitter(a0);
}

// add_wind_segment (0x1147430): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::add_wind_segment (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void add_wind_segment(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::add_wind_segment(rt);
    z2::add_wind_segment();
}

// RelocateModifiedManager (0x1147950): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::RelocateModifiedManager (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t RelocateModifiedManager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::RelocateModifiedManager(rt, a0, a1, a2);
    return z2::RelocateModifiedManager(a0, a1, a2);
}

// GetSizeOfModifiedManagerWork (0x1147a28): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::GetSizeOfModifiedManagerWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GetSizeOfModifiedManagerWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetSizeOfModifiedManagerWork(rt, a0);
    return z2::GetSizeOfModifiedManagerWork(a0);
}

// sheetMgrChkStageIndexResolve (0x115ee68): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::sheetMgrChkStageIndexResolve (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sheetMgrChkStageIndexResolve(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sheetMgrChkStageIndexResolve(rt, a0);
    return z2::sheetMgrChkStageIndexResolve(a0);
}

// add_camera_lws_animation_segment (0x1162510): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::add_camera_lws_animation_segment (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void add_camera_lws_animation_segment(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::add_camera_lws_animation_segment(rt);
    z2::add_camera_lws_animation_segment();
}

// get_camera_position (0x1162ef0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_camera_position (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_camera_position(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_camera_position(rt, a0);
    return z2::get_camera_position(a0);
}

// get_camera_direction (0x1162ef8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_camera_direction (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_camera_direction(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_camera_direction(rt, a0);
    return z2::get_camera_direction(a0);
}

// get_camera_up_direction (0x1162f00): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_camera_up_direction (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_camera_up_direction(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_camera_up_direction(rt, a0);
    return z2::get_camera_up_direction(a0);
}

// get_camera_obj_layout_class (0x1162f08): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_camera_obj_layout_class (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_camera_obj_layout_class(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_camera_obj_layout_class(rt, a0);
    return z2::get_camera_obj_layout_class(a0);
}

// get_view_matrix (0x1162fd0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_view_matrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_view_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_view_matrix(rt, a0);
    return z2::get_view_matrix(a0);
}

// get_manage_object_id_camera_region (0x1163750): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_manage_object_id_camera_region (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_manage_object_id_camera_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_manage_object_id_camera_region(rt, a0);
    return z2::get_manage_object_id_camera_region(a0);
}

// is_parent_obj_boss_camera_region (0x1163788): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::is_parent_obj_boss_camera_region (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t is_parent_obj_boss_camera_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_parent_obj_boss_camera_region(rt, a0);
    return z2::is_parent_obj_boss_camera_region(a0);
}

// get_priority_camera_region (0x11637d0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_priority_camera_region (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_priority_camera_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_priority_camera_region(rt, a0);
    return z2::get_priority_camera_region(a0);
}

// get_region_type_camera_region (0x1163888): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_region_type_camera_region (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_region_type_camera_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_region_type_camera_region(rt, a0);
    return z2::get_region_type_camera_region(a0);
}

// get_clip_matrix (0x1164c70): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_clip_matrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_clip_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_clip_matrix(rt, a0);
    return z2::get_clip_matrix(a0);
}

// get_clip_matrix128 (0x1164c78): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_clip_matrix128 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_clip_matrix128(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_clip_matrix128(rt, a0);
    return z2::get_clip_matrix128(a0);
}

// get_clip_matrix256 (0x1164c80): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_clip_matrix256 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_clip_matrix256(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_clip_matrix256(rt, a0);
    return z2::get_clip_matrix256(a0);
}

// get_clip_matrix_fovignore (0x1164c88): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_clip_matrix_fovignore (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_clip_matrix_fovignore(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_clip_matrix_fovignore(rt, a0);
    return z2::get_clip_matrix_fovignore(a0);
}

// get_screen_matrix (0x1164c90): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_screen_matrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_screen_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_screen_matrix(rt, a0);
    return z2::get_screen_matrix(a0);
}

// get_screen_matrix128 (0x1164c98): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_screen_matrix128 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_screen_matrix128(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_screen_matrix128(rt, a0);
    return z2::get_screen_matrix128(a0);
}

// get_screen_matrix256 (0x1164ca0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_screen_matrix256 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_screen_matrix256(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_screen_matrix256(rt, a0);
    return z2::get_screen_matrix256(a0);
}

// get_VC_matrix (0x1164cc0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_VC_matrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_VC_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_VC_matrix(rt, a0);
    return z2::get_VC_matrix(a0);
}

// get_CS_matrix (0x1164cc8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_CS_matrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_CS_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_CS_matrix(rt, a0);
    return z2::get_CS_matrix(a0);
}

// get_WVC_matrix (0x1164cd0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_WVC_matrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_WVC_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_WVC_matrix(rt, a0);
    return z2::get_WVC_matrix(a0);
}

// get_VCS_matrix (0x1164cd8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_VCS_matrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_VCS_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_VCS_matrix(rt, a0);
    return z2::get_VCS_matrix(a0);
}

// get_WVCS_matrix (0x1164ce0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_WVCS_matrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_WVCS_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_WVCS_matrix(rt, a0);
    return z2::get_WVCS_matrix(a0);
}

// get_scissor_VC_matrix (0x1164ce8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_scissor_VC_matrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_scissor_VC_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_scissor_VC_matrix(rt, a0);
    return z2::get_scissor_VC_matrix(a0);
}

// get_scissor_WVC_matrix (0x1164cf0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_scissor_WVC_matrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_scissor_WVC_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_scissor_WVC_matrix(rt, a0);
    return z2::get_scissor_WVC_matrix(a0);
}

// getPointDataHeader (0x1169d18): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getPointDataHeader (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t getPointDataHeader(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getPointDataHeader(rt, a0);
    return z2::getPointDataHeader(a0);
}

// getLineDataHeader (0x1169d30): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getLineDataHeader (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t getLineDataHeader(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getLineDataHeader(rt, a0);
    return z2::getLineDataHeader(a0);
}

// getConnectLineArray (0x1169d88): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getConnectLineArray (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t getConnectLineArray(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getConnectLineArray(rt, a0, a1);
    return z2::getConnectLineArray(a0, a1);
}

// getRootDataHeader (0x1169e20): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getRootDataHeader (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t getRootDataHeader(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getRootDataHeader(rt, a0);
    return z2::getRootDataHeader(a0);
}

// getGoalDataHeader (0x1169e38): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getGoalDataHeader (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t getGoalDataHeader(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getGoalDataHeader(rt, a0);
    return z2::getGoalDataHeader(a0);
}

// getSubDataHeader (0x1169e50): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getSubDataHeader (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t getSubDataHeader(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getSubDataHeader(rt, a0);
    return z2::getSubDataHeader(a0);
}

// getChildGoalPointIdxArray (0x1169f28): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getChildGoalPointIdxArray (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t getChildGoalPointIdxArray(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getChildGoalPointIdxArray(rt, a0, a1);
    return z2::getChildGoalPointIdxArray(a0, a1);
}

// getChildSubPointIdxArray (0x1169f80): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getChildSubPointIdxArray (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t getChildSubPointIdxArray(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getChildSubPointIdxArray(rt, a0, a1);
    return z2::getChildSubPointIdxArray(a0, a1);
}

// getInterestDataHeader (0x1169fd8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getInterestDataHeader (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t getInterestDataHeader(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getInterestDataHeader(rt, a0);
    return z2::getInterestDataHeader(a0);
}

// getDeadDataHeader (0x116a028): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getDeadDataHeader (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t getDeadDataHeader(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getDeadDataHeader(rt, a0);
    return z2::getDeadDataHeader(a0);
}

// getLayoutDataHeader (0x116a080): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getLayoutDataHeader (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t getLayoutDataHeader(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getLayoutDataHeader(rt, a0);
    return z2::getLayoutDataHeader(a0);
}

// GAMEUTIL_is_push_or_down_1p_button (0x1342ef8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::GAMEUTIL_is_push_or_down_1p_button (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t GAMEUTIL_is_push_or_down_1p_button(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_push_or_down_1p_button(rt, a0, a1);
    return z2::GAMEUTIL_is_push_or_down_1p_button(a0, a1);
}

// GAMEUTIL_get_data_record_info (0x1344588): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::GAMEUTIL_get_data_record_info (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t GAMEUTIL_get_data_record_info(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_data_record_info(rt, a0, a1);
    return z2::GAMEUTIL_get_data_record_info(z2::S6579{a0}, a1);
}

// gStatSaveDataGameFlagChk (0x1353580): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gStatSaveDataGameFlagChk (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t gStatSaveDataGameFlagChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gStatSaveDataGameFlagChk(rt, a0);
    return z2::gStatSaveDataGameFlagChk(a0);
}

// gStatGetGObjAdrs (0x13536d8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gStatGetGObjAdrs (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gStatGetGObjAdrs(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gStatGetGObjAdrs(rt, a0);
    return z2::gStatGetGObjAdrs(z2::S7104{a0});
}

// getstagenumber (0x135ff08): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getstagenumber (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t getstagenumber(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getstagenumber(rt, a0);
    return z2::getstagenumber(a0);
}

// initStageLayout (0x1366cf0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::initStageLayout (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void initStageLayout(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initStageLayout(rt);
    z2::initStageLayout();
}

// deleteStageLayout (0x1366cf8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::deleteStageLayout (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void deleteStageLayout(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::deleteStageLayout(rt);
    z2::deleteStageLayout();
}

// initAdpcmOrient (0x136a420): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::initAdpcmOrient (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void initAdpcmOrient(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initAdpcmOrient(rt);
    z2::initAdpcmOrient();
}

// bgmStartGameOver (0x136aae8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::bgmStartGameOver (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void bgmStartGameOver(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::bgmStartGameOver(rt);
    z2::bgmStartGameOver();
}

// bgmStageInit (0x136aaf8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::bgmStageInit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void bgmStageInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::bgmStageInit(rt);
    z2::bgmStageInit();
}

// SCRExecBossPostProcess (0x13790a0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SCRExecBossPostProcess (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void SCRExecBossPostProcess(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRExecBossPostProcess(rt);
    z2::SCRExecBossPostProcess();
}

// SCRPlayerReset (0x13b6198): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SCRPlayerReset (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void SCRPlayerReset(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRPlayerReset(rt);
    z2::SCRPlayerReset();
}

// gamecore_sub_013B6530 (0x13b6530): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gamecore_sub_013B6530 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void gamecore_sub_013B6530(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013B6530(rt);
    z2::gamecore_sub_013B6530();
}

// scrInit (0x13cfb60): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::scrInit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void scrInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::scrInit(rt);
    z2::scrInit();
}

// AI_CheckNormZero (0x13d4df8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::AI_CheckNormZero (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF AI_CheckNormZero(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_CheckNormZero(rt, a0);
    const z2::RetVF r = z2::AI_CheckNormZero(z2::S8140{a0});
    return a1::RetVF{r.v0, r.f0};
}

// initSavePoint (0x140ae18): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::initSavePoint (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void initSavePoint(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initSavePoint(rt);
    z2::initSavePoint();
}

// getSprLogWorkSize (0x140ae38): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getSprLogWorkSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t getSprLogWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getSprLogWorkSize(rt);
    return z2::getSprLogWorkSize();
}

// getSprLogStatusSize (0x140ae50): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getSprLogStatusSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t getSprLogStatusSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getSprLogStatusSize(rt);
    return z2::getSprLogStatusSize();
}

// get_camera_move_collision_group (0x141ce38): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_camera_move_collision_group (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_camera_move_collision_group(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_camera_move_collision_group(rt, a0);
    return z2::get_camera_move_collision_group(z2::S1105{a0});
}

// get_game_camera (0x141ce58): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_game_camera (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_game_camera(rt, a0);
    return z2::get_game_camera(a0);
}

// get_cur_camera_target (0x141ce60): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_cur_camera_target (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_cur_camera_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_cur_camera_target(rt, a0);
    return z2::get_cur_camera_target(z2::S1105{a0});
}

// gamecore_sub_0141D178 (0x141d178): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gamecore_sub_0141D178 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void gamecore_sub_0141D178(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141D178(rt);
    z2::gamecore_sub_0141D178();
}

// gamecore_sub_0141D180 (0x141d180): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gamecore_sub_0141D180 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void gamecore_sub_0141D180(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141D180(rt);
    z2::gamecore_sub_0141D180();
}

// gamecore_sub_0141D4F0 (0x141d4f0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gamecore_sub_0141D4F0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void gamecore_sub_0141D4F0(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141D4F0(rt);
    z2::gamecore_sub_0141D4F0();
}

// get_cur_using_lws_anime_mode_base_class (0x1424f38): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_cur_using_lws_anime_mode_base_class (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t get_cur_using_lws_anime_mode_base_class(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_cur_using_lws_anime_mode_base_class(rt, a0);
    return z2::get_cur_using_lws_anime_mode_base_class(a0);
}

// end_object_interest_game_camera (0x1425050): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::end_object_interest_game_camera (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void end_object_interest_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::end_object_interest_game_camera(rt);
    z2::end_object_interest_game_camera();
}

// free_camera_mode_manager_segment (0x1425660): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::free_camera_mode_manager_segment (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void free_camera_mode_manager_segment(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::free_camera_mode_manager_segment(rt);
    z2::free_camera_mode_manager_segment();
}

// gamecore_sub_01425D20 (0x1425d20): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gamecore_sub_01425D20 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_01425D20(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01425D20(rt, a0);
    return z2::gamecore_sub_01425D20(a0);
}

// gamecore_sub_01426250 (0x1426250): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gamecore_sub_01426250 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void gamecore_sub_01426250(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01426250(rt);
    z2::gamecore_sub_01426250();
}

// gamecore_sub_014262B0 (0x14262b0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gamecore_sub_014262B0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void gamecore_sub_014262B0(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_014262B0(rt);
    z2::gamecore_sub_014262B0();
}

// gamecore_sub_014262B8 (0x14262b8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gamecore_sub_014262B8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void gamecore_sub_014262B8(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_014262B8(rt);
    z2::gamecore_sub_014262B8();
}

// gamecore_sub_01426368 (0x1426368): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gamecore_sub_01426368 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void gamecore_sub_01426368(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01426368(rt);
    z2::gamecore_sub_01426368();
}

// get_interp_game_camera_param_game_camera_param_manager (0x142c120): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_interp_game_camera_param_game_camera_param_manager (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_interp_game_camera_param_game_camera_param_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_interp_game_camera_param_game_camera_param_manager(rt, a0);
    return z2::get_interp_game_camera_param_game_camera_param_manager(a0);
}

// get_mode_common_data_filter_base_dist_to_look_at (0x142c428): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_mode_common_data_filter_base_dist_to_look_at (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF get_mode_common_data_filter_base_dist_to_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_mode_common_data_filter_base_dist_to_look_at(rt, a0);
    const z2::RetVF r = z2::get_mode_common_data_filter_base_dist_to_look_at(z2::S1105{a0});
    return a1::RetVF{r.v0, r.f0};
}

// delISysPathObj (0x1431c30): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::delISysPathObj (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void delISysPathObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::delISysPathObj(rt);
    z2::delISysPathObj();
}

// setDataHeaderFromAreaIdx (0x1431da0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::setDataHeaderFromAreaIdx (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t setDataHeaderFromAreaIdx(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setDataHeaderFromAreaIdx(rt);
    return z2::setDataHeaderFromAreaIdx();
}

// SCRConditionTrue (0x14563b8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SCRConditionTrue (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SCRConditionTrue(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionTrue(rt);
    return z2::SCRConditionTrue();
}

// getSizeAimIKWork (0x145d688): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getSizeAimIKWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t getSizeAimIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getSizeAimIKWork(rt);
    return z2::getSizeAimIKWork();
}

// getSizeAttackIKWork (0x145dfc8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getSizeAttackIKWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t getSizeAttackIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getSizeAttackIKWork(rt);
    return z2::getSizeAttackIKWork();
}

// getSizeBeardIKWork (0x145f0e0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getSizeBeardIKWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t getSizeBeardIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getSizeBeardIKWork(rt);
    return z2::getSizeBeardIKWork();
}

// getSizeTailIKWork (0x14621b0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getSizeTailIKWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t getSizeTailIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getSizeTailIKWork(rt);
    return z2::getSizeTailIKWork();
}

// getEventScriptClass (0x1464aa0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getEventScriptClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t getEventScriptClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getEventScriptClass(rt, a0);
    return z2::getEventScriptClass(a0);
}

// iosInitDC (0x1bf400): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::iosInitDC (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void iosInitDC(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosInitDC(rt);
    z2::iosInitDC();
}

// InitSubThread (0x1c9828): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::InitSubThread (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void InitSubThread(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::InitSubThread(rt);
    z2::InitSubThread();
}

// setSoundMode (0x1cb430): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::setSoundMode (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t setSoundMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setSoundMode(rt, a0);
    return z2::setSoundMode(a0);
}

// Sg2DmaTransStatus (0x1cc300): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::Sg2DmaTransStatus (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Sg2DmaTransStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2DmaTransStatus(rt, a0);
    return z2::Sg2DmaTransStatus(a0);
}

// Sg2VabBdOpen (0x1da530): typed by tools/typed_lift2.py (round A2; frame calls, frame 32 bytes, 0 slot accesses) // z3: the body is z2::Sg2VabBdOpen (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2VabBdOpen(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2VabBdOpen(rt, a0, a1);
    return z2::Sg2VabBdOpen(a0, a1);
}

// GAMEUTIL_get_difference_value (0x1080220): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_get_difference_value (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GAMEUTIL_get_difference_value(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_difference_value(rt, a0, f12, f13);
    const z2::RetVF r = z2::GAMEUTIL_get_difference_value(a0, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// GetCalcNumObjWorkSize (0x10c1b90): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetCalcNumObjWorkSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t GetCalcNumObjWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetCalcNumObjWorkSize(rt, a0, a1, a2, a3, t0);
    return z2::GetCalcNumObjWorkSize(a0, a1, a2, a3, t0);
}

// GAMEUTIL_constructor_move_angle (0x1343c58): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_constructor_move_angle (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float GAMEUTIL_constructor_move_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_constructor_move_angle(rt, a0);
    return z2::GAMEUTIL_constructor_move_angle(a0);
}

// setFade (0x13461d0): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::setFade (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF setFade(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setFade(rt, f12, f13);
    const z2::RetVF r = z2::setFade(f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// getFade (0x13461f0): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::getFade (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF getFade(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getFade(rt);
    const z2::RetVF r = z2::getFade();
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_013527D8 (0x13527d8): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013527D8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_013527D8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013527D8(rt, a0);
    return z2::gamecore_sub_013527D8(a0);
}

// gamecore_sub_01357758 (0x1357758): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_01357758 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_01357758(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01357758(rt);
    return z2::gamecore_sub_01357758();
}

// gamecore_sub_01384EE0 (0x1384ee0): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_01384EE0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_01384EE0(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01384EE0(rt);
    return z2::gamecore_sub_01384EE0();
}

// get_pre_type_expression (0x138be98): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_pre_type_expression (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_pre_type_expression(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_pre_type_expression(rt, a0);
    return z2::get_pre_type_expression(a0);
}

// MotSpdCtrl_Init (0x139aaf8): typed by tools/typed_lift2.py (round A2; frame calls, frame 32 bytes, 0 slot accesses) // z3: the body is z2::MotSpdCtrl_Init (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void MotSpdCtrl_Init(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::MotSpdCtrl_Init(rt, a0, a1);
    z2::MotSpdCtrl_Init(a0, a1);
}

// gamecore_sub_013AE538 (0x13ae538): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE538 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_013AE538(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE538(rt);
    return z2::gamecore_sub_013AE538();
}

// gamecore_sub_013AE550 (0x13ae550): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE550 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_013AE550(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE550(rt);
    return z2::gamecore_sub_013AE550();
}

// gamecore_sub_013AE568 (0x13ae568): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE568 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_013AE568(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE568(rt);
    return z2::gamecore_sub_013AE568();
}

// gamecore_sub_013AE580 (0x13ae580): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE580 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_013AE580(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE580(rt);
    return z2::gamecore_sub_013AE580();
}

// gamecore_sub_013AE598 (0x13ae598): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE598 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_013AE598(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE598(rt);
    return z2::gamecore_sub_013AE598();
}

// gamecore_sub_013AE5B0 (0x13ae5b0): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE5B0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_013AE5B0(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE5B0(rt);
    return z2::gamecore_sub_013AE5B0();
}

// gamecore_sub_013AE5C8 (0x13ae5c8): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE5C8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_013AE5C8(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE5C8(rt);
    return z2::gamecore_sub_013AE5C8();
}

// gamecore_sub_013AE5E0 (0x13ae5e0): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE5E0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_013AE5E0(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE5E0(rt);
    return z2::gamecore_sub_013AE5E0();
}

// gamecore_sub_013AE5F8 (0x13ae5f8): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE5F8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_013AE5F8(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE5F8(rt);
    return z2::gamecore_sub_013AE5F8();
}

// gamecore_sub_013AE610 (0x13ae610): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE610 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_013AE610(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE610(rt);
    return z2::gamecore_sub_013AE610();
}

// gamecore_sub_013AE628 (0x13ae628): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE628 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_013AE628(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE628(rt);
    return z2::gamecore_sub_013AE628();
}

// gamecore_sub_013AE880 (0x13ae880): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE880 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_013AE880(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE880(rt);
    return z2::gamecore_sub_013AE880();
}

// gamecore_sub_013B77C8 (0x13b77c8): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013B77C8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_013B77C8(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013B77C8(rt);
    const z2::RetVF r = z2::gamecore_sub_013B77C8();
    return a1::RetVF{r.v0, r.f0};
}

// get_cur_attr_camera_default_angle (0x14109f8): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_cur_attr_camera_default_angle (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_cur_attr_camera_default_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_cur_attr_camera_default_angle(rt, a0);
    return z2::get_cur_attr_camera_default_angle(a0);
}

// gamecore_sub_01410A90 (0x1410a90): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_01410A90 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void gamecore_sub_01410A90(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01410A90(rt, a0);
    z2::gamecore_sub_01410A90(a0);
}

// get_status_camera_target_approach (0x1414a48): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_status_camera_target_approach (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_status_camera_target_approach(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_status_camera_target_approach(rt, a0);
    return z2::get_status_camera_target_approach(a0);
}

// CAM_init_camera_warp_cntrl (0x141aa98): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::CAM_init_camera_warp_cntrl (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF CAM_init_camera_warp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CAM_init_camera_warp_cntrl(rt, a0, a1, a2, a3);
    const z2::RetVF r = z2::CAM_init_camera_warp_cntrl(a0, a1, a2, a3);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0141C9B8 (0x141c9b8): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0141C9B8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_0141C9B8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141C9B8(rt, a0, a1, a2);
    const z2::RetVF r = z2::gamecore_sub_0141C9B8(a0, z2::S8772{a1}, a2);
    return a1::RetVF{r.v0, r.f0};
}

// get_main_cameraman_camera_obj (0x141d390): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_main_cameraman_camera_obj (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_main_cameraman_camera_obj(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_main_cameraman_camera_obj(rt);
    return z2::get_main_cameraman_camera_obj();
}

// request_end_pause_rise_game_camera (0x1424fe8): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::request_end_pause_rise_game_camera (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t request_end_pause_rise_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::request_end_pause_rise_game_camera(rt, a0, a1);
    return z2::request_end_pause_rise_game_camera(a0, a1);
}

// is_end_pause_rise_game_camera (0x1425008): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::is_end_pause_rise_game_camera (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t is_end_pause_rise_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_end_pause_rise_game_camera(rt, a0);
    return z2::is_end_pause_rise_game_camera(a0);
}

// getPathColiGroup (0x1431c58): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::getPathColiGroup (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t getPathColiGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getPathColiGroup(rt, a0);
    return z2::getPathColiGroup(a0);
}

// _resetBaseMoveWork (0x1437a88): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::_resetBaseMoveWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF _resetBaseMoveWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_resetBaseMoveWork(rt, a1);
    const z2::RetVF r = z2::_resetBaseMoveWork(a1);
    return a1::RetVF{r.v0, r.f0};
}

// SCRConditionSwordFlareHitColAttr (0x1459360): typed by tools/typed_lift2.py (round A2; frame calls, frame 32 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionSwordFlareHitColAttr (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SCRConditionSwordFlareHitColAttr(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t t0, uint64_t t1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionSwordFlareHitColAttr(rt, t0, t1);
    return z2::SCRConditionSwordFlareHitColAttr(t0, t1);
}

// SCRConditionHardMode (0x1459ae8): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionHardMode (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SCRConditionHardMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionHardMode(rt);
    return z2::SCRConditionHardMode();
}

// gamecore_sub_0145B1C0 (0x145b1c0): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0145B1C0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_0145B1C0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, uint64_t t0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0145B1C0(rt, a1, t0);
    return z2::gamecore_sub_0145B1C0(a1, t0);
}

// is_reach_src_value_double_spring_interp_cntrl (0x10845b0): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::is_reach_src_value_double_spring_interp_cntrl (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF is_reach_src_value_double_spring_interp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, float f12)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_reach_src_value_double_spring_interp_cntrl(rt, a0, f0, f12);
    const z2::RetVF r = z2::is_reach_src_value_double_spring_interp_cntrl(a0, f0, f12);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_014269D0 (0x14269d0): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_014269D0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_014269D0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_014269D0(rt, a0);
    const z2::RetVF r = z2::gamecore_sub_014269D0(a0);
    return a1::RetVF{r.v0, r.f0};
}
