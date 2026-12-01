// typed_a1.inc: round A1's typed functions (tools/typed_lift.py). Generated: do not edit. Included inside a namespace (typed_a1.h: namespace typed).
// SetHeapStartPoint (0x101a30): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetHeapStartPoint (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t SetHeapStartPoint(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t gp)
{
    if (PS2_EXPECT(g_z2Mode != 0 || gp != z2::kGp, 0))
        return z2x::SetHeapStartPoint(rt, a0, gp);
    return z2::SetHeapStartPoint(a0);
}

// GetHeapCurrentPoint (0x101a48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetHeapCurrentPoint (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetHeapCurrentPoint(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t gp)
{
    if (PS2_EXPECT(g_z2Mode != 0 || gp != z2::kGp, 0))
        return z2x::GetHeapCurrentPoint(rt, gp);
    return z2::GetHeapCurrentPoint();
}

// LoaderSysCheckCDBootMode (0x102fe0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::LoaderSysCheckCDBootMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t LoaderSysCheckCDBootMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::LoaderSysCheckCDBootMode(rt);
    return z2::LoaderSysCheckCDBootMode();
}

// LoaderSysSendAbort (0x1032f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::LoaderSysSendAbort (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void LoaderSysSendAbort(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::LoaderSysSendAbort(rt);
    z2::LoaderSysSendAbort();
}

// LoaderSysFlushPrint (0x1032f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::LoaderSysFlushPrint (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void LoaderSysFlushPrint(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::LoaderSysFlushPrint(rt);
    z2::LoaderSysFlushPrint();
}

// LoaderSysGetBootArg (0x103ca8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::LoaderSysGetBootArg (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t LoaderSysGetBootArg(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::LoaderSysGetBootArg(rt);
    return z2::LoaderSysGetBootArg();
}

// LoaderSysHookPoint (0x103e90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::LoaderSysHookPoint (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void LoaderSysHookPoint(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::LoaderSysHookPoint(rt);
    z2::LoaderSysHookPoint();
}

// initmemprintf (0x104088): typed by tools/typed_lift.py (round A1) // z2: the body is z2::initmemprintf (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void initmemprintf(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::initmemprintf(rt);
    z2::initmemprintf();
}

// padSysGet (0x104e78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::padSysGet (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t padSysGet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::padSysGet(rt, a0);
    return z2::padSysGet(a0);
}

// LoaderSysSetPowerOffCallBackFunc (0x104f58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::LoaderSysSetPowerOffCallBackFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void LoaderSysSetPowerOffCallBackFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t gp)
{
    if (PS2_EXPECT(g_z2Mode != 0 || gp != z2::kGp, 0))
        return z2x::LoaderSysSetPowerOffCallBackFunc(rt, a0, gp);
    z2::LoaderSysSetPowerOffCallBackFunc(a0);
}

// SetLocate (0x106380): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetLocate (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void SetLocate(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t gp)
{
    if (PS2_EXPECT(g_z2Mode != 0 || gp != z2::kGp, 0))
        return z2x::SetLocate(rt, a0, a1, gp);
    z2::SetLocate(a0, a1);
}

// PutChar (0x106b58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::PutChar (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t PutChar(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t gp)
{
    if (PS2_EXPECT(g_z2Mode != 0 || gp != z2::kGp, 0))
        return z2x::PutChar(rt, a0, a1, gp);
    return z2::PutChar(a0, a1);
}

// sub_00107D90 (0x107d90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sub_00107D90 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t sub_00107D90(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sub_00107D90(rt, a0);
    return z2::sub_00107D90(a0);
}

// sub_00109268 (0x109268): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sub_00109268 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sub_00109268(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sub_00109268(rt, a0);
    return z2::sub_00109268(z2::S0368{a0});
}

// ps2___sceKernlGetEhSemaId (0x10fbe8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ps2___sceKernlGetEhSemaId (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t ps2___sceKernlGetEhSemaId(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ps2___sceKernlGetEhSemaId(rt);
    return z2::ps2___sceKernlGetEhSemaId();
}

// GetTimerPreScaleFactor (0x110640): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetTimerPreScaleFactor (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetTimerPreScaleFactor(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetTimerPreScaleFactor(rt);
    return z2::GetTimerPreScaleFactor();
}

// sub_00110998 (0x110998): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sub_00110998 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sub_00110998(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sub_00110998(rt, a0);
    return z2::sub_00110998(z2::S0513{a0});
}

// iGetTimerUsedUnusedCounters (0x110ef0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iGetTimerUsedUnusedCounters (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iGetTimerUsedUnusedCounters(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iGetTimerUsedUnusedCounters(rt, a0, a1);
    return z2::iGetTimerUsedUnusedCounters(a0, a1);
}

// sceSifRemoveRebootNotifyHandler (0x111c50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sceSifRemoveRebootNotifyHandler (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sceSifRemoveRebootNotifyHandler(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sceSifRemoveRebootNotifyHandler(rt, a0);
    return z2::sceSifRemoveRebootNotifyHandler(a0);
}

// ioctl (0x111fc0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ioctl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t ioctl(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ioctl(rt);
    return z2::ioctl();
}

// isatty (0x112080): typed by tools/typed_lift.py (round A1) // z2: the body is z2::isatty (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t isatty(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::isatty(rt);
    return z2::isatty();
}

// sub_00112358 (0x112358): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sub_00112358 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sub_00112358(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sub_00112358(rt, a0);
    return z2::sub_00112358(a0);
}

// sub_00112380 (0x112380): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sub_00112380 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sub_00112380(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sub_00112380(rt, a0);
    return z2::sub_00112380(a0);
}

// sub_001123C0 (0x1123c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sub_001123C0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sub_001123C0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sub_001123C0(rt, a0);
    return z2::sub_001123C0(a0);
}

// sub_001128A0 (0x1128a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sub_001128A0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sub_001128A0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sub_001128A0(rt, a0, a1);
    return z2::sub_001128A0(z2::S0612{a0}, z2::S0613{a1});
}

// sub_001128C0 (0x1128c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sub_001128C0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sub_001128C0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sub_001128C0(rt, a0, a1);
    return z2::sub_001128C0(z2::S0614{a0}, z2::S0615{a1});
}

// sub_001148B8 (0x1148b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sub_001148B8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t sub_001148B8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sub_001148B8(rt, a0);
    return z2::sub_001148B8(a0);
}

// _sceCdSC (0x117a00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_sceCdSC (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t _sceCdSC(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::_sceCdSC(rt, a1, a0);
    return z2::_sceCdSC(z2::S0711{a1}, a0);
}

// sub_00119AA0 (0x119aa0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sub_00119AA0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sub_00119AA0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sub_00119AA0(rt, a0);
    return z2::sub_00119AA0(z2::S0757{a0});
}

// ps2__SceMcComGetSysInfo (0x120f18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ps2__SceMcComGetSysInfo (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t ps2__SceMcComGetSysInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ps2__SceMcComGetSysInfo(rt, a0);
    return z2::ps2__SceMcComGetSysInfo(a0);
}

// sceNetcnfifSetFNoDecode (0x122448): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sceNetcnfifSetFNoDecode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t sceNetcnfifSetFNoDecode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sceNetcnfifSetFNoDecode(rt, a0);
    return z2::sceNetcnfifSetFNoDecode(a0);
}

// ps2___unpack_f (0x127048): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ps2___unpack_f (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t ps2___unpack_f(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ps2___unpack_f(rt, a0, a1);
    return z2::ps2___unpack_f(a0, a1);
}

// ps2___pack_d (0x1270d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ps2___pack_d (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t ps2___pack_d(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a2)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ps2___pack_d(rt, a0, a2);
    return z2::ps2___pack_d(a0, a2);
}

// ps2___pack_f (0x127390): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ps2___pack_f (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF ps2___pack_f(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a2)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ps2___pack_f(rt, a0, a2);
    const z2::RetVF r = z2::ps2___pack_f(a0, a2);
    return a1::RetVF{r.v0, r.f0};
}

// ps2___errno (0x127528): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ps2___errno (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t ps2___errno(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ps2___errno(rt);
    return z2::ps2___errno();
}

// sub_00128B00 (0x128b00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sub_00128B00 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t sub_00128B00(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sub_00128B00(rt);
    return z2::sub_00128B00();
}

// sub_0012D7F0 (0x12d7f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sub_0012D7F0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sub_0012D7F0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sub_0012D7F0(rt, a0, a1, a2, a3);
    return z2::sub_0012D7F0(z2::S0994{a0}, a1, a2, a3);
}

// _localeconv_r (0x12e520): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_localeconv_r (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t _localeconv_r(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::_localeconv_r(rt);
    return z2::_localeconv_r();
}

// _hi0bits (0x12eaf8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_hi0bits (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t _hi0bits(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::_hi0bits(rt, a0);
    return z2::_hi0bits(a0);
}

// _lo0bits (0x12eb78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_lo0bits (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t _lo0bits(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::_lo0bits(rt, a0);
    return z2::_lo0bits(z2::S1024{a0});
}

// isnan (0x12fa00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::isnan (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t isnan(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::isnan(rt, a0);
    return z2::isnan(a0);
}

// iosCdStStop (0x1ace28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosCdStStop (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void iosCdStStop(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosCdStStop(rt);
    z2::iosCdStStop();
}

// iosCdStSkip (0x1acf40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosCdStSkip (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t iosCdStSkip(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosCdStSkip(rt, a0);
    return z2::iosCdStSkip(a0);
}

// iosCdSetErrorCallback (0x1acfb8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosCdSetErrorCallback (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosCdSetErrorCallback(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosCdSetErrorCallback(rt, a0, a1);
    return z2::iosCdSetErrorCallback(a0, a1);
}

// iosCdSetMode (0x1acfd0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosCdSetMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosCdSetMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosCdSetMode(rt, a0);
    return z2::iosCdSetMode(a0);
}

// iosInitDebPc (0x1ad140): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosInitDebPc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void iosInitDebPc(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosInitDebPc(rt);
    z2::iosInitDebPc();
}

// iosStopPc (0x1ad148): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosStopPc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void iosStopPc(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosStopPc(rt);
    z2::iosStopPc();
}

// iosDebPcVsyncCounterCheck (0x1ad150): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosDebPcVsyncCounterCheck (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void iosDebPcVsyncCounterCheck(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosDebPcVsyncCounterCheck(rt);
    z2::iosDebPcVsyncCounterCheck();
}

// iosGetCnt0Pc (0x1ad158): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetCnt0Pc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t iosGetCnt0Pc(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetCnt0Pc(rt);
    return z2::iosGetCnt0Pc();
}

// iosGetCnt1Pc (0x1ad160): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetCnt1Pc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t iosGetCnt1Pc(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetCnt1Pc(rt);
    return z2::iosGetCnt1Pc();
}

// InitDebPc (0x1ad168): typed by tools/typed_lift.py (round A1) // z2: the body is z2::InitDebPc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void InitDebPc(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::InitDebPc(rt);
    z2::InitDebPc();
}

// iosGetClock (0x1ad1f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetClock (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosGetClock(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetClock(rt, a0);
    return z2::iosGetClock(z2::S1076{a0});
}

// iosEE2IopEndChk (0x1ad948): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosEE2IopEndChk (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosEE2IopEndChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosEE2IopEndChk(rt);
    return z2::iosEE2IopEndChk();
}

// iosCreateIopMgr (0x1ad950): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosCreateIopMgr (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void iosCreateIopMgr(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosCreateIopMgr(rt);
    z2::iosCreateIopMgr();
}

// iosGetMallocPtn (0x1b0530): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetMallocPtn (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosGetMallocPtn(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetMallocPtn(rt, a0);
    return z2::iosGetMallocPtn(a0);
}

// iosGetMallocRootPtnRemainSize (0x1b0558): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetMallocRootPtnRemainSize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosGetMallocRootPtnRemainSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetMallocRootPtnRemainSize(rt);
    return z2::iosGetMallocRootPtnRemainSize();
}

// addMemoryDebugCallback (0x1b06a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::addMemoryDebugCallback (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t addMemoryDebugCallback(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::addMemoryDebugCallback(rt, a0);
    return z2::addMemoryDebugCallback(a0);
}

// getMemorySafetyLockFlag (0x1b06b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getMemorySafetyLockFlag (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getMemorySafetyLockFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getMemorySafetyLockFlag(rt);
    return z2::getMemorySafetyLockFlag();
}

// kernel_sub_001B06C8 (0x1b06c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001B06C8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001B06C8(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001B06C8(rt);
    z2::kernel_sub_001B06C8();
}

// iosInitMessageSystem (0x1b12b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosInitMessageSystem (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void iosInitMessageSystem(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosInitMessageSystem(rt);
    z2::iosInitMessageSystem();
}

// iosPadGetXZInputLwithThresholdIndepAxis (0x1b2438): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosPadGetXZInputLwithThresholdIndepAxis (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF iosPadGetXZInputLwithThresholdIndepAxis(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosPadGetXZInputLwithThresholdIndepAxis(rt, a0, a1, f12);
    const z2::RetVF r = z2::iosPadGetXZInputLwithThresholdIndepAxis(z2::S1250{a0}, z2::S1251{a1}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// iosPadEntryTickFunc (0x1b27a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosPadEntryTickFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosPadEntryTickFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosPadEntryTickFunc(rt, a0);
    return z2::iosPadEntryTickFunc(a0);
}

// iosCreatePrintMgr (0x1b29e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosCreatePrintMgr (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void iosCreatePrintMgr(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosCreatePrintMgr(rt);
    z2::iosCreatePrintMgr();
}

// iosGetPrintfMode (0x1b29f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetPrintfMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosGetPrintfMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetPrintfMode(rt);
    return z2::iosGetPrintfMode();
}

// endSCEDemo (0x1b34f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::endSCEDemo (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void endSCEDemo(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::endSCEDemo(rt);
    z2::endSCEDemo();
}

// Init_ShockVoiceSet (0x1b3c18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Init_ShockVoiceSet (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Init_ShockVoiceSet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Init_ShockVoiceSet(rt, a0, a1);
    return z2::Init_ShockVoiceSet(z2::S1308{a0}, a1);
}

// Shock_SetShockVoiceSet (0x1b3d10): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Shock_SetShockVoiceSet (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t Shock_SetShockVoiceSet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Shock_SetShockVoiceSet(rt, a1, a0);
    return z2::Shock_SetShockVoiceSet(a1, a0);
}

// Init_Player (0x1b3d48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Init_Player (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Init_Player(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Init_Player(rt, a0);
    return z2::Init_Player(z2::S1311{a0});
}

// Init_Controler (0x1b3d88): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Init_Controler (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void Init_Controler(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Init_Controler(rt, a0);
    z2::Init_Controler(z2::S1312{a0});
}

// kernel_sub_001B40C8 (0x1b40c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001B40C8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t kernel_sub_001B40C8(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001B40C8(rt);
    return z2::kernel_sub_001B40C8();
}

// kernel_sub_001B4118 (0x1b4118): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001B4118 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001B4118(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001B4118(rt, a0);
    z2::kernel_sub_001B4118(z2::S1317{a0});
}

// IosGetMergeDataFileName (0x1b5f18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::IosGetMergeDataFileName (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t IosGetMergeDataFileName(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::IosGetMergeDataFileName(rt);
    return z2::IosGetMergeDataFileName();
}

// GetSymbolByIndex (0x1b6798): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetSymbolByIndex (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetSymbolByIndex(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetSymbolByIndex(rt, a0, a1);
    return z2::GetSymbolByIndex(a0, a1);
}

// isysGetXffWorkSize (0x1b6828): typed by tools/typed_lift.py (round A1) // z2: the body is z2::isysGetXffWorkSize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t isysGetXffWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::isysGetXffWorkSize(rt, a0);
    return z2::isysGetXffWorkSize(a0);
}

// isysGetModuleObjMallocSize (0x1b6880): typed by tools/typed_lift.py (round A1) // z2: the body is z2::isysGetModuleObjMallocSize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t isysGetModuleObjMallocSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::isysGetModuleObjMallocSize(rt, a0);
    return z2::isysGetModuleObjMallocSize(a0);
}

// GetExecModuleSize (0x1b69b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetExecModuleSize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetExecModuleSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetExecModuleSize(rt);
    return z2::GetExecModuleSize();
}

// getModuleSize (0x1b69c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getModuleSize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getModuleSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getModuleSize(rt, a0);
    return z2::getModuleSize(z2::S1379{a0});
}

// isysCreateExceptionThread (0x1b7b58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::isysCreateExceptionThread (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void isysCreateExceptionThread(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::isysCreateExceptionThread(rt);
    z2::isysCreateExceptionThread();
}

// iosCubicBezier (0x1b7b78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosCubicBezier (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float iosCubicBezier(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosCubicBezier(rt, a0, f12);
    return z2::iosCubicBezier(z2::S1395{a0}, f12);
}

// iosFourthBezier (0x1b7c20): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosFourthBezier (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float iosFourthBezier(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosFourthBezier(rt, a0, f12);
    return z2::iosFourthBezier(z2::S1400{a0}, f12);
}

// iosFloatModulo (0x1b9308): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosFloatModulo (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float iosFloatModulo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosFloatModulo(rt, f12, f13);
    return z2::iosFloatModulo(f12, f13);
}

// iosIColToMvecSl (0x1ba428): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosIColToMvecSl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosIColToMvecSl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosIColToMvecSl(rt, a0, a1);
    return z2::iosIColToMvecSl(z2::S1609{a0}, a1);
}

// GetCurrentQuaternion (0x1bb868): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetCurrentQuaternion (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetCurrentQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetCurrentQuaternion(rt);
    return z2::GetCurrentQuaternion();
}

// GetLastQuaternion (0x1bb888): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetLastQuaternion (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetLastQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetLastQuaternion(rt);
    return z2::GetLastQuaternion();
}

// iosGetACos (0x1be2e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetACos (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float iosGetACos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetACos(rt, a0);
    return z2::iosGetACos(a0);
}

// iosGetASin (0x1be4d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetASin (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float iosGetASin(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetASin(rt);
    return z2::iosGetASin();
}

// iosGetATan2 (0x1be4e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetATan2 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float iosGetATan2(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetATan2(rt);
    return z2::iosGetATan2();
}

// resetArcFuncCall (0x1be4f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::resetArcFuncCall (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t resetArcFuncCall(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::resetArcFuncCall(rt);
    return z2::resetArcFuncCall();
}

// iosGetTableSin (0x1be520): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetTableSin (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF iosGetTableSin(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetTableSin(rt, a0);
    const z2::RetVF r = z2::iosGetTableSin(a0);
    return a1::RetVF{r.v0, r.f0};
}

// iosDumpFVector (0x1be8e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosDumpFVector (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void iosDumpFVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosDumpFVector(rt);
    z2::iosDumpFVector();
}

// iosDumpIVector (0x1be8e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosDumpIVector (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void iosDumpIVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosDumpIVector(rt);
    z2::iosDumpIVector();
}

// iosGetScaleInverseVector (0x1be980): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetScaleInverseVector (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float iosGetScaleInverseVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetScaleInverseVector(rt, a0, a1);
    return z2::iosGetScaleInverseVector(z2::S1828{a0}, z2::S1829{a1});
}

// iosSetDCViewPort (0x1bf0b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosSetDCViewPort (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t iosSetDCViewPort(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosSetDCViewPort(rt, a0, a1, a2, a3, t0);
    return z2::iosSetDCViewPort(a0, a1, a2, a3, t0);
}

// iosGetRootDC (0x1bf2d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetRootDC (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosGetRootDC(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetRootDC(rt);
    return z2::iosGetRootDC();
}

// iosGetCurrentDC (0x1bf308): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetCurrentDC (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosGetCurrentDC(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetCurrentDC(rt);
    return z2::iosGetCurrentDC();
}

// iosGetDCGroup (0x1bf420): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetDCGroup (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosGetDCGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetDCGroup(rt);
    return z2::iosGetDCGroup();
}

// kernel_sub_001BF430 (0x1bf430): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001BF430 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001BF430(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001BF430(rt);
    z2::kernel_sub_001BF430();
}

// kernel_sub_001BF438 (0x1bf438): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001BF438 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001BF438(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001BF438(rt);
    z2::kernel_sub_001BF438();
}

// iosDlGetTransAdrs (0x1bfb80): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosDlGetTransAdrs (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosDlGetTransAdrs(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosDlGetTransAdrs(rt);
    return z2::iosDlGetTransAdrs();
}

// iosGetPacketPtrPath1 (0x1bfba8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetPacketPtrPath1 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosGetPacketPtrPath1(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetPacketPtrPath1(rt);
    return z2::iosGetPacketPtrPath1();
}

// iosSetPacketPtrPath1 (0x1bfbf0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosSetPacketPtrPath1 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosSetPacketPtrPath1(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosSetPacketPtrPath1(rt, a0);
    return z2::iosSetPacketPtrPath1(a0);
}

// iosDlChainHead (0x1bfc30): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosDlChainHead (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t iosDlChainHead(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosDlChainHead(rt, a0, a1);
    return z2::iosDlChainHead(a0, a1);
}

// iosDlChainHeadCurrent (0x1bfdc0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosDlChainHeadCurrent (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t iosDlChainHeadCurrent(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosDlChainHeadCurrent(rt, a0);
    return z2::iosDlChainHeadCurrent(a0);
}

// iosDlGetWorkBufId (0x1c0138): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosDlGetWorkBufId (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosDlGetWorkBufId(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosDlGetWorkBufId(rt);
    return z2::iosDlGetWorkBufId();
}

// iosDlGetTransBufId (0x1c0150): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosDlGetTransBufId (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosDlGetTransBufId(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosDlGetTransBufId(rt);
    return z2::iosDlGetTransBufId();
}

// iosDlGetEndAdrs (0x1c0168): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosDlGetEndAdrs (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosDlGetEndAdrs(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosDlGetEndAdrs(rt);
    return z2::iosDlGetEndAdrs();
}

// iosDlGetLayerNum (0x1c02c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosDlGetLayerNum (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosDlGetLayerNum(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosDlGetLayerNum(rt);
    return z2::iosDlGetLayerNum();
}

// iosDlCheckAdrs (0x1c03b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosDlCheckAdrs (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosDlCheckAdrs(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosDlCheckAdrs(rt, a0);
    return z2::iosDlCheckAdrs(a0);
}

// iosDlCheckSize (0x1c03f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosDlCheckSize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosDlCheckSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosDlCheckSize(rt);
    return z2::iosDlCheckSize();
}

// iosAllocPacketPtrPath1UnCachedA (0x1c0480): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosAllocPacketPtrPath1UnCachedA (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosAllocPacketPtrPath1UnCachedA(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosAllocPacketPtrPath1UnCachedA(rt, a0);
    return z2::iosAllocPacketPtrPath1UnCachedA(a0);
}

// getDispScreenWidth (0x1c2018): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getDispScreenWidth (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getDispScreenWidth(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getDispScreenWidth(rt);
    return z2::getDispScreenWidth();
}

// getDispScreenHeight (0x1c2028): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getDispScreenHeight (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getDispScreenHeight(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getDispScreenHeight(rt);
    return z2::getDispScreenHeight();
}

// getDrawScreenWidth (0x1c2038): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getDrawScreenWidth (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getDrawScreenWidth(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getDrawScreenWidth(rt);
    return z2::getDrawScreenWidth();
}

// getDrawScreenHeight (0x1c2048): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getDrawScreenHeight (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getDrawScreenHeight(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getDrawScreenHeight(rt);
    return z2::getDrawScreenHeight();
}

// getDispBufferAddressTBP (0x1c20e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getDispBufferAddressTBP (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t getDispBufferAddressTBP(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getDispBufferAddressTBP(rt);
    return z2::getDispBufferAddressTBP();
}

// getDispBufferAddressFBP (0x1c20f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getDispBufferAddressFBP (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t getDispBufferAddressFBP(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getDispBufferAddressFBP(rt);
    return z2::getDispBufferAddressFBP();
}

// getZBufferAddressTBP (0x1c2158): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getZBufferAddressTBP (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getZBufferAddressTBP(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getZBufferAddressTBP(rt);
    return z2::getZBufferAddressTBP();
}

// getZBufferAddressFBP (0x1c2178): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getZBufferAddressFBP (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getZBufferAddressFBP(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getZBufferAddressFBP(rt);
    return z2::getZBufferAddressFBP();
}

// getScreenOffsetX (0x1c2208): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getScreenOffsetX (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getScreenOffsetX(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getScreenOffsetX(rt);
    return z2::getScreenOffsetX();
}

// getScreenOffsetY (0x1c2218): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getScreenOffsetY (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getScreenOffsetY(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getScreenOffsetY(rt);
    return z2::getScreenOffsetY();
}

// getAntiAlias (0x1c2228): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getAntiAlias (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getAntiAlias(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getAntiAlias(rt);
    return z2::getAntiAlias();
}

// getProgressiveMode (0x1c2238): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getProgressiveMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getProgressiveMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getProgressiveMode(rt);
    return z2::getProgressiveMode();
}

// iosGetField (0x1c28b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetField (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t iosGetField(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetField(rt);
    return z2::iosGetField();
}

// iosSetSyncNoReturnFunc (0x1c2a68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosSetSyncNoReturnFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosSetSyncNoReturnFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosSetSyncNoReturnFunc(rt, a0);
    return z2::iosSetSyncNoReturnFunc(a0);
}

// iosWaitDMA (0x1c2b98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosWaitDMA (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t iosWaitDMA(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosWaitDMA(rt);
    return z2::iosWaitDMA();
}

// getCRTCoffsetU (0x1c2be8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getCRTCoffsetU (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getCRTCoffsetU(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getCRTCoffsetU(rt);
    return z2::getCRTCoffsetU();
}

// getCRTCoffsetV (0x1c2bf8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getCRTCoffsetV (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getCRTCoffsetV(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getCRTCoffsetV(rt);
    return z2::getCRTCoffsetV();
}

// iosSetIStartFunc (0x1c3720): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosSetIStartFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosSetIStartFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosSetIStartFunc(rt, a0);
    return z2::iosSetIStartFunc(a0);
}

// iosSetGpFinishFunc (0x1c3730): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosSetGpFinishFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosSetGpFinishFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosSetGpFinishFunc(rt, a0);
    return z2::iosSetGpFinishFunc(a0);
}

// iosSetIFinishFunc (0x1c3740): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosSetIFinishFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosSetIFinishFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosSetIFinishFunc(rt, a0);
    return z2::iosSetIFinishFunc(a0);
}

// getIntrGpCount (0x1c3750): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getIntrGpCount (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t getIntrGpCount(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getIntrGpCount(rt);
    return z2::getIntrGpCount();
}

// iosSetDlTransFunc (0x1c3768): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosSetDlTransFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosSetDlTransFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosSetDlTransFunc(rt, a0);
    return z2::iosSetDlTransFunc(a0);
}

// iosSetVSchedulerFunc (0x1c3778): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosSetVSchedulerFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosSetVSchedulerFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosSetVSchedulerFunc(rt, a0);
    return z2::iosSetVSchedulerFunc(a0);
}

// getSpriteDrawFirst (0x1c5b48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSpriteDrawFirst (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSpriteDrawFirst(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSpriteDrawFirst(rt);
    return z2::getSpriteDrawFirst();
}

// gsReglist (0x1c5b58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gsReglist (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void gsReglist(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gsReglist(rt);
    z2::gsReglist();
}

// isysSetObjImmediateDeleteFunc (0x1c7540): typed by tools/typed_lift.py (round A1) // z2: the body is z2::isysSetObjImmediateDeleteFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void isysSetObjImmediateDeleteFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::isysSetObjImmediateDeleteFunc(rt, a0, a1);
    z2::isysSetObjImmediateDeleteFunc(z2::S1999{a0}, a1);
}

// isysInitGroup (0x1c7658): typed by tools/typed_lift.py (round A1) // z2: the body is z2::isysInitGroup (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void isysInitGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::isysInitGroup(rt, a0);
    z2::isysInitGroup(z2::S2007{a0});
}

// isysObjDeleteLock (0x1c7680): typed by tools/typed_lift.py (round A1) // z2: the body is z2::isysObjDeleteLock (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t isysObjDeleteLock(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::isysObjDeleteLock(rt, a0);
    return z2::isysObjDeleteLock(z2::S1447{a0});
}

// isysGetLinkMax (0x1c79a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::isysGetLinkMax (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t isysGetLinkMax(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::isysGetLinkMax(rt);
    return z2::isysGetLinkMax();
}

// isysGetObjIdentifierByObj (0x1c79b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::isysGetObjIdentifierByObj (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t isysGetObjIdentifierByObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::isysGetObjIdentifierByObj(rt, a0);
    return z2::isysGetObjIdentifierByObj(z2::S2019{a0});
}

// iosGetISchedulerExecCnt (0x1c7fa0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetISchedulerExecCnt (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosGetISchedulerExecCnt(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetISchedulerExecCnt(rt);
    return z2::iosGetISchedulerExecCnt();
}

// ischedRestart (0x1c7ff0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ischedRestart (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t ischedRestart(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ischedRestart(rt);
    return z2::ischedRestart();
}

// iosSetISchedulerSubthreadTask (0x1c8028): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosSetISchedulerSubthreadTask (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosSetISchedulerSubthreadTask(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosSetISchedulerSubthreadTask(rt, a0);
    return z2::iosSetISchedulerSubthreadTask(a0);
}

// iosSetIVSyncMode (0x1c8038): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosSetIVSyncMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosSetIVSyncMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosSetIVSyncMode(rt, a0);
    return z2::iosSetIVSyncMode(a0);
}

// iosGetIVSyncMode (0x1c8048): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetIVSyncMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosGetIVSyncMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetIVSyncMode(rt);
    return z2::iosGetIVSyncMode();
}

// vschedSetNextFrameForceGarbage (0x1c8058): typed by tools/typed_lift.py (round A1) // z2: the body is z2::vschedSetNextFrameForceGarbage (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t vschedSetNextFrameForceGarbage(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::vschedSetNextFrameForceGarbage(rt);
    return z2::vschedSetNextFrameForceGarbage();
}

// GetGarbageTime (0x1c8068): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetGarbageTime (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t GetGarbageTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetGarbageTime(rt);
    return z2::GetGarbageTime();
}

// init_letter (0x1c84c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::init_letter (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t init_letter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::init_letter(rt, a0, a1, a2);
    return z2::init_letter(z2::S2076{a0}, z2::S2077{a1}, z2::S2078{a2});
}

// is_hope_letter_type (0x1c84d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_hope_letter_type (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t is_hope_letter_type(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_hope_letter_type(rt, a0, a1);
    return z2::is_hope_letter_type(z2::S2079{a0}, a1);
}

// get_letter_contents_data (0x1c84e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_letter_contents_data (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_letter_contents_data(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_letter_contents_data(rt, a0);
    return z2::get_letter_contents_data(z2::S2080{a0});
}

// increment_letter_refcount (0x1c8500): typed by tools/typed_lift.py (round A1) // z2: the body is z2::increment_letter_refcount (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t increment_letter_refcount(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::increment_letter_refcount(rt, a0);
    return z2::increment_letter_refcount(z2::S2083{a0});
}

// is_letter_reach_time (0x1c8570): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_letter_reach_time (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF is_letter_reach_time(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_letter_reach_time(rt, a0, f12);
    const z2::RetVF r = z2::is_letter_reach_time(z2::S2092{a0}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// is_init_letter_called (0x1c8598): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_init_letter_called (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t is_init_letter_called(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_init_letter_called(rt, a0);
    return z2::is_init_letter_called(z2::S2093{a0});
}

// get_reference_letter_type (0x1c85a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_reference_letter_type (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_reference_letter_type(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_reference_letter_type(rt, a0);
    return z2::get_reference_letter_type(z2::S2094{a0});
}

// get_letter_receiver_obj_group (0x1c85a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_letter_receiver_obj_group (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_letter_receiver_obj_group(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_letter_receiver_obj_group(rt, a0);
    return z2::get_letter_receiver_obj_group(z2::S2095{a0});
}

// get_letter_receiver_data (0x1c85b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_letter_receiver_data (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_letter_receiver_data(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_letter_receiver_data(rt, a0);
    return z2::get_letter_receiver_data(z2::S2083{a0});
}

// get_total_letter_in_post (0x1c88f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_total_letter_in_post (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_total_letter_in_post(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_total_letter_in_post(rt, a0);
    return z2::get_total_letter_in_post(z2::S2120{a0});
}

// kernel_sub_001C8948 (0x1c8948): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001C8948 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001C8948(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001C8948(rt, a0);
    z2::kernel_sub_001C8948(z2::S2122{a0});
}

// constructor_letter_type (0x1c8ad0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::constructor_letter_type (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t constructor_letter_type(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::constructor_letter_type(rt, a0);
    return z2::constructor_letter_type(z2::S2125{a0});
}

// get_letter_type (0x1c8b68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_letter_type (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_letter_type(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_letter_type(rt, a0);
    return z2::get_letter_type(a0);
}

// iosGetDataSizeOfFont (0x1c90d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetDataSizeOfFont (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosGetDataSizeOfFont(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetDataSizeOfFont(rt, a0);
    return z2::iosGetDataSizeOfFont(a0);
}

// iosGetFontDataWithJIS (0x1c9160): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetFontDataWithJIS (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t iosGetFontDataWithJIS(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetFontDataWithJIS(rt, a0, a1, a2);
    return z2::iosGetFontDataWithJIS(a0, a1, a2);
}

// iosGetFontIDWithJIS (0x1c9470): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetFontIDWithJIS (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosGetFontIDWithJIS(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGetFontIDWithJIS(rt, a0);
    return z2::iosGetFontIDWithJIS(a0);
}

// iosEntryLocaleFontNoLoad (0x1c9620): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosEntryLocaleFontNoLoad (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t iosEntryLocaleFontNoLoad(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosEntryLocaleFontNoLoad(rt, a0, a1);
    return z2::iosEntryLocaleFontNoLoad(a0, a1);
}

// iosGet2ByteCharCode (0x1c9708): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGet2ByteCharCode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosGet2ByteCharCode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosGet2ByteCharCode(rt, a0);
    return z2::iosGet2ByteCharCode(z2::S2159{a0});
}

// _isysCreateSubMsgQueue (0x1c9720): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_isysCreateSubMsgQueue (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void _isysCreateSubMsgQueue(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::_isysCreateSubMsgQueue(rt, a0, a1, a2, a3);
    z2::_isysCreateSubMsgQueue(z2::S2160{a0}, a1, a2, a3);
}

// isysGetSubThreadWorkSize (0x1ca4a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::isysGetSubThreadWorkSize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t isysGetSubThreadWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::isysGetSubThreadWorkSize(rt, a0);
    return z2::isysGetSubThreadWorkSize(a0);
}

// isysDumpSubThreadPC (0x1ca5a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::isysDumpSubThreadPC (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void isysDumpSubThreadPC(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::isysDumpSubThreadPC(rt);
    z2::isysDumpSubThreadPC();
}

// isysDebugSetSubThreadSleepProtection (0x1ca5a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::isysDebugSetSubThreadSleepProtection (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t isysDebugSetSubThreadSleepProtection(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::isysDebugSetSubThreadSleepProtection(rt, a0);
    return z2::isysDebugSetSubThreadSleepProtection(a0);
}

// sndSepSetDefaultParam (0x1cad30): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sndSepSetDefaultParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF sndSepSetDefaultParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sndSepSetDefaultParam(rt, a0);
    const z2::RetVF r = z2::sndSepSetDefaultParam(z2::S2189{a0});
    return a1::RetVF{r.v0, r.f0};
}

// sndSepPauseAll (0x1cad90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sndSepPauseAll (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sndSepPauseAll(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sndSepPauseAll(rt, a0);
    return z2::sndSepPauseAll(a0);
}

// sndSepPause (0x1cadb8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sndSepPause (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t sndSepPause(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sndSepPause(rt, a0);
    return z2::sndSepPause(a0);
}

// sndSepCont (0x1cadd0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sndSepCont (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t sndSepCont(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sndSepCont(rt, a0);
    return z2::sndSepCont(a0);
}

// sndVabDelete (0x1caf88): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sndVabDelete (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sndVabDelete(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sndVabDelete(rt, a0);
    return z2::sndVabDelete(z2::S2196{a0});
}

// sndBDClose (0x1cb168): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sndBDClose (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void sndBDClose(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sndBDClose(rt);
    z2::sndBDClose();
}

// addAdpcmTickProcFunc (0x1cb3a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::addAdpcmTickProcFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t addAdpcmTickProcFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::addAdpcmTickProcFunc(rt, a0);
    return z2::addAdpcmTickProcFunc(a0);
}

// setPcmTickProcFunc (0x1cb3b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setPcmTickProcFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setPcmTickProcFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setPcmTickProcFunc(rt, a0);
    return z2::setPcmTickProcFunc(a0);
}

// soundGetTickProcCnt (0x1cb3c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::soundGetTickProcCnt (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t soundGetTickProcCnt(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::soundGetTickProcCnt(rt);
    return z2::soundGetTickProcCnt();
}

// soundSetRevMode (0x1cb3d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::soundSetRevMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t soundSetRevMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::soundSetRevMode(rt, a0, a1);
    return z2::soundSetRevMode(a0, a1);
}

// soundGetRevMode (0x1cb408): typed by tools/typed_lift.py (round A1) // z2: the body is z2::soundGetRevMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t soundGetRevMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::soundGetRevMode(rt);
    return z2::soundGetRevMode();
}

// getSoundMode (0x1cb460): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSoundMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSoundMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSoundMode(rt);
    return z2::getSoundMode();
}

// iosKeybdSetCallBackFunc (0x1cb920): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosKeybdSetCallBackFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosKeybdSetCallBackFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosKeybdSetCallBackFunc(rt, a0);
    return z2::iosKeybdSetCallBackFunc(a0);
}

// iosMouseSetCallBackFunc (0x1cbc70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosMouseSetCallBackFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t iosMouseSetCallBackFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::iosMouseSetCallBackFunc(rt, a0);
    return z2::iosMouseSetCallBackFunc(a0);
}

// GetStrHashWorkBuffer (0x1cbcb8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetStrHashWorkBuffer (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetStrHashWorkBuffer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetStrHashWorkBuffer(rt, a0, a1);
    return z2::GetStrHashWorkBuffer(a0, a1);
}

// kernel_sub_001CC028 (0x1cc028): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001CC028 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001CC028(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001CC028(rt);
    z2::kernel_sub_001CC028();
}

// Sg2CtrlSetTickMode (0x1cc228): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2CtrlSetTickMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2CtrlSetTickMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2CtrlSetTickMode(rt, a0);
    return z2::Sg2CtrlSetTickMode(a0);
}

// Sg2CtrlGetTickMode (0x1cc240): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2CtrlGetTickMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2CtrlGetTickMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2CtrlGetTickMode(rt);
    return z2::Sg2CtrlGetTickMode();
}

// Sg2CtrlSetTickTime (0x1cc250): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2CtrlSetTickTime (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2CtrlSetTickTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2CtrlSetTickTime(rt, a0);
    return z2::Sg2CtrlSetTickTime(a0);
}

// Sg2CtrlGetTickTime (0x1cc268): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2CtrlGetTickTime (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2CtrlGetTickTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2CtrlGetTickTime(rt);
    return z2::Sg2CtrlGetTickTime();
}

// Sg2DmaInit (0x1cc318): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2DmaInit (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t Sg2DmaInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2DmaInit(rt);
    return z2::Sg2DmaInit();
}

// Sg2DspGetMasterVolume (0x1cc7d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2DspGetMasterVolume (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2DspGetMasterVolume(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2DspGetMasterVolume(rt, a0);
    return z2::Sg2DspGetMasterVolume(a0);
}

// Sg2ExStAdpcmStopMode (0x1cc898): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExStAdpcmStopMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2ExStAdpcmStopMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExStAdpcmStopMode(rt, a0);
    return z2::Sg2ExStAdpcmStopMode(a0);
}

// Sg2ExStAdpcmSetFd (0x1cced0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExStAdpcmSetFd (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t Sg2ExStAdpcmSetFd(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExStAdpcmSetFd(rt, a0, a1);
    return z2::Sg2ExStAdpcmSetFd(z2::S2284{a0}, a1);
}

// Sg2ExStAdpcmGetFd (0x1ccee0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExStAdpcmGetFd (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2ExStAdpcmGetFd(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExStAdpcmGetFd(rt, a0);
    return z2::Sg2ExStAdpcmGetFd(z2::S2285{a0});
}

// Sg2ExStAdpcmSetLsn (0x1ccee8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExStAdpcmSetLsn (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t Sg2ExStAdpcmSetLsn(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExStAdpcmSetLsn(rt, a0, a1);
    return z2::Sg2ExStAdpcmSetLsn(z2::S2286{a0}, a1);
}

// Sg2ExStAdpcmGetLsn (0x1ccef8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExStAdpcmGetLsn (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2ExStAdpcmGetLsn(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExStAdpcmGetLsn(rt, a0);
    return z2::Sg2ExStAdpcmGetLsn(z2::S2287{a0});
}

// Sg2ExStAdpcmGetTargetLsn (0x1ccf00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExStAdpcmGetTargetLsn (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2ExStAdpcmGetTargetLsn(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExStAdpcmGetTargetLsn(rt, a0);
    return z2::Sg2ExStAdpcmGetTargetLsn(z2::S2288{a0});
}

// Sg2ExStAdpcmSetUserParam (0x1ccf18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExStAdpcmSetUserParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t Sg2ExStAdpcmSetUserParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExStAdpcmSetUserParam(rt, a0, a1);
    return z2::Sg2ExStAdpcmSetUserParam(z2::S2289{a0}, a1);
}

// Sg2ExStAdpcmGetUserParam (0x1ccf28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExStAdpcmGetUserParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2ExStAdpcmGetUserParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExStAdpcmGetUserParam(rt, a0);
    return z2::Sg2ExStAdpcmGetUserParam(z2::S2290{a0});
}

// Sg2ExStAdpcmLoopSecNum (0x1cd6f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExStAdpcmLoopSecNum (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t Sg2ExStAdpcmLoopSecNum(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExStAdpcmLoopSecNum(rt, a0, a1, a2);
    return z2::Sg2ExStAdpcmLoopSecNum(z2::S2329{a0}, a1, z2::S2331{a2});
}

// Sg2ExStAdpcmGetBuffer (0x1cd710): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExStAdpcmGetBuffer (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t Sg2ExStAdpcmGetBuffer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExStAdpcmGetBuffer(rt, a0, a1, a2, a3, t0);
    return z2::Sg2ExStAdpcmGetBuffer(z2::S2332{a0}, a1, z2::S2334{a2}, z2::S2335{a3}, z2::S2336{t0});
}

// Sg2ExStAdpcmSetSignal (0x1cd738): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExStAdpcmSetSignal (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2ExStAdpcmSetSignal(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExStAdpcmSetSignal(rt, a0);
    return z2::Sg2ExStAdpcmSetSignal(a0);
}

// Sg2ModCheckSndOn (0x1cec38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ModCheckSndOn (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2ModCheckSndOn(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ModCheckSndOn(rt, a0);
    return z2::Sg2ModCheckSndOn(a0);
}

// Sg2ModClose (0x1cec70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ModClose (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2ModClose(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ModClose(rt, a0);
    return z2::Sg2ModClose(a0);
}

// Sg2ModGetParam (0x1cf6e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ModGetParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2ModGetParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a2, uint32_t a3, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ModGetParam(rt, a2, a3, a0, a1);
    return z2::Sg2ModGetParam(z2::S2373{a2}, z2::S2374{a3}, a0, a1);
}

// kernel_sub_001D0D78 (0x1d0d78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D0D78 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t kernel_sub_001D0D78(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D0D78(rt);
    return z2::kernel_sub_001D0D78();
}

// kernel_sub_001D12A8 (0x1d12a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D12A8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t kernel_sub_001D12A8(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D12A8(rt);
    return z2::kernel_sub_001D12A8();
}

// kernel_sub_001D12E0 (0x1d12e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D12E0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t kernel_sub_001D12E0(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D12E0(rt);
    return z2::kernel_sub_001D12E0();
}

// kernel_sub_001D1318 (0x1d1318): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D1318 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t kernel_sub_001D1318(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D1318(rt);
    return z2::kernel_sub_001D1318();
}

// kernel_sub_001D1350 (0x1d1350): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D1350 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001D1350(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D1350(rt);
    z2::kernel_sub_001D1350();
}

// kernel_sub_001D1358 (0x1d1358): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D1358 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001D1358(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D1358(rt);
    z2::kernel_sub_001D1358();
}

// kernel_sub_001D13E8 (0x1d13e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D13E8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t kernel_sub_001D13E8(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D13E8(rt);
    return z2::kernel_sub_001D13E8();
}

// kernel_sub_001D1470 (0x1d1470): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D1470 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t kernel_sub_001D1470(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D1470(rt);
    return z2::kernel_sub_001D1470();
}

// kernel_sub_001D14C8 (0x1d14c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D14C8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t kernel_sub_001D14C8(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D14C8(rt);
    return z2::kernel_sub_001D14C8();
}

// kernel_sub_001D1520 (0x1d1520): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D1520 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t kernel_sub_001D1520(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D1520(rt);
    return z2::kernel_sub_001D1520();
}

// kernel_sub_001D1578 (0x1d1578): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D1578 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001D1578(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D1578(rt);
    z2::kernel_sub_001D1578();
}

// kernel_sub_001D1580 (0x1d1580): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D1580 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t kernel_sub_001D1580(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D1580(rt);
    return z2::kernel_sub_001D1580();
}

// kernel_sub_001D1658 (0x1d1658): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D1658 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001D1658(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D1658(rt);
    z2::kernel_sub_001D1658();
}

// kernel_sub_001D1660 (0x1d1660): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D1660 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t kernel_sub_001D1660(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D1660(rt);
    return z2::kernel_sub_001D1660();
}

// kernel_sub_001D1698 (0x1d1698): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D1698 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t kernel_sub_001D1698(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D1698(rt);
    return z2::kernel_sub_001D1698();
}

// kernel_sub_001D1810 (0x1d1810): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D1810 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001D1810(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D1810(rt);
    z2::kernel_sub_001D1810();
}

// kernel_sub_001D18D8 (0x1d18d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D18D8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001D18D8(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D18D8(rt);
    z2::kernel_sub_001D18D8();
}

// kernel_sub_001D1F08 (0x1d1f08): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D1F08 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001D1F08(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D1F08(rt);
    z2::kernel_sub_001D1F08();
}

// kernel_sub_001D1F10 (0x1d1f10): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D1F10 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001D1F10(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D1F10(rt);
    z2::kernel_sub_001D1F10();
}

// kernel_sub_001D1F18 (0x1d1f18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D1F18 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001D1F18(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D1F18(rt);
    z2::kernel_sub_001D1F18();
}

// kernel_sub_001D1F20 (0x1d1f20): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D1F20 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001D1F20(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D1F20(rt);
    z2::kernel_sub_001D1F20();
}

// kernel_sub_001D2008 (0x1d2008): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D2008 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001D2008(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D2008(rt);
    z2::kernel_sub_001D2008();
}

// Sg2RemoteDmaTransStatus (0x1d2150): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2RemoteDmaTransStatus (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2RemoteDmaTransStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2RemoteDmaTransStatus(rt, a0);
    return z2::Sg2RemoteDmaTransStatus(a0);
}

// Sg2RemoteGetAdpStmAdr (0x1d2170): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2RemoteGetAdpStmAdr (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2RemoteGetAdpStmAdr(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2RemoteGetAdpStmAdr(rt, a0);
    return z2::Sg2RemoteGetAdpStmAdr(a0);
}

// Sg2RemoteGetPcmStmTransOffset (0x1d2188): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2RemoteGetPcmStmTransOffset (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2RemoteGetPcmStmTransOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2RemoteGetPcmStmTransOffset(rt);
    return z2::Sg2RemoteGetPcmStmTransOffset();
}

// Sg2RemoteGetSlotReleaseLv (0x1d2198): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2RemoteGetSlotReleaseLv (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2RemoteGetSlotReleaseLv(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2RemoteGetSlotReleaseLv(rt, a0);
    return z2::Sg2RemoteGetSlotReleaseLv(a0);
}

// Sg2RemoteGetDspChangeStatus (0x1d21b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2RemoteGetDspChangeStatus (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2RemoteGetDspChangeStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2RemoteGetDspChangeStatus(rt, a0);
    return z2::Sg2RemoteGetDspChangeStatus(a0);
}

// Sg2SepStatus (0x1d2b98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SepStatus (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SepStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SepStatus(rt, a0);
    return z2::Sg2SepStatus(a0);
}

// kernel_sub_001D3428 (0x1d3428): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D3428 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001D3428(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D3428(rt);
    z2::kernel_sub_001D3428();
}

// kernel_sub_001D3430 (0x1d3430): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D3430 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t kernel_sub_001D3430(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D3430(rt, a0);
    return z2::kernel_sub_001D3430(a0);
}

// kernel_sub_001D3A48 (0x1d3a48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D3A48 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t kernel_sub_001D3A48(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D3A48(rt, a0);
    return z2::kernel_sub_001D3A48(a0);
}

// Sg2SlotFree (0x1d5d28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotFree (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SlotFree(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotFree(rt, a0);
    return z2::Sg2SlotFree(a0);
}

// Sg2SlotSetGroup (0x1d6250): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotSetGroup (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SlotSetGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotSetGroup(rt, a0, a1);
    return z2::Sg2SlotSetGroup(a0, a1);
}

// Sg2SlotSetMute (0x1d6270): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotSetMute (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t Sg2SlotSetMute(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotSetMute(rt, a0, a1);
    return z2::Sg2SlotSetMute(a0, a1);
}

// Sg2SlotSetBendRange (0x1d6528): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotSetBendRange (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SlotSetBendRange(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotSetBendRange(rt, a0, a1);
    return z2::Sg2SlotSetBendRange(a0, a1);
}

// Sg2SlotSetBendValue (0x1d6548): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotSetBendValue (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SlotSetBendValue(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotSetBendValue(rt, a0, a1);
    return z2::Sg2SlotSetBendValue(a0, a1);
}

// Sg2SlotSetPause (0x1d65f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotSetPause (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t Sg2SlotSetPause(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotSetPause(rt, a0, a1);
    return z2::Sg2SlotSetPause(a0, a1);
}

// Sg2SlotSetDirectPitch (0x1d6670): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotSetDirectPitch (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SlotSetDirectPitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotSetDirectPitch(rt, a0, a1);
    return z2::Sg2SlotSetDirectPitch(a0, a1);
}

// Sg2SlotSetLoop (0x1d6758): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotSetLoop (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SlotSetLoop(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotSetLoop(rt, a0);
    return z2::Sg2SlotSetLoop(a0);
}

// Sg2SlotSetDumperOn (0x1d6780): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotSetDumperOn (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SlotSetDumperOn(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotSetDumperOn(rt, a0);
    return z2::Sg2SlotSetDumperOn(a0);
}

// Sg2SlotSetLfoVolTbl (0x1d6950): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotSetLfoVolTbl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SlotSetLfoVolTbl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotSetLfoVolTbl(rt, a0, a1);
    return z2::Sg2SlotSetLfoVolTbl(a0, a1);
}

// Sg2SlotSetTimeVolParam (0x1d6c30): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotSetTimeVolParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SlotSetTimeVolParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotSetTimeVolParam(rt, a0, f12, f13);
    return z2::Sg2SlotSetTimeVolParam(a0, f12, f13);
}

// Sg2SlotSetTimePitchParam (0x1d6c70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotSetTimePitchParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SlotSetTimePitchParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotSetTimePitchParam(rt, a0, f12, f13);
    return z2::Sg2SlotSetTimePitchParam(a0, f12, f13);
}

// Sg2SlotSetTimePanParam (0x1d6cb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotSetTimePanParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SlotSetTimePanParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotSetTimePanParam(rt, a0, f12, f13);
    return z2::Sg2SlotSetTimePanParam(a0, f12, f13);
}

// Sg2SlotGetVol (0x1d6d50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotGetVol (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SlotGetVol(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotGetVol(rt, a0);
    return z2::Sg2SlotGetVol(a0);
}

// Sg2SlotGetPan (0x1d6d70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotGetPan (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SlotGetPan(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotGetPan(rt, a0);
    return z2::Sg2SlotGetPan(a0);
}

// Sg2SlotSetOutputMode (0x1d7458): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotSetOutputMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SlotSetOutputMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotSetOutputMode(rt, a0);
    return z2::Sg2SlotSetOutputMode(a0);
}

// Sg2SlotSetVolShiftDownParam (0x1d7470): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotSetVolShiftDownParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SlotSetVolShiftDownParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotSetVolShiftDownParam(rt, a0);
    return z2::Sg2SlotSetVolShiftDownParam(a0);
}

// Sg2SlotGetVolShiftDownParam (0x1d7488): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SlotGetVolShiftDownParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SlotGetVolShiftDownParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SlotGetVolShiftDownParam(rt);
    return z2::Sg2SlotGetVolShiftDownParam();
}

// kernel_sub_001D8250 (0x1d8250): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D8250 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t kernel_sub_001D8250(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D8250(rt, a0);
    return z2::kernel_sub_001D8250(z2::S2416{a0});
}

// Sg2SmfpStatus (0x1d88f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SmfpStatus (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SmfpStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SmfpStatus(rt, a0);
    return z2::Sg2SmfpStatus(a0);
}

// Sg2SmfpSetSignal (0x1d8e78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2SmfpSetSignal (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2SmfpSetSignal(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2SmfpSetSignal(rt, a0);
    return z2::Sg2SmfpSetSignal(a0);
}

// kernel_sub_001D95C8 (0x1d95c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D95C8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void kernel_sub_001D95C8(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D95C8(rt);
    z2::kernel_sub_001D95C8();
}

// kernel_sub_001D95D0 (0x1d95d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D95D0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t kernel_sub_001D95D0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D95D0(rt, a0);
    return z2::kernel_sub_001D95D0(a0);
}

// kernel_sub_001D97F0 (0x1d97f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001D97F0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t kernel_sub_001D97F0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001D97F0(rt, a0);
    return z2::kernel_sub_001D97F0(a0);
}

// vab_check_alive (0x1da0a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::vab_check_alive (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t vab_check_alive(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::vab_check_alive(rt, a0);
    return z2::vab_check_alive(a0);
}

// vab_get_info (0x1da0e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::vab_get_info (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t vab_get_info(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::vab_get_info(rt, a0, a1, a2);
    return z2::vab_get_info(a0, a1, z2::S2434{a2});
}

// vab_get_veltbl (0x1da348): typed by tools/typed_lift.py (round A1) // z2: the body is z2::vab_get_veltbl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t vab_get_veltbl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::vab_get_veltbl(rt, a0, a1);
    return z2::vab_get_veltbl(a0, z2::S2435{a1});
}

// vab_get_lfotbl_param (0x1da380): typed by tools/typed_lift.py (round A1) // z2: the body is z2::vab_get_lfotbl_param (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t vab_get_lfotbl_param(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::vab_get_lfotbl_param(rt, a0, a1, a2);
    return z2::vab_get_lfotbl_param(a0, z2::S2436{a1}, z2::S2437{a2});
}

// vab_set_semastervol (0x1da3c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::vab_set_semastervol (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t vab_set_semastervol(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::vab_set_semastervol(rt, a0, a1);
    return z2::vab_set_semastervol(a0, a1);
}

// vab_get_semastervol (0x1da3f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::vab_get_semastervol (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t vab_get_semastervol(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::vab_get_semastervol(rt, a0);
    return z2::vab_get_semastervol(a0);
}

// kernel_sub_001DB3C8 (0x1db3c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001DB3C8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t kernel_sub_001DB3C8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kernel_sub_001DB3C8(rt, a0);
    return z2::kernel_sub_001DB3C8(z2::S2472{a0});
}

// Sg2ExPcmInputGetLipFrame (0x1db9e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExPcmInputGetLipFrame (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2ExPcmInputGetLipFrame(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExPcmInputGetLipFrame(rt, a0);
    return z2::Sg2ExPcmInputGetLipFrame(a0);
}

// Sg2ExPcmInputSetOutputMode (0x1dbba0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExPcmInputSetOutputMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t Sg2ExPcmInputSetOutputMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExPcmInputSetOutputMode(rt, a1, a0);
    return z2::Sg2ExPcmInputSetOutputMode(a1, a0);
}

// Sg2ExPcmInputAutoFilterCtrl (0x1dbd90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExPcmInputAutoFilterCtrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2ExPcmInputAutoFilterCtrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, uint32_t a2, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExPcmInputAutoFilterCtrl(rt, a1, a2, a0);
    return z2::Sg2ExPcmInputAutoFilterCtrl(a1, a2, a0);
}

// Sg2ExPcmOutputSetOutputMode (0x1dbfb8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExPcmOutputSetOutputMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2ExPcmOutputSetOutputMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExPcmOutputSetOutputMode(rt, a0);
    return z2::Sg2ExPcmOutputSetOutputMode(a0);
}

// Sg2ExPcmOutputGetLipFrame (0x1dc068): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExPcmOutputGetLipFrame (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2ExPcmOutputGetLipFrame(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExPcmOutputGetLipFrame(rt);
    return z2::Sg2ExPcmOutputGetLipFrame();
}

// Sg2ExPcmOutputAutoFilterCtrl (0x1dc1d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExPcmOutputAutoFilterCtrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2ExPcmOutputAutoFilterCtrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExPcmOutputAutoFilterCtrl(rt, a0, a1);
    return z2::Sg2ExPcmOutputAutoFilterCtrl(a0, a1);
}

// Sg2ExPcmSetSignal (0x1dc2d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Sg2ExPcmSetSignal (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Sg2ExPcmSetSignal(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Sg2ExPcmSetSignal(rt, a0);
    return z2::Sg2ExPcmSetSignal(a0);
}

// IirInit (0x1dca28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::IirInit (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void IirInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::IirInit(rt, a0);
    z2::IirInit(z2::S2511{a0});
}

// GAMEUTIL_is_inside_of_region_pitch (0x107d5c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_is_inside_of_region_pitch (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF GAMEUTIL_is_inside_of_region_pitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_is_inside_of_region_pitch(rt, a0, a1, f12, f13, f14);
    const z2::RetVF r = z2::GAMEUTIL_is_inside_of_region_pitch(a0, a1, f12, f13, f14);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_nearly_equal_zero (0x107ec28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_is_nearly_equal_zero (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF GAMEUTIL_is_nearly_equal_zero(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_is_nearly_equal_zero(rt, f12, f13);
    const z2::RetVF r = z2::GAMEUTIL_is_nearly_equal_zero(f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_nearly_equal_zero3D (0x107ec70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_is_nearly_equal_zero3D (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF GAMEUTIL_is_nearly_equal_zero3D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_is_nearly_equal_zero3D(rt, a0, f12);
    const z2::RetVF r = z2::GAMEUTIL_is_nearly_equal_zero3D(z2::S2629{a0}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_answer_of_2jihouteishiki (0x107ee48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_answer_of_2jihouteishiki (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF GAMEUTIL_get_answer_of_2jihouteishiki(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13, float f14)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_answer_of_2jihouteishiki(rt, a0, a1, f12, f13, f14);
    const z2::RetVF r = z2::GAMEUTIL_get_answer_of_2jihouteishiki(z2::S2635{a0}, z2::S2636{a1}, f12, f13, f14);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_new_velocity_by_brake_abs (0x107fb30): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_new_velocity_by_brake_abs (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GAMEUTIL_get_new_velocity_by_brake_abs(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_new_velocity_by_brake_abs(rt, f12, f13, f14, f15);
    return z2::GAMEUTIL_get_new_velocity_by_brake_abs(f12, f13, f14, f15);
}

// GAMEUTIL_get_velocity_by_diff_move (0x107fb60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_velocity_by_diff_move (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GAMEUTIL_get_velocity_by_diff_move(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_velocity_by_diff_move(rt, a0, f12, f13, f14, f15);
    return z2::GAMEUTIL_get_velocity_by_diff_move(a0, f12, f13, f14, f15);
}

// GAMEUTIL_mul_ratio (0x107fed0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_mul_ratio (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GAMEUTIL_mul_ratio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_mul_ratio(rt, a0, f12, f13);
    return z2::GAMEUTIL_mul_ratio(a0, f12, f13);
}

// GAMEUTIL_convert_from_lw_to_game_coord (0x10802f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_convert_from_lw_to_game_coord (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GAMEUTIL_convert_from_lw_to_game_coord(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_convert_from_lw_to_game_coord(rt, a0);
    return z2::GAMEUTIL_convert_from_lw_to_game_coord(z2::S2746{a0});
}

// GAMEUTIL_get_difference_pitch_and_pitch (0x1080b08): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_difference_pitch_and_pitch (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GAMEUTIL_get_difference_pitch_and_pitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_difference_pitch_and_pitch(rt, f12, f13);
    return z2::GAMEUTIL_get_difference_pitch_and_pitch(f12, f13);
}

// GAMEUTIL_get_move_radi_from_yaw1_to_yaw2 (0x1080b28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(rt, f12, f13);
    const z2::RetVF r = z2::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_move_radi_from_pitch1_to_pitch2 (0x1080b90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_move_radi_from_pitch1_to_pitch2 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(rt, f12, f13);
    return z2::GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(f12, f13);
}

// GAMEUTIL_is_between_yaw_and_yaw (0x1080b98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_is_between_yaw_and_yaw (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF GAMEUTIL_is_between_yaw_and_yaw(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_is_between_yaw_and_yaw(rt, f12, f13, f14);
    const z2::RetVF r = z2::GAMEUTIL_is_between_yaw_and_yaw(f12, f13, f14);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_between_pitch_and_pitch (0x1080d58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_is_between_pitch_and_pitch (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t GAMEUTIL_is_between_pitch_and_pitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_is_between_pitch_and_pitch(rt, f12, f13, f14);
    return z2::GAMEUTIL_is_between_pitch_and_pitch(f12, f13, f14);
}

// GAMEUTIL_is_reach_aim_yaw_angle (0x1080f50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_is_reach_aim_yaw_angle (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF GAMEUTIL_is_reach_aim_yaw_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_is_reach_aim_yaw_angle(rt, a0, f12, f13, f14);
    const z2::RetVF r = z2::GAMEUTIL_is_reach_aim_yaw_angle(a0, f12, f13, f14);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_nearly_equal_yaw (0x10829f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_is_nearly_equal_yaw (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF GAMEUTIL_is_nearly_equal_yaw(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_is_nearly_equal_yaw(rt, f12, f13, f14);
    const z2::RetVF r = z2::GAMEUTIL_is_nearly_equal_yaw(f12, f13, f14);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_nearly_equal_pitch (0x1082a50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_is_nearly_equal_pitch (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF GAMEUTIL_is_nearly_equal_pitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_is_nearly_equal_pitch(rt, f12, f13, f14);
    const z2::RetVF r = z2::GAMEUTIL_is_nearly_equal_pitch(f12, f13, f14);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01082C78 (0x1082c78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_01082C78 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF manager_sub_01082C78(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::manager_sub_01082C78(rt, f12);
    const z2::RetVF r = z2::manager_sub_01082C78(f12);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01082CD8 (0x1082cd8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_01082CD8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF manager_sub_01082CD8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::manager_sub_01082CD8(rt, f12, f13, f14);
    const z2::RetVF r = z2::manager_sub_01082CD8(f12, f13, f14);
    return a1::RetVF{r.v0, r.f0};
}

// get_fast_get_malloc_partition (0x1082da0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_fast_get_malloc_partition (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_fast_get_malloc_partition(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_fast_get_malloc_partition(rt);
    return z2::get_fast_get_malloc_partition();
}

// GAMEUTIL_doit_interp_ratio_cntrl (0x10832a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_doit_interp_ratio_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF GAMEUTIL_doit_interp_ratio_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_doit_interp_ratio_cntrl(rt, a0, f12);
    const z2::RetVF r = z2::GAMEUTIL_doit_interp_ratio_cntrl(z2::S2867{a0}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_dist_ratio (0x10836c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_dist_ratio (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GAMEUTIL_get_dist_ratio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_dist_ratio(rt, f12, f13, f14);
    return z2::GAMEUTIL_get_dist_ratio(f12, f13, f14);
}

// GAMEUTIL_get_interp_value (0x1083828): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_interp_value (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GAMEUTIL_get_interp_value(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_interp_value(rt, f12, f13, f14);
    return z2::GAMEUTIL_get_interp_value(f12, f13, f14);
}

// GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl (0x10842d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(rt, a0);
    return z2::GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(z2::S2893{a0});
}

// GAMEUTIL_get_interp_ratio_interp_ratio_cntrl (0x10842e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_interp_ratio_interp_ratio_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(rt, a0);
    return z2::GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(z2::S2894{a0});
}

// GAMEUTIL_get_interp_timer_interp_ratio_cntrl (0x10842f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_interp_timer_interp_ratio_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GAMEUTIL_get_interp_timer_interp_ratio_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_interp_timer_interp_ratio_cntrl(rt, a0);
    return z2::GAMEUTIL_get_interp_timer_interp_ratio_cntrl(z2::S2900{a0});
}

// GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl (0x10842f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(rt, a0, a1);
    z2::GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(z2::S2901{a0}, a1);
}

// GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl (0x1084300): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(rt, a0, a1);
    z2::GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(z2::S2867{a0}, a1);
}

// GAMEUTIL_get_interp_value_interp_value_cntrl (0x1084500): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_interp_value_interp_value_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GAMEUTIL_get_interp_value_interp_value_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_interp_value_interp_value_cntrl(rt, a0);
    return z2::GAMEUTIL_get_interp_value_interp_value_cntrl(z2::S2916{a0});
}

// GAMEUTIL_get_hope_value_interp_value_cntrl (0x1084508): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_hope_value_interp_value_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GAMEUTIL_get_hope_value_interp_value_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_hope_value_interp_value_cntrl(rt, a0);
    return z2::GAMEUTIL_get_hope_value_interp_value_cntrl(z2::S2924{a0});
}

// set_param_double_spring_interp_common (0x1084510): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_param_double_spring_interp_common (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void set_param_double_spring_interp_common(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::set_param_double_spring_interp_common(rt, a0, f12, f13, f14, f15);
    z2::set_param_double_spring_interp_common(z2::S2874{a0}, f12, f13, f14, f15);
}

// set_rot_radi_value_flag_double_spring_interp_cntrl (0x1084588): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_rot_radi_value_flag_double_spring_interp_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void set_rot_radi_value_flag_double_spring_interp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::set_rot_radi_value_flag_double_spring_interp_cntrl(rt, a0, a1);
    z2::set_rot_radi_value_flag_double_spring_interp_cntrl(z2::S2937{a0}, a1);
}

// set_rot_radi_value_flag_double_spring_interp_cntrl3D (0x1084698): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_rot_radi_value_flag_double_spring_interp_cntrl3D (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void set_rot_radi_value_flag_double_spring_interp_cntrl3D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::set_rot_radi_value_flag_double_spring_interp_cntrl3D(rt, a0, a1, a2, a3);
    z2::set_rot_radi_value_flag_double_spring_interp_cntrl3D(z2::S2950{a0}, a1, a2, a3);
}

// constructor_aim_angle_interp_cntrl (0x1084880): typed by tools/typed_lift.py (round A1) // z2: the body is z2::constructor_aim_angle_interp_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float constructor_aim_angle_interp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::constructor_aim_angle_interp_cntrl(rt, a0, a1);
    return z2::constructor_aim_angle_interp_cntrl(z2::S2953{a0}, a1);
}

// reset_aim_angle_interp_cntrl (0x10848a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::reset_aim_angle_interp_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float reset_aim_angle_interp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::reset_aim_angle_interp_cntrl(rt, a0, f12);
    return z2::reset_aim_angle_interp_cntrl(z2::S2954{a0}, f12);
}

// set_interp_param_aim_angle_interp_cntrl (0x1084968): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_interp_param_aim_angle_interp_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void set_interp_param_aim_angle_interp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::set_interp_param_aim_angle_interp_cntrl(rt, a0, f12, f13);
    z2::set_interp_param_aim_angle_interp_cntrl(z2::S2956{a0}, f12, f13);
}

// manager_sub_01084978 (0x1084978): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_01084978 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF manager_sub_01084978(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::manager_sub_01084978(rt, a0, f12, f13);
    const z2::RetVF r = z2::manager_sub_01084978(z2::S2867{a0}, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// getNowBossEffect (0x1087108): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getNowBossEffect (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getNowBossEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getNowBossEffect(rt);
    return z2::getNowBossEffect();
}

// setBossDeathEffect (0x1087118): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setBossDeathEffect (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF setBossDeathEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setBossDeathEffect(rt, a0, a1, f12);
    const z2::RetVF r = z2::setBossDeathEffect(a0, a1, f12);
    return a1::RetVF{r.v0, r.f0};
}

// getBossEffectBlurLevel (0x1087200): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBossEffectBlurLevel (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getBossEffectBlurLevel(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getBossEffectBlurLevel(rt);
    return z2::getBossEffectBlurLevel();
}

// getBossEffectColorR (0x1087210): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBossEffectColorR (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getBossEffectColorR(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getBossEffectColorR(rt);
    return z2::getBossEffectColorR();
}

// getBossEffectColorG (0x1087220): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBossEffectColorG (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getBossEffectColorG(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getBossEffectColorG(rt);
    return z2::getBossEffectColorG();
}

// getBossEffectColorB (0x1087230): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBossEffectColorB (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getBossEffectColorB(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getBossEffectColorB(rt);
    return z2::getBossEffectColorB();
}

// getBossEffectBlendRatio (0x1087240): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBossEffectBlendRatio (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getBossEffectBlendRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getBossEffectBlendRatio(rt);
    return z2::getBossEffectBlendRatio();
}

// getBossEffectOutLine (0x1087250): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBossEffectOutLine (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getBossEffectOutLine(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getBossEffectOutLine(rt);
    return z2::getBossEffectOutLine();
}

// getDepthOfFieldSw (0x1088190): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getDepthOfFieldSw (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getDepthOfFieldSw(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getDepthOfFieldSw(rt);
    return z2::getDepthOfFieldSw();
}

// getDepthOfFieldLevel (0x10881a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getDepthOfFieldLevel (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getDepthOfFieldLevel(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getDepthOfFieldLevel(rt);
    return z2::getDepthOfFieldLevel();
}

// getDepthOfFieldPlanes (0x10881b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getDepthOfFieldPlanes (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getDepthOfFieldPlanes(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getDepthOfFieldPlanes(rt);
    return z2::getDepthOfFieldPlanes();
}

// getDepthOfFieldNearZ (0x10881c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getDepthOfFieldNearZ (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getDepthOfFieldNearZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getDepthOfFieldNearZ(rt);
    return z2::getDepthOfFieldNearZ();
}

// fsEffectSetParamSheetSeg (0x1088a78): typed by tools/typed_lift.py (round A1)
inline uint32_t fsEffectSetParamSheetSeg(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    bool df_v1 = false, df_a1 = false;
    v0 = 0x30000u;
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    v0 = v0 | 0xFFFFu;
    v0 = a2 & v0;
    {
        const bool c = v0 == 0;
        (v0 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)a0, v0))));
        if (!c) {
            (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v0, 0))));
            goto L_1088a9c;
        }
    }
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1088a9c:
    {
        const bool c = (int64_t)a0 == 0;
        { const uint32_t _dynInsn = A1_R32(0x1088AA0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
        if (!c) {
            { const uint32_t _dynInsn = A1_R32(0x1088AA4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32(v0, _dynSimm))))); } df_v1 = true;
            {
                const bool c = (int64_t)a0 == (int64_t)(int32_t)v1;
                v0 = a2 >> 18;
                if (!c) {
                    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 8)))); df_a1 = true;
                    v0 = v0 & 0xFFFu;
                    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
                    v1 = A1_R32B(a1, 12); df_v1 = true;
                    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint32_t)((int32_t)((int32_t)result))); }
                    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, v0))));
                    goto L_1088ad4;
                }
            }
        }
    }
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1088ad4:
    {
        const bool c = (int64_t)a0 == 0;
        v0 = 0x1180000u;
        if (!c) {
            a1 = v0 + 0x62F0u; df_a1 = true;
            v0 = A1_R32(a1);
            if (v0 == 0) {
                A1_W32B(a1, 0, (uint32_t)a0);
            } else {
                v1 = A1_R32B(v0, 4); df_v1 = true;
                (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 4))));
                v1 = v1 << 4; df_v1 = true;
                v0 = v0 << 4;
                v0 = (int32_t)v0 < (int32_t)v1 ? 1u : 0u;
                if (v0 == 0) {
                    A1_W32B(a1, 0, (uint32_t)a0);
                } else {
                }
            }
        }
    }
    {
        return v0;
    }
}

// getFogMode (0x10898f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getFogMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getFogMode(rt);
    return z2::getFogMode();
}

// getFogNearDist (0x1089908): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogNearDist (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getFogNearDist(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getFogNearDist(rt);
    return z2::getFogNearDist();
}

// getFogFarDist (0x1089918): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogFarDist (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getFogFarDist(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getFogFarDist(rt);
    return z2::getFogFarDist();
}

// getFogNearRate (0x1089928): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogNearRate (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getFogNearRate(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getFogNearRate(rt);
    return z2::getFogNearRate();
}

// getFogFarRate (0x1089938): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogFarRate (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getFogFarRate(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getFogFarRate(rt);
    return z2::getFogFarRate();
}

// getFogOffset (0x1089958): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogOffset (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getFogOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getFogOffset(rt);
    return z2::getFogOffset();
}

// getFogUnderWater (0x1089968): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogUnderWater (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getFogUnderWater(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getFogUnderWater(rt);
    return z2::getFogUnderWater();
}

// getFogColorR (0x1089978): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogColorR (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getFogColorR(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getFogColorR(rt);
    return z2::getFogColorR();
}

// getFogColorG (0x1089988): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogColorG (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getFogColorG(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getFogColorG(rt);
    return z2::getFogColorG();
}

// getFogColorB (0x1089998): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogColorB (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getFogColorB(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getFogColorB(rt);
    return z2::getFogColorB();
}

// SeemlessInitFogTargetParamWorldLayout (0x1089a38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SeemlessInitFogTargetParamWorldLayout (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF SeemlessInitFogTargetParamWorldLayout(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SeemlessInitFogTargetParamWorldLayout(rt, a0);
    const z2::RetVF r = z2::SeemlessInitFogTargetParamWorldLayout(z2::S3026{a0});
    return a1::RetVF{r.v0, r.f0};
}

// fogSetFogColorMulRatio (0x1089b60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::fogSetFogColorMulRatio (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t fogSetFogColorMulRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::fogSetFogColorMulRatio(rt, f12);
    return z2::fogSetFogColorMulRatio(f12);
}

// getFogFactor1 (0x1089bb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogFactor1 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF getFogFactor1(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getFogFactor1(rt);
    const z2::RetVF r = z2::getFogFactor1();
    return a1::RetVF{r.v0, r.f0};
}

// setFadeColor (0x108b970): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setFadeColor (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setFadeColor(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setFadeColor(rt, a0);
    return z2::setFadeColor(a0);
}

// setFadeLayer (0x108b9b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setFadeLayer (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setFadeLayer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setFadeLayer(rt, a0);
    return z2::setFadeLayer(a0);
}

// getCameraBlurSw (0x108ba28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getCameraBlurSw (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getCameraBlurSw(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getCameraBlurSw(rt);
    return z2::getCameraBlurSw();
}

// getBlurAlsoChara (0x108ba38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBlurAlsoChara (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getBlurAlsoChara(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getBlurAlsoChara(rt);
    return z2::getBlurAlsoChara();
}

// getBlurWorkSize (0x108ba48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBlurWorkSize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getBlurWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getBlurWorkSize(rt);
    return z2::getBlurWorkSize();
}

// getNBlurPlanes (0x108ba58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getNBlurPlanes (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getNBlurPlanes(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getNBlurPlanes(rt);
    return z2::getNBlurPlanes();
}

// getBlurIntensity (0x108ba68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBlurIntensity (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getBlurIntensity(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getBlurIntensity(rt);
    return z2::getBlurIntensity();
}

// getBlurZBase (0x108ba78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBlurZBase (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getBlurZBase(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getBlurZBase(rt);
    return z2::getBlurZBase();
}

// getBlurMinThreshold (0x108ba88): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBlurMinThreshold (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getBlurMinThreshold(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getBlurMinThreshold(rt);
    return z2::getBlurMinThreshold();
}

// getBlurMaxThreshold (0x108ba98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBlurMaxThreshold (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getBlurMaxThreshold(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getBlurMaxThreshold(rt);
    return z2::getBlurMaxThreshold();
}

// getBlurShutterSpeed (0x108baa8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBlurShutterSpeed (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getBlurShutterSpeed(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getBlurShutterSpeed(rt);
    return z2::getBlurShutterSpeed();
}

// getBlurXYZRatio (0x108bab8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBlurXYZRatio (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getBlurXYZRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getBlurXYZRatio(rt);
    return z2::getBlurXYZRatio();
}

// getBlurCamMoveThreshold (0x108bac8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBlurCamMoveThreshold (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getBlurCamMoveThreshold(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getBlurCamMoveThreshold(rt);
    return z2::getBlurCamMoveThreshold();
}

// glTexCoord2f (0x108e9c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::glTexCoord2f (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF glTexCoord2f(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::glTexCoord2f(rt, f12, f13);
    const z2::RetVF r = z2::glTexCoord2f(f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// glTexCoord2fv (0x108e9f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::glTexCoord2fv (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF glTexCoord2fv(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::glTexCoord2fv(rt, a0);
    const z2::RetVF r = z2::glTexCoord2fv(z2::S3079{a0});
    return a1::RetVF{r.v0, r.f0};
}

// glZOffset (0x108f3b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::glZOffset (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t glZOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::glZOffset(rt, f12);
    return z2::glZOffset(f12);
}

// glSetFogFactorDirect (0x108f608): typed by tools/typed_lift.py (round A1) // z2: the body is z2::glSetFogFactorDirect (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t glSetFogFactorDirect(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::glSetFogFactorDirect(rt, a0);
    return z2::glSetFogFactorDirect(a0);
}

// gluGetBrightness (0x108f7e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gluGetBrightness (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float gluGetBrightness(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gluGetBrightness(rt, a0);
    return z2::gluGetBrightness(z2::S3093{a0});
}

// getMBlur (0x108fba8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getMBlur (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getMBlur(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getMBlur(rt);
    return z2::getMBlur();
}

// getBrightness (0x108fbc8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBrightness (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getBrightness(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getBrightness(rt);
    return z2::getBrightness();
}

// kSetTex (0x10916f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kSetTex (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t kSetTex(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::kSetTex(rt, a0);
    return z2::kSetTex(a0);
}

// getSpecularity (0x1092470): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSpecularity (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSpecularity(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSpecularity(rt);
    return z2::getSpecularity();
}

// modelDeleteDispModelClass (0x1099590): typed by tools/typed_lift.py (round A1) // z2: the body is z2::modelDeleteDispModelClass (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t modelDeleteDispModelClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::modelDeleteDispModelClass(rt, a0);
    return z2::modelDeleteDispModelClass(a0);
}

// modelGetWorkSize (0x1099658): typed by tools/typed_lift.py (round A1) // z2: the body is z2::modelGetWorkSize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t modelGetWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::modelGetWorkSize(rt, a0);
    return z2::modelGetWorkSize(z2::S3195{a0});
}

// SetDisplayModelNearClippingSwitch (0x1099758): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetDisplayModelNearClippingSwitch (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t SetDisplayModelNearClippingSwitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetDisplayModelNearClippingSwitch(rt, a0);
    return z2::SetDisplayModelNearClippingSwitch(a0);
}

// ptclmanGet (0x109a3d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ptclmanGet (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t ptclmanGet(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ptclmanGet(rt);
    return z2::ptclmanGet();
}

// ptclmanPut (0x109a3f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ptclmanPut (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t ptclmanPut(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ptclmanPut(rt, a0);
    return z2::ptclmanPut(a0);
}

// ptclCounterGet (0x109a4d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ptclCounterGet (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t ptclCounterGet(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ptclCounterGet(rt);
    return z2::ptclCounterGet();
}

// getRefBlurLevel (0x109be88): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getRefBlurLevel (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getRefBlurLevel(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getRefBlurLevel(rt);
    return z2::getRefBlurLevel();
}

// getIsInWater (0x109d0d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getIsInWater (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getIsInWater(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getIsInWater(rt);
    return z2::getIsInWater();
}

// getRefractBlurSpeed (0x109d0e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getRefractBlurSpeed (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getRefractBlurSpeed(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getRefractBlurSpeed(rt);
    return z2::getRefractBlurSpeed();
}

// getRefractBlurSpeedRand (0x109d0f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getRefractBlurSpeedRand (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getRefractBlurSpeedRand(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getRefractBlurSpeedRand(rt);
    return z2::getRefractBlurSpeedRand();
}

// getRefractBlurLevel (0x109d108): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getRefractBlurLevel (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getRefractBlurLevel(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getRefractBlurLevel(rt);
    return z2::getRefractBlurLevel();
}

// getRefractBlurLevelRand (0x109d118): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getRefractBlurLevelRand (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getRefractBlurLevelRand(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getRefractBlurLevelRand(rt);
    return z2::getRefractBlurLevelRand();
}

// getRefractLengthRatio (0x109d128): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getRefractLengthRatio (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getRefractLengthRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getRefractLengthRatio(rt);
    return z2::getRefractLengthRatio();
}

// getRefractBlendRatio (0x109d138): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getRefractBlendRatio (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getRefractBlendRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getRefractBlendRatio(rt);
    return z2::getRefractBlendRatio();
}

// getRefractBrightness (0x109d148): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getRefractBrightness (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getRefractBrightness(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getRefractBrightness(rt);
    return z2::getRefractBrightness();
}

// getShadowIntensity (0x109de78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getShadowIntensity (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getShadowIntensity(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getShadowIntensity(rt);
    return z2::getShadowIntensity();
}

// GetShadowLength (0x109dea8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetShadowLength (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GetShadowLength(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetShadowLength(rt, a0);
    return z2::GetShadowLength(z2::S3242{a0});
}

// shadowModelReInit (0x109df30): typed by tools/typed_lift.py (round A1) // z2: the body is z2::shadowModelReInit (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t shadowModelReInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::shadowModelReInit(rt, a0);
    return z2::shadowModelReInit(a0);
}

// getSolarFlareSw (0x10a1728): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSolarFlareSw (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSolarFlareSw(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSolarFlareSw(rt);
    return z2::getSolarFlareSw();
}

// getSolarFlareBlur (0x10a1738): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSolarFlareBlur (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSolarFlareBlur(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSolarFlareBlur(rt);
    return z2::getSolarFlareBlur();
}

// getSolarFlareColorR (0x10a1748): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSolarFlareColorR (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSolarFlareColorR(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSolarFlareColorR(rt);
    return z2::getSolarFlareColorR();
}

// getSolarFlareColorG (0x10a1758): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSolarFlareColorG (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSolarFlareColorG(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSolarFlareColorG(rt);
    return z2::getSolarFlareColorG();
}

// getSolarFlareColorB (0x10a1768): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSolarFlareColorB (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSolarFlareColorB(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSolarFlareColorB(rt);
    return z2::getSolarFlareColorB();
}

// getSolarFlareSolarLevel (0x10a1778): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSolarFlareSolarLevel (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSolarFlareSolarLevel(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSolarFlareSolarLevel(rt);
    return z2::getSolarFlareSolarLevel();
}

// getSolarGlowLevel (0x10a1788): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSolarGlowLevel (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSolarGlowLevel(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSolarGlowLevel(rt);
    return z2::getSolarGlowLevel();
}

// getSolarFlareSamplePix (0x10a1798): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSolarFlareSamplePix (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSolarFlareSamplePix(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSolarFlareSamplePix(rt);
    return z2::getSolarFlareSamplePix();
}

// manager_sub_010A2040 (0x10a2040): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_010A2040 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF manager_sub_010A2040(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::manager_sub_010A2040(rt, a0);
    const z2::RetVF r = z2::manager_sub_010A2040(z2::S3271{a0});
    return a1::RetVF{r.v0, r.f0};
}

// spriteSetPosition (0x10a52d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::spriteSetPosition (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void spriteSetPosition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::spriteSetPosition(rt, a0, f12, f13);
    z2::spriteSetPosition(z2::S3257{a0}, f12, f13);
}

// spriteSetTextureCoordinateSTFromUV (0x10a5310): typed by tools/typed_lift.py (round A1) // z2: the body is z2::spriteSetTextureCoordinateSTFromUV (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF spriteSetTextureCoordinateSTFromUV(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::spriteSetTextureCoordinateSTFromUV(rt, a0, f12, f13, f14, f15);
    const z2::RetVF r = z2::spriteSetTextureCoordinateSTFromUV(a0, f12, f13, f14, f15);
    return a1::RetVF{r.v0, r.f0};
}

// spriteSetTextureCoordinateUV (0x10a53b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::spriteSetTextureCoordinateUV (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF spriteSetTextureCoordinateUV(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::spriteSetTextureCoordinateUV(rt, a0, f12, f13, f14, f15);
    const z2::RetVF r = z2::spriteSetTextureCoordinateUV(a0, f12, f13, f14, f15);
    return a1::RetVF{r.v0, r.f0};
}

// spriteSetColor (0x10a5410): typed by tools/typed_lift.py (round A1) // z2: the body is z2::spriteSetColor (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void spriteSetColor(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::spriteSetColor(rt, a0, a1, a2, a3, t0);
    z2::spriteSetColor(z2::S3257{a0}, a1, a2, a3, t0);
}

// spriteSetScale (0x10a5428): typed by tools/typed_lift.py (round A1) // z2: the body is z2::spriteSetScale (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void spriteSetScale(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::spriteSetScale(rt, a0, f12, f13);
    z2::spriteSetScale(z2::S3257{a0}, f12, f13);
}

// spriteSetRotation (0x10a5438): typed by tools/typed_lift.py (round A1) // z2: the body is z2::spriteSetRotation (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void spriteSetRotation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::spriteSetRotation(rt, a0, f12);
    z2::spriteSetRotation(z2::S3257{a0}, f12);
}

// spriteSetFade (0x10a54d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::spriteSetFade (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void spriteSetFade(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::spriteSetFade(rt, a0, f12);
    z2::spriteSetFade(z2::S3257{a0}, f12);
}

// spriteSetPriority (0x10a54d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::spriteSetPriority (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void spriteSetPriority(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::spriteSetPriority(rt, a0, a1);
    z2::spriteSetPriority(z2::S3257{a0}, a1);
}

// manager_sub_010ABC48 (0x10abc48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_010ABC48 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t manager_sub_010ABC48(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::manager_sub_010ABC48(rt, a0);
    return z2::manager_sub_010ABC48(a0);
}

// getZFogDivide (0x10ac400): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getZFogDivide (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getZFogDivide(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getZFogDivide(rt);
    return z2::getZFogDivide();
}

// getZFogScissorMargin (0x10ac440): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getZFogScissorMargin (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getZFogScissorMargin(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getZFogScissorMargin(rt);
    return z2::getZFogScissorMargin();
}

// setZFogFar (0x10ac460): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setZFogFar (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setZFogFar(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setZFogFar(rt, f12);
    return z2::setZFogFar(f12);
}

// getZFogNear (0x10ac478): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getZFogNear (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF getZFogNear(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getZFogNear(rt);
    const z2::RetVF r = z2::getZFogNear();
    return a1::RetVF{r.v0, r.f0};
}

// GetObjectAnimationParentNodeId (0x10b6788): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetObjectAnimationParentNodeId (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetObjectAnimationParentNodeId(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetObjectAnimationParentNodeId(rt, a0, a1);
    return z2::GetObjectAnimationParentNodeId(z2::S3556{a0}, a1);
}

// IsFullFixFormat (0x10b74c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::IsFullFixFormat (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t IsFullFixFormat(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::IsFullFixFormat(rt, a0);
    return z2::IsFullFixFormat(a0);
}

// GetMotionResourceRotAngle (0x10b7650): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetMotionResourceRotAngle (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t GetMotionResourceRotAngle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetMotionResourceRotAngle(rt, a0);
    return z2::GetMotionResourceRotAngle(a0);
}

// constructor_motion_ik_base (0x10b92a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::constructor_motion_ik_base (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void constructor_motion_ik_base(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::constructor_motion_ik_base(rt, a0);
    z2::constructor_motion_ik_base(z2::S3624{a0});
}

// init_motion_ik_base (0x10b92b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::init_motion_ik_base (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void init_motion_ik_base(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::init_motion_ik_base(rt, a0);
    z2::init_motion_ik_base(z2::S3624{a0});
}

// doit_motion_ik_base (0x10b92b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::doit_motion_ik_base (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void doit_motion_ik_base(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::doit_motion_ik_base(rt, a0, a1);
    z2::doit_motion_ik_base(z2::S3621{a0}, a1);
}

// manager_sub_010BA140 (0x10ba140): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_010BA140 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void manager_sub_010BA140(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::manager_sub_010BA140(rt, a0);
    z2::manager_sub_010BA140(z2::S3624{a0});
}

// UpdateAnimationClassPastSimpleInfo (0x10ba9d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::UpdateAnimationClassPastSimpleInfo (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float UpdateAnimationClassPastSimpleInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::UpdateAnimationClassPastSimpleInfo(rt, a0);
    return z2::UpdateAnimationClassPastSimpleInfo(z2::S3690{a0});
}

// GetCharacterClassInitParamNbOptionNodes (0x10c0c78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetCharacterClassInitParamNbOptionNodes (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetCharacterClassInitParamNbOptionNodes(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetCharacterClassInitParamNbOptionNodes(rt, a0);
    return z2::GetCharacterClassInitParamNbOptionNodes(z2::S3757{a0});
}

// ResetCharacterClassWaterStatus (0x10c11b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ResetCharacterClassWaterStatus (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void ResetCharacterClassWaterStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ResetCharacterClassWaterStatus(rt, a0);
    z2::ResetCharacterClassWaterStatus(z2::S3776{a0});
}

// ResetCharacterClassMotInterpInfo (0x10c17b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ResetCharacterClassMotInterpInfo (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF ResetCharacterClassMotInterpInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ResetCharacterClassMotInterpInfo(rt, a0);
    const z2::RetVF r = z2::ResetCharacterClassMotInterpInfo(z2::S3807{a0});
    return a1::RetVF{r.v0, r.f0};
}

// GetCharacterClassCurAnimationFrameRate (0x10c1a08): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetCharacterClassCurAnimationFrameRate (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t GetCharacterClassCurAnimationFrameRate(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetCharacterClassCurAnimationFrameRate(rt, a0);
    return z2::GetCharacterClassCurAnimationFrameRate(z2::S3811{a0});
}

// SetCharacterClassGazeAdditionChannelInfo (0x10c66f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetCharacterClassGazeAdditionChannelInfo (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t SetCharacterClassGazeAdditionChannelInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetCharacterClassGazeAdditionChannelInfo(rt, a0, a1, f12, f13);
    return z2::SetCharacterClassGazeAdditionChannelInfo(z2::S3930{a0}, z2::S3931{a1}, f12, f13);
}

// ForceAcceptMotionControlChange (0x10cc6c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ForceAcceptMotionControlChange (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t ForceAcceptMotionControlChange(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ForceAcceptMotionControlChange(rt, a0, a1);
    return z2::ForceAcceptMotionControlChange(z2::S3990{a0}, a1);
}

// YattsukeSetPlayerR1ON (0x10cc778): typed by tools/typed_lift.py (round A1) // z2: the body is z2::YattsukeSetPlayerR1ON (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t YattsukeSetPlayerR1ON(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::YattsukeSetPlayerR1ON(rt, a0);
    return z2::YattsukeSetPlayerR1ON(a0);
}

// RequestCharacterClassSlip (0x10d2a88): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassSlip (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t RequestCharacterClassSlip(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::RequestCharacterClassSlip(rt, a0);
    return z2::RequestCharacterClassSlip(z2::S3946{a0});
}

// RequestCharacterClassNoClimbableSlip (0x10d2aa0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassNoClimbableSlip (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t RequestCharacterClassNoClimbableSlip(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::RequestCharacterClassNoClimbableSlip(rt, a0);
    return z2::RequestCharacterClassNoClimbableSlip(z2::S3946{a0});
}

// RequestCharacterClassAdditionMotionChange (0x10d2ae0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassAdditionMotionChange (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t RequestCharacterClassAdditionMotionChange(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::RequestCharacterClassAdditionMotionChange(rt, a0, a1);
    return z2::RequestCharacterClassAdditionMotionChange(z2::S3946{a0}, a1);
}

// RequestCharacterClassMotionDirectionByGPTop (0x10d2b60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassMotionDirectionByGPTop (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t RequestCharacterClassMotionDirectionByGPTop(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::RequestCharacterClassMotionDirectionByGPTop(rt, a0);
    return z2::RequestCharacterClassMotionDirectionByGPTop(z2::S3946{a0});
}

// RequestCharacterClassMotionDirectionByGPTail (0x10d2b70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassMotionDirectionByGPTail (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t RequestCharacterClassMotionDirectionByGPTail(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::RequestCharacterClassMotionDirectionByGPTail(rt, a0);
    return z2::RequestCharacterClassMotionDirectionByGPTail(z2::S3946{a0});
}

// RequestCharacterClassMotionTurnLevel (0x10d2b90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassMotionTurnLevel (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t RequestCharacterClassMotionTurnLevel(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::RequestCharacterClassMotionTurnLevel(rt, a0, f12);
    return z2::RequestCharacterClassMotionTurnLevel(z2::S3946{a0}, f12);
}

// RequestCharacterClassMotionPlaySpeedUp (0x10d2bb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassMotionPlaySpeedUp (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t RequestCharacterClassMotionPlaySpeedUp(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::RequestCharacterClassMotionPlaySpeedUp(rt, a0);
    return z2::RequestCharacterClassMotionPlaySpeedUp(z2::S3946{a0});
}

// RequestCharacterClassMotionPlaySpeedDown (0x10d2bc0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassMotionPlaySpeedDown (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t RequestCharacterClassMotionPlaySpeedDown(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::RequestCharacterClassMotionPlaySpeedDown(rt, a0);
    return z2::RequestCharacterClassMotionPlaySpeedDown(z2::S3946{a0});
}

// RequestCharacterClassMotionPlaySpeedDown2 (0x10d2bd0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassMotionPlaySpeedDown2 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t RequestCharacterClassMotionPlaySpeedDown2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::RequestCharacterClassMotionPlaySpeedDown2(rt, a0);
    return z2::RequestCharacterClassMotionPlaySpeedDown2(z2::S3946{a0});
}

// RequestCharacterClassWindForceMove (0x10d2be0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassWindForceMove (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t RequestCharacterClassWindForceMove(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::RequestCharacterClassWindForceMove(rt, a0);
    return z2::RequestCharacterClassWindForceMove(z2::S3946{a0});
}

// getTurnLimitInterp (0x10d2ce8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getTurnLimitInterp (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float getTurnLimitInterp(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getTurnLimitInterp(rt, f12, f13, f14, f15);
    return z2::getTurnLimitInterp(f12, f13, f14, f15);
}

// getRatioFromInterp (0x10d2d48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getRatioFromInterp (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float getRatioFromInterp(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getRatioFromInterp(rt, f12, f13);
    return z2::getRatioFromInterp(f12, f13);
}

// SetCharacterObjMotionJumpSpeedLimit (0x10d37a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetCharacterObjMotionJumpSpeedLimit (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t SetCharacterObjMotionJumpSpeedLimit(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetCharacterObjMotionJumpSpeedLimit(rt, a1);
    return z2::SetCharacterObjMotionJumpSpeedLimit(a1);
}

// charrootdyn_getUpperEdgeEffectiveHeight (0x10dc3f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::charrootdyn_getUpperEdgeEffectiveHeight (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void charrootdyn_getUpperEdgeEffectiveHeight(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::charrootdyn_getUpperEdgeEffectiveHeight(rt, a0);
    z2::charrootdyn_getUpperEdgeEffectiveHeight(z2::S4126{a0});
}

// charrootdyn_getNoLimitMode (0x10de368): typed by tools/typed_lift.py (round A1) // z2: the body is z2::charrootdyn_getNoLimitMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t charrootdyn_getNoLimitMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::charrootdyn_getNoLimitMode(rt, a0, a1);
    return z2::charrootdyn_getNoLimitMode(z2::S4191{a0}, z2::S1623{a1});
}

// charrootdyn_getForceNoLimitMode (0x10de380): typed by tools/typed_lift.py (round A1) // z2: the body is z2::charrootdyn_getForceNoLimitMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t charrootdyn_getForceNoLimitMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::charrootdyn_getForceNoLimitMode(rt, a0);
    return z2::charrootdyn_getForceNoLimitMode(z2::S4192{a0});
}

// charrootdyn_isParentToEdge (0x10df130): typed by tools/typed_lift.py (round A1) // z2: the body is z2::charrootdyn_isParentToEdge (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t charrootdyn_isParentToEdge(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::charrootdyn_isParentToEdge(rt, a0);
    return z2::charrootdyn_isParentToEdge(z2::S1623{a0});
}

// manager_sub_010DFD18 (0x10dfd18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_010DFD18 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t manager_sub_010DFD18(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a2, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::manager_sub_010DFD18(rt, a2, a1);
    return z2::manager_sub_010DFD18(z2::S4221{a2}, a1);
}

// SetInitFogColClassFromStageData (0x10ed358): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetInitFogColClassFromStageData (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF SetInitFogColClassFromStageData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetInitFogColClassFromStageData(rt, a0);
    const z2::RetVF r = z2::SetInitFogColClassFromStageData(z2::S4323{a0});
    return a1::RetVF{r.v0, r.f0};
}

// SetFogColAvailableFlag (0x10ed520): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetFogColAvailableFlag (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void SetFogColAvailableFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetFogColAvailableFlag(rt, a0, a1);
    z2::SetFogColAvailableFlag(z2::S4328{a0}, a1);
}

// IsEnvelopeFogType (0x10ed528): typed by tools/typed_lift.py (round A1) // z2: the body is z2::IsEnvelopeFogType (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t IsEnvelopeFogType(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::IsEnvelopeFogType(rt, a0);
    return z2::IsEnvelopeFogType(z2::S4330{a0});
}

// GetJudgeVolumeClassWorkSize (0x10ee768): typed by tools/typed_lift.py (round A1)
inline uint32_t GetJudgeVolumeClassWorkSize(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = 0x30000u;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    v0 = v0 | 0xFFFFu;
    v0 = v1 & v0;
    {
        const bool c = v0 == 0;
        (v0 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)a0, v0))));
        if (!c) {
            (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v0, 0))));
            goto L_10ee78c;
        }
    }
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10ee78c:
    {
        const bool c = (int64_t)a0 == 0;
        { const uint32_t _dynInsn = A1_R32(0x10EE790u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
        if (!c) {
            { const uint32_t _dynInsn = A1_R32(0x10EE794u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32(v0, _dynSimm))))); }
            if ((int64_t)a0 == (int64_t)(int32_t)v1) {
                v0 = 0u;
                goto L_10ee7ac;
            }
            (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 12))));
            goto L_10ee7ac;
        }
    }
    v0 = 0u;
L_10ee7ac:
    if (v0 != 0) {
        v0 = v0 << 2;
        {
            v0 = v0 + 0x33u;
            return v0;
        }
    }
    {
        v0 = 0u;
        return v0;
    }
}

// GetJudgeVolumeClassObjectGroup (0x10ee808): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetJudgeVolumeClassObjectGroup (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetJudgeVolumeClassObjectGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetJudgeVolumeClassObjectGroup(rt, a0, a1);
    return z2::GetJudgeVolumeClassObjectGroup(z2::S4382{a0}, z2::S4363{a1});
}

// GetJudgeVolumeClassObjectGroupById (0x10ee830): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetJudgeVolumeClassObjectGroupById (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t GetJudgeVolumeClassObjectGroupById(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetJudgeVolumeClassObjectGroupById(rt, a0, a1);
    return z2::GetJudgeVolumeClassObjectGroupById(z2::S4383{a0}, a1);
}

// SetLayoutClassCollisionWorkAdr (0x10f31b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetLayoutClassCollisionWorkAdr (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void SetLayoutClassCollisionWorkAdr(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetLayoutClassCollisionWorkAdr(rt, a0, a1);
    z2::SetLayoutClassCollisionWorkAdr(z2::S4474{a0}, a1);
}

// manager_sub_010F3470 (0x10f3470): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_010F3470 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t manager_sub_010F3470(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::manager_sub_010F3470(rt, a0);
    return z2::manager_sub_010F3470(z2::S1114{a0});
}

// manager_sub_010F3668 (0x10f3668): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_010F3668 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void manager_sub_010F3668(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::manager_sub_010F3668(rt, a0);
    z2::manager_sub_010F3668(z2::S4488{a0});
}

// SetCameraResetSw (0x10f5810): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetCameraResetSw (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t SetCameraResetSw(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetCameraResetSw(rt, a0);
    return z2::SetCameraResetSw(a0);
}

// GetResetCameraFlagForDisplay (0x10f5af8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetResetCameraFlagForDisplay (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetResetCameraFlagForDisplay(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetResetCameraFlagForDisplay(rt);
    return z2::GetResetCameraFlagForDisplay();
}

// GetLightColMan (0x10f6358): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetLightColMan (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetLightColMan(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetLightColMan(rt);
    return z2::GetLightColMan();
}

// TaskExecLightColMan (0x10f6408): typed by tools/typed_lift.py (round A1) // z2: the body is z2::TaskExecLightColMan (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t TaskExecLightColMan(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::TaskExecLightColMan(rt);
    return z2::TaskExecLightColMan();
}

// SetGameLightAvailable (0x10f7508): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetGameLightAvailable (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void SetGameLightAvailable(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetGameLightAvailable(rt, a0, a1);
    z2::SetGameLightAvailable(z2::S4556{a0}, a1);
}

// ForceGameLightFlagEnvelope (0x10f7658): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ForceGameLightFlagEnvelope (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t ForceGameLightFlagEnvelope(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ForceGameLightFlagEnvelope(rt, a0);
    return z2::ForceGameLightFlagEnvelope(z2::S4557{a0});
}

// IsEnvelopeGameLightType (0x10f7678): typed by tools/typed_lift.py (round A1) // z2: the body is z2::IsEnvelopeGameLightType (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t IsEnvelopeGameLightType(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::IsEnvelopeGameLightType(rt, a0);
    return z2::IsEnvelopeGameLightType(z2::S4558{a0});
}

// SetGameLightUserParam (0x10f78a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetGameLightUserParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void SetGameLightUserParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetGameLightUserParam(rt, a0, a1);
    z2::SetGameLightUserParam(z2::S4569{a0}, a1);
}

// SetGameLightUserFunc (0x10f78b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetGameLightUserFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void SetGameLightUserFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetGameLightUserFunc(rt, a0, a1);
    z2::SetGameLightUserFunc(z2::S4571{a0}, a1);
}

// SetGlobalLightAvailable (0x10f8b40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetGlobalLightAvailable (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void SetGlobalLightAvailable(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetGlobalLightAvailable(rt, a1, a0);
    z2::SetGlobalLightAvailable(a1, a0);
}

// ForceGlobalLightFlagEnvelope (0x10f8c90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ForceGlobalLightFlagEnvelope (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t ForceGlobalLightFlagEnvelope(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ForceGlobalLightFlagEnvelope(rt, a0);
    return z2::ForceGlobalLightFlagEnvelope(z2::S4580{a0});
}

// IsEnvelopeGlobalLightType (0x10f8cb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::IsEnvelopeGlobalLightType (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t IsEnvelopeGlobalLightType(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::IsEnvelopeGlobalLightType(rt, a0);
    return z2::IsEnvelopeGlobalLightType(z2::S4581{a0});
}

// SetLwoDemoOrientManagerObjCutFinishFlag (0x10f9b58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetLwoDemoOrientManagerObjCutFinishFlag (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void SetLwoDemoOrientManagerObjCutFinishFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetLwoDemoOrientManagerObjCutFinishFlag(rt, a0, a1);
    z2::SetLwoDemoOrientManagerObjCutFinishFlag(z2::S4628{a0}, a1);
}

// GetLayoutObjGroup (0x11008a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetLayoutObjGroup (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetLayoutObjGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetLayoutObjGroup(rt);
    return z2::GetLayoutObjGroup();
}

// GetLayoutDispObjGroup (0x11008b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetLayoutDispObjGroup (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetLayoutDispObjGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetLayoutDispObjGroup(rt);
    return z2::GetLayoutDispObjGroup();
}

// GetSkeletonFocusNodeDirect (0x1100c48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetSkeletonFocusNodeDirect (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetSkeletonFocusNodeDirect(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetSkeletonFocusNodeDirect(rt, a0);
    return z2::GetSkeletonFocusNodeDirect(a0);
}

// AddObjectManagerSheetWorkSize (0x11016c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AddObjectManagerSheetWorkSize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t AddObjectManagerSheetWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AddObjectManagerSheetWorkSize(rt, a0);
    return z2::AddObjectManagerSheetWorkSize(a0);
}

// GetAmbientLightObjGroup (0x1101718): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetAmbientLightObjGroup (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetAmbientLightObjGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetAmbientLightObjGroup(rt);
    return z2::GetAmbientLightObjGroup();
}

// GetScriptPriorityGroup (0x1102b00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetScriptPriorityGroup (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetScriptPriorityGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetScriptPriorityGroup(rt, a0);
    return z2::GetScriptPriorityGroup(a0);
}

// manager_sub_01103080 (0x1103080): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_01103080 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t manager_sub_01103080(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::manager_sub_01103080(rt, a0);
    return z2::manager_sub_01103080(a0);
}

// GetScriptAnimationGlobalBaseInfo (0x110a6d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetScriptAnimationGlobalBaseInfo (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetScriptAnimationGlobalBaseInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetScriptAnimationGlobalBaseInfo(rt);
    return z2::GetScriptAnimationGlobalBaseInfo();
}

// CopyScriptAnimationWindParam (0x110a790): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CopyScriptAnimationWindParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t CopyScriptAnimationWindParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CopyScriptAnimationWindParam(rt, a0, a1);
    return z2::CopyScriptAnimationWindParam(z2::S4813{a0}, z2::S4814{a1});
}

// IsNonISysObjTypeRes (0x110b818): typed by tools/typed_lift.py (round A1) // z2: the body is z2::IsNonISysObjTypeRes (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t IsNonISysObjTypeRes(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::IsNonISysObjTypeRes(rt, a0);
    return z2::IsNonISysObjTypeRes(a0);
}

// SetScriptCharDefaultScriptFunc (0x110cc68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetScriptCharDefaultScriptFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t SetScriptCharDefaultScriptFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetScriptCharDefaultScriptFunc(rt, a0);
    return z2::SetScriptCharDefaultScriptFunc(a0);
}

// InitSortObj (0x110de28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::InitSortObj (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void InitSortObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::InitSortObj(rt, a0, a1);
    z2::InitSortObj(z2::S4862{a0}, a1);
}

// setDefaultMenuControlButton (0x1113ae8): typed by tools/typed_lift.py (round A1)
inline uint32_t setDefaultMenuControlButton(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    { const uint32_t _dynInsn = A1_R32(0x1113AE8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    a0 = 0x1190000u;
    { const uint32_t _dynInsn = A1_R32(0x1113AF0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32(v0, _dynSimm))))); }
    {
        A1_W32(a0 - 0x3278u, v1);
        return v0;
    }
}

// InitViewIntervalClip (0x1114af0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::InitViewIntervalClip (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float InitViewIntervalClip(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::InitViewIntervalClip(rt, a0);
    return z2::InitViewIntervalClip(z2::S5018{a0});
}

// CopyCollisionEdge (0x11280e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CopyCollisionEdge (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t CopyCollisionEdge(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CopyCollisionEdge(rt, a0, a1);
    return z2::CopyCollisionEdge(z2::S5280{a0}, z2::S1105{a1});
}

// MakeCollisionEdgePointer (0x1128270): typed by tools/typed_lift.py (round A1) // z2: the body is z2::MakeCollisionEdgePointer (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t MakeCollisionEdgePointer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::MakeCollisionEdgePointer(rt, a0, a1, a2);
    return z2::MakeCollisionEdgePointer(z2::S5281{a0}, z2::S5100{a1}, a2);
}

// IsClusterCollision (0x11282f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::IsClusterCollision (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t IsClusterCollision(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::IsClusterCollision(rt, a0);
    return z2::IsClusterCollision(z2::S1139{a0});
}

// MakeGeometryPointerCollisionEdgeInfo (0x11283d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::MakeGeometryPointerCollisionEdgeInfo (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t MakeGeometryPointerCollisionEdgeInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::MakeGeometryPointerCollisionEdgeInfo(rt, a0, a1, a2, f12);
    return z2::MakeGeometryPointerCollisionEdgeInfo(z2::S5285{a0}, z2::S5286{a1}, a2, f12);
}

// GetCollisionResource (0x11287d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetCollisionResource (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetCollisionResource(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetCollisionResource(rt, a0);
    return z2::GetCollisionResource(z2::S5290{a0});
}

// CollisionObjectJudgeCallbackExceptOneObj (0x1128818): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CollisionObjectJudgeCallbackExceptOneObj (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t CollisionObjectJudgeCallbackExceptOneObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CollisionObjectJudgeCallbackExceptOneObj(rt, a0, a1);
    return z2::CollisionObjectJudgeCallbackExceptOneObj(a0, a1);
}

// manager_sub_011293E0 (0x11293e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_011293E0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF manager_sub_011293E0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a3, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::manager_sub_011293E0(rt, a3, f12);
    const z2::RetVF r = z2::manager_sub_011293E0(z2::S5326{a3}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01129AE8 (0x1129ae8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_01129AE8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void manager_sub_01129AE8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::manager_sub_01129AE8(rt, a0);
    z2::manager_sub_01129AE8(z2::S5346{a0});
}

// FlushCollisionEdgeLinkDBVWallFinder (0x1129b00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::FlushCollisionEdgeLinkDBVWallFinder (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void FlushCollisionEdgeLinkDBVWallFinder(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::FlushCollisionEdgeLinkDBVWallFinder(rt, a0);
    z2::FlushCollisionEdgeLinkDBVWallFinder(z2::S5347{a0});
}

// GetCollisionEdgeLinkDBWorkSize (0x1129b08): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetCollisionEdgeLinkDBWorkSize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetCollisionEdgeLinkDBWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetCollisionEdgeLinkDBWorkSize(rt, a0);
    return z2::GetCollisionEdgeLinkDBWorkSize(a0);
}

// GetCollisionFinderWorkSize (0x112a330): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetCollisionFinderWorkSize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetCollisionFinderWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetCollisionFinderWorkSize(rt, a0);
    return z2::GetCollisionFinderWorkSize(a0);
}

// InitGeometryPointer (0x11328a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::InitGeometryPointer (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t InitGeometryPointer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::InitGeometryPointer(rt, a0);
    return z2::InitGeometryPointer(z2::S5404{a0});
}

// SetGeometryPointerChainPos (0x1132cb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetGeometryPointerChainPos (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t SetGeometryPointerChainPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetGeometryPointerChainPos(rt, a0, a1, a2, f12);
    return z2::SetGeometryPointerChainPos(z2::S5420{a0}, a1, a2, f12);
}

// CheckLegalCollisionGP (0x1132d58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CheckLegalCollisionGP (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t CheckLegalCollisionGP(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CheckLegalCollisionGP(rt, a0);
    return z2::CheckLegalCollisionGP(z2::S1105{a0});
}

// GetYHeightOfPlaneXZProjection (0x1134308): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetYHeightOfPlaneXZProjection (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GetYHeightOfPlaneXZProjection(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetYHeightOfPlaneXZProjection(rt, a0, a1);
    return z2::GetYHeightOfPlaneXZProjection(z2::S4063{a0}, z2::S1105{a1});
}

// CheckClothChainExist (0x11398f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CheckClothChainExist (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t CheckClothChainExist(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CheckClothChainExist(rt, a0);
    return z2::CheckClothChainExist(z2::S5581{a0});
}

// SetClothSingleFixedChainLeafFixNodeOffset (0x11399d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetClothSingleFixedChainLeafFixNodeOffset (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void SetClothSingleFixedChainLeafFixNodeOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetClothSingleFixedChainLeafFixNodeOffset(rt, a0, a1);
    z2::SetClothSingleFixedChainLeafFixNodeOffset(z2::S5583{a0}, a1);
}

// GetTwoWayLinkNext (0x1147ba8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetTwoWayLinkNext (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetTwoWayLinkNext(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetTwoWayLinkNext(rt, a0);
    return z2::GetTwoWayLinkNext(z2::S5790{a0});
}

// RelocateTwoWayLinkHeader (0x1147bb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RelocateTwoWayLinkHeader (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t RelocateTwoWayLinkHeader(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::RelocateTwoWayLinkHeader(rt, a0);
    return z2::RelocateTwoWayLinkHeader(z2::S5797{a0});
}

// GetTwoWayLinkData (0x1147bc8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetTwoWayLinkData (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetTwoWayLinkData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetTwoWayLinkData(rt, a0);
    return z2::GetTwoWayLinkData(z2::S5798{a0});
}

// mcReqSetWaitFunc (0x1149460): typed by tools/typed_lift.py (round A1) // z2: the body is z2::mcReqSetWaitFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t mcReqSetWaitFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::mcReqSetWaitFunc(rt, a0);
    return z2::mcReqSetWaitFunc(a0);
}

// mcGetProcessPer (0x1149cf8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::mcGetProcessPer (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF mcGetProcessPer(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::mcGetProcessPer(rt);
    const z2::RetVF r = z2::mcGetProcessPer();
    return a1::RetVF{r.v0, r.f0};
}

// mcGetGameClearFlag (0x114a300): typed by tools/typed_lift.py (round A1) // z2: the body is z2::mcGetGameClearFlag (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t mcGetGameClearFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::mcGetGameClearFlag(rt);
    return z2::mcGetGameClearFlag();
}

// mcGetCompleteTimeAttack (0x114a320): typed by tools/typed_lift.py (round A1) // z2: the body is z2::mcGetCompleteTimeAttack (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t mcGetCompleteTimeAttack(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::mcGetCompleteTimeAttack(rt, a0, a1);
    return z2::mcGetCompleteTimeAttack(z2::S5830{a0}, z2::S4983{a1});
}

// mouseSetCursorPosition (0x114ad38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::mouseSetCursorPosition (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t mouseSetCursorPosition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::mouseSetCursorPosition(rt, f12, f13);
    return z2::mouseSetCursorPosition(f12, f13);
}

// mouseMoveCursorPosition (0x114ae78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::mouseMoveCursorPosition (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF mouseMoveCursorPosition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::mouseMoveCursorPosition(rt, f12, f13);
    const z2::RetVF r = z2::mouseMoveCursorPosition(f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// setVibrationEnableWorkAdrs (0x114b580): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setVibrationEnableWorkAdrs (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setVibrationEnableWorkAdrs(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setVibrationEnableWorkAdrs(rt, a0);
    return z2::setVibrationEnableWorkAdrs(a0);
}

// usbdevMouseGetStatus (0x114b6e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::usbdevMouseGetStatus (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t usbdevMouseGetStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::usbdevMouseGetStatus(rt);
    return z2::usbdevMouseGetStatus();
}

// windowSemiTransRate (0x1155b50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::windowSemiTransRate (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t windowSemiTransRate(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::windowSemiTransRate(rt);
    return z2::windowSemiTransRate();
}

// windowGetCurrentWindowHandle (0x11560f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::windowGetCurrentWindowHandle (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t windowGetCurrentWindowHandle(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::windowGetCurrentWindowHandle(rt);
    return z2::windowGetCurrentWindowHandle();
}

// windowSetTex (0x1156338): typed by tools/typed_lift.py (round A1) // z2: the body is z2::windowSetTex (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t windowSetTex(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::windowSetTex(rt, a0);
    return z2::windowSetTex(a0);
}

// adpcmOpenChkComplete (0x1157870): typed by tools/typed_lift.py (round A1) // z2: the body is z2::adpcmOpenChkComplete (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t adpcmOpenChkComplete(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::adpcmOpenChkComplete(rt, a0);
    return z2::adpcmOpenChkComplete(a0);
}

// adpcmCloseReq (0x1157940): typed by tools/typed_lift.py (round A1) // z2: the body is z2::adpcmCloseReq (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t adpcmCloseReq(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::adpcmCloseReq(rt, a0, a1);
    return z2::adpcmCloseReq(a0, a1);
}

// adpcmCloseFadeReq (0x1157978): typed by tools/typed_lift.py (round A1) // z2: the body is z2::adpcmCloseFadeReq (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t adpcmCloseFadeReq(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::adpcmCloseFadeReq(rt, a0, a1, f12);
    return z2::adpcmCloseFadeReq(a0, a1, f12);
}

// adpcmCloseFadeSetVol (0x11579d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::adpcmCloseFadeSetVol (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF adpcmCloseFadeSetVol(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::adpcmCloseFadeSetVol(rt, a0, f12);
    const z2::RetVF r = z2::adpcmCloseFadeSetVol(a0, f12);
    return a1::RetVF{r.v0, r.f0};
}

// adpcmCloseChkComplete (0x1157a00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::adpcmCloseChkComplete (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t adpcmCloseChkComplete(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::adpcmCloseChkComplete(rt, a0);
    return z2::adpcmCloseChkComplete(a0);
}

// adpcmDeleteAdpcmSeq (0x1157a10): typed by tools/typed_lift.py (round A1) // z2: the body is z2::adpcmDeleteAdpcmSeq (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t adpcmDeleteAdpcmSeq(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::adpcmDeleteAdpcmSeq(rt, a0);
    return z2::adpcmDeleteAdpcmSeq(a0);
}

// adpcmSetVol (0x1157a40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::adpcmSetVol (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t adpcmSetVol(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::adpcmSetVol(rt, a0, f12, f13);
    return z2::adpcmSetVol(a0, f12, f13);
}

// adpcmSetPitch (0x1157a78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::adpcmSetPitch (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t adpcmSetPitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::adpcmSetPitch(rt, a0, f12, f13);
    return z2::adpcmSetPitch(a0, f12, f13);
}

// adpcmGamePause (0x1157b78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::adpcmGamePause (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t adpcmGamePause(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::adpcmGamePause(rt, a0);
    return z2::adpcmGamePause(a0);
}

// seSetVol (0x11587a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::seSetVol (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void seSetVol(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::seSetVol(rt, a0, f12);
    z2::seSetVol(z2::S6007{a0}, f12);
}

// manager_sub_01159008 (0x1159008): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_01159008 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t manager_sub_01159008(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::manager_sub_01159008(rt, a0);
    return z2::manager_sub_01159008(a0);
}

// seDelayPlay3DTest (0x11590b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::seDelayPlay3DTest (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t seDelayPlay3DTest(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::seDelayPlay3DTest(rt);
    return z2::seDelayPlay3DTest();
}

// sheetFsAddStageTexSegIndex (0x115bab8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetFsAddStageTexSegIndex (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sheetFsAddStageTexSegIndex(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sheetFsAddStageTexSegIndex(rt, a0);
    return z2::sheetFsAddStageTexSegIndex(a0);
}

// sheetFsDecStageTexSegIndex (0x115bad8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetFsDecStageTexSegIndex (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sheetFsDecStageTexSegIndex(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sheetFsDecStageTexSegIndex(rt, a0);
    return z2::sheetFsDecStageTexSegIndex(a0);
}

// sheetFsSetStageTexSegTexSegDef (0x115bb98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetFsSetStageTexSegTexSegDef (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sheetFsSetStageTexSegTexSegDef(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sheetFsSetStageTexSegTexSegDef(rt, a0, a1);
    return z2::sheetFsSetStageTexSegTexSegDef(a0, a1);
}

// sheetFsGetStageTexSegTexSegDef (0x115bbb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetFsGetStageTexSegTexSegDef (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sheetFsGetStageTexSegTexSegDef(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sheetFsGetStageTexSegTexSegDef(rt, a0);
    return z2::sheetFsGetStageTexSegTexSegDef(a0);
}

// sheetFsGetDirectFileSize (0x115c1e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetFsGetDirectFileSize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sheetFsGetDirectFileSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sheetFsGetDirectFileSize(rt, a0);
    return z2::sheetFsGetDirectFileSize(a0);
}

// sheetFileGetSize (0x115cfc0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetFileGetSize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sheetFileGetSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sheetFileGetSize(rt, a0);
    return z2::sheetFileGetSize(z2::S1139{a0});
}

// sheetHeaderObjSearchSheetId (0x115ec48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetHeaderObjSearchSheetId (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sheetHeaderObjSearchSheetId(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sheetHeaderObjSearchSheetId(rt, a0);
    return z2::sheetHeaderObjSearchSheetId(a0);
}

// sheetMgrAddSegLoadList (0x115ed10): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetMgrAddSegLoadList (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sheetMgrAddSegLoadList(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sheetMgrAddSegLoadList(rt, a0);
    return z2::sheetMgrAddSegLoadList(z2::S6105{a0});
}

// sheetMgrGetSegLoadHeader (0x115ed28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetMgrGetSegLoadHeader (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sheetMgrGetSegLoadHeader(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sheetMgrGetSegLoadHeader(rt);
    return z2::sheetMgrGetSegLoadHeader();
}

// sheetMgrAddSegInitList (0x115ed38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetMgrAddSegInitList (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sheetMgrAddSegInitList(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sheetMgrAddSegInitList(rt, a0);
    return z2::sheetMgrAddSegInitList(z2::S6106{a0});
}

// sheetMgrGetSegInitHeader (0x115edb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetMgrGetSegInitHeader (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sheetMgrGetSegInitHeader(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sheetMgrGetSegInitHeader(rt);
    return z2::sheetMgrGetSegInitHeader();
}

// sheetMgrSetNoWaitMode (0x115fa20): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetMgrSetNoWaitMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t sheetMgrSetNoWaitMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::sheetMgrSetNoWaitMode(rt, a0);
    return z2::sheetMgrSetNoWaitMode(a0);
}

// get_camera_lws_animation_param (0x1161c80): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_camera_lws_animation_param (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_camera_lws_animation_param(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_camera_lws_animation_param(rt, a0);
    return z2::get_camera_lws_animation_param(z2::S1105{a0});
}

// get_boot_obj_camera_lws_animation (0x1161f70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_boot_obj_camera_lws_animation (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_boot_obj_camera_lws_animation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_boot_obj_camera_lws_animation(rt, a0);
    return z2::get_boot_obj_camera_lws_animation(z2::S1105{a0});
}

// is_loop_camera_lws_animation (0x1161f78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_loop_camera_lws_animation (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t is_loop_camera_lws_animation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_loop_camera_lws_animation(rt, a0);
    return z2::is_loop_camera_lws_animation(z2::S6195{a0});
}

// is_sub_type_camera_lws_animation (0x1161fa0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_sub_type_camera_lws_animation (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t is_sub_type_camera_lws_animation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_sub_type_camera_lws_animation(rt, a0);
    return z2::is_sub_type_camera_lws_animation(z2::S1105{a0});
}

// reset_main_type_camera_lws_animation_update_flag (0x1162018): typed by tools/typed_lift.py (round A1) // z2: the body is z2::reset_main_type_camera_lws_animation_update_flag (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t reset_main_type_camera_lws_animation_update_flag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::reset_main_type_camera_lws_animation_update_flag(rt);
    return z2::reset_main_type_camera_lws_animation_update_flag();
}

// is_same_camera_lws_animation (0x1162150): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_same_camera_lws_animation (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t is_same_camera_lws_animation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_same_camera_lws_animation(rt, a0, a1);
    return z2::is_same_camera_lws_animation(a0, a1);
}

// stop_camera_lws_animation_geometry_pointer_reference (0x1162208): typed by tools/typed_lift.py (round A1) // z2: the body is z2::stop_camera_lws_animation_geometry_pointer_reference (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t stop_camera_lws_animation_geometry_pointer_reference(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::stop_camera_lws_animation_geometry_pointer_reference(rt, a0);
    return z2::stop_camera_lws_animation_geometry_pointer_reference(a0);
}

// stop_camera_lws_animation_callback (0x1162238): typed by tools/typed_lift.py (round A1) // z2: the body is z2::stop_camera_lws_animation_callback (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t stop_camera_lws_animation_callback(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::stop_camera_lws_animation_callback(rt, a0);
    return z2::stop_camera_lws_animation_callback(a0);
}

// manager_sub_011629B8 (0x11629b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_011629B8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t manager_sub_011629B8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::manager_sub_011629B8(rt, a0);
    return z2::manager_sub_011629B8(z2::S1105{a0});
}

// get_clip_screen (0x1162f10): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_clip_screen (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_clip_screen(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_clip_screen(rt, a0);
    return z2::get_clip_screen(z2::S1105{a0});
}

// get_transform_matrix_set (0x1162f18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_transform_matrix_set (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_transform_matrix_set(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_transform_matrix_set(rt, a0);
    return z2::get_transform_matrix_set(z2::S6282{a0});
}

// get_change_grace_time_camera_region (0x1163808): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_change_grace_time_camera_region (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float get_change_grace_time_camera_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_change_grace_time_camera_region(rt, a0);
    return z2::get_change_grace_time_camera_region(a0);
}

// manager_sub_01164260 (0x1164260): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_01164260 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t manager_sub_01164260(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::manager_sub_01164260(rt, a0);
    return z2::manager_sub_01164260(a0);
}

// set_screen_wide_and_progressive (0x1164468): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_screen_wide_and_progressive (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF set_screen_wide_and_progressive(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::set_screen_wide_and_progressive(rt, a0, a1);
    const z2::RetVF r = z2::set_screen_wide_and_progressive(a0, a1);
    return a1::RetVF{r.v0, r.f0};
}

// set_view_angle (0x11644c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_view_angle (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void set_view_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::set_view_angle(rt, a0, f12);
    z2::set_view_angle(z2::S6332{a0}, f12);
}

// get_screen_width (0x11644f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_screen_width (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_screen_width(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_screen_width(rt, a0);
    return z2::get_screen_width(z2::S6333{a0});
}

// get_screen_height (0x11644f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_screen_height (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_screen_height(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_screen_height(rt, a0);
    return z2::get_screen_height(z2::S6334{a0});
}

// get_aspect_ratio (0x1164500): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_aspect_ratio (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF get_aspect_ratio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_aspect_ratio(rt, a0);
    const z2::RetVF r = z2::get_aspect_ratio(z2::S6335{a0});
    return a1::RetVF{r.v0, r.f0};
}

// get_view_angle (0x1164530): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_view_angle (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float get_view_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_view_angle(rt, a0);
    return z2::get_view_angle(z2::S6336{a0});
}

// get_near_clip_z_clip_screen (0x1164558): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_near_clip_z_clip_screen (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float get_near_clip_z_clip_screen(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_near_clip_z_clip_screen(rt);
    return z2::get_near_clip_z_clip_screen();
}

// get_far_clip_z_clip_screen (0x1164570): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_far_clip_z_clip_screen (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float get_far_clip_z_clip_screen(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_far_clip_z_clip_screen(rt);
    return z2::get_far_clip_z_clip_screen();
}

// get_z_buf_min_clip_screen (0x1164588): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_z_buf_min_clip_screen (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float get_z_buf_min_clip_screen(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_z_buf_min_clip_screen(rt);
    return z2::get_z_buf_min_clip_screen();
}

// get_z_buf_max_clip_screen (0x1164598): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_z_buf_max_clip_screen (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float get_z_buf_max_clip_screen(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_z_buf_max_clip_screen(rt);
    return z2::get_z_buf_max_clip_screen();
}

// get_scissor_clip_matrix (0x1164ca8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_scissor_clip_matrix (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_scissor_clip_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_scissor_clip_matrix(rt, a0, a1);
    return z2::get_scissor_clip_matrix(a0, a1);
}

// get_WV_matrix (0x1164cb8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_WV_matrix (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t get_WV_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_WV_matrix(rt, a0);
    return z2::get_WV_matrix(a0);
}

// ResetDamageClass (0x1166de8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ResetDamageClass (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t ResetDamageClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ResetDamageClass(rt, a0);
    return z2::ResetDamageClass(z2::S6362{a0});
}

// SetDamageClassDamageTableType (0x1166eb8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetDamageClassDamageTableType (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t SetDamageClassDamageTableType(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetDamageClassDamageTableType(rt, a0);
    return z2::SetDamageClassDamageTableType(a0);
}

// getEditWorkInitData (0x1169c30): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getEditWorkInitData (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t getEditWorkInitData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getEditWorkInitData(rt, a0);
    return z2::getEditWorkInitData(a0);
}

// getPointData (0x1169d48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPointData (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t getPointData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getPointData(rt, a0, a1);
    return z2::getPointData(a0, a1);
}

// getLineData (0x1169de0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getLineData (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t getLineData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getLineData(rt, a0, a1);
    return z2::getLineData(a0, a1);
}

// getRootPointData (0x1169e68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getRootPointData (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t getRootPointData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getRootPointData(rt, a0, a1);
    return z2::getRootPointData(a0, a1);
}

// getGoalPointData (0x1169ea8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getGoalPointData (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t getGoalPointData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getGoalPointData(rt, a0, a1);
    return z2::getGoalPointData(a0, a1);
}

// getSubPointData (0x1169ee8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSubPointData (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t getSubPointData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSubPointData(rt, a0, a1);
    return z2::getSubPointData(a0, a1);
}

// getInterestPointData (0x1169ff0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getInterestPointData (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t getInterestPointData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getInterestPointData(rt, a0, a1);
    return z2::getInterestPointData(a0, a1);
}

// getDeadPointData (0x116a040): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getDeadPointData (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t getDeadPointData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getDeadPointData(rt, a0, a1);
    return z2::getDeadPointData(a0, a1);
}

// getLayoutPointData (0x116a098): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getLayoutPointData (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t getLayoutPointData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getLayoutPointData(rt, a0, a1);
    return z2::getLayoutPointData(a0, a1);
}

// getSnapShotFormat (0x1341920): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSnapShotFormat (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSnapShotFormat(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSnapShotFormat(rt);
    return z2::getSnapShotFormat();
}

// GAMEUTIL_get_sight_on_reverse_cntrlLR_bool (0x1342b40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_sight_on_reverse_cntrlLR_bool (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GAMEUTIL_get_sight_on_reverse_cntrlLR_bool(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_sight_on_reverse_cntrlLR_bool(rt);
    return z2::GAMEUTIL_get_sight_on_reverse_cntrlLR_bool();
}

// GAMEUTIL_get_sight_on_reverse_cntrlUD_bool (0x1342b70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_sight_on_reverse_cntrlUD_bool (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GAMEUTIL_get_sight_on_reverse_cntrlUD_bool(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_sight_on_reverse_cntrlUD_bool(rt);
    return z2::GAMEUTIL_get_sight_on_reverse_cntrlUD_bool();
}

// GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool (0x1342c70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool(rt);
    return z2::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool();
}

// GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool (0x1342ca0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool(rt);
    return z2::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool();
}

// GAMEUTIL_set_auto_get_flag_boss_interest_position (0x1343b28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_set_auto_get_flag_boss_interest_position (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GAMEUTIL_set_auto_get_flag_boss_interest_position(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_set_auto_get_flag_boss_interest_position(rt, a0);
    return z2::GAMEUTIL_set_auto_get_flag_boss_interest_position(a0);
}

// GAMEUTIL_reset_move_angle (0x1343cd0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_reset_move_angle (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void GAMEUTIL_reset_move_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_reset_move_angle(rt, a0);
    z2::GAMEUTIL_reset_move_angle(z2::S6536{a0});
}

// GAMEUTIL_set_parameter_move_angle (0x1343cd8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_set_parameter_move_angle (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GAMEUTIL_set_parameter_move_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_set_parameter_move_angle(rt, a0, f12, f13, f14, f15, f16, f17);
    return z2::GAMEUTIL_set_parameter_move_angle(z2::S6544{a0}, f12, f13, f14, f15, f16, f17);
}

// GAMEUTIL_begin_move_angle (0x1343d18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_begin_move_angle (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void GAMEUTIL_begin_move_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_begin_move_angle(rt, a0);
    z2::GAMEUTIL_begin_move_angle(z2::S6545{a0});
}

// GAMEUTIL_get_cur_velocity_move_angle (0x1343e10): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_cur_velocity_move_angle (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GAMEUTIL_get_cur_velocity_move_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_cur_velocity_move_angle(rt, a0);
    return z2::GAMEUTIL_get_cur_velocity_move_angle(z2::S6546{a0});
}

// GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset (0x1343ee8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(rt, a0, a1);
    z2::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(z2::S6549{a0}, a1);
}

// GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset (0x1343ef0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(rt, a0, f12);
    z2::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(z2::S6550{a0}, f12);
}

// GAMEUTIL_set_parameter_col_plane_info_filter (0x13440a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_set_parameter_col_plane_info_filter (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void GAMEUTIL_set_parameter_col_plane_info_filter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_set_parameter_col_plane_info_filter(rt, a0, f12, f13);
    z2::GAMEUTIL_set_parameter_col_plane_info_filter(z2::S6557{a0}, f12, f13);
}

// GAMEUTIL_set_parameter_position_filter (0x1344208): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_set_parameter_position_filter (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void GAMEUTIL_set_parameter_position_filter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_set_parameter_position_filter(rt, a0, f12);
    z2::GAMEUTIL_set_parameter_position_filter(z2::S1105{a0}, f12);
}

// GAMEUTIL_reset_status_manager (0x13445c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_reset_status_manager (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void GAMEUTIL_reset_status_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_reset_status_manager(rt, a0, a1);
    z2::GAMEUTIL_reset_status_manager(z2::S1105{a0}, a1);
}

// GAMEUTIL_is_status_change_status_manager (0x1344628): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_is_status_change_status_manager (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF GAMEUTIL_is_status_change_status_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_is_status_change_status_manager(rt, a0);
    const z2::RetVF r = z2::GAMEUTIL_is_status_change_status_manager(z2::S1105{a0});
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_status_continue_time_status_manager (0x1344648): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_status_continue_time_status_manager (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float GAMEUTIL_get_status_continue_time_status_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_status_continue_time_status_manager(rt, a0);
    return z2::GAMEUTIL_get_status_continue_time_status_manager(z2::S6591{a0});
}

// GAMEUTIL_get_cur_status_status_manager (0x1344650): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_cur_status_status_manager (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GAMEUTIL_get_cur_status_status_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_cur_status_status_manager(rt, a0);
    return z2::GAMEUTIL_get_cur_status_status_manager(z2::S1105{a0});
}

// GAMEUTIL_get_pre_status_status_manager (0x1344658): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_pre_status_status_manager (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GAMEUTIL_get_pre_status_status_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_pre_status_status_manager(rt, a0);
    return z2::GAMEUTIL_get_pre_status_status_manager(z2::S6599{a0});
}

// GAMEUTIL_get_pre_changed_status_status_manager (0x1344660): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_pre_changed_status_status_manager (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GAMEUTIL_get_pre_changed_status_status_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GAMEUTIL_get_pre_changed_status_status_manager(rt, a0);
    return z2::GAMEUTIL_get_pre_changed_status_status_manager(z2::S6604{a0});
}

// getSightOnRevCntrlLR (0x1344668): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSightOnRevCntrlLR (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSightOnRevCntrlLR(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSightOnRevCntrlLR(rt);
    return z2::getSightOnRevCntrlLR();
}

// getSightOnRevCntrlUD (0x1344678): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSightOnRevCntrlUD (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSightOnRevCntrlUD(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSightOnRevCntrlUD(rt);
    return z2::getSightOnRevCntrlUD();
}

// getFreeModeRevControlLR (0x1344698): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFreeModeRevControlLR (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getFreeModeRevControlLR(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getFreeModeRevControlLR(rt);
    return z2::getFreeModeRevControlLR();
}

// getFreeModeRevControlUD (0x13446a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFreeModeRevControlUD (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getFreeModeRevControlUD(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getFreeModeRevControlUD(rt);
    return z2::getFreeModeRevControlUD();
}

// getFreeModeRevAngleVelRatio (0x13446b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFreeModeRevAngleVelRatio (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getFreeModeRevAngleVelRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getFreeModeRevAngleVelRatio(rt);
    return z2::getFreeModeRevAngleVelRatio();
}

// GetGameTimeScaleRatio (0x1345d40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetGameTimeScaleRatio (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF GetGameTimeScaleRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetGameTimeScaleRatio(rt);
    const z2::RetVF r = z2::GetGameTimeScaleRatio();
    return a1::RetVF{r.v0, r.f0};
}

// GetCurrentGameAnimeTimeScaleRatio (0x1345e38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetCurrentGameAnimeTimeScaleRatio (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF GetCurrentGameAnimeTimeScaleRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetCurrentGameAnimeTimeScaleRatio(rt);
    const z2::RetVF r = z2::GetCurrentGameAnimeTimeScaleRatio();
    return a1::RetVF{r.v0, r.f0};
}

// GetGameAnimeTimeScaleRatio (0x1345e48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetGameAnimeTimeScaleRatio (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF GetGameAnimeTimeScaleRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetGameAnimeTimeScaleRatio(rt);
    const z2::RetVF r = z2::GetGameAnimeTimeScaleRatio();
    return a1::RetVF{r.v0, r.f0};
}

// GetPlayerControlButtonContext (0x1345e58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetPlayerControlButtonContext (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetPlayerControlButtonContext(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetPlayerControlButtonContext(rt);
    return z2::GetPlayerControlButtonContext();
}

// RestoreDefaultGameAnimeTimeScaleRatio (0x1345e78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RestoreDefaultGameAnimeTimeScaleRatio (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF RestoreDefaultGameAnimeTimeScaleRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::RestoreDefaultGameAnimeTimeScaleRatio(rt);
    const z2::RetVF r = z2::RestoreDefaultGameAnimeTimeScaleRatio();
    return a1::RetVF{r.v0, r.f0};
}

// SetDefaultGameAnimeTimeScaleRatio (0x1345e90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetDefaultGameAnimeTimeScaleRatio (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t SetDefaultGameAnimeTimeScaleRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetDefaultGameAnimeTimeScaleRatio(rt, f12);
    return z2::SetDefaultGameAnimeTimeScaleRatio(f12);
}

// getFrameRateMode (0x1345ed0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFrameRateMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getFrameRateMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getFrameRateMode(rt);
    return z2::getFrameRateMode();
}

// setDefaultPlayerControlButton (0x1346028): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setDefaultPlayerControlButton (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t setDefaultPlayerControlButton(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setDefaultPlayerControlButton(rt, a0);
    return z2::setDefaultPlayerControlButton(a0);
}

// getFadeValue (0x1346210): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFadeValue (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF getFadeValue(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getFadeValue(rt);
    const z2::RetVF r = z2::getFadeValue();
    return a1::RetVF{r.v0, r.f0};
}

// set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl (0x1346df0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(rt, a0, f12, f13, f14, f15);
    z2::set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(z2::S6671{a0}, f12, f13, f14, f15);
}

// set_base_yaw_parameter_nico_yaw_pitch_cntrl (0x1346fe8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_base_yaw_parameter_nico_yaw_pitch_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float set_base_yaw_parameter_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13, float f14, float f15, float f16, float f17)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::set_base_yaw_parameter_nico_yaw_pitch_cntrl(rt, a0, a1, f12, f13, f14, f15, f16, f17);
    return z2::set_base_yaw_parameter_nico_yaw_pitch_cntrl(z2::S6681{a0}, a1, f12, f13, f14, f15, f16, f17);
}

// set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl (0x1347358): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(rt, a0, f12);
    z2::set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(z2::S6695{a0}, f12);
}

// set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl (0x1347360): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(rt, a0, f12);
    z2::set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(z2::S6696{a0}, f12);
}

// set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl (0x1347598): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl(rt, a0, a1);
    z2::set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl(z2::S6701{a0}, a1);
}

// is_enable_base_yaw_rot_nico_yaw_pitch_cntrl (0x1347838): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_enable_base_yaw_rot_nico_yaw_pitch_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t is_enable_base_yaw_rot_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_enable_base_yaw_rot_nico_yaw_pitch_cntrl(rt, a0);
    return z2::is_enable_base_yaw_rot_nico_yaw_pitch_cntrl(z2::S2788{a0});
}

// is_enable_base_pitch_rot_nico_yaw_pitch_cntrl (0x1347840): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_enable_base_pitch_rot_nico_yaw_pitch_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t is_enable_base_pitch_rot_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_enable_base_pitch_rot_nico_yaw_pitch_cntrl(rt, a0);
    return z2::is_enable_base_pitch_rot_nico_yaw_pitch_cntrl(z2::S2788{a0});
}

// get_base_yaw_move_nico_yaw_pitch_cntrl (0x1347848): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_base_yaw_move_nico_yaw_pitch_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float get_base_yaw_move_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_base_yaw_move_nico_yaw_pitch_cntrl(rt, a0);
    return z2::get_base_yaw_move_nico_yaw_pitch_cntrl(z2::S6718{a0});
}

// set_base_yaw_nico_yaw_pitch_cntrl (0x1347858): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_base_yaw_nico_yaw_pitch_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void set_base_yaw_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::set_base_yaw_nico_yaw_pitch_cntrl(rt, a0, f12);
    z2::set_base_yaw_nico_yaw_pitch_cntrl(z2::S6720{a0}, f12);
}

// set_base_pitch_nico_yaw_pitch_cntrl (0x1347860): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_base_pitch_nico_yaw_pitch_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void set_base_pitch_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::set_base_pitch_nico_yaw_pitch_cntrl(rt, a0, f12);
    z2::set_base_pitch_nico_yaw_pitch_cntrl(z2::S6721{a0}, f12);
}

// get_base_yaw_nico_yaw_pitch_cntrl (0x1347868): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_base_yaw_nico_yaw_pitch_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float get_base_yaw_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_base_yaw_nico_yaw_pitch_cntrl(rt, a0);
    return z2::get_base_yaw_nico_yaw_pitch_cntrl(z2::S6722{a0});
}

// get_base_pitch_nico_yaw_pitch_cntrl (0x1347870): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_base_pitch_nico_yaw_pitch_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float get_base_pitch_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_base_pitch_nico_yaw_pitch_cntrl(rt, a0);
    return z2::get_base_pitch_nico_yaw_pitch_cntrl(z2::S6729{a0});
}

// backStageGetBossSaveArea (0x13494a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::backStageGetBossSaveArea (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t backStageGetBossSaveArea(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::backStageGetBossSaveArea(rt);
    return z2::backStageGetBossSaveArea();
}

// backStageInit (0x13494b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::backStageInit (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t backStageInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::backStageInit(rt);
    return z2::backStageInit();
}

// bossStatGetDeadBoss (0x134a358): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bossStatGetDeadBoss (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t bossStatGetDeadBoss(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::bossStatGetDeadBoss(rt);
    return z2::bossStatGetDeadBoss();
}

// CheckCamFinalizerReady (0x134a778): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CheckCamFinalizerReady (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t CheckCamFinalizerReady(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CheckCamFinalizerReady(rt);
    return z2::CheckCamFinalizerReady();
}

// SetCamFinalizerReady (0x134a788): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetCamFinalizerReady (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t SetCamFinalizerReady(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetCamFinalizerReady(rt, a0);
    return z2::SetCamFinalizerReady(a0);
}

// PauseCamFinalizer (0x134a7c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::PauseCamFinalizer (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t PauseCamFinalizer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::PauseCamFinalizer(rt, a0);
    return z2::PauseCamFinalizer(a0);
}

// CheckDemoCameraOrientFinished (0x134b260): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CheckDemoCameraOrientFinished (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t CheckDemoCameraOrientFinished(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CheckDemoCameraOrientFinished(rt, a0);
    return z2::CheckDemoCameraOrientFinished(z2::S6833{a0});
}

// getDemoEnableFlag (0x134b268): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getDemoEnableFlag (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getDemoEnableFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getDemoEnableFlag(rt);
    return z2::getDemoEnableFlag();
}

// demoscrCheckDemoFinish (0x134c838): typed by tools/typed_lift.py (round A1)
inline uint32_t demoscrCheckDemoFinish(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    { const uint32_t _dynInsn = A1_R32(0x134C838u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x134C83Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32(v1, _dynSimm))))); }
    v0 = v0 & 0x800u;
    {
        v0 = 0u < v0 ? 1u : 0u;
        return v0;
    }
}

// demoscrCheckDemoCutSkip (0x134c850): typed by tools/typed_lift.py (round A1) // z2: the body is z2::demoscrCheckDemoCutSkip (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t demoscrCheckDemoCutSkip(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::demoscrCheckDemoCutSkip(rt);
    return z2::demoscrCheckDemoCutSkip();
}

// endingflowTickAdpcmSeq (0x134d728): typed by tools/typed_lift.py (round A1) // z2: the body is z2::endingflowTickAdpcmSeq (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t endingflowTickAdpcmSeq(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::endingflowTickAdpcmSeq(rt, a0);
    return z2::endingflowTickAdpcmSeq(a0);
}

// gamecore_sub_0134D920 (0x134d920): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0134D920 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gamecore_sub_0134D920(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t t0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0134D920(rt, t0);
    return z2::gamecore_sub_0134D920(z2::S6907{t0});
}

// initFadeParam (0x134db40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::initFadeParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF initFadeParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::initFadeParam(rt, a0, f12);
    const z2::RetVF r = z2::initFadeParam(z2::S6915{a0}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// setFadeParam (0x134db68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setFadeParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF setFadeParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setFadeParam(rt, a0, a1, f12, f13);
    const z2::RetVF r = z2::setFadeParam(z2::S6916{a0}, a1, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// calcFadeParam (0x134db98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::calcFadeParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF calcFadeParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::calcFadeParam(rt, a0);
    const z2::RetVF r = z2::calcFadeParam(z2::S6917{a0});
    return a1::RetVF{r.v0, r.f0};
}

// checkFadeParam (0x134dbe8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::checkFadeParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF checkFadeParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::checkFadeParam(rt, a0);
    const z2::RetVF r = z2::checkFadeParam(z2::S6918{a0});
    return a1::RetVF{r.v0, r.f0};
}

// fadeChkStat (0x134dc20): typed by tools/typed_lift.py (round A1) // z2: the body is z2::fadeChkStat (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t fadeChkStat(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::fadeChkStat(rt, a0);
    return z2::fadeChkStat(a0);
}

// setTreeId (0x134e390): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setTreeId (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setTreeId(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setTreeId(rt, a0);
    return z2::setTreeId(a0);
}

// _optionWorkChk (0x134ef80): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_optionWorkChk (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t _optionWorkChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::_optionWorkChk(rt, a0);
    return z2::_optionWorkChk(a0);
}

// _optionWorkPtr (0x134ef98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_optionWorkPtr (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t _optionWorkPtr(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::_optionWorkPtr(rt, a0);
    return z2::_optionWorkPtr(a0);
}

// _gameIWorkSet (0x134f0d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_gameIWorkSet (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t _gameIWorkSet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::_gameIWorkSet(rt, a0, a1);
    return z2::_gameIWorkSet(a0, a1);
}

// _gameWorkChk (0x134f108): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_gameWorkChk (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t _gameWorkChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::_gameWorkChk(rt, a0);
    return z2::_gameWorkChk(a0);
}

// _gameIWorkChk (0x134f138): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_gameIWorkChk (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t _gameIWorkChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::_gameIWorkChk(rt, a0);
    return z2::_gameIWorkChk(a0);
}

// setBossClearCnt (0x134f238): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setBossClearCnt (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setBossClearCnt(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setBossClearCnt(rt, a0);
    return z2::setBossClearCnt(a0);
}

// getGameClearCnt (0x134f278): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getGameClearCnt (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getGameClearCnt(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getGameClearCnt(rt);
    return z2::getGameClearCnt();
}

// getGameHardMode (0x134f2a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getGameHardMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getGameHardMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getGameHardMode(rt);
    return z2::getGameHardMode();
}

// setSavedClock (0x134f320): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setSavedClock (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setSavedClock(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setSavedClock(rt, a0);
    return z2::setSavedClock(z2::S7004{a0});
}

// getSavedPlaceId (0x134f330): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSavedPlaceId (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSavedPlaceId(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSavedPlaceId(rt);
    return z2::getSavedPlaceId();
}

// getOptionDataAdrsAndSize (0x134fe00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getOptionDataAdrsAndSize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getOptionDataAdrsAndSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getOptionDataAdrsAndSize(rt, a0);
    return z2::getOptionDataAdrsAndSize(z2::S7021{a0});
}

// gameflowSelectGameoverMenu (0x13521e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gameflowSelectGameoverMenu (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gameflowSelectGameoverMenu(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gameflowSelectGameoverMenu(rt, a0);
    return z2::gameflowSelectGameoverMenu(a0);
}

// gameflowSetPauseEnable (0x1352418): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gameflowSetPauseEnable (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gameflowSetPauseEnable(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gameflowSetPauseEnable(rt, a0);
    return z2::gameflowSetPauseEnable(a0);
}

// gameflowGameOver (0x13524a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gameflowGameOver (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gameflowGameOver(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gameflowGameOver(rt);
    return z2::gameflowGameOver();
}

// gameflowGetJumpSekiban (0x13524b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gameflowGetJumpSekiban (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gameflowGetJumpSekiban(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gameflowGetJumpSekiban(rt);
    return z2::gameflowGetJumpSekiban();
}

// gameflowSetJumpSekiban (0x13524c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gameflowSetJumpSekiban (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gameflowSetJumpSekiban(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gameflowSetJumpSekiban(rt, a0);
    return z2::gameflowSetJumpSekiban(a0);
}

// gamecore_sub_01352770 (0x1352770): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01352770 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gamecore_sub_01352770(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_01352770(rt);
    return z2::gamecore_sub_01352770();
}

// gStatGetOmakeStatAdrs (0x1353570): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gStatGetOmakeStatAdrs (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gStatGetOmakeStatAdrs(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gStatGetOmakeStatAdrs(rt);
    return z2::gStatGetOmakeStatAdrs();
}

// gStatGObjDispChk (0x13535d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gStatGObjDispChk (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gStatGObjDispChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gStatGObjDispChk(rt, a0);
    return z2::gStatGObjDispChk(z2::S7088{a0});
}

// gStatSetGObjAdrs (0x13536d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gStatSetGObjAdrs (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void gStatSetGObjAdrs(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gStatSetGObjAdrs(rt, a0, a1);
    z2::gStatSetGObjAdrs(z2::S7097{a0}, a1);
}

// gStatGetPlayerAccessoriesDamgeRaitoToPlayer (0x1353730): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gStatGetPlayerAccessoriesDamgeRaitoToPlayer (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF gStatGetPlayerAccessoriesDamgeRaitoToPlayer(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gStatGetPlayerAccessoriesDamgeRaitoToPlayer(rt);
    const z2::RetVF r = z2::gStatGetPlayerAccessoriesDamgeRaitoToPlayer();
    return a1::RetVF{r.v0, r.f0};
}

// gStatGetPlayerAccessoriesDamgeRaitoToBoss (0x1353768): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gStatGetPlayerAccessoriesDamgeRaitoToBoss (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF gStatGetPlayerAccessoriesDamgeRaitoToBoss(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gStatGetPlayerAccessoriesDamgeRaitoToBoss(rt);
    const z2::RetVF r = z2::gStatGetPlayerAccessoriesDamgeRaitoToBoss();
    return a1::RetVF{r.v0, r.f0};
}

// gstatBootMcSetExistNicoData (0x1353e00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gstatBootMcSetExistNicoData (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gstatBootMcSetExistNicoData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gstatBootMcSetExistNicoData(rt, a0, a1);
    return z2::gstatBootMcSetExistNicoData(a0, a1);
}

// gstatBootMcSetExistIcoData (0x1353ef8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gstatBootMcSetExistIcoData (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gstatBootMcSetExistIcoData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gstatBootMcSetExistIcoData(rt, a0);
    return z2::gstatBootMcSetExistIcoData(a0);
}

// gstatBootMcChkExistIcoData (0x1353f08): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gstatBootMcChkExistIcoData (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gstatBootMcChkExistIcoData(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gstatBootMcChkExistIcoData(rt);
    return z2::gstatBootMcChkExistIcoData();
}

// jumphokoraflowDemoStart (0x13549a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::jumphokoraflowDemoStart (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t jumphokoraflowDemoStart(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::jumphokoraflowDemoStart(rt);
    return z2::jumphokoraflowDemoStart();
}

// jumphokoraflowDemoEnd (0x13549b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::jumphokoraflowDemoEnd (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t jumphokoraflowDemoEnd(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::jumphokoraflowDemoEnd(rt, a0);
    return z2::jumphokoraflowDemoEnd(a0);
}

// jumphokoraGetDemoInfo (0x13549d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::jumphokoraGetDemoInfo (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t jumphokoraGetDemoInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::jumphokoraGetDemoInfo(rt, a0, a1);
    return z2::jumphokoraGetDemoInfo(z2::S7123{a0}, z2::S7124{a1});
}

// gcCheckStageLoadFinish (0x1356570): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gcCheckStageLoadFinish (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gcCheckStageLoadFinish(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gcCheckStageLoadFinish(rt);
    return z2::gcCheckStageLoadFinish();
}

// opflowOp1End (0x1357648): typed by tools/typed_lift.py (round A1) // z2: the body is z2::opflowOp1End (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t opflowOp1End(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::opflowOp1End(rt);
    return z2::opflowOp1End();
}

// opflowOp2Start (0x1357660): typed by tools/typed_lift.py (round A1) // z2: the body is z2::opflowOp2Start (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t opflowOp2Start(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::opflowOp2Start(rt);
    return z2::opflowOp2Start();
}

// opflowOp2End (0x1357678): typed by tools/typed_lift.py (round A1) // z2: the body is z2::opflowOp2End (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t opflowOp2End(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::opflowOp2End(rt, a0);
    return z2::opflowOp2End(a0);
}

// opflowChkTitleDemoStart (0x13576a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::opflowChkTitleDemoStart (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t opflowChkTitleDemoStart(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::opflowChkTitleDemoStart(rt);
    return z2::opflowChkTitleDemoStart();
}

// opflowTitleDmoeEnd (0x13576c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::opflowTitleDmoeEnd (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t opflowTitleDmoeEnd(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::opflowTitleDmoeEnd(rt);
    return z2::opflowTitleDmoeEnd();
}

// opflowChkAbort (0x13576f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::opflowChkAbort (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t opflowChkAbort(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::opflowChkAbort(rt);
    return z2::opflowChkAbort();
}

// opflowChkLoadStart (0x1357708): typed by tools/typed_lift.py (round A1) // z2: the body is z2::opflowChkLoadStart (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t opflowChkLoadStart(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::opflowChkLoadStart(rt);
    return z2::opflowChkLoadStart();
}

// getPlayerHp (0x1358248): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPlayerHp (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF getPlayerHp(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getPlayerHp(rt);
    const z2::RetVF r = z2::getPlayerHp();
    return a1::RetVF{r.v0, r.f0};
}

// getPlayerGrip (0x13584e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPlayerGrip (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF getPlayerGrip(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getPlayerGrip(rt);
    const z2::RetVF r = z2::getPlayerGrip();
    return a1::RetVF{r.v0, r.f0};
}

// initPowerWork (0x1358778): typed by tools/typed_lift.py (round A1) // z2: the body is z2::initPowerWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t initPowerWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::initPowerWork(rt);
    return z2::initPowerWork();
}

// resetAttackPower (0x1358788): typed by tools/typed_lift.py (round A1) // z2: the body is z2::resetAttackPower (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t resetAttackPower(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::resetAttackPower(rt);
    return z2::resetAttackPower();
}

// getAttackPowerRatio (0x1358798): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getAttackPowerRatio (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF getAttackPowerRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getAttackPowerRatio(rt);
    const z2::RetVF r = z2::getAttackPowerRatio();
    return a1::RetVF{r.v0, r.f0};
}

// setFullPower (0x1358840): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setFullPower (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF setFullPower(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setFullPower(rt);
    const z2::RetVF r = z2::setFullPower();
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01358878 (0x1358878): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01358878 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gamecore_sub_01358878(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_01358878(rt);
    return z2::gamecore_sub_01358878();
}

// getAreaSize (0x135d740): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getAreaSize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF getAreaSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getAreaSize(rt);
    const z2::RetVF r = z2::getAreaSize();
    return a1::RetVF{r.v0, r.f0};
}

// getPosOnMap (0x135d9c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPosOnMap (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF getPosOnMap(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getPosOnMap(rt, a0, a1, a2);
    const z2::RetVF r = z2::getPosOnMap(z2::S7215{a0}, z2::S7216{a1}, z2::S7217{a2});
    return a1::RetVF{r.v0, r.f0};
}

// getSeamlessStageHighModelDispDistDefault (0x135dae8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSeamlessStageHighModelDispDistDefault (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSeamlessStageHighModelDispDistDefault(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSeamlessStageHighModelDispDistDefault(rt);
    return z2::getSeamlessStageHighModelDispDistDefault();
}

// getSeamlessStageMiddleModelDispDistDefault (0x135daf8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSeamlessStageMiddleModelDispDistDefault (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSeamlessStageMiddleModelDispDistDefault(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSeamlessStageMiddleModelDispDistDefault(rt);
    return z2::getSeamlessStageMiddleModelDispDistDefault();
}

// getSeamlessStageEnv (0x135dd58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSeamlessStageEnv (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSeamlessStageEnv(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSeamlessStageEnv(rt);
    return z2::getSeamlessStageEnv();
}

// forceLoadSeamlessStage (0x135df88): typed by tools/typed_lift.py (round A1) // z2: the body is z2::forceLoadSeamlessStage (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t forceLoadSeamlessStage(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::forceLoadSeamlessStage(rt);
    return z2::forceLoadSeamlessStage();
}

// SetSeamlessStageControlObject (0x135df98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetSeamlessStageControlObject (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t SetSeamlessStageControlObject(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SetSeamlessStageControlObject(rt, a0);
    return z2::SetSeamlessStageControlObject(a0);
}

// PauseSeamlessStageManager (0x135e138): typed by tools/typed_lift.py (round A1) // z2: the body is z2::PauseSeamlessStageManager (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t PauseSeamlessStageManager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::PauseSeamlessStageManager(rt, a0);
    return z2::PauseSeamlessStageManager(a0);
}

// getStageIDWithOffset (0x135e280): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getStageIDWithOffset (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF getStageIDWithOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getStageIDWithOffset(rt, a0, a1, a2, a3, t0);
    const z2::RetVF r = z2::getStageIDWithOffset(z2::S7242{a0}, z2::S7243{a1}, z2::S7244{a2}, z2::S7245{a3}, z2::S7246{t0});
    return a1::RetVF{r.v0, r.f0};
}

// isSeamlessStage (0x135e608): typed by tools/typed_lift.py (round A1) // z2: the body is z2::isSeamlessStage (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t isSeamlessStage(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::isSeamlessStage(rt);
    return z2::isSeamlessStage();
}

// getSpecialEffectObjWork (0x135efb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSpecialEffectObjWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSpecialEffectObjWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSpecialEffectObjWork(rt, a0);
    return z2::getSpecialEffectObjWork(z2::S7257{a0});
}

// GetWorldLayoutSheetSegHeader (0x1365d08): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetWorldLayoutSheetSegHeader (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t GetWorldLayoutSheetSegHeader(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetWorldLayoutSheetSegHeader(rt);
    return z2::GetWorldLayoutSheetSegHeader();
}

// stagemanager_getSegmentVariation (0x1366b60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::stagemanager_getSegmentVariation (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t stagemanager_getSegmentVariation(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::stagemanager_getSegmentVariation(rt);
    return z2::stagemanager_getSegmentVariation();
}

// initWorldLayout (0x1366d00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::initWorldLayout (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t initWorldLayout(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::initWorldLayout(rt, a0);
    return z2::initWorldLayout(a0);
}

// bgmEnvTickProckMask (0x136a2d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bgmEnvTickProckMask (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t bgmEnvTickProckMask(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::bgmEnvTickProckMask(rt, a0);
    return z2::bgmEnvTickProckMask(a0);
}

// bossNormalHook (0x136a378): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bossNormalHook (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t bossNormalHook(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t t0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::bossNormalHook(rt, t0);
    return z2::bossNormalHook(z2::S7374{t0});
}

// gamecore_sub_0136A388 (0x136a388): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0136A388 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gamecore_sub_0136A388(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0136A388(rt, a0);
    return z2::gamecore_sub_0136A388(a0);
}

// bgmPlay (0x136aa38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bgmPlay (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t bgmPlay(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::bgmPlay(rt, a0, f12);
    return z2::bgmPlay(z2::S7380{a0}, f12);
}

// bgmStop (0x136aa50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bgmStop (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t bgmStop(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::bgmStop(rt, a0, a1, f12);
    return z2::bgmStop(z2::S1105{a0}, a1, f12);
}

// bgmStopChk (0x136aa70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bgmStopChk (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t bgmStopChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::bgmStopChk(rt, a0);
    return z2::bgmStopChk(a0);
}

// bgmChangeVol (0x136aad0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bgmChangeVol (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t bgmChangeVol(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::bgmChangeVol(rt, a0, f12, f13);
    return z2::bgmChangeVol(z2::S1105{a0}, f12, f13);
}

// gamecore_sub_0136E4F8 (0x136e4f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0136E4F8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gamecore_sub_0136E4F8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0136E4F8(rt, a0);
    return z2::gamecore_sub_0136E4F8(z2::S7409{a0});
}

// gamecore_sub_0136E7A0 (0x136e7a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0136E7A0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void gamecore_sub_0136E7A0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0136E7A0(rt, a1);
    z2::gamecore_sub_0136E7A0(z2::S7411{a1});
}

// nico_IK_idDetect (0x13757f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::nico_IK_idDetect (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t nico_IK_idDetect(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::nico_IK_idDetect(rt, a0);
    return z2::nico_IK_idDetect(a0);
}

// gamecore_sub_0137B738 (0x137b738): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0137B738 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t gamecore_sub_0137B738(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0137B738(rt, a0, a1);
    return z2::gamecore_sub_0137B738(a0, a1);
}

// menuSelected (0x137b800): typed by tools/typed_lift.py (round A1) // z2: the body is z2::menuSelected (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t menuSelected(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::menuSelected(rt);
    return z2::menuSelected();
}

// GetDebugDispType (0x137c310): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetDebugDispType (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t GetDebugDispType(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetDebugDispType(rt);
    return z2::GetDebugDispType();
}

// is_LwsOrientObj (0x137e9f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_LwsOrientObj (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t is_LwsOrientObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_LwsOrientObj(rt, a0);
    return z2::is_LwsOrientObj(z2::S7577{a0});
}

// CheckDeathTentacle (0x1384de0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CheckDeathTentacle (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t CheckDeathTentacle(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CheckDeathTentacle(rt);
    return z2::CheckDeathTentacle();
}

// getEffectBloodWorkSize (0x1388048): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getEffectBloodWorkSize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getEffectBloodWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getEffectBloodWorkSize(rt, a0);
    return z2::getEffectBloodWorkSize(a0);
}

// getWeakPointEffectIntensity (0x1388060): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getWeakPointEffectIntensity (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF getWeakPointEffectIntensity(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getWeakPointEffectIntensity(rt, a0);
    const z2::RetVF r = z2::getWeakPointEffectIntensity(a0);
    return a1::RetVF{r.v0, r.f0};
}

// getTriggerPointEffectIntensity (0x1388080): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getTriggerPointEffectIntensity (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF getTriggerPointEffectIntensity(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getTriggerPointEffectIntensity(rt, a0);
    const z2::RetVF r = z2::getTriggerPointEffectIntensity(a0);
    return a1::RetVF{r.v0, r.f0};
}

// effectClearDamageWork (0x13885f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::effectClearDamageWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t effectClearDamageWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::effectClearDamageWork(rt);
    return z2::effectClearDamageWork();
}

// effectGetDamageWork (0x1388600): typed by tools/typed_lift.py (round A1) // z2: the body is z2::effectGetDamageWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t effectGetDamageWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::effectGetDamageWork(rt, a0);
    return z2::effectGetDamageWork(z2::S7696{a0});
}

// gamecore_sub_013886B8 (0x13886b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_013886B8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF gamecore_sub_013886B8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_013886B8(rt, a0);
    const z2::RetVF r = z2::gamecore_sub_013886B8(z2::S7697{a0});
    return a1::RetVF{r.v0, r.f0};
}

// getFallenLeafSize (0x138ea10): typed by tools/typed_lift.py (round A1)
inline uint32_t getFallenLeafSize(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a3 = 0;
    uint64_t a2 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    bool df_a1 = false;
    (a2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    v0 = 0x30000u;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)a2, 28))));
    v0 = v0 | 0xFFFFu;
    a3 = A1_R32(v1);
    v0 = a3 & v0;
    {
        const bool c = v0 == 0;
        v0 = v1 - v0;
        if (!c) {
            (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v0, 0))));
            goto L_138ea3c;
        }
    }
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_138ea3c:
    {
        const bool c = (int64_t)a0 == 0;
        { const uint32_t _dynInsn = A1_R32(0x138EA40u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
        if (!c) {
            { const uint32_t _dynInsn = A1_R32(0x138EA44u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32(v0, _dynSimm))))); }
            {
                const bool c = (int64_t)a0 == (int64_t)(int32_t)v1;
                v0 = a3 >> 18;
                if (!c) {
                    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 8)))); df_a1 = true;
                    v0 = v0 & 0xFFFu;
                    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
                    v1 = A1_R32B(a1, 12);
                    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint32_t)((int32_t)((int32_t)result))); }
                    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, v0))));
                    goto L_138ea74;
                }
            }
        }
    }
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_138ea74:
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 48))));
    {
        const bool c = v0 == 0;
        a1 = 0x170u; df_a1 = true;
        if (!c) {
            (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 60))));
            goto L_138ea94;
        }
    }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 44))));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 40))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint32_t)((int32_t)((int32_t)result))); }
L_138ea94:
    v0 = v0 << 7;
    a1 = v0 + a1; df_a1 = true;
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    v0 = v0 << 6;
    {
        v0 = a1 + v0;
        return v0;
    }
}

// getArrowWaterSize (0x138eb48): typed by tools/typed_lift.py (round A1)
inline uint32_t getArrowWaterSize(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    bool df_v1 = false, df_a1 = false;
    a0 = a0 + 0x1Cu;
    v0 = 0x30000u;
    a2 = A1_R32(a0);
    v0 = v0 | 0xFFFFu;
    v0 = a2 & v0;
    {
        const bool c = v0 == 0;
        a0 = a0 - v0;
        if (!c) {
            a0 = A1_R32(a0);
            goto L_138eb74;
        }
    }
    a0 = 0u;
L_138eb74:
    {
        const bool c = a0 == 0;
        v0 = 0u;
        if (!c) {
            { const uint32_t _dynInsn = A1_R32(0x138EB7Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
            { const uint32_t _dynInsn = A1_R32(0x138EB80u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32(v0, _dynSimm))))); } df_v1 = true;
            if (a0 == v1) {
                v0 = 0u;
            } else {
                a1 = A1_R32B(a0, 8); df_a1 = true;
                v0 = a2 >> 18;
                v0 = v0 & 0xFFFu;
                a0 = A1_R32B(a0, 16);
                v1 = A1_R32B(a1, 12); df_v1 = true;
                { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint32_t)((int32_t)((int32_t)result))); }
                v0 = a0 + v0;
            }
        }
    }
    v0 = A1_R32B(v0, 8);
    v0 = v0 << 6;
    {
        v0 = v0 + 0xDF0u;
        return v0;
    }
}

// gamecore_sub_0138F138 (0x138f138): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0138F138 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void gamecore_sub_0138F138(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a2, uint64_t a3)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0138F138(rt, a2, a3);
    z2::gamecore_sub_0138F138(a2, a3);
}

// setHorseAIStopFlag (0x1395e00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setHorseAIStopFlag (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setHorseAIStopFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setHorseAIStopFlag(rt, a0);
    return z2::setHorseAIStopFlag(a0);
}

// getHorseStandByMode (0x1395e10): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getHorseStandByMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getHorseStandByMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getHorseStandByMode(rt);
    return z2::getHorseStandByMode();
}

// SCRFuncHorseStandByFlag (0x1396328): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SCRFuncHorseStandByFlag (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t SCRFuncHorseStandByFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SCRFuncHorseStandByFlag(rt, a1);
    return z2::SCRFuncHorseStandByFlag(a1);
}

// ColCont_Reset (0x139a878): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ColCont_Reset (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void ColCont_Reset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ColCont_Reset(rt, a0);
    z2::ColCont_Reset(z2::S7804{a0});
}

// ColCont2_IsColStatus (0x139aa00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ColCont2_IsColStatus (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t ColCont2_IsColStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ColCont2_IsColStatus(rt, a0, a1, a2);
    return z2::ColCont2_IsColStatus(z2::S7810{a0}, a1, a2);
}

// ColCont2_IsEventColStatus (0x139aa50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ColCont2_IsEventColStatus (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t ColCont2_IsEventColStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::ColCont2_IsEventColStatus(rt, a0, a1, a2);
    return z2::ColCont2_IsEventColStatus(z2::S7811{a0}, a1, a2);
}

// MotSpdCtrl_Reset (0x139ac08): typed by tools/typed_lift.py (round A1) // z2: the body is z2::MotSpdCtrl_Reset (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void MotSpdCtrl_Reset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::MotSpdCtrl_Reset(rt, a0);
    z2::MotSpdCtrl_Reset(z2::S7814{a0});
}

// MotSpdCtrl_SetParam (0x139ac60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::MotSpdCtrl_SetParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void MotSpdCtrl_SetParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::MotSpdCtrl_SetParam(rt, a0, a1);
    z2::MotSpdCtrl_SetParam(z2::S7824{a0}, a1);
}

// inInNowLoadingEffect (0x139e988): typed by tools/typed_lift.py (round A1) // z2: the body is z2::inInNowLoadingEffect (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t inInNowLoadingEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::inInNowLoadingEffect(rt);
    return z2::inInNowLoadingEffect();
}

// DirectTurn_Reset (0x13a75f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::DirectTurn_Reset (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void DirectTurn_Reset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::DirectTurn_Reset(rt, a0);
    z2::DirectTurn_Reset(z2::S7862{a0});
}

// is_doing_nico_sight_on (0x13aa380): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_doing_nico_sight_on (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t is_doing_nico_sight_on(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_doing_nico_sight_on(rt, a0);
    return z2::is_doing_nico_sight_on(z2::S7867{a0});
}

// getPlayerLastAttrStatus (0x13b53b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPlayerLastAttrStatus (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t getPlayerLastAttrStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getPlayerLastAttrStatus(rt);
    return z2::getPlayerLastAttrStatus();
}

// getPlayerLastParentObj (0x13b53c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPlayerLastParentObj (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getPlayerLastParentObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getPlayerLastParentObj(rt);
    return z2::getPlayerLastParentObj();
}

// nico_setPlayerDemoAdditionClothCollisionFloorTable1 (0x13ba418): typed by tools/typed_lift.py (round A1) // z2: the body is z2::nico_setPlayerDemoAdditionClothCollisionFloorTable1 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionFloorTable1(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::nico_setPlayerDemoAdditionClothCollisionFloorTable1(rt);
    return z2::nico_setPlayerDemoAdditionClothCollisionFloorTable1();
}

// nico_setPlayerDemoAdditionClothCollisionRightArm (0x13ba458): typed by tools/typed_lift.py (round A1) // z2: the body is z2::nico_setPlayerDemoAdditionClothCollisionRightArm (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF nico_setPlayerDemoAdditionClothCollisionRightArm(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::nico_setPlayerDemoAdditionClothCollisionRightArm(rt, a0);
    const z2::RetVF r = z2::nico_setPlayerDemoAdditionClothCollisionRightArm(a0);
    return a1::RetVF{r.v0, r.f0};
}

// nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep (0x13ba4b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep(rt, a0);
    const z2::RetVF r = z2::nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep(a0);
    return a1::RetVF{r.v0, r.f0};
}

// nico_setPlayerDemoAdditionClothCollisionRightHandAndSword (0x13ba508): typed by tools/typed_lift.py (round A1) // z2: the body is z2::nico_setPlayerDemoAdditionClothCollisionRightHandAndSword (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF nico_setPlayerDemoAdditionClothCollisionRightHandAndSword(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::nico_setPlayerDemoAdditionClothCollisionRightHandAndSword(rt, a0);
    const z2::RetVF r = z2::nico_setPlayerDemoAdditionClothCollisionRightHandAndSword(a0);
    return a1::RetVF{r.v0, r.f0};
}

// nico_resetPlayerDemoAdditionClothCollision (0x13ba768): typed by tools/typed_lift.py (round A1) // z2: the body is z2::nico_resetPlayerDemoAdditionClothCollision (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t nico_resetPlayerDemoAdditionClothCollision(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::nico_resetPlayerDemoAdditionClothCollision(rt);
    return z2::nico_resetPlayerDemoAdditionClothCollision();
}

// player_initSlipEffect (0x13cd5f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::player_initSlipEffect (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t player_initSlipEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::player_initSlipEffect(rt, a1);
    return z2::player_initSlipEffect(z2::S8000{a1});
}

// bossCloudStart (0x13d0ab8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bossCloudStart (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t bossCloudStart(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::bossCloudStart(rt);
    return z2::bossCloudStart();
}

// bossDemoPlayerBreakDownAccept (0x13d0bc0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bossDemoPlayerBreakDownAccept (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t bossDemoPlayerBreakDownAccept(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::bossDemoPlayerBreakDownAccept(rt);
    return z2::bossDemoPlayerBreakDownAccept();
}

// bossDemoPlayerBreakDownEnd (0x13d0bd0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bossDemoPlayerBreakDownEnd (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t bossDemoPlayerBreakDownEnd(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::bossDemoPlayerBreakDownEnd(rt);
    return z2::bossDemoPlayerBreakDownEnd();
}

// AI_InitAnimalOptimize (0x13d38a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_InitAnimalOptimize (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF AI_InitAnimalOptimize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_InitAnimalOptimize(rt, a0);
    const z2::RetVF r = z2::AI_InitAnimalOptimize(z2::S8056{a0});
    return a1::RetVF{r.v0, r.f0};
}

// AI_InitAnimalWork (0x13d3a48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_InitAnimalWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t AI_InitAnimalWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_InitAnimalWork(rt, a0, a1);
    return z2::AI_InitAnimalWork(z2::S8068{a0}, a1);
}

// AI_SetAnimalWorkParam (0x13d3a68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_SetAnimalWorkParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void AI_SetAnimalWorkParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_SetAnimalWorkParam(rt, a0, a1);
    z2::AI_SetAnimalWorkParam(z2::S8069{a0}, a1);
}

// AI_InitGexCommonWork (0x13d3a70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_InitGexCommonWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void AI_InitGexCommonWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_InitGexCommonWork(rt, a0);
    z2::AI_InitGexCommonWork(z2::S8070{a0});
}

// AI_InitSurpriseArrow (0x13d3a88): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_InitSurpriseArrow (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void AI_InitSurpriseArrow(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_InitSurpriseArrow(rt, a0);
    z2::AI_InitSurpriseArrow(z2::S8071{a0});
}

// AI_SetSurprisedArea (0x13d3a98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_SetSurprisedArea (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void AI_SetSurprisedArea(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_SetSurprisedArea(rt, a0, f12);
    z2::AI_SetSurprisedArea(z2::S8072{a0}, f12);
}

// AI_UpdateVelocity (0x13d3da0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_UpdateVelocity (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF AI_UpdateVelocity(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_UpdateVelocity(rt, a0, f12, f13);
    const z2::RetVF r = z2::AI_UpdateVelocity(z2::S7610{a0}, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetAccelB (0x13d4008): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetAccelB (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float AI_GetAccelB(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_GetAccelB(rt, f12, f13, f14, f15);
    return z2::AI_GetAccelB(f12, f13, f14, f15);
}

// AI_GetAccelA (0x13d4060): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetAccelA (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float AI_GetAccelA(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_GetAccelA(rt, f12, f13, f14, f15);
    return z2::AI_GetAccelA(f12, f13, f14, f15);
}

// AI_GetAccelA_at0 (0x13d40a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetAccelA_at0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float AI_GetAccelA_at0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_GetAccelA_at0(rt, f12, f13, f14);
    return z2::AI_GetAccelA_at0(f12, f13, f14);
}

// AI_GetAccelB_at0 (0x13d40f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetAccelB_at0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float AI_GetAccelB_at0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_GetAccelB_at0(rt, f12, f13, f14);
    return z2::AI_GetAccelB_at0(f12, f13, f14);
}

// AI_GetAccelA3 (0x13d4128): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetAccelA3 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float AI_GetAccelA3(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_GetAccelA3(rt, f12, f13, f14, f15, f16, f17);
    return z2::AI_GetAccelA3(f12, f13, f14, f15, f16, f17);
}

// AI_GetAccelB3 (0x13d4298): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetAccelB3 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float AI_GetAccelB3(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_GetAccelB3(rt, f12, f13, f14, f15, f16, f17);
    return z2::AI_GetAccelB3(f12, f13, f14, f15, f16, f17);
}

// AI_GetAccelC3 (0x13d43f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetAccelC3 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float AI_GetAccelC3(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_GetAccelC3(rt, f12, f13, f14, f15, f16, f17);
    return z2::AI_GetAccelC3(f12, f13, f14, f15, f16, f17);
}

// AI_GetTimeFromAccelC3 (0x13d4540): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetTimeFromAccelC3 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float AI_GetTimeFromAccelC3(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_GetTimeFromAccelC3(rt, f12, f13, f14, f15);
    return z2::AI_GetTimeFromAccelC3(f12, f13, f14, f15);
}

// AI_GetVelocity3 (0x13d45f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetVelocity3 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float AI_GetVelocity3(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_GetVelocity3(rt, f12, f13, f14, f15, f16);
    return z2::AI_GetVelocity3(f12, f13, f14, f15, f16);
}

// AI_GetAreaDistScale (0x13d4ce0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetAreaDistScale (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float AI_GetAreaDistScale(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_GetAreaDistScale(rt, f12, f13);
    return z2::AI_GetAreaDistScale(f12, f13);
}

// AI_GetAreaDistScale2 (0x13d4d08): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetAreaDistScale2 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float AI_GetAreaDistScale2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_GetAreaDistScale2(rt, f12, f13);
    return z2::AI_GetAreaDistScale2(f12, f13);
}

// AI_GetNegaVector (0x13d5300): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetNegaVector (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float AI_GetNegaVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::AI_GetNegaVector(rt, a0, a1);
    return z2::AI_GetNegaVector(z2::S8154{a0}, z2::S8155{a1});
}

// Kite_SetAnimalID_KitePathWork (0x13e7c00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Kite_SetAnimalID_KitePathWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void Kite_SetAnimalID_KitePathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Kite_SetAnimalID_KitePathWork(rt, a0, a1);
    z2::Kite_SetAnimalID_KitePathWork(z2::S8260{a0}, a1);
}

// Kite_SetEventIDList (0x13e7c08): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Kite_SetEventIDList (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Kite_SetEventIDList(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Kite_SetEventIDList(rt, a0, a1, a2);
    return z2::Kite_SetEventIDList(a0, a1, a2);
}

// Kite_InitEventCheck (0x13e7c28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Kite_InitEventCheck (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Kite_InitEventCheck(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Kite_InitEventCheck(rt, a0);
    return z2::Kite_InitEventCheck(z2::S8261{a0});
}

// Kite_ResetEventFrameCheck (0x13e7c40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Kite_ResetEventFrameCheck (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void Kite_ResetEventFrameCheck(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Kite_ResetEventFrameCheck(rt, a0);
    z2::Kite_ResetEventFrameCheck(z2::S8262{a0});
}

// Kite_StartEventCheck (0x13e7c50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Kite_StartEventCheck (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Kite_StartEventCheck(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Kite_StartEventCheck(rt, a0, a1);
    return z2::Kite_StartEventCheck(z2::S8263{a0}, a1);
}

// Kite_EndEventCheck (0x13e7c68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Kite_EndEventCheck (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t Kite_EndEventCheck(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Kite_EndEventCheck(rt, a0);
    return z2::Kite_EndEventCheck(z2::S8264{a0});
}

// Kite_SucceedKitePathWork (0x13e7cf8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Kite_SucceedKitePathWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t Kite_SucceedKitePathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::Kite_SucceedKitePathWork(rt, a0, a1);
    return z2::Kite_SucceedKitePathWork(z2::S8271{a0}, z2::S8272{a1});
}

// setSmallManagerSystemLock (0x13f0f90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setSmallManagerSystemLock (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setSmallManagerSystemLock(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setSmallManagerSystemLock(rt, a0);
    return z2::setSmallManagerSystemLock(a0);
}

// gamecore_sub_013F1190 (0x13f1190): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_013F1190 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gamecore_sub_013F1190(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_013F1190(rt, a0);
    return z2::gamecore_sub_013F1190(z2::S7132{a0});
}

// gamecore_sub_013F1938 (0x13f1938): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_013F1938 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF gamecore_sub_013F1938(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_013F1938(rt, a0, a1);
    const z2::RetVF r = z2::gamecore_sub_013F1938(z2::S8315{a0}, z2::S8316{a1});
    return a1::RetVF{r.v0, r.f0};
}

// getNowExecEventScriptObj (0x13f62c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getNowExecEventScriptObj (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getNowExecEventScriptObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getNowExecEventScriptObj(rt);
    return z2::getNowExecEventScriptObj();
}

// setEventScriptEnable (0x13f62f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setEventScriptEnable (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setEventScriptEnable(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setEventScriptEnable(rt, a0);
    return z2::setEventScriptEnable(a0);
}

// setPlayerStatusSwitch (0x13fa530): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setPlayerStatusSwitch (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setPlayerStatusSwitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setPlayerStatusSwitch(rt, a0);
    return z2::setPlayerStatusSwitch(a0);
}

// startAttackEffect (0x13fa628): typed by tools/typed_lift.py (round A1) // z2: the body is z2::startAttackEffect (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF startAttackEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::startAttackEffect(rt, f12);
    const z2::RetVF r = z2::startAttackEffect(f12);
    return a1::RetVF{r.v0, r.f0};
}

// bosslifebar_display (0x13fa930): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bosslifebar_display (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF bosslifebar_display(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::bosslifebar_display(rt);
    const z2::RetVF r = z2::bosslifebar_display();
    return a1::RetVF{r.v0, r.f0};
}

// bosslifebar_resethp (0x13fa968): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bosslifebar_resethp (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF bosslifebar_resethp(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::bosslifebar_resethp(rt, f12, f13);
    const z2::RetVF r = z2::bosslifebar_resethp(f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// PlayerSprStatusEnd (0x13fab00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::PlayerSprStatusEnd (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t PlayerSprStatusEnd(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::PlayerSprStatusEnd(rt);
    return z2::PlayerSprStatusEnd();
}

// BossSprStatusEnd (0x13fab68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::BossSprStatusEnd (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t BossSprStatusEnd(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::BossSprStatusEnd(rt);
    return z2::BossSprStatusEnd();
}

// GetSwordFlareHitPlaneAttribute (0x13ff148): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetSwordFlareHitPlaneAttribute (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t GetSwordFlareHitPlaneAttribute(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::GetSwordFlareHitPlaneAttribute(rt);
    return z2::GetSwordFlareHitPlaneAttribute();
}

// getSelectWeapon (0x1407310): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSelectWeapon (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSelectWeapon(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSelectWeapon(rt);
    return z2::getSelectWeapon();
}

// getSprLogWorkAddress (0x140ae40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSprLogWorkAddress (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSprLogWorkAddress(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSprLogWorkAddress(rt);
    return z2::getSprLogWorkAddress();
}

// getSprLogStatusAddress (0x140ae58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSprLogStatusAddress (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSprLogStatusAddress(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSprLogStatusAddress(rt);
    return z2::getSprLogStatusAddress();
}

// initPauseMenuMap (0x140af68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::initPauseMenuMap (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t initPauseMenuMap(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::initPauseMenuMap(rt);
    return z2::initPauseMenuMap();
}

// setLoadMapOffset (0x140afb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setLoadMapOffset (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setLoadMapOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setLoadMapOffset(rt, a0, a1, f12, f13);
    return z2::setLoadMapOffset(a0, a1, f12, f13);
}

// isInLoadWait (0x140b0c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::isInLoadWait (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t isInLoadWait(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::isInLoadWait(rt);
    return z2::isInLoadWait();
}

// LoadWaitCancel (0x140b0d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::LoadWaitCancel (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t LoadWaitCancel(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::LoadWaitCancel(rt, a0);
    return z2::LoadWaitCancel(a0);
}

// acted_camera_warp (0x140ee50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::acted_camera_warp (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t acted_camera_warp(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::acted_camera_warp(rt, a0);
    return z2::acted_camera_warp(a0);
}

// gamecore_sub_0140FE00 (0x140fe00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0140FE00 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float gamecore_sub_0140FE00(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0140FE00(rt, a0, a1, a2);
    return z2::gamecore_sub_0140FE00(a0, a1, a2);
}

// gamecore_sub_0140FE20 (0x140fe20): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0140FE20 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float gamecore_sub_0140FE20(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0140FE20(rt, a0, a1, a2, a3);
    return z2::gamecore_sub_0140FE20(a0, a1, a2, a3);
}

// gamecore_sub_0140FE50 (0x140fe50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0140FE50 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float gamecore_sub_0140FE50(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0140FE50(rt, a0, a1, a2);
    return z2::gamecore_sub_0140FE50(a0, a1, a2);
}

// gamecore_sub_0140FE70 (0x140fe70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0140FE70 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF gamecore_sub_0140FE70(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0140FE70(rt, f12);
    const z2::RetVF r = z2::gamecore_sub_0140FE70(f12);
    return a1::RetVF{r.v0, r.f0};
}

// reset_time_interp_param_camera_dist_to_look_at (0x1411448): typed by tools/typed_lift.py (round A1) // z2: the body is z2::reset_time_interp_param_camera_dist_to_look_at (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float reset_time_interp_param_camera_dist_to_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::reset_time_interp_param_camera_dist_to_look_at(rt, a0);
    return z2::reset_time_interp_param_camera_dist_to_look_at(z2::S2874{a0});
}

// is_acting_rewind_camera_dist_to_look_at (0x1411480): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_acting_rewind_camera_dist_to_look_at (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t is_acting_rewind_camera_dist_to_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_acting_rewind_camera_dist_to_look_at(rt, a0);
    return z2::is_acting_rewind_camera_dist_to_look_at(z2::S8483{a0});
}

// get_rewind_begin_dist_to_target_camera_dist_to_look_at (0x1411490): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_rewind_begin_dist_to_target_camera_dist_to_look_at (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF get_rewind_begin_dist_to_target_camera_dist_to_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_rewind_begin_dist_to_target_camera_dist_to_look_at(rt, a0, f12);
    const z2::RetVF r = z2::get_rewind_begin_dist_to_target_camera_dist_to_look_at(z2::S8484{a0}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// end_rewind_camera_dist_to_look_at (0x14114b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::end_rewind_camera_dist_to_look_at (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void end_rewind_camera_dist_to_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::end_rewind_camera_dist_to_look_at(rt, a0);
    z2::end_rewind_camera_dist_to_look_at(z2::S8488{a0});
}

// is_leave_camera_dist_to_look_at (0x14114b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_leave_camera_dist_to_look_at (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t is_leave_camera_dist_to_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_leave_camera_dist_to_look_at(rt, a0);
    return z2::is_leave_camera_dist_to_look_at(z2::S1105{a0});
}

// request_end_camera_pause_rise (0x1412a60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::request_end_camera_pause_rise (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t request_end_camera_pause_rise(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::request_end_camera_pause_rise(rt, a0);
    return z2::request_end_camera_pause_rise(z2::S8518{a0});
}

// is_end_camera_pause_rise (0x1412a70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_end_camera_pause_rise (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t is_end_camera_pause_rise(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_end_camera_pause_rise(rt, a0);
    return z2::is_end_camera_pause_rise(z2::S8519{a0});
}

// get_begin_interp_finish_time_camera_pause_rise (0x1412a80): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_begin_interp_finish_time_camera_pause_rise (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF get_begin_interp_finish_time_camera_pause_rise(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_begin_interp_finish_time_camera_pause_rise(rt);
    const z2::RetVF r = z2::get_begin_interp_finish_time_camera_pause_rise();
    return a1::RetVF{r.v0, r.f0};
}

// get_place_status_camera_place_status (0x1413340): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_place_status_camera_place_status (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_place_status_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_place_status_camera_place_status(rt, a0);
    return z2::get_place_status_camera_place_status(z2::S8536{a0});
}

// get_manage_obj_camera_place_status (0x1413348): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_manage_obj_camera_place_status (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_manage_obj_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_manage_obj_camera_place_status(rt, a0);
    return z2::get_manage_obj_camera_place_status(z2::S8537{a0});
}

// get_hit_camera_region_camera_place_status (0x1413408): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_hit_camera_region_camera_place_status (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_hit_camera_region_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_hit_camera_region_camera_place_status(rt, a0);
    return z2::get_hit_camera_region_camera_place_status(z2::S8545{a0});
}

// get_on_boss_camera_col_attr_camera_place_status (0x14134b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_on_boss_camera_col_attr_camera_place_status (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t get_on_boss_camera_col_attr_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_on_boss_camera_col_attr_camera_place_status(rt, a0, a1);
    return z2::get_on_boss_camera_col_attr_camera_place_status(z2::S8552{a0}, a1);
}

// is_approach_rise_ok_camera_place_status (0x14134d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_approach_rise_ok_camera_place_status (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t is_approach_rise_ok_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_approach_rise_ok_camera_place_status(rt, a0);
    return z2::is_approach_rise_ok_camera_place_status(a0);
}

// is_cliff_rise_delay_camera_place_status (0x14135b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_cliff_rise_delay_camera_place_status (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t is_cliff_rise_delay_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_cliff_rise_delay_camera_place_status(rt, a0);
    return z2::is_cliff_rise_delay_camera_place_status(a0);
}

// act_horse_look_at_ofst_decrease_camera_place_status (0x1413668): typed by tools/typed_lift.py (round A1) // z2: the body is z2::act_horse_look_at_ofst_decrease_camera_place_status (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t act_horse_look_at_ofst_decrease_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::act_horse_look_at_ofst_decrease_camera_place_status(rt, a0);
    return z2::act_horse_look_at_ofst_decrease_camera_place_status(a0);
}

// act_look_at_ofst_cut_camera_place_status (0x14136b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::act_look_at_ofst_cut_camera_place_status (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t act_look_at_ofst_cut_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::act_look_at_ofst_cut_camera_place_status(rt, a0);
    return z2::act_look_at_ofst_cut_camera_place_status(a0);
}

// gamecore_sub_01413708 (0x1413708): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01413708 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gamecore_sub_01413708(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_01413708(rt, a0);
    return z2::gamecore_sub_01413708(z2::S8528{a0});
}

// CAM_get_interp_slope_pitch_ofst (0x1414200): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_get_interp_slope_pitch_ofst (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float CAM_get_interp_slope_pitch_ofst(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CAM_get_interp_slope_pitch_ofst(rt, a0);
    return z2::CAM_get_interp_slope_pitch_ofst(z2::S8575{a0});
}

// gamecore_sub_014144D0 (0x14144d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_014144D0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float gamecore_sub_014144D0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_014144D0(rt, f12, f13, f14);
    return z2::gamecore_sub_014144D0(f12, f13, f14);
}

// get_attr_camera_target_lost_angle (0x1414e60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_attr_camera_target_lost_angle (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_attr_camera_target_lost_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_attr_camera_target_lost_angle(rt, a0);
    return z2::get_attr_camera_target_lost_angle(z2::S8598{a0});
}

// set_parameter_camera_target_visible_angle_manager (0x1415900): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_parameter_camera_target_visible_angle_manager (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF set_parameter_camera_target_visible_angle_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::set_parameter_camera_target_visible_angle_manager(rt, a0, a1, f12, f13);
    const z2::RetVF r = z2::set_parameter_camera_target_visible_angle_manager(z2::S8626{a0}, a1, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// end_get_yaw_pitch_camera_target_visible_angle_manager (0x1415a40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::end_get_yaw_pitch_camera_target_visible_angle_manager (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void end_get_yaw_pitch_camera_target_visible_angle_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::end_get_yaw_pitch_camera_target_visible_angle_manager(rt, a0);
    z2::end_get_yaw_pitch_camera_target_visible_angle_manager(z2::S8628{a0});
}

// gamecore_sub_01415CA0 (0x1415ca0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01415CA0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF gamecore_sub_01415CA0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_01415CA0(rt, a0, a1);
    const z2::RetVF r = z2::gamecore_sub_01415CA0(z2::S8631{a0}, z2::S8632{a1});
    return a1::RetVF{r.v0, r.f0};
}

// CAM_copy_camera_base_data (0x141a108): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_copy_camera_base_data (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t CAM_copy_camera_base_data(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CAM_copy_camera_base_data(rt, a0, a1);
    return z2::CAM_copy_camera_base_data(z2::S8658{a0}, z2::S1105{a1});
}

// CAM_interp_reset_aim_rot_common (0x141a160): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_interp_reset_aim_rot_common (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t CAM_interp_reset_aim_rot_common(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CAM_interp_reset_aim_rot_common(rt, a0);
    return z2::CAM_interp_reset_aim_rot_common(z2::S8665{a0});
}

// CAM_motion_kind_is_look_around_motion_target (0x141a658): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_motion_kind_is_look_around_motion_target (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t CAM_motion_kind_is_look_around_motion_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CAM_motion_kind_is_look_around_motion_target(rt, a0);
    return z2::CAM_motion_kind_is_look_around_motion_target(z2::S8704{a0});
}

// CAM_motion_kind_is_accept_auto_rot_motion_target (0x141a678): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_motion_kind_is_accept_auto_rot_motion_target (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t CAM_motion_kind_is_accept_auto_rot_motion_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CAM_motion_kind_is_accept_auto_rot_motion_target(rt, a0);
    return z2::CAM_motion_kind_is_accept_auto_rot_motion_target(z2::S8706{a0});
}

// CAM_get_target_obj (0x141a7b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_get_target_obj (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t CAM_get_target_obj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CAM_get_target_obj(rt, a0);
    return z2::CAM_get_target_obj(z2::S8590{a0});
}

// CAM_get_target_riding_obj (0x141a7c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_get_target_riding_obj (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t CAM_get_target_riding_obj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CAM_get_target_riding_obj(rt, a0);
    return z2::CAM_get_target_riding_obj(z2::S6492{a0});
}

// CAM_get_ground_contact_obj (0x141a7c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_get_ground_contact_obj (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t CAM_get_ground_contact_obj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CAM_get_ground_contact_obj(rt, a0);
    return z2::CAM_get_ground_contact_obj(z2::S1105{a0});
}

// CAM_is_visible_now_target_visibility (0x141aa80): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_is_visible_now_target_visibility (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t CAM_is_visible_now_target_visibility(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CAM_is_visible_now_target_visibility(rt, a0);
    return z2::CAM_is_visible_now_target_visibility(z2::S8713{a0});
}

// CAM_is_return_cam_posi_target_visibility (0x141aa90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_is_return_cam_posi_target_visibility (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t CAM_is_return_cam_posi_target_visibility(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CAM_is_return_cam_posi_target_visibility(rt, a0);
    return z2::CAM_is_return_cam_posi_target_visibility(z2::S8714{a0});
}

// CAM_reset_camera_warp_cntrl (0x141aad0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_reset_camera_warp_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF CAM_reset_camera_warp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CAM_reset_camera_warp_cntrl(rt, a0);
    const z2::RetVF r = z2::CAM_reset_camera_warp_cntrl(z2::S8716{a0});
    return a1::RetVF{r.v0, r.f0};
}

// CAM_set_invisible_warp_apply_range_camera_warp_cntrl (0x141aca8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_set_invisible_warp_apply_range_camera_warp_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void CAM_set_invisible_warp_apply_range_camera_warp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CAM_set_invisible_warp_apply_range_camera_warp_cntrl(rt, a0, f12, f13);
    z2::CAM_set_invisible_warp_apply_range_camera_warp_cntrl(z2::S8723{a0}, f12, f13);
}

// CAM_act_warp_order_camera_warp_cntrl (0x141acb8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_act_warp_order_camera_warp_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t CAM_act_warp_order_camera_warp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CAM_act_warp_order_camera_warp_cntrl(rt, a0);
    return z2::CAM_act_warp_order_camera_warp_cntrl(z2::S8724{a0});
}

// CAM_is_acting_view_cut_avoid_cntrl (0x141b010): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_is_acting_view_cut_avoid_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t CAM_is_acting_view_cut_avoid_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CAM_is_acting_view_cut_avoid_cntrl(rt, a0);
    return z2::CAM_is_acting_view_cut_avoid_cntrl(z2::S8728{a0});
}

// CAM_set_param_view_cut_avoid_cntrl (0x141b020): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_set_param_view_cut_avoid_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void CAM_set_param_view_cut_avoid_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CAM_set_param_view_cut_avoid_cntrl(rt, a0, f12, f13);
    z2::CAM_set_param_view_cut_avoid_cntrl(z2::S8729{a0}, f12, f13);
}

// CAM_reset_obstacle_avoid_cntrl (0x141b030): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_reset_obstacle_avoid_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void CAM_reset_obstacle_avoid_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::CAM_reset_obstacle_avoid_cntrl(rt, a0);
    z2::CAM_reset_obstacle_avoid_cntrl(z2::S8731{a0});
}

// gamecore_sub_0141B428 (0x141b428): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0141B428 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float gamecore_sub_0141B428(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0141B428(rt, f12, f13);
    return z2::gamecore_sub_0141B428(f12, f13);
}

// gamecore_sub_0141B480 (0x141b480): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0141B480 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void gamecore_sub_0141B480(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0141B480(rt, a0);
    z2::gamecore_sub_0141B480(z2::S8675{a0});
}

// gamecore_sub_0141B978 (0x141b978): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0141B978 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gamecore_sub_0141B978(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0141B978(rt, a0);
    return z2::gamecore_sub_0141B978(a0);
}

// gamecore_sub_0141B988 (0x141b988): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0141B988 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gamecore_sub_0141B988(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0141B988(rt, a0);
    return z2::gamecore_sub_0141B988(a0);
}

// gamecore_sub_0141BB20 (0x141bb20): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0141BB20 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF gamecore_sub_0141BB20(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0141BB20(rt, a0, a1, f12);
    const z2::RetVF r = z2::gamecore_sub_0141BB20(z2::S1105{a0}, z2::S1105{a1}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0141BCF8 (0x141bcf8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0141BCF8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gamecore_sub_0141BCF8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0141BCF8(rt, a1);
    return z2::gamecore_sub_0141BCF8(z2::S1105{a1});
}

// gamecore_sub_0141C0A8 (0x141c0a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0141C0A8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float gamecore_sub_0141C0A8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0141C0A8(rt, f12, f13, f14);
    return z2::gamecore_sub_0141C0A8(f12, f13, f14);
}

// get_view_angle_camera_view_angle_cntrl (0x141c9b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_view_angle_camera_view_angle_cntrl (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float get_view_angle_camera_view_angle_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_view_angle_camera_view_angle_cntrl(rt, a0);
    return z2::get_view_angle_camera_view_angle_cntrl(z2::S8771{a0});
}

// get_camera_obj (0x141cd68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_camera_obj (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_camera_obj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_camera_obj(rt, a0);
    return z2::get_camera_obj(z2::S1105{a0});
}

// get_player_collision_group_cameraman (0x141ce48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_player_collision_group_cameraman (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_player_collision_group_cameraman(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_player_collision_group_cameraman(rt, a0);
    return z2::get_player_collision_group_cameraman(z2::S1105{a0});
}

// is_camera_target_change (0x141ce80): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_camera_target_change (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t is_camera_target_change(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_camera_target_change(rt, a0);
    return z2::is_camera_target_change(z2::S1105{a0});
}

// is_camera_target_debug_move (0x141ce98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_camera_target_debug_move (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t is_camera_target_debug_move(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_camera_target_debug_move(rt);
    return z2::is_camera_target_debug_move();
}

// get_main_cameraman (0x141d370): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_main_cameraman (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_main_cameraman(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_main_cameraman(rt);
    return z2::get_main_cameraman();
}

// reset_game_camera (0x1424e18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::reset_game_camera (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t reset_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::reset_game_camera(rt, a0);
    return z2::reset_game_camera(z2::S8850{a0});
}

// get_game_camera_cur_mode (0x1424e28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_game_camera_cur_mode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_game_camera_cur_mode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_game_camera_cur_mode(rt, a0);
    return z2::get_game_camera_cur_mode(z2::S1105{a0});
}

// is_reset_or_lws_movie_game_camera (0x1424e30): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_reset_or_lws_movie_game_camera (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t is_reset_or_lws_movie_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_reset_or_lws_movie_game_camera(rt, a0);
    return z2::is_reset_or_lws_movie_game_camera(a0);
}

// reset_game_camera_standby_flag (0x1425028): typed by tools/typed_lift.py (round A1) // z2: the body is z2::reset_game_camera_standby_flag (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void reset_game_camera_standby_flag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::reset_game_camera_standby_flag(rt, a0);
    z2::reset_game_camera_standby_flag(z2::S8858{a0});
}

// set_object_interest_mode_target_game_camera (0x1425030): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_object_interest_mode_target_game_camera (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void set_object_interest_mode_target_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::set_object_interest_mode_target_game_camera(rt, a0, a1);
    z2::set_object_interest_mode_target_game_camera(z2::S8859{a0}, a1);
}

// get_object_interest_mode_target_game_camera (0x1425038): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_object_interest_mode_target_game_camera (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t get_object_interest_mode_target_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_object_interest_mode_target_game_camera(rt, a0);
    return z2::get_object_interest_mode_target_game_camera(z2::S8860{a0});
}

// begin_object_interest_game_camera (0x1425040): typed by tools/typed_lift.py (round A1) // z2: the body is z2::begin_object_interest_game_camera (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t begin_object_interest_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::begin_object_interest_game_camera(rt, a0);
    return z2::begin_object_interest_game_camera(z2::S8861{a0});
}

// begin_stream_lws_movie_playing_game_camera (0x14252d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::begin_stream_lws_movie_playing_game_camera (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t begin_stream_lws_movie_playing_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::begin_stream_lws_movie_playing_game_camera(rt, a0);
    return z2::begin_stream_lws_movie_playing_game_camera(z2::S8862{a0});
}

// end_stream_lws_movie_playing_game_camera (0x14252e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::end_stream_lws_movie_playing_game_camera (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void end_stream_lws_movie_playing_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::end_stream_lws_movie_playing_game_camera(rt, a0);
    z2::end_stream_lws_movie_playing_game_camera(z2::S8863{a0});
}

// is_view_angle_exist_lws_anime_mode_base (0x1425548): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_view_angle_exist_lws_anime_mode_base (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF is_view_angle_exist_lws_anime_mode_base(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_view_angle_exist_lws_anime_mode_base(rt, a0);
    const z2::RetVF r = z2::is_view_angle_exist_lws_anime_mode_base(z2::S8875{a0});
    return a1::RetVF{r.v0, r.f0};
}

// get_view_angle_lws_anime_mode_base (0x1425568): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_view_angle_lws_anime_mode_base (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF get_view_angle_lws_anime_mode_base(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_view_angle_lws_anime_mode_base(rt, a0);
    const z2::RetVF r = z2::get_view_angle_lws_anime_mode_base(z2::S8876{a0});
    return a1::RetVF{r.v0, r.f0};
}

// getBossInterestKey (0x14256a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBossInterestKey (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getBossInterestKey(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getBossInterestKey(rt);
    return z2::getBossInterestKey();
}

// getInterestKey (0x14256b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getInterestKey (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getInterestKey(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getInterestKey(rt);
    return z2::getInterestKey();
}

// getZoomKey (0x14256c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getZoomKey (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getZoomKey(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getZoomKey(rt);
    return z2::getZoomKey();
}

// setBossInterestKey (0x14256d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setBossInterestKey (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setBossInterestKey(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setBossInterestKey(rt, a0);
    return z2::setBossInterestKey(a0);
}

// setInterestKey (0x14256e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setInterestKey (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setInterestKey(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setInterestKey(rt, a0);
    return z2::setInterestKey(a0);
}

// setZoomKey (0x14256f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setZoomKey (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setZoomKey(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setZoomKey(rt, a0);
    return z2::setZoomKey(a0);
}

// gamecore_sub_01425700 (0x1425700): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01425700 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t gamecore_sub_01425700(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_01425700(rt, a0, a1);
    return z2::gamecore_sub_01425700(a0, a1);
}

// gamecore_sub_01425788 (0x1425788): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01425788 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF gamecore_sub_01425788(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_01425788(rt, a0);
    const z2::RetVF r = z2::gamecore_sub_01425788(z2::S8880{a0});
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_014257A8 (0x14257a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_014257A8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void gamecore_sub_014257A8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_014257A8(rt, a0);
    z2::gamecore_sub_014257A8(z2::S8881{a0});
}

// gamecore_sub_01425AC0 (0x1425ac0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01425AC0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gamecore_sub_01425AC0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_01425AC0(rt, a0, a1);
    return z2::gamecore_sub_01425AC0(z2::S8888{a0}, a1);
}

// gamecore_sub_014262A0 (0x14262a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_014262A0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void gamecore_sub_014262A0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_014262A0(rt, a1);
    z2::gamecore_sub_014262A0(z2::S8915{a1});
}

// gamecore_sub_01426B18 (0x1426b18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01426B18 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float gamecore_sub_01426B18(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_01426B18(rt, a0);
    return z2::gamecore_sub_01426B18(z2::S8921{a0});
}

// gamecore_sub_01426B20 (0x1426b20): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01426B20 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float gamecore_sub_01426B20(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_01426B20(rt, a0);
    return z2::gamecore_sub_01426B20(z2::S8922{a0});
}

// gamecore_sub_01427230 (0x1427230): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01427230 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t gamecore_sub_01427230(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_01427230(rt, a0);
    return z2::gamecore_sub_01427230(a0);
}

// gamecore_sub_01428CD0 (0x1428cd0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01428CD0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF gamecore_sub_01428CD0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_01428CD0(rt, a0, a1, a2, f12, f13);
    const z2::RetVF r = z2::gamecore_sub_01428CD0(z2::S8956{a0}, z2::S8957{a1}, z2::S8958{a2}, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_014296F8 (0x14296f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_014296F8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF gamecore_sub_014296F8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_014296F8(rt, a0, a1, a2, f12, f13);
    const z2::RetVF r = z2::gamecore_sub_014296F8(z2::S8959{a0}, z2::S8960{a1}, z2::S8961{a2}, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01429BC0 (0x1429bc0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01429BC0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float gamecore_sub_01429BC0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_01429BC0(rt, a0, a1, a2, f12, f13);
    return z2::gamecore_sub_01429BC0(z2::S8962{a0}, z2::S8963{a1}, z2::S8964{a2}, f12, f13);
}

// gamecore_sub_0142B968 (0x142b968): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0142B968 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float gamecore_sub_0142B968(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0142B968(rt, a0, a1, a2, f12, f13);
    return z2::gamecore_sub_0142B968(z2::S8968{a0}, z2::S8969{a1}, z2::S8970{a2}, f12, f13);
}

// is_base_mode_manager_update_game_camera_param_manager (0x142c118): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_base_mode_manager_update_game_camera_param_manager (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t is_base_mode_manager_update_game_camera_param_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_base_mode_manager_update_game_camera_param_manager(rt, a0);
    return z2::is_base_mode_manager_update_game_camera_param_manager(z2::S8974{a0});
}

// get_interp_time_game_camera_param_manager (0x142c128): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_interp_time_game_camera_param_manager (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float get_interp_time_game_camera_param_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::get_interp_time_game_camera_param_manager(rt, a0);
    return z2::get_interp_time_game_camera_param_manager(z2::S8945{a0});
}

// act_camera_cutout_game_camera_param_manager (0x142c248): typed by tools/typed_lift.py (round A1) // z2: the body is z2::act_camera_cutout_game_camera_param_manager (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t act_camera_cutout_game_camera_param_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::act_camera_cutout_game_camera_param_manager(rt, a0, a1);
    return z2::act_camera_cutout_game_camera_param_manager(a0, z2::S1105{a1});
}

// drop_camera_cutout_flag_game_camera_param_manager (0x142c270): typed by tools/typed_lift.py (round A1) // z2: the body is z2::drop_camera_cutout_flag_game_camera_param_manager (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void drop_camera_cutout_flag_game_camera_param_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::drop_camera_cutout_flag_game_camera_param_manager(rt, a0);
    z2::drop_camera_cutout_flag_game_camera_param_manager(z2::S8977{a0});
}

// constructor_game_camera_param_update_data_manager (0x142c278): typed by tools/typed_lift.py (round A1) // z2: the body is z2::constructor_game_camera_param_update_data_manager (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void constructor_game_camera_param_update_data_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::constructor_game_camera_param_update_data_manager(rt, a0);
    z2::constructor_game_camera_param_update_data_manager(z2::S8978{a0});
}

// is_already_set_game_camera_param_update_data_manager (0x142c398): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_already_set_game_camera_param_update_data_manager (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t is_already_set_game_camera_param_update_data_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::is_already_set_game_camera_param_update_data_manager(rt, a0, a1);
    return z2::is_already_set_game_camera_param_update_data_manager(z2::S8979{a0}, a1);
}

// constructor_game_camera_mode_local_parameter (0x142c3b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::constructor_game_camera_mode_local_parameter (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float constructor_game_camera_mode_local_parameter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::constructor_game_camera_mode_local_parameter(rt, a0);
    return z2::constructor_game_camera_mode_local_parameter(z2::S8980{a0});
}

// gamecore_sub_0142C440 (0x142c440): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0142C440 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float gamecore_sub_0142C440(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0142C440(rt, a0, a1, a2, f12, f13);
    return z2::gamecore_sub_0142C440(z2::S8981{a0}, z2::S8982{a1}, z2::S8983{a2}, f12, f13);
}

// gamecore_sub_0142C530 (0x142c530): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0142C530 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t gamecore_sub_0142C530(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0142C530(rt, a0, a1);
    return z2::gamecore_sub_0142C530(a0, a1);
}

// setBossPathColiGroup (0x1431c38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setBossPathColiGroup (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setBossPathColiGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setBossPathColiGroup(rt, a0);
    return z2::setBossPathColiGroup(a0);
}

// setHorsePathColiGroup (0x1431c48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setHorsePathColiGroup (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setHorsePathColiGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setHorsePathColiGroup(rt, a0);
    return z2::setHorsePathColiGroup(a0);
}

// getPathColiGroupByType (0x1431c70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPathColiGroupByType (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getPathColiGroupByType(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getPathColiGroupByType(rt, a0);
    return z2::getPathColiGroupByType(a0);
}

// getPassageWork (0x1431ce0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPassageWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t getPassageWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getPassageWork(rt, a0, a1);
    return z2::getPassageWork(z2::S1105{a0}, a1);
}

// getPassageNum (0x1431d18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPassageNum (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getPassageNum(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getPassageNum(rt, a0);
    return z2::getPassageNum(z2::S1105{a0});
}

// setRealColJudgeFunc (0x1431ed0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setRealColJudgeFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setRealColJudgeFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setRealColJudgeFunc(rt, a0, a1);
    z2::setRealColJudgeFunc(z2::S9024{a0}, a1);
}

// getRealColJudgeFunc (0x1431ed8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getRealColJudgeFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getRealColJudgeFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getRealColJudgeFunc(rt, a0);
    return z2::getRealColJudgeFunc(z2::S1105{a0});
}

// setSelfColAndNearMinDist (0x1431ee0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setSelfColAndNearMinDist (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setSelfColAndNearMinDist(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setSelfColAndNearMinDist(rt, a0, a1, f12);
    z2::setSelfColAndNearMinDist(z2::S1105{a0}, a1, f12);
}

// setStabilizeYPathWork (0x1431f38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setStabilizeYPathWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setStabilizeYPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setStabilizeYPathWork(rt, a0, a1);
    z2::setStabilizeYPathWork(z2::S1105{a0}, a1);
}

// setAngleStabilizeYPathWork (0x1431f40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setAngleStabilizeYPathWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setAngleStabilizeYPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setAngleStabilizeYPathWork(rt, a0, a1);
    z2::setAngleStabilizeYPathWork(z2::S1105{a0}, a1);
}

// setRayByRealColPathWork (0x1431f48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setRayByRealColPathWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setRayByRealColPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setRayByRealColPathWork(rt, a0, a1);
    z2::setRayByRealColPathWork(z2::S1105{a0}, a1);
}

// setPassageWideRayPathWork (0x1431f50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setPassageWideRayPathWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setPassageWideRayPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setPassageWideRayPathWork(rt, a0, a1);
    z2::setPassageWideRayPathWork(z2::S1105{a0}, a1);
}

// setExecRayChkPathWork (0x1431f58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setExecRayChkPathWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setExecRayChkPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setExecRayChkPathWork(rt, a0, a1);
    z2::setExecRayChkPathWork(z2::S1105{a0}, a1);
}

// setForceRouteAttrPathWork (0x1431fa8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setForceRouteAttrPathWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setForceRouteAttrPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setForceRouteAttrPathWork(rt, a0, a1);
    z2::setForceRouteAttrPathWork(z2::S1105{a0}, a1);
}

// setRouteColCheckPathWork (0x1431fb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setRouteColCheckPathWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setRouteColCheckPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setRouteColCheckPathWork(rt, a0, a1);
    z2::setRouteColCheckPathWork(z2::S1105{a0}, a1);
}

// setRouteLockPathWork (0x1431fb8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setRouteLockPathWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setRouteLockPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setRouteLockPathWork(rt, a0, a1);
    z2::setRouteLockPathWork(z2::S1105{a0}, a1);
}

// setPlayerWayColCheckPathWork (0x1431fc0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setPlayerWayColCheckPathWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setPlayerWayColCheckPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setPlayerWayColCheckPathWork(rt, a0, a1);
    z2::setPlayerWayColCheckPathWork(z2::S1105{a0}, a1);
}

// setFollowModePathWork (0x1431fc8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setFollowModePathWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setFollowModePathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setFollowModePathWork(rt, a0, a1);
    z2::setFollowModePathWork(z2::S1105{a0}, a1);
}

// setUserPathMode (0x1432018): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setUserPathMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setUserPathMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setUserPathMode(rt, a0, a1);
    z2::setUserPathMode(z2::S1105{a0}, a1);
}

// setPassageRangeData (0x1432020): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setPassageRangeData (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setPassageRangeData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setPassageRangeData(rt, a0, f12, f13);
    z2::setPassageRangeData(z2::S1105{a0}, f12, f13);
}

// setAttainRangeStruct (0x1432050): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setAttainRangeStruct (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t setAttainRangeStruct(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setAttainRangeStruct(rt, a0, a1);
    return z2::setAttainRangeStruct(z2::S9031{a0}, z2::S9032{a1});
}

// setCreateTempAttain (0x14320b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setCreateTempAttain (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setCreateTempAttain(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setCreateTempAttain(rt, a0, a1);
    z2::setCreateTempAttain(z2::S9037{a0}, a1);
}

// setAttainModePathWork (0x1432700): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setAttainModePathWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setAttainModePathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setAttainModePathWork(rt, a0, a1);
    z2::setAttainModePathWork(z2::S1105{a0}, a1);
}

// setAttainRadPathWork (0x1432708): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setAttainRadPathWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setAttainRadPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setAttainRadPathWork(rt, a0, f12);
    z2::setAttainRadPathWork(z2::S9048{a0}, f12);
}

// getPathInfo (0x1432710): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPathInfo (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getPathInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getPathInfo(rt, a0);
    return z2::getPathInfo(z2::S9053{a0});
}

// getWayFinish (0x1432740): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getWayFinish (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t getWayFinish(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getWayFinish(rt, a0);
    return z2::getWayFinish(z2::S1105{a0});
}

// getPathStatus (0x1432760): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPathStatus (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getPathStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getPathStatus(rt, a0);
    return z2::getPathStatus(z2::S9060{a0});
}

// getLastPassagePointIdx (0x1432808): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getLastPassagePointIdx (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getLastPassagePointIdx(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getLastPassagePointIdx(rt, a0);
    return z2::getLastPassagePointIdx(z2::S9064{a0});
}

// getLastPassageAreaIdx (0x1432810): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getLastPassageAreaIdx (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getLastPassageAreaIdx(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getLastPassageAreaIdx(rt, a0);
    return z2::getLastPassageAreaIdx(z2::S9065{a0});
}

// getNowPassagePointIdx (0x1432818): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getNowPassagePointIdx (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getNowPassagePointIdx(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getNowPassagePointIdx(rt, a0);
    return z2::getNowPassagePointIdx(z2::S9066{a0});
}

// getNowPassageAreaIdx (0x1432820): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getNowPassageAreaIdx (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getNowPassageAreaIdx(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getNowPassageAreaIdx(rt, a0);
    return z2::getNowPassageAreaIdx(z2::S9067{a0});
}

// setSearchRadius (0x14328a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setSearchRadius (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF setSearchRadius(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setSearchRadius(rt, a0, f12);
    const z2::RetVF r = z2::setSearchRadius(z2::S1105{a0}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// setSearchPointMax (0x14328d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setSearchPointMax (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setSearchPointMax(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setSearchPointMax(rt, a0, a1);
    return z2::setSearchPointMax(z2::S1105{a0}, a1);
}

// setPathRayWideParam (0x14328e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setPathRayWideParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setPathRayWideParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setPathRayWideParam(rt, a0, a1, f12);
    z2::setPathRayWideParam(z2::S1105{a0}, a1, f12);
}

// resetPassageWork (0x1433120): typed by tools/typed_lift.py (round A1) // z2: the body is z2::resetPassageWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void resetPassageWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::resetPassageWork(rt, a0);
    z2::resetPassageWork(z2::S1105{a0});
}

// getColiGroupByUserPathWork (0x1433f60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getColiGroupByUserPathWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getColiGroupByUserPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getColiGroupByUserPathWork(rt, a0);
    return z2::getColiGroupByUserPathWork(z2::S1105{a0});
}

// gamecore_sub_01434CF8 (0x1434cf8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01434CF8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint64_t gamecore_sub_01434CF8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_01434CF8(rt, a0);
    return z2::gamecore_sub_01434CF8(a0);
}

// gamecore_sub_01434F90 (0x1434f90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01434F90 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF gamecore_sub_01434F90(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_01434F90(rt, a0);
    const z2::RetVF r = z2::gamecore_sub_01434F90(z2::S9108{a0});
    return a1::RetVF{r.v0, r.f0};
}

// setUserPathExMode (0x14359c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setUserPathExMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setUserPathExMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setUserPathExMode(rt, a0, a1);
    z2::setUserPathExMode(z2::S9114{a0}, a1);
}

// setUserPathGroupID (0x14359d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setUserPathGroupID (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setUserPathGroupID(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setUserPathGroupID(rt, a0, a1, a2);
    z2::setUserPathGroupID(z2::S9115{a0}, a1, a2);
}

// setGPSelectMode (0x1435a50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setGPSelectMode (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setGPSelectMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setGPSelectMode(rt, a0, a1);
    z2::setGPSelectMode(z2::S9119{a0}, a1);
}

// setForceInitPathEx (0x1435a58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setForceInitPathEx (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setForceInitPathEx(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setForceInitPathEx(rt, a0, a1);
    z2::setForceInitPathEx(z2::S9120{a0}, a1);
}

// setGpReferencePathEx (0x1435a60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setGpReferencePathEx (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setGpReferencePathEx(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setGpReferencePathEx(rt, a0, a1);
    z2::setGpReferencePathEx(z2::S9121{a0}, a1);
}

// gamecore_sub_01435EF0 (0x1435ef0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01435EF0 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t gamecore_sub_01435EF0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_01435EF0(rt, a0);
    return z2::gamecore_sub_01435EF0(z2::S1105{a0});
}

// _setExecBaseMoveWork (0x1437a60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_setExecBaseMoveWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void _setExecBaseMoveWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::_setExecBaseMoveWork(rt, a0, a1);
    z2::_setExecBaseMoveWork(z2::S7758{a0}, a1);
}

// _setStopCtrlModeBaseMoveWork (0x1437a68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_setStopCtrlModeBaseMoveWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void _setStopCtrlModeBaseMoveWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::_setStopCtrlModeBaseMoveWork(rt, a0, a1);
    z2::_setStopCtrlModeBaseMoveWork(z2::S8240{a0}, a1);
}

// _getStopCtrlModeBaseMoveWork (0x1437a70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_getStopCtrlModeBaseMoveWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t _getStopCtrlModeBaseMoveWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::_getStopCtrlModeBaseMoveWork(rt, a0);
    return z2::_getStopCtrlModeBaseMoveWork(z2::S9142{a0});
}

// _setBackVolumeBaseMoveWork (0x1437a78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_setBackVolumeBaseMoveWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void _setBackVolumeBaseMoveWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::_setBackVolumeBaseMoveWork(rt, a0, a1);
    z2::_setBackVolumeBaseMoveWork(z2::S9143{a0}, a1);
}

// _setSlideVolumeBaseMoveWork (0x1437a80): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_setSlideVolumeBaseMoveWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void _setSlideVolumeBaseMoveWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::_setSlideVolumeBaseMoveWork(rt, a0, a1);
    z2::_setSlideVolumeBaseMoveWork(z2::S9144{a0}, a1);
}

// _setAttainFlagBaseMoveWork (0x1437b88): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_setAttainFlagBaseMoveWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void _setAttainFlagBaseMoveWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::_setAttainFlagBaseMoveWork(rt, a0, a1);
    z2::_setAttainFlagBaseMoveWork(z2::S8240{a0}, a1);
}

// gamecore_sub_01438448 (0x1438448): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01438448 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF gamecore_sub_01438448(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_01438448(rt, a0);
    const z2::RetVF r = z2::gamecore_sub_01438448(z2::S9165{a0});
    return a1::RetVF{r.v0, r.f0};
}

// resetRouteAttackBirdCtrlWork (0x143d5c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::resetRouteAttackBirdCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void resetRouteAttackBirdCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::resetRouteAttackBirdCtrlWork(rt, a0);
    z2::resetRouteAttackBirdCtrlWork(z2::S9192{a0});
}

// setFlapWingBirdCtrlWork (0x143d5d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setFlapWingBirdCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setFlapWingBirdCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setFlapWingBirdCtrlWork(rt, a0, a1);
    z2::setFlapWingBirdCtrlWork(z2::S9193{a0}, a1);
}

// setHoveringBirdCtrlWork (0x143d5e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setHoveringBirdCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setHoveringBirdCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setHoveringBirdCtrlWork(rt, a0, a1);
    z2::setHoveringBirdCtrlWork(z2::S9194{a0}, a1);
}

// setHoverAttackBirdCtrlWork (0x143d5e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setHoverAttackBirdCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setHoverAttackBirdCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setHoverAttackBirdCtrlWork(rt, a0, a1);
    z2::setHoverAttackBirdCtrlWork(z2::S9195{a0}, a1);
}

// gamecore_sub_0143D660 (0x143d660): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0143D660 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF gamecore_sub_0143D660(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0143D660(rt, a0);
    const z2::RetVF r = z2::gamecore_sub_0143D660(z2::S9196{a0});
    return a1::RetVF{r.v0, r.f0};
}

// setDashFastLegCtrlWork (0x1440ef0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setDashFastLegCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setDashFastLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setDashFastLegCtrlWork(rt, a0, a1);
    z2::setDashFastLegCtrlWork(z2::S9210{a0}, a1);
}

// setFinalAttainWalkFastLegCtrlWork (0x1440ef8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setFinalAttainWalkFastLegCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setFinalAttainWalkFastLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setFinalAttainWalkFastLegCtrlWork(rt, a0, a1);
    z2::setFinalAttainWalkFastLegCtrlWork(z2::S9211{a0}, a1);
}

// setAllowMaxSpeedFastLegCtrlWork (0x1440f00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setAllowMaxSpeedFastLegCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float setAllowMaxSpeedFastLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setAllowMaxSpeedFastLegCtrlWork(rt, a0, f12);
    return z2::setAllowMaxSpeedFastLegCtrlWork(z2::S9212{a0}, f12);
}

// setBackFastLegCtrlWork (0x1440f18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setBackFastLegCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setBackFastLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setBackFastLegCtrlWork(rt, a0, a1);
    z2::setBackFastLegCtrlWork(z2::S9213{a0}, a1);
}

// setNotFastTurnFastLegCtrlWork (0x1440f20): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setNotFastTurnFastLegCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setNotFastTurnFastLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setNotFastTurnFastLegCtrlWork(rt, a0, a1);
    z2::setNotFastTurnFastLegCtrlWork(z2::S9214{a0}, a1);
}

// setRunStopTurnFastLegCtrlWork (0x1440f28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setRunStopTurnFastLegCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setRunStopTurnFastLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setRunStopTurnFastLegCtrlWork(rt, a0, a1);
    z2::setRunStopTurnFastLegCtrlWork(z2::S9215{a0}, a1);
}

// setWalkStopTurnFastLegCtrlWork (0x1440f30): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setWalkStopTurnFastLegCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setWalkStopTurnFastLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setWalkStopTurnFastLegCtrlWork(rt, a0, a1);
    z2::setWalkStopTurnFastLegCtrlWork(z2::S9216{a0}, a1);
}

// setCurveCollisionFastLegCtrlWork (0x1440f38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setCurveCollisionFastLegCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setCurveCollisionFastLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setCurveCollisionFastLegCtrlWork(rt, a0, a1);
    z2::setCurveCollisionFastLegCtrlWork(z2::S9217{a0}, a1);
}

// setExecGazeCtrlWork (0x14418d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setExecGazeCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setExecGazeCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setExecGazeCtrlWork(rt, a0, a1);
    z2::setExecGazeCtrlWork(z2::S9227{a0}, a1);
}

// setViewJudgeGazeCtrlWork (0x14418d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setViewJudgeGazeCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setViewJudgeGazeCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setViewJudgeGazeCtrlWork(rt, a0, a1);
    z2::setViewJudgeGazeCtrlWork(z2::S9228{a0}, a1);
}

// setNextDistGazeCtrlWork (0x14418e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setNextDistGazeCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setNextDistGazeCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setNextDistGazeCtrlWork(rt, a0, f12);
    z2::setNextDistGazeCtrlWork(z2::S9229{a0}, f12);
}

// setValidPosGazeCtrlWork (0x14418e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setValidPosGazeCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setValidPosGazeCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setValidPosGazeCtrlWork(rt, a0, a1);
    z2::setValidPosGazeCtrlWork(z2::S9230{a0}, a1);
}

// setBirdModeGazeCtrlWork (0x1441968): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setBirdModeGazeCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setBirdModeGazeCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setBirdModeGazeCtrlWork(rt, a0, a1);
    z2::setBirdModeGazeCtrlWork(z2::S9234{a0}, a1);
}

// setGazeCoffGazeCtrlWork (0x1441970): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setGazeCoffGazeCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setGazeCoffGazeCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setGazeCoffGazeCtrlWork(rt, a0, f12);
    z2::setGazeCoffGazeCtrlWork(z2::S9235{a0}, f12);
}

// setDashHorseCtrlWork (0x14444d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setDashHorseCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setDashHorseCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setDashHorseCtrlWork(rt, a0, a1);
    z2::setDashHorseCtrlWork(z2::S9244{a0}, a1);
}

// setWallStopHorseCtrlWork (0x14444d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setWallStopHorseCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setWallStopHorseCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setWallStopHorseCtrlWork(rt, a0, a1);
    z2::setWallStopHorseCtrlWork(z2::S9245{a0}, a1);
}

// setLimitModeHorseCtrlWork (0x14444e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setLimitModeHorseCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setLimitModeHorseCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setLimitModeHorseCtrlWork(rt, a0, a1);
    z2::setLimitModeHorseCtrlWork(z2::S9246{a0}, a1);
}

// setFinalAttainWalkHorseCtrlWork (0x14444e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setFinalAttainWalkHorseCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setFinalAttainWalkHorseCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setFinalAttainWalkHorseCtrlWork(rt, a0, a1);
    z2::setFinalAttainWalkHorseCtrlWork(z2::S9247{a0}, a1);
}

// setAllowMaxSpeedHorseCtrlWork (0x14444f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setAllowMaxSpeedHorseCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF setAllowMaxSpeedHorseCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setAllowMaxSpeedHorseCtrlWork(rt, a0, f12);
    const z2::RetVF r = z2::setAllowMaxSpeedHorseCtrlWork(z2::S9248{a0}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// setFreezeHorseCtrlWork (0x1444510): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setFreezeHorseCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setFreezeHorseCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setFreezeHorseCtrlWork(rt, a0, a1);
    z2::setFreezeHorseCtrlWork(z2::S9249{a0}, a1);
}

// chkMoveAngle (0x14460a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::chkMoveAngle (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF chkMoveAngle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::chkMoveAngle(rt, f12, f13);
    const z2::RetVF r = z2::chkMoveAngle(f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// adjustAngleForLimit (0x1446868): typed by tools/typed_lift.py (round A1) // z2: the body is z2::adjustAngleForLimit (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float adjustAngleForLimit(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::adjustAngleForLimit(rt, f12, f13);
    return z2::adjustAngleForLimit(f12, f13);
}

// setDashSlowLegCtrlWork (0x1449810): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setDashSlowLegCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setDashSlowLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setDashSlowLegCtrlWork(rt, a0, a1);
    z2::setDashSlowLegCtrlWork(z2::S9298{a0}, a1);
}

// setStabilizeYSlowLegCtrlWork (0x1449818): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setStabilizeYSlowLegCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setStabilizeYSlowLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setStabilizeYSlowLegCtrlWork(rt, a0, a1);
    z2::setStabilizeYSlowLegCtrlWork(z2::S9299{a0}, a1);
}

// setMoveModeSlowLegCtrlWork (0x1449820): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setMoveModeSlowLegCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setMoveModeSlowLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setMoveModeSlowLegCtrlWork(rt, a0, a1);
    z2::setMoveModeSlowLegCtrlWork(z2::S9300{a0}, a1);
}

// setMotScaleMaxSlowLegCtrlWork (0x1449828): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setMotScaleMaxSlowLegCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setMotScaleMaxSlowLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setMotScaleMaxSlowLegCtrlWork(rt, a0, f12);
    z2::setMotScaleMaxSlowLegCtrlWork(z2::S9301{a0}, f12);
}

// setGuardModeSlowLegCtrlWork (0x1449838): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setGuardModeSlowLegCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setGuardModeSlowLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setGuardModeSlowLegCtrlWork(rt, a0, a1);
    z2::setGuardModeSlowLegCtrlWork(z2::S9303{a0}, a1);
}

// gamecore_sub_014498B8 (0x14498b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_014498B8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void gamecore_sub_014498B8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_014498B8(rt, a0);
    z2::gamecore_sub_014498B8(z2::S8240{a0});
}

// setAttainSpeedWormCtrlWork (0x144cc60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setAttainSpeedWormCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF setAttainSpeedWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setAttainSpeedWormCtrlWork(rt, a0, f12);
    const z2::RetVF r = z2::setAttainSpeedWormCtrlWork(z2::S9324{a0}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// setAttackParamWormCtrlWork (0x144cc98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setAttackParamWormCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setAttackParamWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setAttackParamWormCtrlWork(rt, a0, f12);
    z2::setAttackParamWormCtrlWork(z2::S9325{a0}, f12);
}

// setRotParamWormCtrlWork (0x144cd18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setRotParamWormCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float setRotParamWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setRotParamWormCtrlWork(rt, a0, f12, f13);
    return z2::setRotParamWormCtrlWork(z2::S9327{a0}, f12, f13);
}

// setChkKeepHitWormCtrlWork (0x144cd38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setChkKeepHitWormCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setChkKeepHitWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setChkKeepHitWormCtrlWork(rt, a0, a1);
    z2::setChkKeepHitWormCtrlWork(z2::S9328{a0}, a1);
}

// setRotColCheckWormCtrlWork (0x144cd40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setRotColCheckWormCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setRotColCheckWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setRotColCheckWormCtrlWork(rt, a0, a1);
    z2::setRotColCheckWormCtrlWork(z2::S9329{a0}, a1);
}

// setObstacleWormCtrlWork (0x144cd50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setObstacleWormCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setObstacleWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setObstacleWormCtrlWork(rt, a0, a1);
    z2::setObstacleWormCtrlWork(z2::S9331{a0}, a1);
}

// setSelfEvasionUpWormCtrlWork (0x144cd58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setSelfEvasionUpWormCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setSelfEvasionUpWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setSelfEvasionUpWormCtrlWork(rt, a0, a1);
    z2::setSelfEvasionUpWormCtrlWork(z2::S9332{a0}, a1);
}

// setTypeWormCtrlWork (0x144cd60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setTypeWormCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setTypeWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setTypeWormCtrlWork(rt, a0, a1);
    z2::setTypeWormCtrlWork(z2::S9333{a0}, a1);
}

// setFallGravCoffWormCtrlWork (0x144cd68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setFallGravCoffWormCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setFallGravCoffWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setFallGravCoffWormCtrlWork(rt, a0, f12);
    z2::setFallGravCoffWormCtrlWork(z2::S9334{a0}, f12);
}

// setMaxFallSpeedWormCtrlWork (0x144cd70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setMaxFallSpeedWormCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setMaxFallSpeedWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setMaxFallSpeedWormCtrlWork(rt, a0, f12);
    z2::setMaxFallSpeedWormCtrlWork(z2::S9335{a0}, f12);
}

// setGroundFrictionCoffWormCtrlWork (0x144cd78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setGroundFrictionCoffWormCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setGroundFrictionCoffWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setGroundFrictionCoffWormCtrlWork(rt, a0, f12);
    z2::setGroundFrictionCoffWormCtrlWork(z2::S9336{a0}, f12);
}

// setUnderFrictionCoffWormCtrlWork (0x144cd80): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setUnderFrictionCoffWormCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setUnderFrictionCoffWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setUnderFrictionCoffWormCtrlWork(rt, a0, f12);
    z2::setUnderFrictionCoffWormCtrlWork(z2::S9337{a0}, f12);
}

// setWorldPitchLimitWormCtrlWork (0x144cd88): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setWorldPitchLimitWormCtrlWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline float setWorldPitchLimitWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setWorldPitchLimitWormCtrlWork(rt, a0, f12, f13);
    return z2::setWorldPitchLimitWormCtrlWork(z2::S9338{a0}, f12, f13);
}

// setColOffsetJudgeFunc (0x144cde8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setColOffsetJudgeFunc (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setColOffsetJudgeFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setColOffsetJudgeFunc(rt, a0, a1);
    z2::setColOffsetJudgeFunc(z2::S9340{a0}, a1);
}

// gamecore_sub_0144CEA8 (0x144cea8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0144CEA8 (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline a1::RetVF gamecore_sub_0144CEA8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::gamecore_sub_0144CEA8(rt, a0);
    const z2::RetVF r = z2::gamecore_sub_0144CEA8(z2::S8240{a0});
    return a1::RetVF{r.v0, r.f0};
}

// createArrowThrustWork (0x144d3a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::createArrowThrustWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void createArrowThrustWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::createArrowThrustWork(rt, a1, a2);
    z2::createArrowThrustWork(z2::S9344{a1}, a2);
}

// SCRConditionChkDisplayOmakeCompleteAlert (0x1459a50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SCRConditionChkDisplayOmakeCompleteAlert (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t SCRConditionChkDisplayOmakeCompleteAlert(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::SCRConditionChkDisplayOmakeCompleteAlert(rt, a1);
    return z2::SCRConditionChkDisplayOmakeCompleteAlert(a1);
}

// setScrDemoMangerFinishCallback (0x145ae68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setScrDemoMangerFinishCallback (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setScrDemoMangerFinishCallback(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setScrDemoMangerFinishCallback(rt, a0, a1);
    return z2::setScrDemoMangerFinishCallback(a0, a1);
}

// initInterestWork (0x145c100): typed by tools/typed_lift.py (round A1) // z2: the body is z2::initInterestWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t initInterestWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::initInterestWork(rt, a1);
    return z2::initInterestWork(z2::S9394{a1});
}

// getInterestExec (0x145c118): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getInterestExec (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getInterestExec(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getInterestExec(rt, a0);
    return z2::getInterestExec(z2::S9395{a0});
}

// setPerceptionParam (0x145c990): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setPerceptionParam (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setPerceptionParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setPerceptionParam(rt, a0, a1);
    z2::setPerceptionParam(z2::S9397{a0}, a1);
}

// setGoingAngleGazeIKWork (0x14617b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setGoingAngleGazeIKWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setGoingAngleGazeIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setGoingAngleGazeIKWork(rt, a0, f12);
    return z2::setGoingAngleGazeIKWork(z2::S9420{a0}, f12);
}

// setSubParamGazeIKWork (0x14617f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setSubParamGazeIKWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setSubParamGazeIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setSubParamGazeIKWork(rt, a0, a1);
    return z2::setSubParamGazeIKWork(z2::S9423{a0}, a1);
}

// setGazeModeGazeIKWork (0x1461808): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setGazeModeGazeIKWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setGazeModeGazeIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setGazeModeGazeIKWork(rt, a0, a1);
    return z2::setGazeModeGazeIKWork(z2::S9424{a0}, a1);
}

// setExecRootQuatGazeIKWork (0x1461820): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setExecRootQuatGazeIKWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setExecRootQuatGazeIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setExecRootQuatGazeIKWork(rt, a0, a1);
    return z2::setExecRootQuatGazeIKWork(z2::S9425{a0}, a1);
}

// setExecGazeIKWork (0x1461838): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setExecGazeIKWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t setExecGazeIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setExecGazeIKWork(rt, a0, a1);
    return z2::setExecGazeIKWork(z2::S9426{a0}, a1);
}

// initTailIKWork (0x14621b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::initTailIKWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void initTailIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a2)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::initTailIKWork(rt, a2);
    z2::initTailIKWork(z2::S9431{a2});
}

// setWormIKBoundDynamics (0x14647e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setWormIKBoundDynamics (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setWormIKBoundDynamics(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setWormIKBoundDynamics(rt, a0, f12, f13, f14);
    z2::setWormIKBoundDynamics(z2::S9455{a0}, f12, f13, f14);
}

// setWormIKBankInterpSec (0x1464820): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setWormIKBankInterpSec (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline void setWormIKBankInterpSec(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::setWormIKBankInterpSec(rt, a0, f12);
    z2::setWormIKBankInterpSec(z2::S9457{a0}, f12);
}

// getSScriptWork (0x1465308): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSScriptWork (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)
inline uint32_t getSScriptWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z2Mode != 0, 0))
        return z2x::getSScriptWork(rt);
    return z2::getSScriptWork();
}
