// nb_inline.h: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
// SetHeapStartPoint (0x101a30)
inline void SetHeapStartPoint(int32_t n1)
{
    g::i32_00139e04 = n1 + 15 & 0xfffffff0u;
}

// GetHeapCurrentPoint (0x101a48)
inline int32_t GetHeapCurrentPoint()
{
    return g::i32_00139e04;
}

// sub_00101AC0 (0x101ac0)
inline int32_t sub_00101AC0(int32_t n1, int32_t n2)
{
    const int32_t n3 = g::i32_00139e04;
    if (n2 == 0)
        trap(0x101ac8u);
    const int32_t n4 = udiv((uint32_t)(n3 + n2 - 1), (uint32_t)n2) * n2;
    g::i32_00139e04 = n4 + n1;
    return n4;
}

// sub_00101AF0 (0x101af0)
inline int32_t sub_00101AF0(int32_t n1)
{
    const int32_t n2 = g::i32_00139e04;
    if (256 == 0)
        trap(0x101afcu);
    const int32_t n3 = (uint32_t)(n2 + 255) / (uint32_t)256 << 8;
    g::i32_00139e04 = n3 + n1;
    return n3;
}

// LoaderSysCheckCDBootMode (0x102fe0)
inline int32_t LoaderSysCheckCDBootMode()
{
    return 2;
}

// LoaderSysSendAbort (0x1032f0)
inline void LoaderSysSendAbort() {}

// LoaderSysFlushPrint (0x1032f8)
inline void LoaderSysFlushPrint() {}

// LoaderSysGetBootArg (0x103ca8)
inline int32_t LoaderSysGetBootArg()
{
    return 1298320;
}

// LoaderSysHookPoint (0x103e90)
inline void LoaderSysHookPoint() {}

// memprintf (0x103ff8)
inline void memprintf() {}

// imemprintf (0x104040)
inline void imemprintf() {}

// initmemprintf (0x104088)
inline void initmemprintf() {}

// padSysGet (0x104e78)
inline int32_t padSysGet(int32_t n1)
{
    return n1 * 320 + 1300544;
}

// LoaderSysSetPowerOffCallBackFunc (0x104f58)
inline void LoaderSysSetPowerOffCallBackFunc(int32_t n1)
{
    g::i32_0013a11c = n1;
}

// PutString (0x105948)
inline void PutString() {}

// PutStringS (0x105990)
inline void PutStringS() {}

// SetLocate (0x106380)
inline void SetLocate(int32_t n1, int32_t n2)
{
    g::i32_0013a16c = n1;
    g::i32_0013a170 = n2;
}

// PutChar (0x106b58)
inline int32_t PutChar(int32_t n1, int32_t n2)
{
    const int32_t n3 = g::i32_0013a170;
    const uint32_t p1 = n3 * 60 + g::i32_0013a16c << 3;
    at<int8_t>(p1 + 1306004) = n2;
    at<int32_t>(p1 + 1306000) = n1;
    return n3;
}

// sub_00109268 (0x109268)
inline int32_t sub_00109268(gptr<S0368> p1)
{
    const uint32_t n1 = p1->i32_0010;
    p1->i32_0018 = 0;
    p1->i32_0010 = n1 & 0xfffffffeu;
    return -2;
}

// sub_00109288 (0x109288)
inline int32_t sub_00109288(gptr<S0369> p1)
{
    const int32_t n1 = p1->i32_0018;
    const int32_t n2 = irem(p1->i32_0024, n1);
    if (n1 == 0)
        trap(0x109298u);
    const int32_t n3 = p1->i32_0014;
    p1->i32_0024 = n2 + 1;
    return n3 + (n2 << 6);
}

// __sceKernlGetEhSemaId (0x10fbe8)
inline int32_t __sceKernlGetEhSemaId()
{
    return g::i32_001329a4;
}

// iGetTimerBaseTime (0x111288)
inline uint64_t iGetTimerBaseTime(uint32_t n1)
{
    const uint32_t p1 = (n1 >> 10) << 6;
    if ((int32_t)n1 < 0 || !((n1 & 0x3ffu) == at<int32_t>(p1 + 8)))
        return 0xffffffffffffffffull;
    const uint32_t n2 = at<int32_t>(p1 + 12);
    if ((n2 & 1) == 0)
        return 0ull;
    return at<uint64_t>(p1 + 16) - at<uint64_t>(p1 + 24);
}

// ioctl (0x111fc0)
inline int32_t ioctl()
{
    return -1;
}

// isatty (0x112080)
inline int32_t isatty()
{
    return 1;
}

// sub_00112358 (0x112358)
inline int32_t sub_00112358(int32_t n1)
{
    g::i32_0014aec0 = n1;
    g::i32_0014aec8 = 1355472;
    g::i32_0014aec4 = 0;
    g::i32_0014aecc = 1355472;
    return 1355456;
}

// sub_00112380 (0x112380)
inline void sub_00112380(gptr<S0603> p1)
{
    const int32_t n1 = p1->i32_000c;
    const int32_t n2 = p1->i32_0000;
    p1->i32_0004 = p1->i32_0004 + 1;
    p1->i32_000c = n1 + 1;
    if (n1 + 1 != (uint32_t)p1 + (n2 + 16))
        return;
    p1->i32_000c = (uint32_t)p1 + 16;
}

// sub_001128A0 (0x1128a0)
inline uint32_t sub_001128A0(gptr<S0612> p1, gptr<S0613> p2)
{
    const uint32_t p3 = (p1->i32_0010 << 2) + p2->i32_001c;
    at<int32_t>(p3) = p1->i32_0014;
    return p3;
}

// sub_001128C0 (0x1128c0)
inline int32_t sub_001128C0(gptr<S0614> p1, gptr<S0615> p2)
{
    const int32_t n1 = p1->i32_0010;
    p2->i32_0008 = n1;
    return n1;
}

// sceGsSetDefAlphaEnv (0x114020)
inline void sceGsSetDefAlphaEnv(gptr<S0635> p1, int32_t n1)
{
    p1->u64_0008 = 0x42ull;
    p1->u64_0000 = 0x44ull;
    p1->u64_0018 = 0x49ull;
    p1->u64_0010 = (uint64_t)((int64_t)(sx64((int16_t)n1) << 48) >> 48);
    p1->u64_0028 = 0x3bull;
    p1->u64_0020 = 0x810000807full;
    p1->u64_0038 = 0x4aull;
    p1->u64_0030 = 0ull;
}

// sub_001148B8 (0x1148b8)
inline int32_t sub_001148B8(uint32_t n1)
{
    if (n1 >> 28 != 7)
        return n1;
    return n1 & 0xfffffffu | 0x80000000u;
}

// sub_00116C58 (0x116c58)
inline void sub_00116C58() {}

// sub_00119AA0 (0x119aa0)
inline int32_t sub_00119AA0(gptr<S0757> p1)
{
    const uint32_t n1 = p1->i32_0010;
    p1->i32_0018 = 0;
    p1->i32_0010 = n1 & 0xfffffffeu;
    return -2;
}

// _SceMcComGetSysInfo (0x120f18)
inline int32_t _SceMcComGetSysInfo(int32_t n1)
{
    return n1 * 388 + g::a_00135638;
}

// sceNetcnfifSetFNoDecode (0x122448)
inline void sceNetcnfifSetFNoDecode(int32_t n1)
{
    g::i32_00135958 = n1;
}

// __muldi3 (0x126f28)
inline uint64_t __muldi3(uint64_t w1, uint64_t w2, uint64_t w3)
{
    const uint64_t w4 = (w3 & 0xffffffff00000000ull | (uint64_t)(uint32_t)((int32_t)w1 * (int32_t)w2)) & 0xffffffffull | sx64(umulhi((uint32_t)(int32_t)w1, (uint32_t)(int32_t)w2)) << 32;
    return w4 & 0xffffffffull | sx64((uint32_t)((uint64_t)((int64_t)w4 >> 32)) + ((int32_t)w1 * (uint32_t)((uint64_t)((int64_t)w2 >> 32)) + (uint32_t)((uint64_t)((int64_t)w1 >> 32)) * (int32_t)w2)) << 32;
}

// __errno (0x127528)
inline int32_t __errno()
{
    return g::i32_00135c60;
}

// sub_00128B00 (0x128b00)
inline int32_t sub_00128B00()
{
    return 0;
}

// _localeconv_r (0x12e520)
inline int32_t _localeconv_r()
{
    return g::a_00139b08;
}

// _Bfree (0x12e890)
inline void _Bfree(gptr<S0971> p1, gptr<S1013> p2)
{
    if (p2 == 0)
        return;
    const uint32_t p3 = (p2->i32_0004 << 2) + p1->i32_004c;
    p2->i32_0000 = at<int32_t>(p3);
    at<int32_t>(p3) = p2;
}

// isinf (0x12f9b8)
inline int32_t isinf_(uint64_t w1)
{
    const uint32_t n1 = 2146435072 - ((uint32_t)((uint64_t)((int64_t)w1 >> 32)) & 0x7fffffffu | (uint32_t)((int32_t)w1 | 0 - (int32_t)w1) >> 31);
    return 1 - ((n1 | 0 - n1) >> 31);
}

// isnan (0x12fa00)
inline int32_t isnan_(uint64_t w1)
{
    return 2146435072 - ((uint32_t)((uint64_t)((int64_t)w1 >> 32)) & 0x7fffffffu | (uint32_t)((int32_t)w1 | 0 - (int32_t)w1) >> 31) >> 31;
}

// iosCdStStop (0x1ace28)
inline void iosCdStStop() {}

// iosCdSetErrorCallback (0x1acfb8)
inline void iosCdSetErrorCallback(int32_t n1, int32_t n2)
{
    g::i32_001e0b40 = n1;
    g::i32_001e0b44 = n2;
}

// iosInitDebPc (0x1ad140)
inline void iosInitDebPc() {}

// iosStopPc (0x1ad148)
inline void iosStopPc() {}

// iosDebPcVsyncCounterCheck (0x1ad150)
inline void iosDebPcVsyncCounterCheck() {}

// iosGetCnt0Pc (0x1ad158)
inline int32_t iosGetCnt0Pc()
{
    return 0;
}

// iosGetCnt1Pc (0x1ad160)
inline int32_t iosGetCnt1Pc()
{
    return 0;
}

// InitDebPc (0x1ad168)
inline void InitDebPc() {}

// iosGetClock (0x1ad1f0)
inline void iosGetClock(gptr<S1076> p1)
{
    p1->u64_0000 = g::u64_001fd898;
}

// iosGetTCount (0x1ad510)
inline uint64_t iosGetTCount()
{
    return g::u64_001fd8a0;
}

// iosEE2IopEndChk (0x1ad948)
inline int32_t iosEE2IopEndChk()
{
    return 1;
}

// iosCreateIopMgr (0x1ad950)
inline void iosCreateIopMgr() {}

// iosGetMallocPtn (0x1b0530)
inline int32_t iosGetMallocPtn(uint32_t p1)
{
    const uint32_t p2 = at<int32_t>(p1 - 4);
    return (at<uint8_t>(p2 + 11) << 16 | at<uint8_t>(p2 + 7) << 8 | at<uint8_t>(p2 + 3)) << 2;
}

// iosGetMallocRootPtnRemainSize (0x1b0558)
inline int32_t iosGetMallocRootPtnRemainSize()
{
    return g::i32_001e0bf0 << 2;
}

// addMemoryDebugCallback (0x1b06a8)
inline int32_t addMemoryDebugCallback(int32_t n1)
{
    g::i32_001e0bf8 = n1;
    return 1966080;
}

// getMemorySafetyLockFlag (0x1b06b8)
inline int32_t getMemorySafetyLockFlag()
{
    return g::a_001e0bfc;
}

// iosInitMessageSystem (0x1b12b0)
inline void iosInitMessageSystem() {}

// iosPadEntryTickFunc (0x1b27a0)
inline void iosPadEntryTickFunc(int32_t n1)
{
    g::i32_001e0da8 = n1;
}

// iosCreatePrintMgr (0x1b29e8)
inline void iosCreatePrintMgr() {}

// iosGetPrintfMode (0x1b29f0)
inline int32_t iosGetPrintfMode()
{
    return g::a_001e0ea0;
}

// endSCEDemo (0x1b34f0)
inline void endSCEDemo() {}

// Init_ShockVoiceSet (0x1b3c18)
inline void Init_ShockVoiceSet(gptr<S1308> p1, gptr<S1309> p2)
{
    p1->i32_0000 = p2;
    p1->i32_000c = (uint32_t)p2 + (p2->u16_000a << 2);
    p1->i32_0004 = (uint32_t)p2 + (p2->u16_0002 << 2);
    p1->i32_0008 = (uint32_t)p2 + (p2->u16_0006 << 2);
}

// Shock_SetShockVoiceSet (0x1b3d10)
inline void Shock_SetShockVoiceSet(uint32_t n1, int32_t n2)
{
    const uint32_t p1 = g::i32_001e0ea8;
    if (!(n1 < (uint32_t)at<int32_t>(p1)))
        return;
    at<int32_t>((n1 << 2) + at<int32_t>(p1 + 4)) = n2;
}

// Init_Player (0x1b3d48)
inline void Init_Player(gptr<S1311> p1)
{
    p1->i32_0000 = 0;
    if (g::a_001b40d0 == 0)
        p1->i32_0004 = g::a_001b40c8;
    else
        p1->i32_0004 = g::a_001b40d0;
    p1->i32_000c = 2105832;
    p1->i32_0008 = g::a_001b4118;
}

// Init_Controler (0x1b3d88)
inline void Init_Controler(gptr<S1312> p1)
{
    p1->i16_0000 = 0;
    p1->i16_0002 = 0;
}

// kernel_sub_001B40C8 (0x1b40c8)
inline int32_t kernel_sub_001B40C8()
{
    return 0;
}

// kernel_sub_001B4118 (0x1b4118)
inline void kernel_sub_001B4118(gptr<S1317> p1)
{
    p1->i8_0000 = 0;
}

// kernel_sub_001B4120 (0x1b4120)
inline int32_t kernel_sub_001B4120()
{
    return 0;
}

// IosGetMergeDataFileName (0x1b5f18)
inline int32_t IosGetMergeDataFileName()
{
    return g::a_001e2780;
}

// GetSymbolByIndex (0x1b6798)
inline int32_t GetSymbolByIndex(gptr<S1367> p1, int32_t n1)
{
    const gptr<S9535> p2 = p1->p_001c;
    return p2->i32_002c + at<int32_t>((n1 + p2->i32_0040 << 4) + p2->i32_0028);
}

// isysGetXffWorkSize (0x1b6828)
inline int32_t isysGetXffWorkSize(gptr<S0003> p1)
{
    const int32_t n1 = p1->u8_000c;
    const int32_t n2 = n1 != 0 ? int32_t(n1 + 1) : int32_t(2);
    const int32_t n3 = p1->i32_001c;
    const int32_t n4 = p1->i32_0024 - n3 - n2;
    const int32_t n5 = n4 == 0 ? int32_t(0) : int32_t((n4 << 4) + 51);
    if (n3 == 0)
        return n5;
    return n5 + (n3 << 4) + 51;
}

// GetExecModuleSize (0x1b69b8)
inline int32_t GetExecModuleSize()
{
    return g::i32_001e0eb0;
}

// getModuleSize (0x1b69c8)
inline void getModuleSize() {}

// isysCreateExceptionThread (0x1b7b58)
inline void isysCreateExceptionThread() {}

// iosCubicBezier (0x1b7b78)
inline float iosCubicBezier(gptr<S1395> p1, float x1)
{
    const float x2 = fin(x1);
    const float x3 = 1.0f - x2;
    return x3 * x3 * fin(p1->f32_0000) + (x3 + x3) * x2 * fin(p1->f32_0004) + x2 * x2 * fin(p1->f32_0008);
}

// iosFourthBezier (0x1b7c20)
inline float iosFourthBezier(gptr<S1400> p1, float x1)
{
    const float x2 = fin(x1);
    const float x3 = x2 * x2;
    const float x4 = 1.0f - x2;
    const float x5 = x4 * x4;
    return x5 * x4 * fin(p1->f32_0000) + x5 * 3.0f * x2 * fin(p1->f32_0004) + x4 * 3.0f * x3 * fin(p1->f32_0008) + x3 * x2 * fin(p1->f32_000c);
}

// iosSetTransCurrentMatrix (0x1b8898)
inline void iosSetTransCurrentMatrix() {}

// iosClearTransCurrentMatrix (0x1b88a8)
inline void iosClearTransCurrentMatrix() {}

// iosScaleCurrentMatrix (0x1b8c00)
inline void iosScaleCurrentMatrix() {}

// iosMulCurrentMatrixL (0x1b8d38)
inline void iosMulCurrentMatrixL() {}

// iosTransposeCurrentMatrix (0x1b8e00)
inline void iosTransposeCurrentMatrix() {}

// iosTransposeRotationCurrentMatrix (0x1b8e50)
inline void iosTransposeRotationCurrentMatrix() {}

// iosInverseCurrentMatrix (0x1b8e80)
inline void iosInverseCurrentMatrix() {}

// iosFloatModulo (0x1b9308)
inline float iosFloatModulo(float x1, float x2)
{
    const float x3 = fin(x1);
    const float x4 = fin(x2);
    if (x4 == 0.0f)
        return 0.0f;
    return x3 - x4 * (float)toint(fdiv(x3, x4));
}

// iosGetYDirXYZFromMatrix (0x1b9cd0)
inline void iosGetYDirXYZFromMatrix(int32_t n1, gptr<S1533> p1)
{
    const float x1 = p1->f32_0014;
    const float x2 = p1->f32_0018;
    const float x3 = fin(p1->f32_001c);
    at<float>(n1) = p1->f32_0010;
    at<float>(n1 + 4) = x1;
    at<float>(n1 + 8) = x2;
    at<float>(n1 + 12) = vusub(x3, x3);
}

// iosGetXDirXYZFromMatrix (0x1b9ce8)
inline void iosGetXDirXYZFromMatrix(int32_t n1, gptr<S1534> p1)
{
    const float x1 = p1->f32_0004;
    const float x2 = p1->f32_0008;
    const float x3 = fin(p1->f32_000c);
    at<float>(n1) = p1->f32_0000;
    at<float>(n1 + 4) = x1;
    at<float>(n1 + 8) = x2;
    at<float>(n1 + 12) = vusub(x3, x3);
}

// iosMvecZero (0x1b9d78)
inline int32_t iosMvecZero(gptr<S1537> p1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    p1->q_0000 = q128{0ull, w1};
    return 0;
}

// iosMvecAllOnes (0x1b9d88)
inline uint64_t iosMvecAllOnes(gptr<S1538> p1)
{
    const slot::Vu vu = slot::vufile();
    const uint64_t w1 = mmi_pceqw(0ull, 0ull);
    const uint64_t w2 = mmi_pceqw(0ull, 0ull);
    p1->q_0000 = q128{w1, w2};
    vu.hset(2, w2);
    return w1;
}

// iosMvecAllOne (0x1b9d98)
inline uint64_t iosMvecAllOne(gptr<S1539> p1)
{
    const slot::Vu vu = slot::vufile();
    const uint64_t w1 = mmi_psrlw(mmi_pceqw(0ull, 0ull), 31u);
    const uint64_t w2 = mmi_psrlw(mmi_pceqw(0ull, 0ull), 31u);
    p1->q_0000 = q128{w1, w2};
    vu.hset(2, w2);
    return w1;
}

// iosIColToMvecSl (0x1ba428)
inline int32_t iosIColToMvecSl(gptr<S1609> p1, uint32_t n1)
{
    const int32_t n2 = (uint8_t)(n1 >> 8);
    p1->i32_000c = n1 >> 24;
    p1->i32_0000 = (uint8_t)n1;
    p1->i32_0004 = n2;
    p1->i32_0008 = (uint8_t)(n1 >> 16);
    return n2;
}

// GetCurrentQuaternion (0x1bb868)
inline int32_t GetCurrentQuaternion()
{
    return (g::i32_001e0f60 << 4) + 2108096;
}

// GetLastQuaternion (0x1bb888)
inline int32_t GetLastQuaternion()
{
    return (g::i32_001e0f60 << 4) + 2108080;
}

// SetCurrentQuaternion (0x1bb988)
inline int32_t SetCurrentQuaternion(gptr<S1652> p1)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p1->q_0000;
    at<q128>((g::i32_001e0f60 << 4) + 2108096) = q1;
    vu.hset(5, q1.hi);
    return 1966080;
}

// PopQuaternion (0x1bbc08)
inline int32_t PopQuaternion()
{
    const int32_t n1 = g::i32_001e0f60;
    g::i32_001e0f60 = n1 - 1 < 0 ? 0 : n1 - 1;
    return g::a_001e0f60;
}

// InitQuaternionDrive (0x1bbc28)
inline void InitQuaternionDrive()
{
    g::i32_001e0f60 = 0;
    g::f32_00202ac0 = 0.0f;
    g::f32_00202ac4 = 0.0f;
    g::f32_00202ac8 = 0.0f;
    g::f32_00202acc = 1.0f;
}

// iosGetACosf (0x1be260)
inline float iosGetACosf(float x1)
{
    const float x2 = fin(x1);
    const float x3 = x2 * x2 * x2;
    const float x4 = x3 * x2 * x2;
    const float x5 = x4 * x2 * x2;
    return psub(psub(psub(psub(psub(1.5707963f, x2), x3 * 0.16666666f), x4 * 0.074999996f), x5 * 0.044642854f), x5 * x2 * x2 * 0.030381942f);
}

// iosGetASin (0x1be4d8)
inline float iosGetASin()
{
    return 0.0f;
}

// iosGetATan2 (0x1be4e8)
inline float iosGetATan2()
{
    return 0.0f;
}

// resetArcFuncCall (0x1be4f8)
inline int32_t resetArcFuncCall()
{
    g::i32_001e0f80 = 0;
    g::i32_001e0f7c = 0;
    g::i32_001e0f78 = 0;
    g::i32_001e0f74 = 0;
    return 1966080;
}

// iosFTOI15Vector (0x1be6d0)
inline void iosFTOI15Vector(gptr<S1581> p1, gptr<S1582> p2)
{
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    p1->f32_0000 = asfloat((uint32_t)toint(vumul(fin(p2->f32_0000), 32768.0f)));
    p1->f32_0004 = asfloat((uint32_t)toint(vumul(fin(x1), 32768.0f)));
    p1->f32_0008 = asfloat((uint32_t)toint(vumul(fin(x2), 32768.0f)));
    p1->f32_000c = asfloat((uint32_t)toint(vumul(fin(x3), 32768.0f)));
}

// iosFTOI12Vector (0x1be6e8)
inline void iosFTOI12Vector(gptr<S1776> p1, gptr<S1777> p2)
{
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    p1->f32_0000 = asfloat((uint32_t)toint(vumul(fin(p2->f32_0000), 4096.0f)));
    p1->f32_0004 = asfloat((uint32_t)toint(vumul(fin(x1), 4096.0f)));
    p1->f32_0008 = asfloat((uint32_t)toint(vumul(fin(x2), 4096.0f)));
    p1->f32_000c = asfloat((uint32_t)toint(vumul(fin(x3), 4096.0f)));
}

// iosFTOI0Vector (0x1be718)
inline void iosFTOI0Vector(gptr<S1780> p1, gptr<S1602> p2)
{
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    p1->f32_0000 = asfloat((uint32_t)toint(p2->f32_0000));
    p1->f32_0004 = asfloat((uint32_t)toint(x1));
    p1->f32_0008 = asfloat((uint32_t)toint(x2));
    p1->f32_000c = asfloat((uint32_t)toint(x3));
}

// iosITOF15Vector (0x1be730)
inline void iosITOF15Vector(gptr<S1589> p1, gptr<S1781> p2)
{
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    p1->f32_0000 = vumul(vuitof(asint(p2->f32_0000)), 3.0517578e-05f);
    p1->f32_0004 = vumul(vuitof(asint(x1)), 3.0517578e-05f);
    p1->f32_0008 = vumul(vuitof(asint(x2)), 3.0517578e-05f);
    p1->f32_000c = vumul(vuitof(asint(x3)), 3.0517578e-05f);
}

// iosITOF12Vector (0x1be748)
inline void iosITOF12Vector(gptr<S1782> p1, gptr<S1783> p2)
{
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    p1->f32_0000 = vumul(vuitof(asint(p2->f32_0000)), 0.00024414062f);
    p1->f32_0004 = vumul(vuitof(asint(x1)), 0.00024414062f);
    p1->f32_0008 = vumul(vuitof(asint(x2)), 0.00024414062f);
    p1->f32_000c = vumul(vuitof(asint(x3)), 0.00024414062f);
}

// iosITOF4Vector (0x1be760)
inline void iosITOF4Vector(gptr<S1784> p1, gptr<S1785> p2)
{
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    p1->f32_0000 = vumul(vuitof(asint(p2->f32_0000)), 0.0625f);
    p1->f32_0004 = vumul(vuitof(asint(x1)), 0.0625f);
    p1->f32_0008 = vumul(vuitof(asint(x2)), 0.0625f);
    p1->f32_000c = vumul(vuitof(asint(x3)), 0.0625f);
}

// iosDumpFVector (0x1be8e0)
inline void iosDumpFVector() {}

// iosDumpIVector (0x1be8e8)
inline void iosDumpIVector() {}

// iosGetInverseVectorXYZ (0x1beb08)
inline void iosGetInverseVectorXYZ(gptr<S1836> p1, gptr<S1837> p2)
{
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    p1->f32_0000 = vx::mul(p2->f32_0000, -1.0f);
    p1->f32_0004 = vx::mul(x1, -1.0f);
    p1->f32_0008 = vx::mul(x2, -1.0f);
    p1->f32_000c = x3;
}

// iosITOF15VectorXYZ (0x1bebc0)
inline void iosITOF15VectorXYZ(gptr<S1850> p1, gptr<S1851> p2)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(27);
    const float x2 = p2->f32_0004;
    const float x3 = p2->f32_0008;
    p1->f32_0000 = vumul(vuitof(asint(p2->f32_0000)), 3.0517578e-05f);
    p1->f32_0004 = vumul(vuitof(asint(x2)), 3.0517578e-05f);
    p1->f32_0008 = vumul(vuitof(asint(x3)), 3.0517578e-05f);
    p1->f32_000c = x1;
}

// iosGetRootDC (0x1bf2d8)
inline int32_t iosGetRootDC()
{
    return g::i32_001e1094;
}

// iosGetCurrentDC (0x1bf308)
inline int32_t iosGetCurrentDC()
{
    return g::i32_001e1090;
}

// iosGetDCGroup (0x1bf420)
inline int32_t iosGetDCGroup()
{
    return 2175688;
}

// kernel_sub_001BF430 (0x1bf430)
inline void kernel_sub_001BF430() {}

// kernel_sub_001BF438 (0x1bf438)
inline void kernel_sub_001BF438() {}

// iosDlGetTransAdrs (0x1bfb80)
inline int32_t iosDlGetTransAdrs()
{
    return at<int32_t>((g::i32_002132f0 << 2) + 2175712);
}

// iosGetPacketPtrPath1 (0x1bfba8)
inline int32_t iosGetPacketPtrPath1()
{
    if ((g::i32_002132e8 & 0xfu) == 0)
        return g::i32_002132e8;
    g::i32_002132e8 = g::i32_002132e8 - (g::i32_002132e8 & 0xfu) + 16;
    return g::i32_002132e8;
}

// iosSetPacketPtrPath1 (0x1bfbf0)
inline int32_t iosSetPacketPtrPath1(int32_t n1)
{
    g::i32_002132e8 = n1;
    return 2175704;
}

// iosAllocPacketPtrPath1 (0x1bfc08)
inline int32_t iosAllocPacketPtrPath1(int32_t n1)
{
    const int32_t n2 = g::i32_002132e8;
    g::i32_002132e8 = g::i32_002132e8 + n1;
    return n2;
}

// iosDlGetTransBufId (0x1c0150)
inline int32_t iosDlGetTransBufId()
{
    return (int32_t)(g::i32_002132f0 == 0);
}

// iosDlGetEndAdrs (0x1c0168)
inline int32_t iosDlGetEndAdrs()
{
    return at<int32_t>((g::i32_002132f0 << 2) + 2175704) + (g::i32_001e10ac << 4) - 4096;
}

// iosDlGetLayerNum (0x1c02c8)
inline int32_t iosDlGetLayerNum()
{
    return g::i32_002132ec;
}

// iosDlCheckAdrs (0x1c03b8)
inline int32_t iosDlCheckAdrs(uint32_t n1)
{
    return (int32_t)(n1 < (uint32_t)(at<int32_t>((g::i32_002132f0 << 2) + 2175704) + (g::i32_001e10ac << 4) - 4096));
}

// iosDlCheckSize (0x1c03f0)
inline int32_t iosDlCheckSize()
{
    const int32_t n1 = g::i32_001e10ac;
    const int32_t n2 = at<int32_t>((g::i32_002132f0 << 2) + 2175704);
    if ((g::i32_002132e8 & 0xfu) == 0)
        return n2 + (n1 << 4) - 4096 - g::i32_002132e8;
    g::i32_002132e8 = g::i32_002132e8 - (g::i32_002132e8 & 0xfu) + 16;
    return n2 + (n1 << 4) - 4096 - g::i32_002132e8;
}

// iosDlGetCreateAdrs (0x1c0458)
inline int32_t iosDlGetCreateAdrs()
{
    return at<int32_t>((g::i32_002132f0 != 0 ? 0 : 4) + 2175712);
}

// iosAllocPacketPtrPath1UnCachedA (0x1c0480)
inline int32_t iosAllocPacketPtrPath1UnCachedA(int32_t n1)
{
    const uint32_t n2 = g::i32_002132e8;
    g::i32_002132e8 = g::i32_002132e8 + n1;
    return n2 | 0x30000000u;
}

// getDispScreenWidth (0x1c2018)
inline int32_t getDispScreenWidth()
{
    return g::i32_00213810;
}

// getDispScreenHeight (0x1c2028)
inline int32_t getDispScreenHeight()
{
    return g::i32_00213814;
}

// getDrawScreenWidth (0x1c2038)
inline int32_t getDrawScreenWidth()
{
    return g::i32_00213818;
}

// getDrawScreenHeight (0x1c2048)
inline int32_t getDrawScreenHeight()
{
    return g::i32_0021381c;
}

// getFrameBufferSizeFBP (0x1c2088)
inline int32_t getFrameBufferSizeFBP()
{
    return g::i32_00213810 * g::i32_00213814 + (g::i32_00213818 * g::i32_0021381c << 1) >> 11;
}

// getFrameBufferSizeTBP (0x1c20b8)
inline int32_t getFrameBufferSizeTBP()
{
    return g::i32_00213810 * g::i32_00213814 + (g::i32_00213818 * g::i32_0021381c << 1) >> 6;
}

// getDispBufferAddressTBP (0x1c20e8)
inline int32_t getDispBufferAddressTBP()
{
    return 0;
}

// getDispBufferAddressFBP (0x1c20f0)
inline int32_t getDispBufferAddressFBP()
{
    return 0;
}

// getDrawBufferAddressTBP (0x1c20f8)
inline int32_t getDrawBufferAddressTBP()
{
    return (g::i32_00213810 * g::i32_00213814 >> 6) + (g::i32_00213818 * g::i32_0021381c >> 6);
}

// getDrawBufferAddressFBP (0x1c2128)
inline int32_t getDrawBufferAddressFBP()
{
    return (g::i32_00213810 * g::i32_00213814 >> 11) + (g::i32_00213818 * g::i32_0021381c >> 11);
}

// getZBufferAddressTBP (0x1c2158)
inline int32_t getZBufferAddressTBP()
{
    return g::i32_00213810 * g::i32_00213814 >> 6;
}

// getZBufferAddressFBP (0x1c2178)
inline int32_t getZBufferAddressFBP()
{
    return g::i32_00213810 * g::i32_00213814 >> 11;
}

// getTextureAreaAddressTBP (0x1c2198)
inline int32_t getTextureAreaAddressTBP()
{
    const int32_t n1 = g::i32_00213818 * g::i32_0021381c >> 6;
    return (g::i32_00213810 * g::i32_00213814 >> 6) + n1 + n1;
}

// getTextureAreaAddressFBP (0x1c21d0)
inline int32_t getTextureAreaAddressFBP()
{
    const int32_t n1 = g::i32_00213818 * g::i32_0021381c >> 11;
    return (g::i32_00213810 * g::i32_00213814 >> 11) + n1 + n1;
}

// getScreenOffsetX (0x1c2208)
inline int32_t getScreenOffsetX()
{
    return 2177212;
}

// getScreenOffsetY (0x1c2218)
inline int32_t getScreenOffsetY()
{
    return 2177216;
}

// getAntiAlias (0x1c2228)
inline int32_t getAntiAlias()
{
    return 2177200;
}

// getProgressiveMode (0x1c2238)
inline int32_t getProgressiveMode()
{
    return 2177204;
}

// iosSetSyncNoReturnFunc (0x1c2a68)
inline int32_t iosSetSyncNoReturnFunc(int32_t n1)
{
    g::i32_001e1120 = n1;
    return 1;
}

// getCRTCoffsetU (0x1c2be8)
inline int32_t getCRTCoffsetU()
{
    return g::a_001e1148;
}

// getCRTCoffsetV (0x1c2bf8)
inline int32_t getCRTCoffsetV()
{
    return g::a_001e114c;
}

// iosSetIStartFunc (0x1c3720)
inline void iosSetIStartFunc(int32_t n1)
{
    g::i32_001e1164 = n1;
}

// iosSetGpFinishFunc (0x1c3730)
inline void iosSetGpFinishFunc(int32_t n1)
{
    g::i32_001e116c = n1;
}

// iosSetIFinishFunc (0x1c3740)
inline void iosSetIFinishFunc(int32_t n1)
{
    g::i32_001e1168 = n1;
}

// getIntrGpCount (0x1c3750)
inline void getIntrGpCount() {}

// iosSetDlTransFunc (0x1c3768)
inline void iosSetDlTransFunc(int32_t n1)
{
    g::i32_001e1170 = n1;
}

// iosSetVSchedulerFunc (0x1c3778)
inline int32_t iosSetVSchedulerFunc(int32_t n1)
{
    g::i32_001e1174 = n1;
    return 1;
}

// getSpriteDrawFirst (0x1c5b48)
inline int32_t getSpriteDrawFirst()
{
    return g::a_001e11a8;
}

// gsReglist (0x1c5b58)
inline void gsReglist() {}

// isysSetObjImmediateDeleteFunc (0x1c7540)
inline void isysSetObjImmediateDeleteFunc(gptr<S1999> p1, int32_t n1)
{
    p1->i32_0018 = n1;
}

// isysInitGroup (0x1c7658)
inline void isysInitGroup(gptr<S2007> p1)
{
    p1->i16_0000 = 0;
    p1->i16_0002 = 0;
}

// isysObjDeleteLock (0x1c7680)
inline void isysObjDeleteLock(gptr<S1447> p1)
{
    const uint32_t n1 = p1->i32_0008;
    p1->i32_0008 = n1 & 0x1ffffu | (n1 >> 17) + 1 << 17;
}

// isysGetLinkMax (0x1c79a8)
inline int32_t isysGetLinkMax()
{
    return 14000;
}

// isysGetObjIdentifierByObj (0x1c79b0)
inline int32_t isysGetObjIdentifierByObj(gptr<S2019> p1)
{
    const int32_t n1 = p1->u8_0008;
    if (n1 >= 37)
        return g::i32_001e11e0;
    return at<int32_t>((n1 << 2) + 1970656);
}

// iosGetISchedulerExecCnt (0x1c7fa0)
inline int32_t iosGetISchedulerExecCnt()
{
    return g::i32_001e1328;
}

// iosSetISchedulerSubthreadTask (0x1c8028)
inline void iosSetISchedulerSubthreadTask(int32_t n1)
{
    g::i32_001e1334 = n1;
}

// iosSetIVSyncMode (0x1c8038)
inline void iosSetIVSyncMode(int32_t n1)
{
    g::i32_001e1320 = n1;
}

// iosGetIVSyncMode (0x1c8048)
inline int32_t iosGetIVSyncMode()
{
    return g::i32_001e1320;
}

// vschedSetNextFrameForceGarbage (0x1c8058)
inline void vschedSetNextFrameForceGarbage()
{
    g::i32_001e131c = 1;
}

// GetGarbageTime (0x1c8068)
inline uint64_t GetGarbageTime()
{
    return g::u64_0026d998;
}

// init_letter (0x1c84c0)
inline void init_letter(gptr<S2076> p1, gptr<S2077> p2, gptr<S2078> p3)
{
    p2->i32_0000 = 0;
    p3->i32_0000 = 0;
    p1->i32_0020 = 1;
}

// is_hope_letter_type (0x1c84d8)
inline int32_t is_hope_letter_type(gptr<S2079> p1, uint32_t n1)
{
    return (int32_t)((p1->i32_000c ^ n1) == 0);
}

// get_letter_contents_data (0x1c84e8)
inline int32_t get_letter_contents_data(gptr<S2080> p1)
{
    return p1->i32_001c;
}

// kernel_sub_001C84F0 (0x1c84f0)
inline void kernel_sub_001C84F0(gptr<S2081> p1, int32_t n1, int32_t n2, gptr<S2082> p2)
{
    p1->i32_0014 = p2->i32_0000 != 0 ? n2 : n1;
}

// increment_letter_refcount (0x1c8500)
inline void increment_letter_refcount(gptr<S2083> p1)
{
    p1->i32_0000 = p1->i32_0000 + 1;
}

// is_init_letter_called (0x1c8598)
inline int32_t is_init_letter_called(gptr<S2093> p1)
{
    return p1->i32_0020;
}

// get_reference_letter_type (0x1c85a0)
inline int32_t get_reference_letter_type(gptr<S2094> p1)
{
    return p1->i32_0010;
}

// get_letter_receiver_obj_group (0x1c85a8)
inline int32_t get_letter_receiver_obj_group(gptr<S2095> p1)
{
    return p1->i32_0014;
}

// get_letter_receiver_data (0x1c85b0)
inline int32_t get_letter_receiver_data(gptr<S2083> p1)
{
    return p1->i32_0018;
}

// get_total_letter_in_post (0x1c88f8)
inline int32_t get_total_letter_in_post(gptr<S2120> p1)
{
    return p1->i32_0000;
}

// get_next_letter_in_post (0x1c8910)
inline int32_t get_next_letter_in_post(gptr<S2080> p1)
{
    const uint32_t p2 = p1->i32_0010;
    if (p2 == 0)
        return 0;
    p1->i32_000c = p2;
    const int32_t n1 = at<int32_t>(p2);
    p1->i32_0010 = at<int32_t>(p2 + 4);
    return n1;
}

// kernel_sub_001C8948 (0x1c8948)
inline void kernel_sub_001C8948(gptr<S2122> p1)
{
    p1->i32_0010 = 0;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
}

// constructor_letter_type (0x1c8ad0)
inline int32_t constructor_letter_type(gptr<S2125> p1)
{
    p1->i32_0014 = 0;
    p1->i32_0000 = 2;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    p1->i32_0010 = 0;
    return 2;
}

// get_letter_type (0x1c8b68)
inline int32_t get_letter_type(uint32_t n1)
{
    if (n1 >= 20u)
        return 0;
    return at<int32_t>((n1 << 2) + 2558488);
}

// iosGetDataSizeOfFont (0x1c90d0)
inline int32_t iosGetDataSizeOfFont(int32_t n1)
{
    return at<int32_t>((n1 << 2) + 1971016);
}

// iosGetFontIDWithJIS (0x1c9470)
inline int32_t iosGetFontIDWithJIS(int32_t n1)
{
    return (n1 >> 8) * 94 + (uint8_t)n1 - 3135;
}

// iosGet2ByteCharCode (0x1c9708)
inline int32_t iosGet2ByteCharCode(gptr<S2159> p1)
{
    return p1->u8_0001 << 8 | p1->u8_0000;
}

// _isysCreateSubMsgQueue (0x1c9720)
inline void _isysCreateSubMsgQueue(gptr<S2160> p1, int32_t n1, int32_t n2, int32_t n3)
{
    p1->i32_0004 = n1;
    p1->i32_0000 = n2;
    p1->i32_0008 = n3;
    p1->i32_000c = 0;
    p1->i32_0010 = 0;
}

// isysGetSubThreadWorkSize (0x1ca4a0)
inline int32_t isysGetSubThreadWorkSize(int32_t n1)
{
    return n1 + 51;
}

// isysDumpSubThreadPC (0x1ca5a0)
inline void isysDumpSubThreadPC() {}

// isysDebugSetSubThreadSleepProtection (0x1ca5a8)
inline int32_t isysDebugSetSubThreadSleepProtection(int32_t n1)
{
    g::i32_001e1554 = n1;
    return 1966080;
}

// sndVabDelete (0x1caf88)
inline int32_t sndVabDelete(gptr<S2196> p1)
{
    const int32_t n1 = p1->i32_0000 & 0xfffffffeu;
    p1->i32_0000 = n1;
    return n1;
}

// sndBDClose (0x1cb168)
inline void sndBDClose() {}

// soundSetRevMode (0x1cb3d0)
inline int32_t soundSetRevMode(int32_t n1, uint32_t n2)
{
    if (n1 != 0)
    {
        g::i32_001e16e4 = g::i32_001e16e4 & ~n2;
        return g::a_001e16e4;
    }
    const int32_t n3 = g::i32_001e16e4 | n2;
    g::i32_001e16e4 = n3;
    return n3;
}

// soundGetRevMode (0x1cb408)
inline int32_t soundGetRevMode()
{
    return g::i32_001e16e4;
}

// iosKeybdSetCallBackFunc (0x1cb920)
inline void iosKeybdSetCallBackFunc(int32_t n1)
{
    if (g::i32_001e156c == 0)
        return;
    g::i32_001e1570 = n1;
}

// iosMouseSetCallBackFunc (0x1cbc70)
inline void iosMouseSetCallBackFunc(int32_t n1)
{
    if (g::i32_001e1574 == 0)
        return;
    g::i32_001e1578 = n1;
}

// GetStrHashWorkBuffer (0x1cbcb8)
inline int32_t GetStrHashWorkBuffer(uint32_t n1, int32_t n2)
{
    return (4 << (n1 & 0x1fu)) + (n2 << 4) + 102;
}

// AddStrHashKey (0x1cbd70)
inline void AddStrHashKey(gptr<S2246> p1, gptr<S2247> p2)
{
    const uint32_t n1 = p2->i32_0000;
    p2->i32_000c = at<int32_t>(((n1 & p1->i32_0000 - 1) << 2) + p1->i32_0004);
    at<int32_t>(((n1 & p1->i32_0000 - 1) << 2) + p1->i32_0004) = p2;
}

// fabsf (0x1dd8a0)
inline float fabsf_(float x1)
{
    return asfloat(asint(x1) & 0x7fffffffu);
}

// copysignf (0x1e01b0)
inline int32_t copysignf_(float x1, float x2, float &r_f0)
{
    const int32_t n1 = asint(x1) & 0x7fffffffu | asint(x2) & 0x80000000u;
    r_f0 = asfloat((uint32_t)n1);
    return n1;
}

// DEBUG_set_update_position_method_pointer (0x107c750)
inline int32_t DEBUG_set_update_position_method_pointer(int32_t n1)
{
    g::i32_01185cfc = n1;
    return 18350080;
}

// DEBUG_is_locking_debug_camera (0x107c760)
inline int32_t DEBUG_is_locking_debug_camera()
{
    return g::i32_01185cf4;
}

// GAMEUTIL_get_new_velocity_by_brake_abs (0x107fb30)
inline float GAMEUTIL_get_new_velocity_by_brake_abs(float x1, float x2, float x3, float x4)
{
    if (!xle(0.0f, x2))
        return x3;
    const float x5 = xsub(x1, xmul(x2, x4));
    if (xlt(x5, x3))
        return x3;
    return x5;
}

// GAMEUTIL_get_velocity_by_diff_move (0x107fb60)
inline float GAMEUTIL_get_velocity_by_diff_move(int32_t n1, float x1, float x2, float x3, float x4)
{
    if (xeq(x4, 0.0f))
        return x1;
    x1 = fdiv(xsub(x3, x2), fin(x4));
    if (n1 == 0 || !xlt(x1, 0.0f))
        return x1;
    return -x1;
}

// GAMEUTIL_get_velocity_by_diff_move3D (0x107fba0)
inline float GAMEUTIL_get_velocity_by_diff_move3D(gptr<S2710> p1, int32_t n1, float x1, float x2)
{
    const float x3 = fin(x2);
    if (x3 == 0.0f)
        return x1;
    const float x4 = vusub(fin(p1->f32_0000), fin(at<float>(n1)));
    const float x5 = vusub(fin(p1->f32_0004), fin(at<float>(n1 + 4)));
    const float x6 = vusub(fin(p1->f32_0008), fin(at<float>(n1 + 8)));
    return fdiv(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x4, x4)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x6, x6)))), x3);
}

// GAMEUTIL_mul_ratio (0x107fed0)
inline float GAMEUTIL_mul_ratio(int32_t n1, float x1, float x2)
{
    if (n1 == 0)
        return xmul(x2, x1);
    if (xle(x2, 0.0f))
        return 0.0f;
    if (xle(1.0f, x2))
        return x1;
    return xmul(x2, x1);
}

// GAMEUTIL_convert_from_lw_to_game_coord (0x10802f0)
inline void GAMEUTIL_convert_from_lw_to_game_coord(gptr<S2746> p1)
{
    const float x1 = p1->f32_0008;
    p1->f32_0000 = -p1->f32_0000;
    p1->f32_0008 = -x1;
}

// GAMEUTIL_get_difference_yaw_and_yaw (0x1080968)
inline float GAMEUTIL_get_difference_yaw_and_yaw(float x1, float x2)
{
    float x3 = xsub(x2, x1);
    if (xlt(x3, 0.0f))
        x3 = -x3;
    if (!xlt(3.1415925f, x3))
        return x3;
    return xsub(6.283185f, x3);
}

// GAMEUTIL_get_difference_pitch_and_pitch (0x1080b08)
inline float GAMEUTIL_get_difference_pitch_and_pitch(float x1, float x2)
{
    const float x3 = xsub(x2, x1);
    if (xlt(x3, 0.0f))
        return -x3;
    return x3;
}

// GAMEUTIL_get_move_radi_from_pitch1_to_pitch2 (0x1080b90)
inline float GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(float x1, float x2)
{
    return xsub(x2, x1);
}

// GAMEUTIL_is_between_pitch_and_pitch (0x1080d58)
inline int32_t GAMEUTIL_is_between_pitch_and_pitch(float x1, float x2, float x3)
{
    const float x4 = fin(x3);
    const float x5 = fin(x1);
    const float x6 = fin(x2);
    if ((x6 <= x5 && x5 <= x4) || (x4 <= x5 && x5 <= x6))
        return 1;
    return 0;
}

// GAMEUTIL_is_nearly_equal_yaw (0x10829f8)
inline int32_t GAMEUTIL_is_nearly_equal_yaw(float x1, float x2, float x3)
{
    float x4 = xsub(x2, x1);
    if (xlt(x4, 0.0f))
        x4 = -x4;
    if (xlt(3.1415925f, x4))
        x4 = xsub(6.283185f, x4);
    if (xle(x4, x3))
        return 1;
    return 0;
}

// GAMEUTIL_is_nearly_equal_pitch (0x1082a50)
inline int32_t GAMEUTIL_is_nearly_equal_pitch(float x1, float x2, float x3)
{
    float x4 = xsub(x2, x1);
    if (xlt(x4, 0.0f))
        x4 = -x4;
    if (xle(x4, x3))
        return 1;
    return 0;
}

// GAMEUTIL_set_inside_check_method (0x1082a80)
inline uint64_t GAMEUTIL_set_inside_check_method(gptr<S2852> p1, int32_t n1, gptr<S2853> p2)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = n1;
    q128 q1 = p2->q_0000;
    p1->q_0010 = q1;
    vu.hset(2, q1.hi);
    return q1.lo;
}

// manager_sub_01082C78 (0x1082c78)
inline float manager_sub_01082C78(float x1)
{
    int32_t n1{};
    if (!xlt(x1, 0.0f))
        n1 = !xle(x1, 0.0001f) ? 0 : 1;
    else
        n1 = xle(-x1, 0.0001f) ? 1 : 0;
    if (n1 == 0)
        return x1;
    return 1.0f;
}

// manager_sub_01082CD8 (0x1082cd8)
inline float manager_sub_01082CD8(float x1, float x2, float x3)
{
    int32_t n1{};
    if (!xlt(x3, 0.0f))
        n1 = !xle(x3, 0.0001f) ? 0 : 1;
    else
        n1 = xle(-x3, 0.0001f) ? 1 : 0;
    if (n1 == 0)
        return x1;
    return x2;
}

// get_fast_get_malloc_partition (0x1082da0)
inline int32_t get_fast_get_malloc_partition()
{
    return g::i32_01186250;
}

// entrymanager (0x1082ed0)
inline void entrymanager() {}

// GAMEUTIL_get_dist_ratio (0x10836c0)
inline float GAMEUTIL_get_dist_ratio(float x1, float x2, float x3)
{
    if (xle(x1, x2))
        return 0.0f;
    if (xle(x3, x1))
        return 1.0f;
    return fdiv(xsub(x1, x2), xsub(x3, x2));
}

// GAMEUTIL_get_dist_ratio_by_dist_squ (0x1083700)
inline float GAMEUTIL_get_dist_ratio_by_dist_squ(float x1, float x2, float x3)
{
    const float x4 = fin(x3);
    const float x5 = fin(x1);
    const float x6 = fin(x2);
    if (x5 <= x6 * x6)
        return 0.0f;
    if (x4 * x4 <= x5)
        return 1.0f;
    return fdiv(fsqrt(x1) - x6, x4 - x6);
}

// GAMEUTIL_get_interp_value (0x1083828)
inline float GAMEUTIL_get_interp_value(float x1, float x2, float x3)
{
    if (xle(x3, 0.0f))
        return x2;
    if (xle(1.0f, x3) || xeq(x1, x2))
        return x1;
    return xadd(xmul(x3, x1), xmul(xsub(1.0f, x3), x2));
}

// GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl (0x10842d0)
inline float GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(gptr<S2893> p1)
{
    const float x1 = xadd(p1->f32_0014, p1->f32_0018);
    p1->f32_000c = x1;
    return x1;
}

// GAMEUTIL_get_interp_ratio_interp_ratio_cntrl (0x10842e8)
inline float GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(gptr<S2894> p1)
{
    return p1->f32_0010;
}

// GAMEUTIL_get_interp_timer_interp_ratio_cntrl (0x10842f0)
inline float GAMEUTIL_get_interp_timer_interp_ratio_cntrl(gptr<S2900> p1)
{
    return p1->f32_000c;
}

// GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl (0x10842f8)
inline void GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(gptr<S2901> p1, int32_t n1)
{
    p1->i32_0000 = n1;
}

// GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl (0x1084300)
inline void GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(gptr<S2867> p1, int32_t n1)
{
    p1->i32_0004 = n1;
}

// GAMEUTIL_get_interp_value_interp_value_cntrl (0x1084500)
inline float GAMEUTIL_get_interp_value_interp_value_cntrl(gptr<S2916> p1)
{
    return p1->f32_0004;
}

// GAMEUTIL_get_hope_value_interp_value_cntrl (0x1084508)
inline float GAMEUTIL_get_hope_value_interp_value_cntrl(gptr<S2924> p1)
{
    return p1->f32_0008;
}

// set_param_double_spring_interp_common (0x1084510)
inline void set_param_double_spring_interp_common(gptr<S2874> p1, float x1, float x2, float x3, float x4)
{
    p1->f32_000c = x4;
    p1->f32_0000 = x1;
    p1->f32_0004 = x2;
    p1->f32_0008 = x3;
}

// set_rot_radi_value_flag_double_spring_interp_cntrl (0x1084588)
inline void set_rot_radi_value_flag_double_spring_interp_cntrl(gptr<S2937> p1, int32_t n1)
{
    p1->i32_0014 = n1;
}

// reset_double_spring_interp_cntrl (0x1084590)
inline int32_t reset_double_spring_interp_cntrl(gptr<S2874> p1, float x1, float &r_f0)
{
    p1->f32_001c = x1;
    p1->f32_0018 = x1;
    r_f0 = x1;
    return (uint32_t)p1 + 28;
}

// set_rot_radi_value_flag_double_spring_interp_cntrl3D (0x1084698)
inline void set_rot_radi_value_flag_double_spring_interp_cntrl3D(gptr<S2950> p1, int32_t n1, int32_t n2, int32_t n3)
{
    p1->i32_001c = n3;
    p1->i32_0014 = n1;
    p1->i32_0018 = n2;
}

// constructor_aim_angle_interp_cntrl (0x1084880)
inline void constructor_aim_angle_interp_cntrl(gptr<S2953> p1, int32_t n1)
{
    p1->i32_0000 = n1;
    p1->f32_0004 = 4.0f;
    p1->f32_0008 = 1.5707963f;
    p1->i32_000c = 0;
}

// reset_aim_angle_interp_cntrl (0x10848a8)
inline void reset_aim_angle_interp_cntrl(gptr<S2954> p1, float x1)
{
    p1->f32_000c = x1;
}

// set_interp_param_aim_angle_interp_cntrl (0x1084968)
inline void set_interp_param_aim_angle_interp_cntrl(gptr<S2956> p1, float x1, float x2)
{
    p1->f32_0008 = x2;
    p1->f32_0004 = x1;
}

// getBgAntiLevel (0x10853e8)
inline int32_t getBgAntiLevel()
{
    return g::a_01186258;
}

// bgInit (0x10853f8)
inline void bgInit() {}

// getNowBossEffect (0x1087108)
inline int32_t getNowBossEffect()
{
    return g::i32_01186290;
}

// endBossDeathEffect (0x10871d8)
inline int32_t endBossDeathEffect()
{
    const uint32_t n1 = g::i32_01186290;
    g::i32_01186298 = 0;
    const int32_t n2 = n1 & 0xfffffffeu;
    g::i32_01186290 = n2;
    return n2;
}

// getBossEffectBlurLevel (0x1087200)
inline int32_t getBossEffectBlurLevel()
{
    return g::a_011862a0;
}

// getBossEffectColorR (0x1087210)
inline int32_t getBossEffectColorR()
{
    return g::a_011862b0;
}

// getBossEffectColorG (0x1087220)
inline int32_t getBossEffectColorG()
{
    return g::a_011862b4;
}

// getBossEffectColorB (0x1087230)
inline int32_t getBossEffectColorB()
{
    return g::a_011862b8;
}

// getBossEffectBlendRatio (0x1087240)
inline int32_t getBossEffectBlendRatio()
{
    return g::a_011862c0;
}

// getBossEffectOutLine (0x1087250)
inline int32_t getBossEffectOutLine()
{
    return g::a_011862c4;
}

// getDepthOfFieldSw (0x1088190)
inline int32_t getDepthOfFieldSw()
{
    return g::a_011862d0;
}

// getDepthOfFieldLevel (0x10881a0)
inline int32_t getDepthOfFieldLevel()
{
    return g::a_011862d4;
}

// getDepthOfFieldPlanes (0x10881b0)
inline int32_t getDepthOfFieldPlanes()
{
    return g::a_011862d8;
}

// getDepthOfFieldNearZ (0x10881c0)
inline int32_t getDepthOfFieldNearZ()
{
    return g::a_011862dc;
}

// fogEffectSetParam (0x1088b10)
inline int32_t fogEffectSetParam(int32_t n1)
{
    g::i32_011862f4 = n1;
    return 18350080;
}

// deleteFsEffect (0x1089118)
inline void deleteFsEffect() {}

// deleteFogEffect (0x1089270)
inline void deleteFogEffect() {}

// getCurrentFsEffect (0x1089278)
inline int32_t getCurrentFsEffect()
{
    return g::i32_011862f0;
}

// GetNowFogColorR (0x10898c8)
inline int32_t GetNowFogColorR()
{
    return g::i32_012147f4;
}

// GetNowFogColorG (0x10898d8)
inline int32_t GetNowFogColorG()
{
    return g::i32_012147f8;
}

// GetNowFogColorB (0x10898e8)
inline int32_t GetNowFogColorB()
{
    return g::i32_012147f8;
}

// getFogMode (0x10898f8)
inline int32_t getFogMode()
{
    return 18958256;
}

// getFogNearDist (0x1089908)
inline int32_t getFogNearDist()
{
    return 18958260;
}

// getFogFarDist (0x1089918)
inline int32_t getFogFarDist()
{
    return 18958264;
}

// getFogNearRate (0x1089928)
inline int32_t getFogNearRate()
{
    return 18958268;
}

// getFogFarRate (0x1089938)
inline int32_t getFogFarRate()
{
    return 18958272;
}

// getFogRate (0x1089948)
inline int32_t getFogRate()
{
    return 18958276;
}

// getFogOffset (0x1089958)
inline int32_t getFogOffset()
{
    return 18958280;
}

// getFogUnderWater (0x1089968)
inline int32_t getFogUnderWater()
{
    return g::a_01186328;
}

// getFogColorR (0x1089978)
inline int32_t getFogColorR()
{
    return 18958284;
}

// getFogColorG (0x1089988)
inline int32_t getFogColorG()
{
    return 18958288;
}

// getFogColorB (0x1089998)
inline int32_t getFogColorB()
{
    return 18958292;
}

// UnlockBgColor (0x1089a28)
inline int32_t UnlockBgColor()
{
    g::i32_0118632c = 0;
    return 18350080;
}

// fogSetFogColorMulRatio (0x1089b60)
inline void fogSetFogColorMulRatio(float x1)
{
    g::f32_01186324 = x1;
}

// getFogFactor0 (0x1089b70)
inline float getFogFactor0()
{
    const float x1 = g::f32_012147e0;
    const float x2 = g::f32_012147dc;
    return fdiv(xmul(xmul(x1, x2), xsub(g::f32_012147e4, g::f32_012147e8)), xsub(x1, x2));
}

// getFogFactor1 (0x1089bb0)
inline float getFogFactor1()
{
    const float x1 = g::f32_012147e4;
    const float x2 = g::f32_012147e8;
    const float x3 = g::f32_012147e0;
    const float x4 = g::f32_012147dc;
    return xmul(xadd(fdiv(xmul(xsub(x2, x1), xadd(x3, x4)), xsub(x3, x4)), xadd(x2, x1)), g::f32_012147ec);
}

// GetBlurRadius (0x108b108)
inline float GetBlurRadius(gptr<S3035> p1, float x1, float x2)
{
    const float x3 = g::f32_01191690;
    return xsub(fdiv(vx::add(vx::add(vx::add(vx::mul(p1->f32_00c0, x2), vx::mul(p1->f32_00d0, x3)), vx::mul(p1->f32_00e0, x1)), vx::mul(p1->f32_00f0, 1.0f)), vx::add(vx::add(vx::add(vx::mul(p1->f32_00cc, x2), vx::mul(p1->f32_00dc, x3)), vx::mul(p1->f32_00ec, x1)), vx::mul(p1->f32_00fc, 1.0f))), 2048.0f);
}

// skipBlur (0x108b960)
inline void skipBlur(int32_t n1)
{
    g::i32_01186330 = n1;
}

// setFadeLayer (0x108b9b8)
inline void setFadeLayer(int32_t n1)
{
    g::i32_01186350 = n1;
}

// getCameraBlurSw (0x108ba28)
inline int32_t getCameraBlurSw()
{
    return g::a_01186354;
}

// getBlurAlsoChara (0x108ba38)
inline int32_t getBlurAlsoChara()
{
    return g::a_01186358;
}

// getBlurWorkSize (0x108ba48)
inline int32_t getBlurWorkSize()
{
    return g::a_0118635c;
}

// getNBlurPlanes (0x108ba58)
inline int32_t getNBlurPlanes()
{
    return g::a_01186360;
}

// getBlurIntensity (0x108ba68)
inline int32_t getBlurIntensity()
{
    return g::a_01186364;
}

// getBlurZBase (0x108ba78)
inline int32_t getBlurZBase()
{
    return g::a_0118636c;
}

// getBlurMinThreshold (0x108ba88)
inline int32_t getBlurMinThreshold()
{
    return g::a_01186370;
}

// getBlurMaxThreshold (0x108ba98)
inline int32_t getBlurMaxThreshold()
{
    return g::a_01186374;
}

// getBlurShutterSpeed (0x108baa8)
inline int32_t getBlurShutterSpeed()
{
    return g::a_01186378;
}

// getBlurXYZRatio (0x108bab8)
inline int32_t getBlurXYZRatio()
{
    return g::a_0118637c;
}

// getBlurCamMoveThreshold (0x108bac8)
inline int32_t getBlurCamMoveThreshold()
{
    return g::a_01186380;
}

// glMatrixMode (0x108e528)
inline void glMatrixMode() {}

// glTexCoord2f (0x108e9c8)
inline float glTexCoord2f(float x1, float x2)
{
    g::f32_01186430 = x1;
    g::f32_01186434 = x2;
    g::f32_01186438 = 1.0f;
    g::i32_0118643c = 0;
    return 1.0f;
}

// glTexCoord2fv (0x108e9f0)
inline float glTexCoord2fv(gptr<S3079> p1)
{
    g::f32_01186430 = p1->f32_0000;
    const float x1 = p1->f32_0004;
    g::f32_01186438 = 1.0f;
    g::f32_01186434 = x1;
    g::i32_0118643c = 0;
    return x1;
}

// glGetZTest (0x108ed40)
inline int32_t glGetZTest()
{
    return g::i32_011863c4;
}

// glPopMatrix (0x108ee38)
inline int32_t glPopMatrix()
{
    const int32_t n1 = g::i32_012156e0;
    g::i32_012156e0 = n1 - 1 < 0 ? 0 : n1 - 1;
    return 18962144;
}

// glZOffset (0x108f3b0)
inline int32_t glZOffset(float x1)
{
    g::f32_0118a584 = x1;
    return 18415616;
}

// glSetReg (0x108f3c0)
inline int32_t glSetReg(uint64_t w1, uint64_t w2)
{
    const uint32_t p1 = g::i32_01186394;
    at<uint64_t>(p1) = w2;
    g::i32_01186394 = p1 + 8;
    at<uint64_t>(p1 + 8) = w1;
    g::i32_01186394 = p1 + 16;
    return g::a_01186394;
}

// glLightVector (0x108f420)
inline int32_t glLightVector(gptr<S3089> p1, int32_t n1, float &r_f0)
{
    const uint32_t p2 = n1 << 2;
    p1->f32_0000 = at<float>(p2 + 18375872);
    const float x1 = at<float>(p2 + 18375888);
    p1->f32_0004 = x1;
    p1->f32_0008 = at<float>(p2 + 18375904);
    r_f0 = x1;
    return g::a_01186390;
}

// glSetFogFactorDirect (0x108f608)
inline int32_t glSetFogFactorDirect(int32_t n1)
{
    g::i32_011863f0 = n1;
    return 18350080;
}

// gluGetBrightness (0x108f7e0)
inline float gluGetBrightness(gptr<S3093> p1)
{
    return fin(p1->f32_0000) * 0.299f + fin(p1->f32_0004) * 0.58699995f + fin(p1->f32_0008) * 0.11399999f;
}

// printPrimReg (0x108f830)
inline void printPrimReg() {}

// glGetZWrite (0x108f838)
inline int32_t glGetZWrite()
{
    return g::i32_011863c8;
}

// glGetLineSmooth (0x108f848)
inline int32_t glGetLineSmooth()
{
    return g::i32_011863b0;
}

// setv3f (0x108f8a8)
inline void setv3f() {}

// LockFullScreenEffect (0x108faf8)
inline int32_t LockFullScreenEffect()
{
    g::i32_0118b8c8 = 1;
    return 1;
}

// UnlockFullScreenEffect (0x108fb08)
inline int32_t UnlockFullScreenEffect()
{
    g::i32_0118b8c8 = 0;
    return 18415616;
}

// getMBlur (0x108fba8)
inline int32_t getMBlur()
{
    return g::a_0118b740;
}

// setMBlur (0x108fbb8)
inline int32_t setMBlur(int32_t n1)
{
    g::i32_0118b740 = n1;
    return 18415616;
}

// getBrightness (0x108fbc8)
inline int32_t getBrightness()
{
    return g::a_0118b744;
}

// graphFrameBufferReInitializeRequest (0x108fbd8)
inline void graphFrameBufferReInitializeRequest()
{
    g::i32_0118b8c4 = 1;
}

// getFullScreenEffect (0x108fe40)
inline int32_t getFullScreenEffect()
{
    return g::a_0118b748;
}

// getFBOfsU (0x108fe50)
inline int32_t getFBOfsU()
{
    return g::a_0118b750;
}

// getFBOfsV (0x108fe60)
inline int32_t getFBOfsV()
{
    return g::a_0118b754;
}

// getFBOfsX (0x108fe70)
inline int32_t getFBOfsX()
{
    return g::a_0118b758;
}

// getFBOfsY (0x108fe80)
inline int32_t getFBOfsY()
{
    return g::a_0118b75c;
}

// kSetTex (0x10916f8)
inline void kSetTex(int32_t n1)
{
    g::i32_0118ba50 = n1;
}

// kColor (0x1091708)
inline void kColor(int32_t n1, float x1, float x2, float x3, float x4)
{
    g::i32_0118b9a0 = n1;
    g::f32_0118b990 = x1;
    g::f32_0118b994 = x2;
    g::f32_0118b998 = x3;
    g::f32_0118b99c = x4;
}

// iosSetKPrintfColorContext (0x1091910)
inline void iosSetKPrintfColorContext(gptr<S3131> p1, int32_t n1, float x1, float x2, float x3, float x4)
{
    p1->i32_0030 = n1;
    p1->f32_0020 = x1;
    p1->f32_0024 = x2;
    p1->f32_0028 = x3;
    p1->f32_002c = x4;
}

// iosSetKPrintfLocateContext (0x1091928)
inline void iosSetKPrintfLocateContext(gptr<S3132> p1, float x1, float x2)
{
    p1->f32_0000 = x1;
    p1->f32_0004 = x2;
    p1->f32_0008 = x1;
    p1->f32_000c = x2;
}

// iosSetKPrintfDynamicsContext (0x1091978)
inline void iosSetKPrintfDynamicsContext(gptr<S3134> p1, int32_t n1)
{
    p1->i32_0034 = n1;
}

// iosSetKPrintfDlContext (0x1091980)
inline void iosSetKPrintfDlContext(gptr<S3135> p1, int32_t n1)
{
    p1->i32_0038 = n1;
}

// iosSetKPrintfScaleContext (0x1091988)
inline void iosSetKPrintfScaleContext(gptr<S3136> p1, float x1)
{
    p1->f32_003c = x1;
}

// getFontBoard (0x1091990)
inline int32_t getFontBoard()
{
    return g::a_0118b908;
}

// getSpecularity (0x1092470)
inline int32_t getSpecularity()
{
    return g::a_0118ba60;
}

// setSpecularity (0x1092480)
inline int32_t setSpecularity(float x1)
{
    g::f32_0118ba60 = x1;
    return 18415616;
}

// lightsw0 (0x10924d8)
inline int32_t lightsw0()
{
    return 18963296;
}

// getlc0_r (0x10924e8)
inline int32_t getlc0_r()
{
    return 18963232;
}

// getlc0_g (0x10924f8)
inline int32_t getlc0_g()
{
    return 18963236;
}

// getlc0_b (0x1092508)
inline int32_t getlc0_b()
{
    return 18963240;
}

// getlv0_h (0x1092518)
inline int32_t getlv0_h()
{
    return g::a_0118ba70;
}

// getlv0_p (0x1092528)
inline int32_t getlv0_p()
{
    return g::a_0118ba74;
}

// getlv0_b (0x1092538)
inline int32_t getlv0_b()
{
    return g::a_0118ba78;
}

// lightsw1 (0x1092548)
inline int32_t lightsw1()
{
    return 18963300;
}

// getlc1_r (0x1092558)
inline int32_t getlc1_r()
{
    return 18963248;
}

// getlc1_g (0x1092568)
inline int32_t getlc1_g()
{
    return 18963252;
}

// getlc1_b (0x1092578)
inline int32_t getlc1_b()
{
    return 18963256;
}

// getlv1_h (0x1092588)
inline int32_t getlv1_h()
{
    return g::a_0118ba80;
}

// getlv1_p (0x1092598)
inline int32_t getlv1_p()
{
    return g::a_0118ba84;
}

// getlv1_b (0x10925a8)
inline int32_t getlv1_b()
{
    return g::a_0118ba88;
}

// lightsw2 (0x10925b8)
inline int32_t lightsw2()
{
    return 18963304;
}

// getlc2_r (0x10925c8)
inline int32_t getlc2_r()
{
    return 18963264;
}

// getlc2_g (0x10925d8)
inline int32_t getlc2_g()
{
    return 18963268;
}

// getlc2_b (0x10925e8)
inline int32_t getlc2_b()
{
    return 18963272;
}

// getlv2_h (0x10925f8)
inline int32_t getlv2_h()
{
    return g::a_0118ba90;
}

// getlv2_p (0x1092608)
inline int32_t getlv2_p()
{
    return g::a_0118ba94;
}

// getlv2_b (0x1092618)
inline int32_t getlv2_b()
{
    return g::a_0118ba98;
}

// lightsw3 (0x1092628)
inline int32_t lightsw3()
{
    return 18963308;
}

// getamb_r (0x1092638)
inline int32_t getamb_r()
{
    return 18963280;
}

// getamb_g (0x1092648)
inline int32_t getamb_g()
{
    return 18963284;
}

// getamb_b (0x1092658)
inline int32_t getamb_b()
{
    return 18963288;
}

// CopyAmbFromAmbdef (0x1092790)
inline int32_t CopyAmbFromAmbdef()
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = g::q_01215b50;
    g::q_0118bae0 = q1;
    vu.hset(3, q1.hi);
    return 18963280;
}

// manager_sub_010965C8 (0x10965c8)
inline void manager_sub_010965C8() {}

// modelNameByObj (0x1099420)
inline int32_t modelNameByObj(gptr<S3186> p1)
{
    return p1->p_0020->i32_0070;
}

// modelNameByHeader (0x1099430)
inline int32_t modelNameByHeader(gptr<S3187> p1)
{
    return p1->i32_0070;
}

// modelGetTextureObjByIndex (0x1099560)
inline int32_t modelGetTextureObjByIndex(gptr<S3189> p1, int32_t n1)
{
    return at<int32_t>((n1 << 5) + p1->i32_0040 + 16);
}

// modelGetTextureResourceByIndex (0x1099578)
inline int32_t modelGetTextureResourceByIndex(gptr<S3190> p1, int32_t n1)
{
    return at<int32_t>(at<int32_t>((n1 << 5) + p1->i32_0040 + 16) + 32);
}

// modelDeleteDispModelClass (0x1099590)
inline void modelDeleteDispModelClass(gptr<S3191> p1)
{
    const uint32_t p2 = p1->p_0000->i32_0020;
    const uint64_t w1 = at<uint64_t>(p2 + 24);
    at<uint64_t>(p2 + 24) = w1 & 0xffffffffff0001ffull | sx64(((uint32_t)((uint64_t)((int64_t)(w1 << 23) >> 32)) & 0x7fffu) - 1 & 0x7fffu) << 9;
}

// modelGetLinkCount (0x10995d0)
inline uint64_t modelGetLinkCount(gptr<S3192> p1)
{
    return (uint64_t)((int64_t)(p1->u64_0018 << 23) >> 32) & 0x7fffull;
}

// modelIncLinkCount (0x10995e8)
inline uint64_t modelIncLinkCount(gptr<S3193> p1)
{
    const uint64_t w1 = p1->u64_0018;
    const uint64_t w2 = sx64(((uint32_t)((uint64_t)((int64_t)(w1 << 23) >> 32)) & 0x7fffu) + 1 & 0x7fffu) << 9;
    p1->u64_0018 = w1 & 0xffffffffff0001ffull | w2;
    return w2;
}

// modelDecLinkCount (0x1099620)
inline uint64_t modelDecLinkCount(gptr<S3194> p1)
{
    const uint64_t w1 = p1->u64_0018;
    const uint64_t w2 = sx64(((uint32_t)((uint64_t)((int64_t)(w1 << 23) >> 32)) & 0x7fffu) - 1 & 0x7fffu) << 9;
    p1->u64_0018 = w1 & 0xffffffffff0001ffull | w2;
    return w2;
}

// modelGetWorkSize (0x1099658)
inline int32_t modelGetWorkSize(gptr<S3195> p1)
{
    return p1->i32_0064 * 48 + (p1->i32_0054 << 6) + 161;
}

// modelGetName (0x1099750)
inline int32_t modelGetName(gptr<S3196> p1)
{
    return p1->i32_0070;
}

// SetDisplayModelNearClippingSwitch (0x1099758)
inline void SetDisplayModelNearClippingSwitch(int32_t n1)
{
    g::i32_0118bfd4 = n1;
}

// ModelDispGetWorkSize (0x1099a00)
inline int32_t ModelDispGetWorkSize()
{
    return 707;
}

// ptclmanGet (0x109a3d8)
inline int32_t ptclmanGet()
{
    return g::i32_01215be8 + (g::i32_01215bec << 4);
}

// ptclmanPut (0x109a3f8)
inline void ptclmanPut(int32_t n1)
{
    g::i32_01215bec = g::i32_01215bec + n1;
}

// ptclCounterInit (0x109a4c8)
inline void ptclCounterInit() {}

// ptclCounterGet (0x109a4d0)
inline int32_t ptclCounterGet()
{
    return 0;
}

// meshGetWorkSize (0x109acc8)
inline int32_t meshGetWorkSize(int32_t n1, int32_t n2)
{
    return (((n2 << 6) + 16) * n1 << 1) + 649;
}

// manager_sub_0109ACF8 (0x109acf8)
inline void manager_sub_0109ACF8() {}

// manager_sub_0109AD00 (0x109ad00)
inline void manager_sub_0109AD00() {}

// getRefBlurLevel (0x109be88)
inline int32_t getRefBlurLevel()
{
    return g::a_0118c000;
}

// reflectionInit (0x109be98)
inline void reflectionInit() {}

// getIsInWater (0x109d0d8)
inline int32_t getIsInWater()
{
    return g::a_0118c034;
}

// getRefractBlurSpeed (0x109d0e8)
inline int32_t getRefractBlurSpeed()
{
    return g::a_0118c038;
}

// getRefractBlurSpeedRand (0x109d0f8)
inline int32_t getRefractBlurSpeedRand()
{
    return g::a_0118c03c;
}

// getRefractBlurLevel (0x109d108)
inline int32_t getRefractBlurLevel()
{
    return g::a_0118c040;
}

// getRefractBlurLevelRand (0x109d118)
inline int32_t getRefractBlurLevelRand()
{
    return g::a_0118c044;
}

// getRefractLengthRatio (0x109d128)
inline int32_t getRefractLengthRatio()
{
    return g::a_0118c048;
}

// getRefractBlendRatio (0x109d138)
inline int32_t getRefractBlendRatio()
{
    return g::a_0118c04c;
}

// getRefractBrightness (0x109d148)
inline int32_t getRefractBrightness()
{
    return g::a_0118c050;
}

// getShadowIntensity (0x109de78)
inline int32_t getShadowIntensity()
{
    return g::a_0118c084;
}

// getShadowDebug (0x109de88)
inline int32_t getShadowDebug()
{
    return g::a_0118c088;
}

// setShadowIntensity (0x109de98)
inline int32_t setShadowIntensity(int32_t n1)
{
    g::i32_0118c084 = n1;
    return 18415616;
}

// GetShadowLength (0x109dea8)
inline float GetShadowLength(gptr<S3242> p1)
{
    return p1->f32_0018;
}

// shadowGetWorkSize (0x109deb0)
inline int32_t shadowGetWorkSize()
{
    return 83;
}

// shadowModelReInit (0x109df30)
inline uint64_t shadowModelReInit(gptr<S3245> p1)
{
    const uint64_t w1 = sx64(p1->i32_0014 >> 4 | 0x30000000u) | (uint64_t)p1->u32_0010 << 32;
    p1->p_001c->u64_0000 = w1;
    return w1;
}

// getShadowDispFlag (0x109e290)
inline int32_t getShadowDispFlag()
{
    return g::a_0118c07c;
}

// getSolarFlareSw (0x10a1728)
inline int32_t getSolarFlareSw()
{
    return g::a_0118c090;
}

// getSolarFlareBlur (0x10a1738)
inline int32_t getSolarFlareBlur()
{
    return g::a_0118c09c;
}

// getSolarFlareColorR (0x10a1748)
inline int32_t getSolarFlareColorR()
{
    return g::a_0118c0a8;
}

// getSolarFlareColorG (0x10a1758)
inline int32_t getSolarFlareColorG()
{
    return g::a_0118c0ac;
}

// getSolarFlareColorB (0x10a1768)
inline int32_t getSolarFlareColorB()
{
    return g::a_0118c0b0;
}

// getSolarFlareSolarLevel (0x10a1778)
inline int32_t getSolarFlareSolarLevel()
{
    return g::a_0118c0a0;
}

// getSolarGlowLevel (0x10a1788)
inline int32_t getSolarGlowLevel()
{
    return g::a_0118c0a4;
}

// getSolarFlareSamplePix (0x10a1798)
inline int32_t getSolarFlareSamplePix()
{
    return g::a_0118c098;
}

// getSolarFlarePanelZ (0x10a17a8)
inline int32_t getSolarFlarePanelZ()
{
    return g::a_0118c094;
}

// getSolarFlareReduceOfsU (0x10a17b8)
inline int32_t getSolarFlareReduceOfsU()
{
    return g::a_0118b750;
}

// getSolarFlareReduceOfsV (0x10a17c8)
inline int32_t getSolarFlareReduceOfsV()
{
    return g::a_0118b754;
}

// getSolarFlareZoomOfsU (0x10a17d8)
inline int32_t getSolarFlareZoomOfsU()
{
    return g::a_0118b758;
}

// getSolarFlareZoomOfsV (0x10a17e8)
inline int32_t getSolarFlareZoomOfsV()
{
    return g::a_0118b75c;
}

// spriteSetPosition (0x10a52d0)
inline void spriteSetPosition(gptr<S3257> p1, float x1, float x2)
{
    p1->f32_0034 = x2;
    p1->f32_0030 = x1;
}

// spriteSetTextureCoordinateST (0x10a52e0)
inline void spriteSetTextureCoordinateST(gptr<S3296> p1, float x1, float x2, float x3, float x4)
{
    const uint64_t w1 = p1->u64_0048;
    p1->f32_0020 = x1;
    p1->f32_0024 = x2;
    p1->u64_0048 = w1 | 0x1000000000000ull;
    p1->f32_002c = xadd(x2, x4);
    p1->f32_0028 = xadd(x1, x3);
}

// spriteSetColor (0x10a5410)
inline void spriteSetColor(gptr<S3257> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4)
{
    p1->i8_0007 = n4;
    p1->i8_0004 = n1;
    p1->i8_0005 = n2;
    p1->i8_0006 = n3;
}

// spriteSetScale (0x10a5428)
inline void spriteSetScale(gptr<S3257> p1, float x1, float x2)
{
    p1->f32_0044 = x2;
    p1->f32_0040 = x1;
}

// spriteSetRotation (0x10a5438)
inline void spriteSetRotation(gptr<S3257> p1, float x1)
{
    p1->f32_0048 = x1;
}

// spriteSetBlendMode (0x10a5440)
inline uint64_t spriteSetBlendMode(gptr<S3299> p1, uint64_t w1, int32_t n1, int32_t n2)
{
    const uint64_t w2 = ((p1->u64_0048 & 0xfffff0ffffffffffull | (w1 & 0xfull) << 40) & 0xffffcfffffffffffull | ((uint64_t)(uint32_t)n1 & 3ull) << 44) & 0xffff3fffffffffffull | ((uint64_t)(uint32_t)n2 & 3ull) << 46;
    p1->u64_0048 = w2;
    return w2;
}

// spriteSetFade (0x10a54d0)
inline void spriteSetFade(gptr<S3257> p1, float x1)
{
    p1->f32_0008 = x1;
}

// spriteSetPriority (0x10a54d8)
inline void spriteSetPriority(gptr<S3257> p1, int32_t n1)
{
    p1->i8_004c = n1;
}

// getSpriteDispFlag (0x10a54e0)
inline int32_t getSpriteDispFlag()
{
    return g::a_0118c150;
}

// texGetCSM1Idx (0x10aac78)
inline int32_t texGetCSM1Idx(uint32_t p1)
{
    return at<uint8_t>(p1 + 18424688);
}

// texGetTexByteSize (0x10aac90)
inline int32_t texGetTexByteSize(int32_t n1, int32_t n2, int32_t n3)
{
    return (n1 * n2 >> (at<int32_t>(n3 * 12 + 18399632) & 0x1fu)) << 2;
}

// texGetTexTBPSize (0x10aacb8)
inline int32_t texGetTexTBPSize(int32_t n1, int32_t n2, int32_t n3)
{
    const int32_t n4 = n1 * n2 >> (at<int32_t>(n3 * 12 + 18399632) + 6 & 0x1fu);
    return n4 >= 1 ? n4 : 1;
}

// texGetTextureModuleGroup (0x10ab088)
inline int32_t texGetTextureModuleGroup()
{
    return 18964032;
}

// getTexTransEnableFlag (0x10ab6b0)
inline int32_t getTexTransEnableFlag()
{
    return g::a_0118c44c;
}

// texSetModelName (0x10ab6c0)
inline int32_t texSetModelName(int32_t n1)
{
    g::i32_0118c450 = n1;
    return 18415616;
}

// getZFogDivide (0x10ac400)
inline int32_t getZFogDivide()
{
    return g::a_0118c46c;
}

// getZFogWidth (0x10ac410)
inline int32_t getZFogWidth()
{
    return g::a_0118c470;
}

// getZFogFarMargin (0x10ac420)
inline int32_t getZFogFarMargin()
{
    return g::a_0118c474;
}

// getZFogFar (0x10ac430)
inline int32_t getZFogFar()
{
    return g::a_0118c480;
}

// getZFogScissorMargin (0x10ac440)
inline int32_t getZFogScissorMargin()
{
    return g::a_0118c478;
}

// getBgFogOffset (0x10ac450)
inline int32_t getBgFogOffset()
{
    return g::a_0118c47c;
}

// setZFogFar (0x10ac460)
inline void setZFogFar(float x1)
{
    g::f32_0118c480 = x1;
}

// zFogInit (0x10ac470)
inline void zFogInit() {}

// getZFogNear (0x10ac478)
inline float getZFogNear()
{
    return xsub(xsub(g::f32_0118c480, g::f32_0118c474), g::f32_0118c470);
}

// GetMotionOptionNodeParentId (0x10b63c0)
inline int32_t GetMotionOptionNodeParentId(gptr<S1409> p1, int32_t n1)
{
    return at<int32_t>(p1->i32_0024 + (n1 << 6) + 48);
}

// GetObjectAnimationParentNodeId (0x10b6788)
inline int32_t GetObjectAnimationParentNodeId(gptr<S3556> p1, int32_t n1)
{
    const uint32_t n2 = p1->i32_0008;
    if (n2 == 0)
        return -1;
    return at<int32_t>((n1 << 2) + n2);
}

// DebugDumpMotion (0x10b74b8)
inline void DebugDumpMotion() {}

// IsFullFixFormat (0x10b74c0)
inline int32_t IsFullFixFormat(uint32_t n1)
{
    return (int32_t)((n1 & 0xffffffu) == 0);
}

// InitMotionBoolInfo (0x10b7618)
inline void InitMotionBoolInfo(gptr<S3596> p1)
{
    const int32_t n1 = g::i8_0118c4d1;
    const int32_t n2 = g::i8_0118c4d2;
    p1->i8_0000 = g::i8_0118c4d0;
    p1->i8_0001 = n1;
    p1->i8_0002 = n2;
}

// SetMotionDynamicCallFunc (0x10b7640)
inline void SetMotionDynamicCallFunc(gptr<S3597> p1, int32_t n1, int32_t n2)
{
    p1->i32_00d0 = n2;
    p1->i32_00cc = n1;
}

// InitAnimationData (0x10b8f50)
inline void InitAnimationData() {}

// constructor_motion_ik_base (0x10b92a8)
inline void constructor_motion_ik_base(gptr<S3624> p1)
{
    p1->i32_0000 = 0;
}

// init_motion_ik_base (0x10b92b0)
inline void init_motion_ik_base(gptr<S3624> p1)
{
    p1->i32_0000 = 0;
}

// doit_motion_ik_base (0x10b92b8)
inline void doit_motion_ik_base(gptr<S3621> p1, int32_t n1)
{
    p1->p_0000 = n1;
}

// request_end_motion_ik_interest (0x10ba120)
inline void request_end_motion_ik_interest(gptr<S3657> p1)
{
    const int32_t n1 = p1->i32_0004;
    p1->i32_0008 = n1 != 1 ? 0 : n1;
}

// is_doing_motion_ik_interest (0x10ba138)
inline int32_t is_doing_motion_ik_interest(gptr<S3658> p1)
{
    return p1->i32_0004;
}

// manager_sub_010BA140 (0x10ba140)
inline void manager_sub_010BA140(gptr<S3624> p1)
{
    p1->i32_0080 = 0;
    p1->i32_0088 = 0;
    p1->i32_0084 = 0;
}

// request_end_neck_turn (0x10ba5b0)
inline int32_t request_end_neck_turn(gptr<S3672> p1)
{
    if (p1->i32_0030 == 0)
    {
        p1->i32_0034 = 0;
        return 1;
    }
    p1->i32_0034 = 1;
    return 1;
}

// is_doit_neck_turn_need (0x10ba5d0)
inline int32_t is_doit_neck_turn_need(gptr<S3673> p1)
{
    return p1->i32_0030;
}

// getSizeGazeIKWork (0x10ba7a0)
inline int32_t getSizeGazeIKWork()
{
    return 192;
}

// UpdateAnimationClassPastSimpleInfo (0x10ba9d8)
inline float UpdateAnimationClassPastSimpleInfo(gptr<S3690> p1)
{
    const float x1 = p1->f32_0008;
    p1->f32_000c = x1;
    return x1;
}

// GetAnimationDefObjLeaveType (0x10bb050)
inline int32_t GetAnimationDefObjLeaveType(uint32_t n1)
{
    return (int32_t)((n1 ^ 3) != 0);
}

// GetAnimationDefClass (0x10bb060)
inline int32_t GetAnimationDefClass(gptr<S3701> p1)
{
    return p1->u8_0008 != 18 ? (uint32_t)0 : (uint32_t)p1 + 28;
}

// manager_sub_010BB208 (0x10bb208)
inline void manager_sub_010BB208() {}

// GetAnimationDefObjWorkSize (0x10bb238)
inline int32_t GetAnimationDefObjWorkSize(gptr<S3708> p1)
{
    return at<int32_t>((uint32_t)p1->p_0000->i32_0020 + 20) * 12 + 51;
}

// GetCharacterClassInitParamNbNodes (0x10c0c58)
inline int32_t GetCharacterClassInitParamNbNodes(gptr<S3756> p1)
{
    const gptr<S9620> p2 = p1->p_0084;
    if (p2 == 0)
        return p1->i32_0004;
    return at<int32_t>(p2->i32_0020 + 4);
}

// GetCharacterClassInitParamNbOptionNodes (0x10c0c78)
inline int32_t GetCharacterClassInitParamNbOptionNodes(gptr<S3757> p1)
{
    const gptr<S9621> p2 = p1->p_0084;
    if (p2 == 0)
        return -1;
    return at<int32_t>(p2->i32_0020 + 32);
}

// ResetCharacterClassWaterStatus (0x10c11b8)
inline void ResetCharacterClassWaterStatus(gptr<S3776> p1)
{
    p1->i32_10cc = 0;
    p1->i8_0361 = 0;
    p1->i8_0362 = 0;
    p1->i32_10c8 = 0;
    p1->i32_10c4 = 0;
}

// ResetCharacterClassMotInterpInfo (0x10c17b0)
inline void ResetCharacterClassMotInterpInfo(gptr<S3807> p1)
{
    p1->i32_0720 = 0;
    p1->f32_0724 = 1.0f;
    p1->i32_0728 = 0;
    p1->i32_072c = 0;
    p1->f32_073c = 1.0f;
    const float x1 = p1->p_1140->f32_0138;
    p1->f32_0744 = 1.0f;
    p1->f32_0740 = x1;
}

// ResetCharacterClassSlideStatus (0x10c17e0)
inline void ResetCharacterClassSlideStatus(gptr<S3808> p1)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = g::q_001e0f90;
    p1->q_0ab0 = q1;
    vu.hset(3, q1.hi);
}

// GetCharacterClassCurAnimationFrameRate (0x10c1a08)
inline int32_t GetCharacterClassCurAnimationFrameRate(gptr<S3811> p1)
{
    const gptr<S9629> p2 = p1->p_01c0;
    if (p2 == 0)
        return 0;
    return p2->i32_005c;
}

// GetCharacterClassCurAnimationCurFrame (0x10c1a80)
inline float GetCharacterClassCurAnimationCurFrame(gptr<S3813> p1)
{
    return fin(p1->f32_01c8) * fin(p1->f32_01ec);
}

// SetCharacterObjParentPointXZFitGpChangeJudgeFunc (0x10c2940)
inline void SetCharacterObjParentPointXZFitGpChangeJudgeFunc(gptr<S3872> p1, int32_t n1, int32_t n2)
{
    const int32_t n3 = p1->u8_0008;
    uint32_t p2{};
    if (n3 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n3 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int8_t>(p2 + 2704) = n2;
    at<int32_t>(p2 + 2700) = n1;
}

// getMotionDebugPrintMode (0x10c2e60)
inline int32_t getMotionDebugPrintMode()
{
    return g::a_0118c4f4;
}

// getAddMotionEnableFlag (0x10c2e70)
inline int32_t getAddMotionEnableFlag()
{
    return g::a_0118c4e0;
}

// getIkControlEnableFlag (0x10c2e80)
inline int32_t getIkControlEnableFlag()
{
    return g::a_0118c4e4;
}

// getRootMoveDisableFlag (0x10c2e90)
inline int32_t getRootMoveDisableFlag()
{
    return g::a_0118c4e8;
}

// dispCollisionFinderFlag (0x10c2ea0)
inline int32_t dispCollisionFinderFlag()
{
    return g::a_0118c4f0;
}

// dispCollisionKeepAreaFlag (0x10c2eb0)
inline int32_t dispCollisionKeepAreaFlag()
{
    return g::a_0118c4ec;
}

// getCollisionDisableAtDirectPlayFlag (0x10c2ec0)
inline int32_t getCollisionDisableAtDirectPlayFlag()
{
    return g::a_0118c4fc;
}

// SetCharacterClassGazeAdditionChannelInfo (0x10c66f0)
inline uint32_t SetCharacterClassGazeAdditionChannelInfo(gptr<S3930> p1, gptr<S3931> p2, float x1, float x2)
{
    const uint32_t p3 = ((uint32_t)p2->i32_0000 >> 14 & 0xfff0u) + p1->i32_0334;
    at<float>(p3) = x1;
    at<float>(p3 + 4) = x2;
    return p3;
}

// InitScriptControlButtonCallBack (0x10cc4f0)
inline void InitScriptControlButtonCallBack(gptr<S3983> p1)
{
    const uint64_t w1 = at<un64>(g::a_0118c9d0);
    const uint64_t w2 = at<un64>(g::a_0118c9d8);
    at<un64>(p1) = at<un64>(g::a_0118c9c8);
    at<un64>((uint32_t)p1 + 8) = w1;
    at<un64>((uint32_t)p1 + 16) = w2;
    p1->i32_0018 = g::i32_0118c9e0;
}

// ForceAcceptMotionControlChange (0x10cc6c8)
inline void ForceAcceptMotionControlChange(gptr<S3990> p1, int32_t n1)
{
    const int32_t n2 = p1->i32_0750;
    if (n2 == n1)
        return;
    p1->i32_0750 = n1;
    p1->i32_0754 = n2;
}

// getMotionPrintTarget (0x10cc6e8)
inline int32_t getMotionPrintTarget()
{
    return g::a_0118c9c0;
}

// getLocalAccelDispFlag (0x10cc6f8)
inline int32_t getLocalAccelDispFlag()
{
    return g::a_0118c9e4;
}

// getScriptSwitchDispSw (0x10cc708)
inline int32_t getScriptSwitchDispSw()
{
    return g::a_0118c9e8;
}

// resetOutsideScriptCtrlStatus (0x10cc718)
inline void resetOutsideScriptCtrlStatus(gptr<S3992> p1)
{
    p1->u64_0928 = 0ull;
}

// GetPadControlFlag (0x10cc720)
inline int32_t GetPadControlFlag()
{
    return (int32_t)(g::i32_0118c9ec != 0);
}

// YattsukeSetPlayerR1ON (0x10cc778)
inline void YattsukeSetPlayerR1ON(int32_t n1)
{
    g::i32_0118c9f0 = n1;
}

// RequestCharacterClassSlip (0x10d2a88)
inline int32_t RequestCharacterClassSlip(gptr<S3946> p1)
{
    if (p1->i8_0c96 != 0)
        return 1;
    p1->i8_0c96 = 1;
    return 1;
}

// RequestCharacterClassNoClimbableSlip (0x10d2aa0)
inline int32_t RequestCharacterClassNoClimbableSlip(gptr<S3946> p1)
{
    p1->i8_0c96 = 2;
    return 2;
}

// RequestCharacterClassMotionDirectionByGPTop (0x10d2b60)
inline int32_t RequestCharacterClassMotionDirectionByGPTop(gptr<S3946> p1)
{
    p1->i32_0c54 = 3;
    return 3;
}

// RequestCharacterClassMotionDirectionByGPTail (0x10d2b70)
inline int32_t RequestCharacterClassMotionDirectionByGPTail(gptr<S3946> p1)
{
    p1->i32_0c54 = 4;
    return 4;
}

// RequestCharacterClassMotionDirectionByGPAirBalanceDir (0x10d2b80)
inline int32_t RequestCharacterClassMotionDirectionByGPAirBalanceDir(gptr<S4032> p1)
{
    p1->i32_0c54 = 5;
    return 5;
}

// RequestCharacterClassMotionTurnLevel (0x10d2b90)
inline int32_t RequestCharacterClassMotionTurnLevel(gptr<S3946> p1, float x1)
{
    p1->f32_0c60 = x1;
    p1->i32_0c54 = 2;
    return 2;
}

// RequestCharacterClassRootOffset (0x10d2ba0)
inline uint64_t RequestCharacterClassRootOffset(gptr<S3946> p1, gptr<S4033> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->q_0c80 = q1;
    vu.hset(2, q1.hi);
    return q1.lo;
}

// RequestCharacterClassMotionPlaySpeedUp (0x10d2bb0)
inline int32_t RequestCharacterClassMotionPlaySpeedUp(gptr<S3946> p1)
{
    p1->i32_0c90 = 1;
    return 1;
}

// RequestCharacterClassMotionPlaySpeedDown (0x10d2bc0)
inline int32_t RequestCharacterClassMotionPlaySpeedDown(gptr<S3946> p1)
{
    p1->i32_0c90 = -1;
    return -1;
}

// RequestCharacterClassMotionPlaySpeedDown2 (0x10d2bd0)
inline int32_t RequestCharacterClassMotionPlaySpeedDown2(gptr<S3946> p1)
{
    p1->i32_0c90 = -2;
    return -2;
}

// RequestCharacterClassWindForceMove (0x10d2be0)
inline int32_t RequestCharacterClassWindForceMove(gptr<S3946> p1)
{
    p1->i8_0c95 = 1;
    return 1;
}

// CancelCharacterClassMotionChange (0x10d2cd8)
inline void CancelCharacterClassMotionChange(gptr<S4034> p1)
{
    p1->i32_0c50 = 0;
    p1->i8_0c40 = 0;
    p1->i8_0c4c = 0;
}

// getTurnLimitInterp (0x10d2ce8)
inline float getTurnLimitInterp(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x3);
    if (x5 <= 0.0009999999f)
        return x2;
    float x6 = fdiv(fin(x4), x5);
    if (x6 > 1.0f)
        x6 = 1.0f;
    return fin(x2) * x6 + fin(x1) * (1.0f - x6);
}

// getRatioFromInterp (0x10d2d48)
inline float getRatioFromInterp(float x1, float x2)
{
    if (xle(x1, 0.0009999999f))
        return 1.0f;
    const float x3 = fdiv(fin(x2), fin(x1));
    if (!xle(x3, 1.0f))
        return 1.0f;
    return x3;
}

// getMotionInterpMode (0x10d2fc8)
inline int32_t getMotionInterpMode()
{
    return g::a_0118c9f4;
}

// getJumpSpeedLimitEnableFlag (0x10d2fd8)
inline int32_t getJumpSpeedLimitEnableFlag()
{
    return g::a_0118c9f8;
}

// SetCharacterObjMotionJumpSpeedLimit (0x10d37a8)
inline int32_t SetCharacterObjMotionJumpSpeedLimit(int32_t n1)
{
    g::i32_0118ca00 = g::a_010d08a0;
    g::i32_0118ca04 = n1;
    return g::a_010d08a0;
}

// charrootdyn_getUpperEdgeEffectiveHeight (0x10dc3f0)
inline void charrootdyn_getUpperEdgeEffectiveHeight(gptr<S4126> p1)
{
    p1->i32_0098 = 0;
}

// charrootdyn_getSlideCollisionJudgeCBArg (0x10dc898)
inline gptr<S4131> charrootdyn_getSlideCollisionJudgeCBArg(gptr<S4131> p1, gptr<S4132> p2, uint32_t n1)
{
    p1->i32_0000 = ((uint32_t)p2->i32_0068 >> 11 & 1) == 0 ? 0 : (int32_t)(n1 != 0);
    p1->i32_0004 = (uint32_t)p2->i32_0068 >> 15 & 1;
    return p1;
}

// charrootdyn_setEdgeUpperPlaneInfoFlag (0x10dde08)
inline int32_t charrootdyn_setEdgeUpperPlaneInfoFlag(gptr<S4169> p1)
{
    p1->i32_0020 = 1;
    return 1;
}

// charrootdyn_resetEdgeUpperPlaneInfoFlag (0x10dde18)
inline void charrootdyn_resetEdgeUpperPlaneInfoFlag(gptr<S4170> p1)
{
    p1->i32_0020 = 0;
}

// charrootdyn_getForceLimitMode (0x10de340)
inline int32_t charrootdyn_getForceLimitMode(gptr<S4189> p1, gptr<S4190> p2, float &r_f0)
{
    p1->i32_0000 = 2;
    p1->f32_0004 = 1.5707963f;
    const int32_t n1 = p2->i32_0c30;
    p1->i32_0008 = n1;
    r_f0 = 1.5707963f;
    return n1;
}

// charrootdyn_getNoLimitMode (0x10de368)
inline void charrootdyn_getNoLimitMode(gptr<S4191> p1, gptr<S1623> p2)
{
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = p2->i32_0c30;
}

// charrootdyn_getForceNoLimitMode (0x10de380)
inline void charrootdyn_getForceNoLimitMode(gptr<S4192> p1)
{
    p1->i32_0008 = 0;
    p1->i32_0000 = 3;
    p1->i32_0004 = 0;
}

// charrootdyn_isParentToEdge (0x10df130)
inline int32_t charrootdyn_isParentToEdge(gptr<S1623> p1)
{
    if (p1->p_0124 == 0)
        return 0;
    return (int32_t)(((uint32_t)p1->p_00f0 ^ 4) == 0);
}

// getEdgeHangDebugFlag (0x10df560)
inline int32_t getEdgeHangDebugFlag()
{
    return g::a_0118ca10;
}

// getAirResistEnableFlag (0x10df570)
inline int32_t getAirResistEnableFlag()
{
    return g::a_0118ca14;
}

// getDisableExtendWallFlag (0x10df580)
inline int32_t getDisableExtendWallFlag()
{
    return g::a_0118ca18;
}

// manager_sub_010E0010 (0x10e0010)
inline int32_t manager_sub_010E0010(int32_t n1, gptr<S4222> p1)
{
    if (n1 == p1->i32_0040)
        return 0;
    if (n1 != p1->i32_0044)
        return 1;
    return 0;
}

// getIkExpressionSwBool (0x10e1eb8)
inline int32_t getIkExpressionSwBool()
{
    return g::i32_0118caa8;
}

// getRootFittingEnableFlag (0x10e1ec8)
inline int32_t getRootFittingEnableFlag()
{
    return g::a_0118caa0;
}

// getRootFittingMode (0x10e1ed8)
inline int32_t getRootFittingMode()
{
    return g::a_0118caa4;
}

// getIkExpressionSw (0x10e1ee8)
inline int32_t getIkExpressionSw()
{
    return g::a_0118caa8;
}

// SetInitFogColClassFromStageData (0x10ed358)
inline void SetInitFogColClassFromStageData(gptr<S4323> p1)
{
    g::f32_01215ed8 = p1->f32_0004;
    g::f32_01215edc = p1->f32_0008;
    g::f32_01215ee4 = p1->f32_000c;
    g::f32_01215ee8 = p1->f32_0010;
    g::f32_01215ee0 = (float)asint(p1->f32_0018);
    g::i8_01215ece = p1->u8_001c;
    g::i8_01215ecf = p1->u8_0020;
    g::i8_01215ed0 = p1->u8_0024;
}

// SetFogColAvailableFlag (0x10ed520)
inline void SetFogColAvailableFlag(gptr<S4328> p1, int32_t n1)
{
    p1->i32_0080 = n1;
}

// IsEnvelopeFogType (0x10ed528)
inline int32_t IsEnvelopeFogType(gptr<S4330> p1)
{
    return (int32_t)((p1->i32_0040 & 0x800u) != 0);
}

// GetFogColMan (0x10ed538)
inline int32_t GetFogColMan()
{
    return 18964096;
}

// GetFogColClass (0x10ed548)
inline int32_t GetFogColClass(gptr<S4331> p1)
{
    return p1->u8_0008 != 24 ? (uint32_t)0 : (uint32_t)p1 + 32;
}

// ForceFogColFlagEnvelope (0x10ed568)
inline void ForceFogColFlagEnvelope(gptr<S4332> p1)
{
    p1->i32_0040 = (p1->i32_0040 | 0x800u) & 0xfffffbffu;
}

// manager_sub_010ED5D8 (0x10ed5d8)
inline void manager_sub_010ED5D8() {}

// manager_sub_010ED778 (0x10ed778)
inline void manager_sub_010ED778() {}

// FlushJudgeVolumeClass (0x10ee6f8)
inline void FlushJudgeVolumeClass() {}

// GetJudgeVolumeClassObjectGroup (0x10ee808)
inline int32_t GetJudgeVolumeClassObjectGroup(gptr<S4382> p1, gptr<S4363> p2)
{
    const uint32_t n1 = p2->i32_0000;
    const int32_t n2 = p1->i32_0004;
    if (n2 == 0)
        return 0;
    return n2 + ((n1 >> 18 & 0xfffu) << 2);
}

// GetJudgeVolumeClassObjectGroupById (0x10ee830)
inline int32_t GetJudgeVolumeClassObjectGroupById(gptr<S4383> p1, int32_t n1)
{
    const int32_t n2 = p1->i32_0004;
    if (n2 != 0)
        return n2 + (n1 << 2);
    return 0;
}

// SetLayoutClassCollisionWorkAdr (0x10f31b8)
inline void SetLayoutClassCollisionWorkAdr(gptr<S4474> p1, int32_t n1)
{
    p1->i32_0174 = n1;
}

// getSeqNo (0x10f3450)
inline int32_t getSeqNo()
{
    const int32_t n1 = g::u16_0118caf0;
    g::i16_0118caf0 = n1 + 1;
    return n1;
}

// manager_sub_010F3470 (0x10f3470)
inline int32_t manager_sub_010F3470(gptr<S1114> p1)
{
    if (p1->p_0040 != 0 || p1->i32_0044 != 0)
        return 1;
    if (p1->i32_0048 == 0)
        return 0;
    return 1;
}

// manager_sub_010F3668 (0x10f3668)
inline void manager_sub_010F3668(gptr<S4488> p1)
{
    p1->i32_0000 = 0;
}

// SetCameraResetSw (0x10f5810)
inline void SetCameraResetSw(int32_t n1)
{
    g::i32_0118caf8 = n1;
}

// GetResetCameraFlagForDisplay (0x10f5af8)
inline int32_t GetResetCameraFlagForDisplay()
{
    return g::i32_0118caf8;
}

// getSubObjDispSw (0x10f5b08)
inline int32_t getSubObjDispSw()
{
    return g::a_0118caf4;
}

// getMotionBlurSw (0x10f5b18)
inline int32_t getMotionBlurSw()
{
    return g::a_0118cafc;
}

// motionBlurTestType (0x10f5b28)
inline int32_t motionBlurTestType()
{
    return g::a_0118cb04;
}

// manager_sub_010F5BC0 (0x10f5bc0)
inline void manager_sub_010F5BC0() {}

// GetLightColMan (0x10f6358)
inline int32_t GetLightColMan()
{
    return g::i32_0118cb10;
}

// TaskExecLightColMan (0x10f6408)
inline void TaskExecLightColMan()
{
    g::i32_0118cb10 = 18964784;
}

// getColLightDebugSts (0x10f6570)
inline int32_t getColLightDebugSts()
{
    return g::a_0118cb14;
}

// GetColLightDebugSts (0x10f6580)
inline int32_t GetColLightDebugSts()
{
    return g::i32_0118cb14;
}

// deleteGameLightObj (0x10f74e0)
inline void deleteGameLightObj() {}

// GetGameLightClass (0x10f74e8)
inline int32_t GetGameLightClass(gptr<S4555> p1)
{
    return p1->u8_0008 != 26 ? (uint32_t)0 : (uint32_t)p1 + 32;
}

// SetGameLightAvailable (0x10f7508)
inline void SetGameLightAvailable(gptr<S4556> p1, int32_t n1)
{
    p1->i8_0039 = n1;
}

// IsEnvelopeGameLightType (0x10f7678)
inline int32_t IsEnvelopeGameLightType(gptr<S4558> p1)
{
    return (int32_t)((p1->i32_002c & 0x20000u) != 0);
}

// GameLightCalcOutSideParam (0x10f7830)
inline float GameLightCalcOutSideParam(gptr<S4568> p1)
{
    const float x1 = fin(p1->f32_0028);
    const float x2 = x1 * x1;
    p1->f32_0034 = x2;
    return x2;
}

// SetGameLightUserParam (0x10f78a8)
inline void SetGameLightUserParam(gptr<S4569> p1, int32_t n1)
{
    p1->i32_0050 = n1;
}

// SetGameLightUserFunc (0x10f78b0)
inline void SetGameLightUserFunc(gptr<S4571> p1, int32_t n1)
{
    p1->i32_0054 = n1;
}

// InitGameLightClass (0x10f78b8)
inline void InitGameLightClass() {}

// GameLightCalcImpact (0x10f78c0)
inline float GameLightCalcImpact(gptr<S4572> p1, float x1)
{
    const float x2 = fin(p1->f32_0040) * (1.0f - fdiv(fin(x1), fin(p1->f32_0028)));
    if (x2 < 0.0f)
        return -x2;
    return x2;
}

// GetGlobalLightClass (0x10f8b20)
inline int32_t GetGlobalLightClass(gptr<S4577> p1)
{
    return p1->u8_0008 != 25 ? (uint32_t)0 : (uint32_t)p1 + 32;
}

// SetGlobalLightAvailable (0x10f8b40)
inline void SetGlobalLightAvailable(gptr<S4578> p1, int32_t n1)
{
    if (p1 != 0)
    {
        p1->i32_0144 = n1;
        return;
    }
}

// deleteGlobalLightObj (0x10f8b50)
inline void deleteGlobalLightObj() {}

// ForceGlobalLightFlagEnvelope (0x10f8c90)
inline void ForceGlobalLightFlagEnvelope(gptr<S4580> p1)
{
    p1->i32_0110 = (p1->i32_0110 | 0x20000u) & 0xfffeffffu;
}

// IsEnvelopeGlobalLightType (0x10f8cb0)
inline int32_t IsEnvelopeGlobalLightType(gptr<S4581> p1)
{
    return (int32_t)((p1->i32_0110 & 0x20000u) != 0);
}

// GetLightClass (0x10f93f0)
inline int32_t GetLightClass(gptr<S1105> p1)
{
    return p1->u8_0008 != 19 ? (uint32_t)0 : (uint32_t)p1 + 32;
}

// manager_sub_010F9528 (0x10f9528)
inline void manager_sub_010F9528() {}

// InitAmbientLightObj (0x10f9530)
inline int32_t InitAmbientLightObj(gptr<S4613> p1, gptr<S4614> p2)
{
    const uint32_t p3 = p1->u8_0008 != 20 ? (uint32_t)0 : (uint32_t)p1 + 28;
    at<int32_t>(p3) = p2->i32_0000;
    at<int32_t>(p3 + 4) = p2->i32_0004;
    at<int32_t>(p3 + 8) = p2->i32_0008;
    return 1;
}

// SetLwoDemoOrientManagerObjCutFinishFlag (0x10f9b58)
inline void SetLwoDemoOrientManagerObjCutFinishFlag(gptr<S4628> p1, int32_t n1)
{
    p1->i32_00b0 = n1;
}

// GetLayoutObjGroup (0x11008a0)
inline int32_t GetLayoutObjGroup()
{
    return g::i32_0118cb20 + 12;
}

// GetSkeletonFocusNodeDirect (0x1100c48)
inline int32_t GetSkeletonFocusNodeDirect(gptr<S1105> p1)
{
    if (p1 == 0)
        return -1;
    return p1->p_0008;
}

// createBinaryMemoryInfoWindow (0x1101688)
inline void createBinaryMemoryInfoWindow() {}

// AddObjectManagerCollisionWorkSizeBoss (0x1101690)
inline int32_t AddObjectManagerCollisionWorkSizeBoss(int32_t n1)
{
    const int32_t n2 = g::i32_01216d08 + n1;
    g::i32_01216d08 = n2;
    return n2;
}

// AddObjectManagerCollisionWorkSizeStage (0x11016a8)
inline int32_t AddObjectManagerCollisionWorkSizeStage(int32_t n1)
{
    const int32_t n2 = g::i32_01216d10 + n1;
    g::i32_01216d10 = n2;
    return n2;
}

// AddObjectManagerSheetWorkSize (0x11016c0)
inline void AddObjectManagerSheetWorkSize(int32_t n1)
{
    g::i32_01216d24 = g::i32_01216d24 + n1;
}

// AddObjectManagerGameObjectSize (0x11016d8)
inline int32_t AddObjectManagerGameObjectSize(int32_t n1)
{
    const int32_t n2 = g::i32_01216d2c + n1;
    g::i32_01216d2c = n2;
    return n2;
}

// AddObjectManagerSeamlessWorkSize (0x11016f0)
inline int32_t AddObjectManagerSeamlessWorkSize(int32_t n1)
{
    const int32_t n2 = g::i32_01216d20 + n1;
    g::i32_01216d20 = n2;
    return n2;
}

// getObjInitMessageDebugSw (0x1101708)
inline int32_t getObjInitMessageDebugSw()
{
    return g::a_0118cb24;
}

// GetAmbientLightObjGroup (0x1101718)
inline int32_t GetAmbientLightObjGroup()
{
    return g::i32_0118cb20 + 20;
}

// GetModelObjGroup (0x1101728)
inline int32_t GetModelObjGroup()
{
    return g::i32_0118cb20 + 4;
}

// skelSegDel (0x11017e0)
inline void skelSegDel() {}

// debugCreateAnimObjSegmentDisp (0x11017e8)
inline void debugCreateAnimObjSegmentDisp() {}

// debugDeleteAnimObjSegmentDisp (0x11017f0)
inline void debugDeleteAnimObjSegmentDisp() {}

// debugCreateAnimObjSegmentDefDisp (0x11017f8)
inline void debugCreateAnimObjSegmentDefDisp() {}

// debugDeleteAnimObjSegmentDefDisp (0x1101800)
inline void debugDeleteAnimObjSegmentDefDisp() {}

// deleteAmbientLightObj (0x11023c8)
inline void deleteAmbientLightObj() {}

// getMemoryInfoMode (0x11023d0)
inline int32_t getMemoryInfoMode()
{
    return g::a_0118cbd0;
}

// getMemoryInfoLightSw (0x11023e0)
inline int32_t getMemoryInfoLightSw()
{
    return g::a_0118cbd4;
}

// GetScriptPriorityGroup (0x1102b00)
inline int32_t GetScriptPriorityGroup(int32_t n1)
{
    return (n1 << 2) + g::a_0118cc70;
}

// getStackViewFlag (0x1102c78)
inline int32_t getStackViewFlag()
{
    return g::a_0118cc68;
}

// scriptIntrSegInit (0x1102fd8)
inline void scriptIntrSegInit() {}

// manager_sub_01103080 (0x1103080)
inline int32_t manager_sub_01103080(gptr<S4762> p1)
{
    if (p1 == 0)
        return 0;
    if (p1->i32_0000 == -1515870811)
        return 1;
    return 0;
}

// manager_sub_011030A8 (0x11030a8)
inline int32_t manager_sub_011030A8(gptr<S4763> p1)
{
    if (p1 == 0)
        return 0;
    if (p1->i32_0000 == -1515870812)
        return 1;
    return 0;
}

// GetScriptAnimationGlobalBaseInfo (0x110a6d8)
inline int32_t GetScriptAnimationGlobalBaseInfo()
{
    return g::a_0118ccc0;
}

// CopyScriptAnimationWindParam (0x110a790)
inline void CopyScriptAnimationWindParam(gptr<S4813> p1, gptr<S4814> p2)
{
    p1->u64_0000 = p2->u64_0000;
    p1->u64_0008 = p2->u64_0008;
    p1->u64_0010 = p2->u64_0010;
    p1->u64_0018 = p2->u64_0018;
    p1->u64_0020 = p2->u64_0020;
    p1->u64_0028 = p2->u64_0028;
    p1->u64_0030 = p2->u64_0030;
    p1->u64_0038 = p2->u64_0038;
}

// getLWSDebugMode (0x110a828)
inline int32_t getLWSDebugMode()
{
    return g::a_0118ccb0;
}

// GetScriptAnimationClass (0x110a838)
inline int32_t GetScriptAnimationClass(gptr<S1105> p1)
{
    return p1->u8_0008 != 13 ? (uint32_t)0 : (uint32_t)p1 + 32;
}

// SetScriptAnimationObjGeometryOverrideCallBackFunc (0x110a8a8)
inline int32_t SetScriptAnimationObjGeometryOverrideCallBackFunc(gptr<S4817> p1, int32_t n1, int32_t n2)
{
    const uint32_t p2 = p1->u8_0008 != 13 ? (uint32_t)0 : (uint32_t)p1 + 32;
    if (at<int32_t>(p2 + 856) != 0)
        return 0;
    at<int32_t>(p2 + 860) = n2;
    at<int32_t>(p2 + 856) = n1;
    return 1;
}

// SetScriptAnimationObjChildEntryGroup (0x110a8e0)
inline void SetScriptAnimationObjChildEntryGroup(gptr<S4818> p1, int32_t n1)
{
    at<int32_t>((p1->u8_0008 != 13 ? (uint32_t)0 : (uint32_t)p1 + 32) + 864) = n1;
}

// IsNonISysObjTypeRes (0x110b818)
inline int32_t IsNonISysObjTypeRes(int32_t n1)
{
    if (n1 < 15 || (n1 >= 29 && (n1 >= 36 || n1 < 32)))
        return 0;
    return 1;
}

// SetScariptAnimationObjMotSyncSlotId (0x110bb30)
inline void SetScariptAnimationObjMotSyncSlotId(gptr<S4843> p1, int32_t n1)
{
    at<int32_t>((p1->u8_0008 != 13 ? (uint32_t)0 : (uint32_t)p1 + 32) + 848) = n1;
}

// getLWSDebugMode2 (0x110c130)
inline int32_t getLWSDebugMode2()
{
    return g::a_0118ccb4;
}

// getExternalLWSFlag (0x110c140)
inline int32_t getExternalLWSFlag()
{
    return g::a_0118ccb8;
}

// SetScriptCharDefaultScriptFunc (0x110cc68)
inline void SetScriptCharDefaultScriptFunc(int32_t n1)
{
    g::i32_0118cd80 = n1;
}

// SetScriptCharacterObjReleaseCallBackFunc (0x110cc78)
inline void SetScriptCharacterObjReleaseCallBackFunc(gptr<S4853> p1, int32_t n1, int32_t n2)
{
    const uint32_t p2 = p1->u8_0008 != 9 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p2 + 4620) = n2;
    at<int32_t>(p2 + 4616) = n1;
}

// GetScrLwsOriClass (0x110d868)
inline int32_t GetScrLwsOriClass(gptr<S1105> p1)
{
    return p1->u8_0008 != 22 ? (uint32_t)0 : (uint32_t)p1 + 32;
}

// SetScrLwsOriObjReleaseCallBackFunc (0x110d918)
inline int32_t SetScrLwsOriObjReleaseCallBackFunc(gptr<S4856> p1, int32_t n1, int32_t n2)
{
    const uint32_t n3 = p1->u8_0008;
    const uint32_t p2 = n3 != 22 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p2 + 4624) = n2;
    at<int32_t>(p2 + 4620) = n1;
    return n3 ^ 0x16u;
}

// SetScriptLwsOrientObjDefaultScriptFunc (0x110d9f0)
inline int32_t SetScriptLwsOrientObjDefaultScriptFunc(int32_t n1)
{
    g::i32_0118cd84 = n1;
    return 18415616;
}

// GetScriptLwsOrientDefinfo (0x110da90)
inline int32_t GetScriptLwsOrientDefinfo(gptr<S4857> p1)
{
    return p1->u8_0008 != 23 ? (uint32_t)0 : (uint32_t)p1 + 32;
}

// manager_sub_0110DC18 (0x110dc18)
inline void manager_sub_0110DC18() {}

// InitSortObj (0x110de28)
inline void InitSortObj(gptr<S4862> p1, int32_t n1)
{
    p1->i32_0000 = n1;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
}

// GetSpriteMenuClass (0x1111998)
inline int32_t GetSpriteMenuClass(gptr<S1105> p1)
{
    return p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144;
}

// GetScriptSpriteMenuClass (0x11119b8)
inline int32_t GetScriptSpriteMenuClass(gptr<S4919> p1)
{
    return p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 32;
}

// SpriteMenuSetPadEventCallback (0x11119d8)
inline void SpriteMenuSetPadEventCallback(gptr<S4920> p1, int32_t n1, int32_t n2)
{
    at<int32_t>(at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68 + 60) = n2;
}

// SpriteSubMenuSetPadEventCallback (0x1111a08)
inline void SpriteSubMenuSetPadEventCallback(gptr<S1105> p1, int32_t n1, int32_t n2)
{
    at<int32_t>(at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68 + 64) = n2;
}

// SpriteMenuGetSpriteMenuClassParam (0x1111e08)
inline int32_t SpriteMenuGetSpriteMenuClassParam(gptr<S4924> p1)
{
    return at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 32);
}

// SpriteMenuSetLayerPriority (0x1111e98)
inline void SpriteMenuSetLayerPriority(gptr<S1105> p1, int32_t n1, uint32_t n2)
{
    const uint32_t p2 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68;
    at<int32_t>(p2 + 8) = at<int32_t>(p2 + 8) & 0xfffc3fffu | (n2 & 0xfu) << 14;
}

// SpriteMenuGetLayerStatus (0x1111f60)
inline int32_t SpriteMenuGetLayerStatus(gptr<S1105> p1, int32_t n1)
{
    return at<int32_t>(at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68 + 8) & 0xfu;
}

// SpriteMenuGetSelectLayer (0x1112ba0)
inline int32_t SpriteMenuGetSelectLayer(gptr<S1105> p1)
{
    return at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 12);
}

// SpriteMenuGetPadEvent (0x1112bb8)
inline int32_t SpriteMenuGetPadEvent(gptr<S1105> p1)
{
    return at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 16);
}

// SpriteMenuGetSelectMenuIdBySpriteMenuClass (0x1112e68)
inline int32_t SpriteMenuGetSelectMenuIdBySpriteMenuClass(gptr<S4952> p1)
{
    const int32_t n1 = p1->i32_000c;
    if (n1 == -1)
        return -1;
    return at<int32_t>(p1->i32_0004 + n1 * 68 + 56) << 11 >> 22;
}

// SpriteMenuGetSelectMenuId (0x1112ea0)
inline int32_t SpriteMenuGetSelectMenuId(gptr<S4953> p1)
{
    const uint32_t p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n1 = at<int32_t>(p2 + 12);
    if (n1 == -1)
        return -1;
    return at<int32_t>(at<int32_t>(p2 + 4) + n1 * 68 + 56) << 11 >> 22;
}

// SpriteMenuSetSelectMenuId (0x1112ef0)
inline int32_t SpriteMenuSetSelectMenuId(gptr<S1105> p1, uint32_t n1)
{
    const uint32_t p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    int32_t n2 = at<int32_t>(p2 + 12);
    if (n2 == -1)
        return n2;
    const uint32_t p3 = at<int32_t>(p2 + 4) + n2 * 68;
    n2 = at<int32_t>(p3 + 56) & 0xffe007ffu | (n1 & 0x3ffu) << 11;
    at<int32_t>(p3 + 56) = n2;
    return n2;
}

// SpriteMenuGetSelectSubMenuId (0x1112f50)
inline int32_t SpriteMenuGetSelectSubMenuId(gptr<S4954> p1)
{
    const uint32_t p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n1 = at<int32_t>(p2 + 12);
    if (n1 == -1)
        return -1;
    return at<int32_t>(at<int32_t>(p2 + 4) + n1 * 68 + 56) << 1 >> 22;
}

// SpriteMenuGetSelectMenuMode (0x1113088)
inline int32_t SpriteMenuGetSelectMenuMode(gptr<S1105> p1)
{
    const uint32_t p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n1 = at<int32_t>(p2 + 12);
    if (n1 == -1)
        return -1;
    return at<int32_t>(at<int32_t>(p2 + 4) + n1 * 68 + 56) << 21 >> 30;
}

// SpriteMenuSetSelectMenuMode (0x11130d8)
inline void SpriteMenuSetSelectMenuMode(gptr<S4961> p1, uint32_t n1)
{
    const uint32_t p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n2 = at<int32_t>(p2 + 12);
    if (n2 == -1)
        return;
    const uint32_t p3 = at<int32_t>(p2 + 4) + n2 * 68;
    at<int32_t>(p3 + 56) = at<int32_t>(p3 + 56) & 0xfffff9ffu | (n1 & 3) << 9;
}

// SpriteMenuSetDefaultSelectMenu (0x1113130)
inline void SpriteMenuSetDefaultSelectMenu(gptr<S4962> p1, int32_t n1, uint32_t n2)
{
    const uint32_t p2 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68;
    at<int32_t>(p2 + 56) = at<int32_t>(p2 + 56) & 0xffe007ffu | (n2 & 0x3ffu) << 11;
}

// SpriteMenuSetNumPartsFormatByPartsParam (0x11137b8)
inline void SpriteMenuSetNumPartsFormatByPartsParam(gptr<S4968> p1, int32_t n1)
{
    p1->i32_0018 = p1->i32_0018 & 0xf00fffffu | (uint8_t)n1 << 20;
}

// setDefaultMenuControlButton (0x1113ae8)
inline int32_t setDefaultMenuControlButton()
{
    g::i32_0118cd88 = at<int32_t>(linked<0x1113ae8u, 0x1113af0u>());
    return linkhi<0x1113ae8u>();
}

// spriteMenuCheckSelectPushPad (0x1113b00)
inline int32_t spriteMenuCheckSelectPushPad()
{
    const uint32_t p1 = g::i32_0118cd88;
    const uint32_t n1 = g::i32_0118d688;
    if ((n1 & 1 << (at<int8_t>(p1) & 0x1fu)) != 0)
        return 1;
    return (n1 & 1 << (at<int8_t>(p1 + 1) & 0x1fu)) == 0 ? 0 : -1;
}

// GetSpriteClass (0x1114170)
inline int32_t GetSpriteClass(gptr<S4991> p1)
{
    return p1->u8_0008 != 14 ? (uint32_t)0 : (uint32_t)p1 + 144;
}

// FlushSpriteObj (0x1114190)
inline int32_t FlushSpriteObj(gptr<S4999> p1)
{
    const uint32_t p2 = p1->u8_0008 != 14 ? (uint32_t)0 : (uint32_t)p1 + 144;
    const int32_t n1 = at<int32_t>(p2 + 80);
    at<int32_t>(p2 + 76) = 0;
    if (n1 != 0)
        return 0;
    at<int32_t>(p2 + 80) = 1;
    return 0;
}

// GetScriptSpriteClass (0x1114238)
inline int32_t GetScriptSpriteClass(gptr<S5000> p1)
{
    return p1->u8_0008 != 14 ? (uint32_t)0 : (uint32_t)p1 + 32;
}

// GetSpriteObjWorkSize (0x1114258)
inline int32_t GetSpriteObjWorkSize(gptr<S5001> p1)
{
    return p1->i32_0008 * 135 + 51;
}

// ExecScriptSpriteObj (0x11143a0)
inline void ExecScriptSpriteObj() {}

// GetSubLinkClass (0x1114490)
inline int32_t GetSubLinkClass(gptr<S4781> p1)
{
    return p1->u8_0008 != 21 ? (uint32_t)0 : (uint32_t)p1 + 28;
}

// InitViewIntervalClip (0x1114af0)
inline float InitViewIntervalClip(gptr<S5018> p1)
{
    p1->i32_116c = 0;
    p1->f32_1168 = -0.03333333f;
    p1->i32_1164 = 0;
    return -0.03333333f;
}

// getMicroCodeAddress (0x1114b38)
inline int32_t getMicroCodeAddress(int32_t n1)
{
    return at<int32_t>((n1 << 2) + 18402704);
}

// ResetCollisionDebug (0x11240a0)
inline int32_t ResetCollisionDebug()
{
    g::i32_0118ce00 = 0;
    return 18415616;
}

// CopyCollisionEdgePointer (0x11280c0)
inline int32_t CopyCollisionEdgePointer(gptr<S5278> p1, gptr<S5279> p2)
{
    p1->i32_0000 = p2->i32_0000;
    p1->i32_0004 = p2->i32_0004;
    const int32_t n1 = p2->i32_0008;
    p1->i32_0008 = n1;
    return n1;
}

// CopyCollisionEdge (0x11280e0)
inline void CopyCollisionEdge(gptr<S5280> p1, gptr<S1105> p2)
{
    p1->i32_0000 = p2->p_0000;
    p1->i32_0004 = p2->p_0004;
    p1->i32_0008 = p2->p_0008;
    p1->i32_000c = p2->p_000c;
}

// MakeCollisionEdgePointer (0x1128270)
inline void MakeCollisionEdgePointer(gptr<S5281> p1, gptr<S5100> p2, int32_t n1)
{
    p1->i32_0000 = p2->i32_0000;
    const int32_t n2 = p2->i32_0004;
    p1->i32_0008 = n1;
    p1->i32_0004 = n2;
}

// IsClusterCollision (0x11282f0)
inline int32_t IsClusterCollision(gptr<S1139> p1)
{
    return (int32_t)((int32_t)p1->p_0004 < 2) ^ 1;
}

// MakeGeometryPointerCollisionEdgeInfo (0x11283d0)
inline void MakeGeometryPointerCollisionEdgeInfo(gptr<S5285> p1, gptr<S5286> p2, int32_t n1, float x1)
{
    p1->i32_0000 = p2->i32_0000;
    p1->i32_0004 = p2->i32_0004;
    const int32_t n2 = p2->i32_0008;
    p1->i32_0030 = 4;
    p1->i32_0008 = n2;
    p1->f32_000c = x1;
    p1->i32_0010 = n1;
}

// GetCollisionResource (0x11287d0)
inline int32_t GetCollisionResource(gptr<S5290> p1)
{
    return p1->p_0008->i32_0020;
}

// CollisionObjectJudgeCallbackExceptOneObj (0x1128818)
inline int32_t CollisionObjectJudgeCallbackExceptOneObj(uint32_t n1, uint32_t n2)
{
    return (int32_t)((n1 ^ n2) != 0);
}

// getVolumeCollisionDebugMode (0x1128cb0)
inline int32_t getVolumeCollisionDebugMode()
{
    return g::a_0118ce04;
}

// getCollisionDebugGraphMode (0x1128cc0)
inline int32_t getCollisionDebugGraphMode()
{
    return g::a_0118ce08;
}

// getCollisionVirtualWallDispFlag (0x1128cd0)
inline int32_t getCollisionVirtualWallDispFlag()
{
    return g::a_0118ce0c;
}

// GetColMultiDepVtxInfoVertexNormal (0x1129068)
inline int32_t GetColMultiDepVtxInfoVertexNormal(gptr<S5315> p1, gptr<S5316> p2)
{
    const int32_t n1 = p2->i32_0000;
    const int32_t n2 = p2->i32_0004;
    if (n1 == -1)
        return (uint32_t)p1->p_0174->i32_0054 + (n2 << 4);
    return at<int32_t>(n1 * 96 + (uint32_t)p1->p_0174->i32_0024 + 44) + (n2 << 4);
}

// SetColDebug (0x1129248)
inline int32_t SetColDebug(int32_t n1)
{
    g::i32_0118ce10 = n1;
    return 18415616;
}

// manager_sub_01129400 (0x1129400)
inline int32_t manager_sub_01129400(uint32_t n1, uint32_t n2)
{
    return (int32_t)((n1 ^ n2) != 0);
}

// MakeGeometryPointerGlobalInfo (0x1129628)
inline void MakeGeometryPointerGlobalInfo(gptr<S5332> p1)
{
    p1->i32_0030 = 0;
}

// MakeCollisionPointGlobalInfo (0x1129898)
inline uint64_t MakeCollisionPointGlobalInfo(gptr<S5336> p1, gptr<S5337> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->i32_0030 = 0;
    p1->q_0040 = q1;
    vu.hset(2, q1.hi);
    return q1.lo;
}

// manager_sub_01129AE8 (0x1129ae8)
inline void manager_sub_01129AE8(gptr<S5346> p1)
{
    p1->i32_0000 = 0;
}

// objfilter (0x1129af0)
inline int32_t objfilter(uint32_t n1, uint32_t n2)
{
    return (int32_t)((n1 ^ n2) != 0);
}

// FlushCollisionEdgeLinkDBVWallFinder (0x1129b00)
inline void FlushCollisionEdgeLinkDBVWallFinder(gptr<S5347> p1)
{
    p1->i32_0020 = 0;
}

// GetCollisionEdgeLinkDBWorkSize (0x1129b08)
inline int32_t GetCollisionEdgeLinkDBWorkSize(int32_t n1)
{
    if (n1 == 0)
        return 0;
    return n1 * 20 + 150;
}

// SetCollisionEdgeLinkDBFinderVWallDirectionStatus (0x1129ea8)
inline void SetCollisionEdgeLinkDBFinderVWallDirectionStatus(gptr<S5353> p1, gptr<S5354> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    vu.hset(2, q1.hi);
}

// SetCollisionEdgeLinkDBFinderCollectStatus (0x1129eb8)
inline void SetCollisionEdgeLinkDBFinderCollectStatus(gptr<S5355> p1, int32_t n1, int32_t n2, gptr<S5356> p2, int32_t n3, float x1)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0014 = n1;
    p1->f32_0018 = x1;
    p1->i8_0012 = n2;
    p1->i32_001c = n3;
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    vu.hset(2, q1.hi);
}

// GetCollisionFinderWorkSize (0x112a330)
inline int32_t GetCollisionFinderWorkSize(int32_t n1)
{
    return n1 * 20 + 102;
}

// CheckCollisionFinderAlive (0x112a450)
inline int32_t CheckCollisionFinderAlive(gptr<S5371> p1)
{
    if (p1->i32_000c == 0)
        return 0;
    if (p1->i32_0010 != 0)
        return 1;
    return 0;
}

// DebugSetCollisionWideAreaSearchGroup (0x112a4e0)
inline int32_t DebugSetCollisionWideAreaSearchGroup(int32_t n1)
{
    g::i32_0118ce90 = n1;
    return 18415616;
}

// CancelRequestCollisionWideAreaSearch (0x112a628)
inline void CancelRequestCollisionWideAreaSearch() {}

// manager_sub_01131D70 (0x1131d70)
inline int32_t manager_sub_01131D70(uint32_t n1, uint32_t n2)
{
    return (int32_t)((n1 ^ n2) != 0);
}

// InitGeometryPointer (0x11328a8)
inline void InitGeometryPointer(gptr<S5404> p1)
{
    p1->u64_0000 = g::u64_0118cf90;
    p1->u64_0008 = g::u64_0118cf98;
    p1->u64_0010 = g::u64_0118cfa0;
    p1->u64_0018 = g::u64_0118cfa8;
    p1->u64_0020 = g::u64_0118cfb0;
    p1->u64_0028 = g::u64_0118cfb8;
    p1->u64_0030 = g::u64_0118cfc0;
    p1->u64_0038 = g::u64_0118cfc8;
}

// GetGeometryPointerObjectParentNodeId (0x1132a00)
inline int32_t GetGeometryPointerObjectParentNodeId(gptr<S5412> p1)
{
    if (p1->i32_0030 != 1)
        return -1;
    return p1->i32_0004;
}

// SetGeometryPointerChainPos (0x1132cb0)
inline void SetGeometryPointerChainPos(gptr<S5420> p1, int32_t n1, int32_t n2, float x1)
{
    p1->f32_0008 = x1;
    p1->i32_0030 = 9;
    p1->i32_0000 = n1;
    p1->i32_0004 = n2;
}

// CheckLegalCollisionGP (0x1132d58)
inline int32_t CheckLegalCollisionGP(gptr<S1105> p1)
{
    const int32_t n1 = p1->i32_0030;
    if (n1 >= 6)
        return 0;
    if (n1 >= 2)
        return 1;
    return 0;
}

// GetPlaneGlobalYFittingPoint (0x11340f8)
inline uint64_t GetPlaneGlobalYFittingPoint(gptr<S5449> p1, gptr<S5450> p2, gptr<S5451> p3, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p3->q_0000;
    p1->q_0000 = q1;
    const float x1 = fdiv(-(fin(p2->f32_0000) * fin(p3->f32_0000) + fin(p2->f32_0008) * fin(p3->f32_0008) + fin(p2->f32_000c)), fin(p2->f32_0004));
    p1->f32_0004 = x1;
    vu.hset(2, q1.hi);
    r_f0 = x1;
    return q1.lo;
}

// GetYHeightOfPlaneXZProjection (0x1134308)
inline float GetYHeightOfPlaneXZProjection(gptr<S4063> p1, gptr<S1105> p2)
{
    return fdiv(-(fin(p1->f32_0000) * fin(p2->f32_0000) + fin(p1->f32_0008) * fin(p2->f32_0008) + fin(p1->f32_000c)), fin(p1->f32_0004));
}

// GetYDifferenceOfPlaneXZProjection (0x1134348)
inline float GetYDifferenceOfPlaneXZProjection(gptr<S5460> p1, gptr<S5461> p2)
{
    return fdiv(-(fin(p1->f32_0000) * fin(p2->f32_0000) + fin(p1->f32_0008) * fin(p2->f32_0008) + fin(p1->f32_000c)), fin(p1->f32_0004)) - fin(p2->f32_0004);
}

// CopyQuatPos (0x1135b20)
inline uint64_t CopyQuatPos(gptr<S5515> p1)
{
    return p1->u64_0000;
}

// GetPlaneDistance (0x1135b50)
inline uint64_t GetPlaneDistance(gptr<S5516> p1, int32_t n1, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const float x2 = vumul(fin(p1->f32_0004), fin(at<float>(n1 + 4)));
    const float x3 = vumul(fin(p1->f32_0008), fin(at<float>(n1 + 8)));
    const uint64_t w1 = (uint64_t)(uint32_t)asint(vuadd(vuadd(vuadd(vumul(fin(p1->f32_0000), fin(at<float>(n1))), x2), x3), fin(at<float>(n1 + 12)))) | sx64(asint(x2)) << 32;
    vu.hset(2, (uint64_t)(uint32_t)asint(x3) | sx64(asint(x1)) << 32);
    r_f0 = asfloat((uint32_t)w1);
    return w1;
}

// GetDistanceSquare (0x1135b78)
inline float GetDistanceSquare(gptr<S5517> p1, int32_t n1)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = vusub(fin(p1->f32_0000), fin(at<float>(n1)));
    const float x2 = vusub(fin(p1->f32_0004), fin(at<float>(n1 + 4)));
    const float x3 = vusub(fin(p1->f32_0008), fin(at<float>(n1 + 8)));
    const float x4 = vumul(x2, x2);
    const float x5 = vumul(x3, x3);
    vu.hset(2, (uint64_t)(uint32_t)asint(x5) | sx64(asint(vusub(fin(p1->f32_000c), fin(at<float>(n1 + 12))))) << 32);
    return asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x1, x1), x4), x5)) | 0));
}

// GetDistanceSquareXZ (0x1135ba0)
inline uint64_t GetDistanceSquareXZ(gptr<S5518> p1, int32_t n1, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = vusub(fin(p1->f32_0000), fin(at<float>(n1)));
    const float x2 = vusub(fin(p1->f32_0008), fin(at<float>(n1 + 8)));
    const float x3 = vumul(x2, x2);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(vuadd(vumul(x1, x1), x3)) | sx64(asint(vusub(fin(p1->f32_0004), fin(at<float>(n1 + 4))))) << 32;
    vu.hset(2, (uint64_t)(uint32_t)asint(x3) | sx64(asint(vusub(fin(p1->f32_000c), fin(at<float>(n1 + 12))))) << 32);
    r_f0 = asfloat((uint32_t)w1);
    return w1;
}

// CheckClothChainExist (0x11398f0)
inline int32_t CheckClothChainExist(gptr<S5581> p1)
{
    return p1->i8_0006;
}

// SetClothSingleFixedChainLeafFixNodeOffset (0x11399d8)
inline void SetClothSingleFixedChainLeafFixNodeOffset(gptr<S5583> p1, int32_t n1)
{
    p1->i8_0071 = n1;
}

// DeleteModifiedManager (0x1147a20)
inline void DeleteModifiedManager() {}

// GetSizeOfModifiedManagerWork (0x1147a28)
inline int32_t GetSizeOfModifiedManagerWork(int32_t n1)
{
    if (n1 == 0)
        return 0;
    int32_t n3{};
    if (65535 < n1)
        n3 = 4;
    else
        n3 = n1 < 256 ? 1 : 2;
    return (n1 + 15 & 0xfffffff0u) + (n3 * n1 + 15 & 0xfffffff0u);
}

// GetTwoWayLinkNext (0x1147ba8)
inline int32_t GetTwoWayLinkNext(gptr<S5790> p1)
{
    return p1->i32_0004;
}

// RelocateTwoWayLinkHeader (0x1147bb0)
inline void RelocateTwoWayLinkHeader(gptr<S5797> p1)
{
    const gptr<S9834> p2 = p1->p_0004;
    if (p2 != 0)
    {
        p2->i32_0000 = p1;
        return;
    }
}

// GetTwoWayLinkData (0x1147bc8)
inline int32_t GetTwoWayLinkData(gptr<S5798> p1)
{
    return p1->i32_0008;
}

// mcReqSetWaitFunc (0x1149460)
inline void mcReqSetWaitFunc(int32_t n1)
{
    g::i32_0121aff4 = n1;
}

// mcGetProcessPer (0x1149cf8)
inline float mcGetProcessPer()
{
    return g::f32_0118d618;
}

// mcGetGameClearFlag (0x114a300)
inline int32_t mcGetGameClearFlag()
{
    return g::i32_0118d620;
}

// mcSetGameClearFlag (0x114a310)
inline void mcSetGameClearFlag()
{
    g::i32_0118d620 = 1;
}

// mcGetCompleteTimeAttack (0x114a320)
inline int32_t mcGetCompleteTimeAttack(gptr<S5830> p1, gptr<S4983> p2)
{
    const int32_t n1 = g::i32_0118d624;
    p1->i32_0000 = n1;
    p2->i32_0000 = g::i32_0118d628;
    return n1;
}

// mcReqSync (0x114a5d8)
inline int32_t mcReqSync(gptr<S5837> p1)
{
    return (int32_t)(p1->i32_0000 == 0);
}

// mouseSetCursorPosition (0x114ad38)
inline void mouseSetCursorPosition(float x1, float x2)
{
    g::f32_0121affc = x2;
    g::f32_0121aff8 = x1;
}

// mouseMoveCursorPosition (0x114ae78)
inline int32_t mouseMoveCursorPosition(float x1, float x2, float &r_f0)
{
    const float x3 = g::f32_0121affc;
    const float x4 = fin(g::f32_0121aff8) + fin(x1);
    g::f32_0121aff8 = x4;
    g::f32_0121affc = fin(x3) + fin(x2);
    r_f0 = x4;
    return 18984952;
}

// setVibrationEnableWorkAdrs (0x114b580)
inline void setVibrationEnableWorkAdrs(int32_t n1)
{
    g::i32_0118f5b0 = n1;
}

// usbdevMouseGetStatus (0x114b6e0)
inline int32_t usbdevMouseGetStatus()
{
    return 18985044;
}

// usbdevKeybdGetStatus (0x114b6f0)
inline int32_t usbdevKeybdGetStatus(int32_t n1, uint32_t n2, uint32_t n3)
{
    if ((at<int32_t>(n1 * 12 + 18985136) & n2) == 0)
        return 0;
    const uint32_t n5 = g::i32_0121b0ac;
    return (int32_t)((n5 & n3 ^ n5) == 0);
}

// manager_sub_0114F990 (0x114f990)
inline void manager_sub_0114F990() {}

// manager_sub_0114FB10 (0x114fb10)
inline gptr<S9850> manager_sub_0114FB10(gptr<S5916> p1)
{
    const gptr<S9850> p2 = p1->p_03e0;
    p2->i32_0024 = 0;
    return p2;
}

// windowSemiTransRate (0x1155b50)
inline int32_t windowSemiTransRate()
{
    return g::a_0118fad0;
}

// windowDisplayMode (0x1155b60)
inline int32_t windowDisplayMode()
{
    return g::a_0118fad4;
}

// windowFontColor (0x1155b70)
inline void windowFontColor(gptr<S4694> p1, gptr<S5942> p2)
{
    p1->u64_01f0 = p2->u64_0000;
    p1->u64_01f8 = p2->u64_0008;
    p1->u64_0200 = p2->u64_0010;
    p1->u64_0208 = p2->u64_0018;
}

// windowGetCursorPos (0x1155fa0)
inline void windowGetCursorPos(gptr<S5951> p1)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = g::q_0118faa0;
    p1->q_0000 = q1;
    vu.hset(3, q1.hi);
}

// windowGetCursorPosOnWindow (0x1156018)
inline void windowGetCursorPosOnWindow(gptr<S5889> p1, gptr<S5952> p2)
{
    const slot::Vu vu = slot::vufile();
    const gptr<S9857> p3 = p1->p_0004;
    q128 q1 = g::q_0118faa0;
    p2->q_0000 = q1;
    const float x1 = p2->f32_0004;
    p2->f32_0000 = fin(p2->f32_0000) - fin(p3->f32_0264);
    p2->f32_0004 = fin(x1) - fin(p3->f32_0268);
    vu.hset(2, q1.hi);
}

// windowGetMouseStatus (0x11560e8)
inline int32_t windowGetMouseStatus()
{
    return g::i32_0118fa94;
}

// windowGetCurrentWindowHandle (0x11560f8)
inline int32_t windowGetCurrentWindowHandle()
{
    return g::i32_0118fab8;
}

// windowCloseRequest (0x11561b0)
inline int32_t windowCloseRequest(gptr<S5890> p1)
{
    if (p1 == 0)
        return 1;
    p1->i32_01cc = 1;
    return 1;
}

// windowSetTex (0x1156338)
inline void windowSetTex(int32_t n1)
{
    g::i32_0118fa90 = n1;
}

// GetWindowClass (0x1156628)
inline int32_t GetWindowClass(gptr<S5965> p1)
{
    return p1->u8_0008 != 12 ? (uint32_t)0 : (uint32_t)p1 + 32;
}

// seSetDebugTrigFunc (0x1158848)
inline int32_t seSetDebugTrigFunc(int32_t n1)
{
    g::i32_0118fd7c = n1;
    return 18415616;
}

// seDelayPlay3DTest (0x11590b0)
inline void seDelayPlay3DTest() {}

// CreateEndAutoModFile (0x115a0b8)
inline void CreateEndAutoModFile() {}

// sheetFsGetStageTexSegIndex (0x115ba60)
inline int32_t sheetFsGetStageTexSegIndex(int32_t n1, int32_t n2)
{
    if (10 == 0)
    {
        trap(0x115ba78u);
        return at<int32_t>(((4 - n2) * 10 + (n1 + 5) % 10) * 12 + at<int32_t>(g::i32_0121ec00 + 8) + 8);
    }
    return at<int32_t>(((4 - n2) * 10 + (n1 + 5) % 10) * 12 + at<int32_t>(g::i32_0121ec00 + 8) + 8);
}

// sheetFsAddStageTexSegIndex (0x115bab8)
inline int32_t sheetFsAddStageTexSegIndex(int32_t n1)
{
    const uint32_t p1 = (n1 << 3) + g::i32_0121ebf8;
    const int32_t n2 = at<int32_t>(p1);
    at<int32_t>(p1) = n2 + 1;
    return n2;
}

// sheetFsDecStageTexSegIndex (0x115bad8)
inline int32_t sheetFsDecStageTexSegIndex(int32_t n1)
{
    const uint32_t p1 = (n1 << 3) + g::i32_0121ebf8;
    const int32_t n2 = at<int32_t>(p1);
    at<int32_t>(p1) = n2 - 1;
    return n2 - 1;
}

// sheetFsSetStageTexSegTexSegDef (0x115bb98)
inline int32_t sheetFsSetStageTexSegTexSegDef(int32_t n1, int32_t n2)
{
    at<int32_t>((n1 << 3) + g::i32_0121ebf8 + 4) = n2;
    return 19005440;
}

// sheetFsGetStageTexSegTexSegDef (0x115bbb0)
inline int32_t sheetFsGetStageTexSegTexSegDef(int32_t n1)
{
    return at<int32_t>((n1 << 3) + g::i32_0121ebf8 + 4);
}

// sheetFsGetDirectFileSize (0x115c1e0)
inline int32_t sheetFsGetDirectFileSize(int32_t n1)
{
    return at<int32_t>(g::i32_0121ec3c + (n1 << 3) + 4);
}

// sheetFileGetDataAdrs (0x115cf90)
inline int32_t sheetFileGetDataAdrs(gptr<S1139> p1)
{
    const gptr<S9874> p2 = p1->p_0004;
    const int32_t n1 = p2->i32_0010;
    if (n1 == 0)
        return n1;
    return at<int32_t>(p2->i32_0008 + 12) * p1->i32_0008 + n1;
}

// sheetFileGetSize (0x115cfc0)
inline int32_t sheetFileGetSize(gptr<S1139> p1)
{
    return p1->i32_0010;
}

// sheetIdToName (0x115ec28)
inline int32_t sheetIdToName(int32_t n1)
{
    return at<int32_t>(at<int32_t>(at<int32_t>((n1 << 2) + g::i32_0118fe20) + 56));
}

// sheetHeaderObjSearchSheetId (0x115ec48)
inline int32_t sheetHeaderObjSearchSheetId(int32_t n1)
{
    return at<int32_t>((n1 << 2) + g::i32_0118fe20);
}

// sheetMgrAddSegLoadList (0x115ed10)
inline void sheetMgrAddSegLoadList(gptr<S6105> p1)
{
    p1->i32_004c = g::i32_0121ec88;
    g::i32_0121ec88 = p1;
}

// sheetMgrGetSegLoadHeader (0x115ed28)
inline int32_t sheetMgrGetSegLoadHeader()
{
    return g::i32_0121ec88;
}

// sheetMgrGetSegInitHeader (0x115edb0)
inline int32_t sheetMgrGetSegInitHeader()
{
    return g::i32_0121ec90;
}

// sheetMgrChkStageIndexResolve (0x115ee68)
inline int32_t sheetMgrChkStageIndexResolve(int32_t n1)
{
    return at<uint8_t>(g::i32_0122a8e8 + ((n1 < 0 ? n1 + 7 : n1) >> 3)) >> (n1 & 7 & 0x1fu) & 1;
}

// sheetMgrSetNoWaitMode (0x115fa20)
inline void sheetMgrSetNoWaitMode(int32_t n1)
{
    g::i32_0118fe30 = n1;
}

// getSheetDebugNoLoadMode (0x115fe30)
inline int32_t getSheetDebugNoLoadMode()
{
    return g::a_0118fe1c;
}

// getDebPcWinSw (0x1160160)
inline int32_t getDebPcWinSw()
{
    return g::a_0118fe40;
}

// GetDebPcWinSw (0x1160170)
inline int32_t GetDebPcWinSw()
{
    return g::i32_0118fe40;
}

// getDebPcWinType (0x1160180)
inline int32_t getDebPcWinType()
{
    return g::a_0118fe44;
}

// GetDebPcWinType (0x1160190)
inline int32_t GetDebPcWinType()
{
    return g::i32_0118fe44;
}

// getDebPcWinCategory (0x11601a0)
inline int32_t getDebPcWinCategory()
{
    return g::a_0118fe48;
}

// GetDebPcWinCategory (0x11601b0)
inline int32_t GetDebPcWinCategory()
{
    return g::i32_0118fe48;
}

// toggleDebPcWinWindow (0x11601c0)
inline void toggleDebPcWinWindow() {}

// get_camera_lws_animation_param (0x1161c80)
inline int32_t get_camera_lws_animation_param(gptr<S1105> p1)
{
    return p1->p_0000;
}

// is_camera_lws_animation_using (0x1161c88)
inline int32_t is_camera_lws_animation_using(gptr<S6187> p1)
{
    return (int32_t)(p1->i32_0000 != 0);
}

// get_motion_data_camera_lws_animation (0x1161f50)
inline int32_t get_motion_data_camera_lws_animation(gptr<S6194> p1)
{
    if (p1 == 0)
        return 0;
    return p1->i32_0044;
}

// get_animation_class_camera_lws_animation (0x1161f68)
inline int32_t get_animation_class_camera_lws_animation(int32_t n1)
{
    return n1 + 4;
}

// get_boot_obj_camera_lws_animation (0x1161f70)
inline int32_t get_boot_obj_camera_lws_animation(gptr<S1105> p1)
{
    return p1->i32_00ac;
}

// is_loop_camera_lws_animation (0x1161f78)
inline int32_t is_loop_camera_lws_animation(gptr<S6195> p1)
{
    return (int32_t)((p1->i32_0010 & 7) != 0);
}

// is_main_type_camera_lws_animation (0x1161f88)
inline int32_t is_main_type_camera_lws_animation(gptr<S6196> p1)
{
    return (int32_t)(((uint32_t)p1->i32_0010 >> 3 & 7) == 0);
}

// is_sub_type_camera_lws_animation (0x1161fa0)
inline int32_t is_sub_type_camera_lws_animation(gptr<S1105> p1)
{
    return (int32_t)(((uint32_t)p1->p_0010 >> 3 & 7 ^ 1) == 0);
}

// is_interest_type_camera_lws_animation (0x1161fb8)
inline int32_t is_interest_type_camera_lws_animation(gptr<S1105> p1)
{
    return (int32_t)(((uint32_t)p1->p_0010 >> 3 & 7 ^ 2) == 0);
}

// is_fixed_point_type_camera_lws_animation (0x1161fd0)
inline int32_t is_fixed_point_type_camera_lws_animation(gptr<S6197> p1)
{
    return (int32_t)(((uint32_t)p1->i32_0010 >> 3 & 7 ^ 3) == 0);
}

// reset_main_type_camera_lws_animation_update_flag (0x1162018)
inline void reset_main_type_camera_lws_animation_update_flag()
{
    g::i32_0118fe50 = 0;
}

// is_same_camera_lws_animation (0x1162150)
inline int32_t is_same_camera_lws_animation(int32_t n1, int32_t n2)
{
    if ((uint32_t)n1 >= 10u || (n2 == 0 || at<int32_t>(n1 * 192 + 19050512) != n2))
        return 0;
    return 1;
}

// stop_camera_lws_animation_geometry_pointer_reference (0x1162208)
inline int32_t stop_camera_lws_animation_geometry_pointer_reference(int32_t n1)
{
    if ((uint32_t)n1 >= 10u)
        return 0;
    at<int32_t>(n1 * 192 + 19050584) = 0;
    return 1;
}

// stop_camera_lws_animation_callback (0x1162238)
inline void stop_camera_lws_animation_callback(int32_t n1)
{
    if ((uint32_t)n1 >= 10u)
        return;
    at<int32_t>(n1 * 192 + 19050672) = 0;
}

// add_camera_lws_animation_segment (0x1162510)
inline void add_camera_lws_animation_segment() {}

// manager_sub_011629B8 (0x11629b8)
inline int32_t manager_sub_011629B8(gptr<S1105> p1)
{
    if (p1->p_0064 == 0)
        return 0;
    if (xle(0.0f, p1->f32_0068))
        return 1;
    return 0;
}

// dynamic_cast_to_camera_obj (0x1162e08)
inline int32_t dynamic_cast_to_camera_obj(gptr<S1105> p1)
{
    if (p1->u8_0008 == 17)
        return p1;
    trap(0x1162e1cu);
    return 0;
}

// set_camera_position (0x1162e80)
inline uint64_t set_camera_position(gptr<S1105> p1, gptr<S6269> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->q_01e0 = q1;
    vu.hset(2, q1.hi);
    return q1.lo;
}

// get_camera_position (0x1162ef0)
inline int32_t get_camera_position(int32_t n1)
{
    return n1 + 480;
}

// get_camera_direction (0x1162ef8)
inline int32_t get_camera_direction(int32_t n1)
{
    return n1 + 496;
}

// get_camera_up_direction (0x1162f00)
inline int32_t get_camera_up_direction(int32_t n1)
{
    return n1 + 512;
}

// get_camera_obj_layout_class (0x1162f08)
inline int32_t get_camera_obj_layout_class(int32_t n1)
{
    return n1 + 32;
}

// get_clip_screen (0x1162f10)
inline int32_t get_clip_screen(gptr<S1105> p1)
{
    return p1->i32_0250;
}

// get_transform_matrix_set (0x1162f18)
inline int32_t get_transform_matrix_set(gptr<S6282> p1)
{
    return p1->i32_0254;
}

// get_view_matrix (0x1162fd0)
inline int32_t get_view_matrix(int32_t n1)
{
    return n1 + 528;
}

// get_manage_object_id_camera_region (0x1163750)
inline int32_t get_manage_object_id_camera_region(gptr<S6289> p1)
{
    int32_t n1{};
    if (p1 == 0)
        n1 = 0;
    else
        n1 = p1->p_0014 != 0 ? 1 : 0;
    if (n1 == 0)
        return -1;
    return p1->p_0014->i32_0004;
}

// is_parent_obj_boss_camera_region (0x1163788)
inline int32_t is_parent_obj_boss_camera_region(gptr<S6289> p1)
{
    int32_t n1{};
    if (p1 == 0)
        n1 = 0;
    else
        n1 = p1->p_0014 != 0 ? 1 : 0;
    if (n1 != 1 || (uint32_t)p1->p_0014->i32_0008 - 1 >= 2u)
        return 0;
    return 1;
}

// get_priority_camera_region (0x11637d0)
inline int32_t get_priority_camera_region(gptr<S6289> p1)
{
    int32_t n1{};
    if (p1 == 0)
        n1 = 0;
    else
        n1 = p1->p_0014 != 0 ? 1 : 0;
    if (n1 == 0)
        return 0;
    return p1->p_0014->i32_0010;
}

// get_change_grace_time_camera_region (0x1163808)
inline float get_change_grace_time_camera_region(gptr<S6289> p1)
{
    int32_t n1{};
    if (p1 == 0)
        n1 = 0;
    else
        n1 = p1->p_0014 != 0 ? 1 : 0;
    if (n1 == 0)
        return 0.0f;
    return p1->p_0014->f32_0018;
}

// get_hit_region_ofst_camera_region (0x1163848)
inline float get_hit_region_ofst_camera_region(gptr<S6289> p1)
{
    int32_t n1{};
    if (p1 == 0)
        n1 = 0;
    else
        n1 = p1->p_0014 != 0 ? 1 : 0;
    if (n1 == 0)
        return 0.0f;
    return p1->p_0014->f32_0014;
}

// get_region_type_camera_region (0x1163888)
inline int32_t get_region_type_camera_region(gptr<S6320> p1)
{
    int32_t n1{};
    if (p1 == 0)
        n1 = 0;
    else
        n1 = p1->i32_0014 != 0 ? 1 : 0;
    if (n1 == 0)
        return -1;
    return p1->i32_0000;
}

// manager_sub_01163958 (0x1163958)
inline void manager_sub_01163958(gptr<S6321> p1, int32_t n1, int32_t n2, uint64_t w1, int32_t n3, int32_t n4)
{
    p1->i32_0014 = n4;
    p1->i32_0000 = n1;
    p1->i32_0004 = n2;
    p1->u64_0008 = w1;
    p1->i32_0010 = n3;
}

// get_max_object_animation_camera_region (0x1164180)
inline int32_t get_max_object_animation_camera_region()
{
    return 50;
}

// get_col_attr_cam_region_select_flag (0x11641c0)
inline int32_t get_col_attr_cam_region_select_flag()
{
    return g::a_0118fe5c;
}

// get_col_attr_cam_region_select_index (0x11641d0)
inline int32_t get_col_attr_cam_region_select_index()
{
    return g::a_0118fe60;
}

// manager_sub_01164260 (0x1164260)
inline int32_t manager_sub_01164260(gptr<S6330> p1)
{
    if (p1 == 0 || p1->i32_0014 == 0)
        return 0;
    return p1;
}

// set_view_angle (0x11644c8)
inline void set_view_angle(gptr<S6332> p1, float x1)
{
    p1->f32_000c = x1;
}

// set_scissor_screen_size (0x11644d0)
inline void set_scissor_screen_size(uint32_t n1, int32_t n2, int32_t n3, int32_t n4)
{
    const uint32_t p1 = n1 + ((n2 << 2) + 464);
    at<int32_t>(p1) = n3;
    at<int32_t>(p1 + 8) = n4;
}

// get_screen_width (0x11644f0)
inline int32_t get_screen_width(gptr<S6333> p1)
{
    return p1->i32_0000;
}

// get_screen_height (0x11644f8)
inline int32_t get_screen_height(gptr<S6334> p1)
{
    return p1->i32_0004;
}

// get_aspect_ratio (0x1164500)
inline float get_aspect_ratio(gptr<S6335> p1)
{
    return fdiv(fin(p1->f32_0008) * fin(g::f32_0118fe64), fin(g::f32_0118fe68));
}

// get_view_angle (0x1164530)
inline float get_view_angle(gptr<S6336> p1)
{
    return p1->f32_000c;
}

// get_near_clip_z_clip_screen (0x1164558)
inline float get_near_clip_z_clip_screen()
{
    return 0.049999997f;
}

// get_far_clip_z_clip_screen (0x1164570)
inline float get_far_clip_z_clip_screen()
{
    return 65535.0f;
}

// get_z_buf_min_clip_screen (0x1164588)
inline float get_z_buf_min_clip_screen()
{
    return 255.0f;
}

// get_z_buf_max_clip_screen (0x1164598)
inline float get_z_buf_max_clip_screen()
{
    return 1.67e+07f;
}

// get_screen_size_scale_screen_matrix (0x1164848)
inline int32_t get_screen_size_scale_screen_matrix()
{
    return g::a_0118fe6c;
}

// get_clip_matrix (0x1164c70)
inline int32_t get_clip_matrix(int32_t n1)
{
    return n1 + 16;
}

// get_clip_matrix128 (0x1164c78)
inline int32_t get_clip_matrix128(int32_t n1)
{
    return n1 + 80;
}

// get_clip_matrix256 (0x1164c80)
inline int32_t get_clip_matrix256(int32_t n1)
{
    return n1 + 144;
}

// get_clip_matrix_fovignore (0x1164c88)
inline int32_t get_clip_matrix_fovignore(int32_t n1)
{
    return n1 + 208;
}

// get_screen_matrix (0x1164c90)
inline int32_t get_screen_matrix(int32_t n1)
{
    return n1 + 272;
}

// get_screen_matrix128 (0x1164c98)
inline int32_t get_screen_matrix128(int32_t n1)
{
    return n1 + 336;
}

// get_screen_matrix256 (0x1164ca0)
inline int32_t get_screen_matrix256(int32_t n1)
{
    return n1 + 400;
}

// get_scissor_clip_matrix (0x1164ca8)
inline int32_t get_scissor_clip_matrix(int32_t n1, int32_t n2)
{
    return n1 + (n2 << 6) + 480;
}

// get_WV_matrix (0x1164cb8)
inline int32_t get_WV_matrix(int32_t n1)
{
    return n1;
}

// get_VC_matrix (0x1164cc0)
inline int32_t get_VC_matrix(int32_t n1)
{
    return n1 + 64;
}

// get_CS_matrix (0x1164cc8)
inline int32_t get_CS_matrix(int32_t n1)
{
    return n1 + 128;
}

// get_WVC_matrix (0x1164cd0)
inline int32_t get_WVC_matrix(int32_t n1)
{
    return n1 + 192;
}

// get_VCS_matrix (0x1164cd8)
inline int32_t get_VCS_matrix(int32_t n1)
{
    return n1 + 256;
}

// get_WVCS_matrix (0x1164ce0)
inline int32_t get_WVCS_matrix(int32_t n1)
{
    return n1 + 448;
}

// get_scissor_VC_matrix (0x1164ce8)
inline int32_t get_scissor_VC_matrix(int32_t n1)
{
    return n1 + 512;
}

// get_scissor_WVC_matrix (0x1164cf0)
inline int32_t get_scissor_WVC_matrix(int32_t n1)
{
    return n1 + 576;
}

// ResetDamageClass (0x1166de8)
inline int32_t ResetDamageClass(gptr<S6362> p1)
{
    p1->i32_0068 = 0;
    p1->i32_0060 = -1;
    p1->i32_0054 = -1;
    p1->i32_0058 = 0;
    p1->i32_0000 = 0;
    p1->i32_005c = 0;
    p1->i32_0064 = 0;
    return -1;
}

// SetDamageClassJudgeExternalFunc (0x1166e40)
inline int32_t SetDamageClassJudgeExternalFunc(gptr<S6365> p1, int32_t n1)
{
    p1->i32_0094 = n1;
    return 1;
}

// SetDamageClassDamageTableType (0x1166eb8)
inline void SetDamageClassDamageTableType(int32_t n1)
{
    g::i32_0118fe78 = n1;
}

// GetLetterKindVariableData (0x1167098)
inline int32_t GetLetterKindVariableData(int32_t n1)
{
    return n1;
}

// getSETriggerTestMode (0x11694d8)
inline int32_t getSETriggerTestMode()
{
    return g::a_0118fe84;
}

// AnimeTableInfoDebugMode (0x11694e8)
inline int32_t AnimeTableInfoDebugMode(int32_t n1)
{
    g::i32_0118fe80 = n1;
    return 18415616;
}

// getEditWorkInitData (0x1169c30)
inline int32_t getEditWorkInitData(gptr<S6394> p1)
{
    if (p1 == 0)
        return 0;
    return (uint32_t)p1 + p1->i32_0008;
}

// getEditWorkDebugHeader (0x1169c50)
inline int32_t getEditWorkDebugHeader(gptr<S6396> p1)
{
    if (p1 == 0)
        return 0;
    const int32_t n2 = p1->i32_000c;
    if (n2 != 0)
        return (uint32_t)p1 + n2;
    return 0;
}

// getEditWorkDebugData (0x1169c70)
inline int32_t getEditWorkDebugData(gptr<S6397> p1)
{
    if (p1 == 0)
        return 0;
    const int32_t n1 = p1->i32_000c;
    if (n1 == 0)
        return 0;
    return (uint32_t)p1 + n1 + 32;
}

// getPointDataHeader (0x1169d18)
inline int32_t getPointDataHeader(gptr<S6398> p1)
{
    const int32_t n1 = p1->i32_0008;
    return n1 == 0 ? (uint32_t)0 : (uint32_t)p1 + n1;
}

// getLineDataHeader (0x1169d30)
inline int32_t getLineDataHeader(gptr<S6405> p1)
{
    const int32_t n1 = p1->i32_000c;
    return n1 == 0 ? (uint32_t)0 : (uint32_t)p1 + n1;
}

// getPointData (0x1169d48)
inline int32_t getPointData(gptr<S6406> p1, int32_t n1)
{
    if (p1 == 0 || n1 < 0)
        return 0;
    if ((uint32_t)n1 < (uint32_t)p1->i32_0000)
        return (uint32_t)p1 + n1 * 48 + 16;
    return 0;
}

// getConnectLineArray (0x1169d88)
inline int32_t getConnectLineArray(gptr<S6411> p1, int32_t n1)
{
    uint32_t p2{};
    if (p1 == 0 || n1 < 0)
        p2 = 0;
    else
        p2 = (uint32_t)n1 < (uint32_t)p1->i32_0000 ? uint32_t((uint32_t)p1 + n1 * 48 + 16) : uint32_t(0);
    if (p2 == 0 || at<int32_t>(p2 + 16) == 0)
        return 0;
    return (uint32_t)p1 + at<int32_t>(p2 + 20);
}

// getLineData (0x1169de0)
inline int32_t getLineData(gptr<S6412> p1, int32_t n1)
{
    if (p1 == 0 || n1 < 0)
        return 0;
    if ((uint32_t)n1 < (uint32_t)p1->i32_0000)
        return (uint32_t)p1 + n1 * 48 + 16;
    return 0;
}

// getRootDataHeader (0x1169e20)
inline int32_t getRootDataHeader(gptr<S6405> p1)
{
    const int32_t n1 = p1->i32_0010;
    return n1 == 0 ? (uint32_t)0 : (uint32_t)p1 + n1;
}

// getGoalDataHeader (0x1169e38)
inline int32_t getGoalDataHeader(gptr<S6405> p1)
{
    const int32_t n1 = p1->i32_0014;
    return n1 == 0 ? (uint32_t)0 : (uint32_t)p1 + n1;
}

// getSubDataHeader (0x1169e50)
inline int32_t getSubDataHeader(gptr<S6405> p1)
{
    const int32_t n1 = p1->i32_0018;
    return n1 == 0 ? (uint32_t)0 : (uint32_t)p1 + n1;
}

// getRootPointData (0x1169e68)
inline int32_t getRootPointData(gptr<S6413> p1, int32_t n1)
{
    if (p1 == 0 || n1 < 0)
        return 0;
    if ((uint32_t)n1 < (uint32_t)p1->i32_0000)
        return (uint32_t)p1 + n1 * 48 + 16;
    return 0;
}

// getGoalPointData (0x1169ea8)
inline int32_t getGoalPointData(gptr<S6420> p1, int32_t n1)
{
    if (p1 == 0 || n1 < 0)
        return 0;
    if ((uint32_t)n1 < (uint32_t)p1->i32_0000)
        return (uint32_t)p1 + n1 * 48 + 16;
    return 0;
}

// getSubPointData (0x1169ee8)
inline int32_t getSubPointData(gptr<S6421> p1, int32_t n1)
{
    if (p1 == 0 || n1 < 0)
        return 0;
    if ((uint32_t)n1 < (uint32_t)p1->i32_0000)
        return (uint32_t)p1 + n1 * 48 + 16;
    return 0;
}

// getChildGoalPointIdxArray (0x1169f28)
inline int32_t getChildGoalPointIdxArray(gptr<S6422> p1, int32_t n1)
{
    uint32_t p2{};
    if (p1 == 0 || n1 < 0)
        p2 = 0;
    else
        p2 = (uint32_t)n1 < (uint32_t)p1->i32_0000 ? uint32_t((uint32_t)p1 + n1 * 48 + 16) : uint32_t(0);
    if (p2 == 0 || at<int32_t>(p2 + 20) == 0)
        return 0;
    return (uint32_t)p1 + at<int32_t>(p2 + 24);
}

// getChildSubPointIdxArray (0x1169f80)
inline int32_t getChildSubPointIdxArray(gptr<S6423> p1, int32_t n1)
{
    uint32_t p2{};
    if (p1 == 0 || n1 < 0)
        p2 = 0;
    else
        p2 = (uint32_t)n1 < (uint32_t)p1->i32_0000 ? uint32_t((uint32_t)p1 + n1 * 48 + 16) : uint32_t(0);
    if (p2 == 0 || at<int32_t>(p2 + 20) == 0)
        return 0;
    return (uint32_t)p1 + at<int32_t>(p2 + 24);
}

// getInterestDataHeader (0x1169fd8)
inline int32_t getInterestDataHeader(gptr<S6405> p1)
{
    const int32_t n1 = p1->i32_0020;
    return n1 == 0 ? (uint32_t)0 : (uint32_t)p1 + n1;
}

// getInterestPointData (0x1169ff0)
inline int32_t getInterestPointData(gptr<S6424> p1, int32_t n1)
{
    if (p1 == 0 || n1 < 0)
        return 0;
    if ((uint32_t)n1 < (uint32_t)p1->i32_0000)
        return (uint32_t)p1 + (n1 << 5) + 16;
    return 0;
}

// getDeadDataHeader (0x116a028)
inline int32_t getDeadDataHeader(gptr<S6405> p1)
{
    const int32_t n1 = p1->i32_0024;
    return n1 == 0 ? (uint32_t)0 : (uint32_t)p1 + n1;
}

// getDeadPointData (0x116a040)
inline int32_t getDeadPointData(gptr<S6425> p1, int32_t n1)
{
    if (p1 == 0 || n1 < 0)
        return 0;
    if ((uint32_t)n1 < (uint32_t)p1->i32_0000)
        return (uint32_t)p1 + n1 * 48 + 16;
    return 0;
}

// getLayoutDataHeader (0x116a080)
inline int32_t getLayoutDataHeader(gptr<S6405> p1)
{
    const int32_t n1 = p1->i32_0028;
    return n1 == 0 ? (uint32_t)0 : (uint32_t)p1 + n1;
}

// getLayoutPointData (0x116a098)
inline int32_t getLayoutPointData(gptr<S6425> p1, int32_t n1)
{
    if (p1 == 0 || n1 < 0)
        return 0;
    if ((uint32_t)n1 < (uint32_t)p1->i32_0000)
        return (uint32_t)p1 + n1 * 48 + 16;
    return 0;
}

// DebugGetMutekiMode (0x1341310)
inline int32_t DebugGetMutekiMode()
{
    return g::i32_01465410;
}

// getForceMemoryAllocSize (0x1341650)
inline int32_t getForceMemoryAllocSize()
{
    return g::a_014653f0;
}

// getStatusMode (0x13416f8)
inline int32_t getStatusMode()
{
    return g::a_014653f8;
}

// getDispCollisionPerfFlag (0x1341708)
inline int32_t getDispCollisionPerfFlag()
{
    return g::a_014653fc;
}

// getPrintfPerfWarning (0x1341718)
inline int32_t getPrintfPerfWarning()
{
    return g::a_01465400;
}

// is_disp_debug_object_info (0x1341758)
inline int32_t is_disp_debug_object_info()
{
    return g::a_01465408;
}

// getCollisionDispMode (0x1341768)
inline int32_t getCollisionDispMode()
{
    return g::a_0146540c;
}

// getGetMutekiMode (0x1341778)
inline int32_t getGetMutekiMode()
{
    return g::a_01465410;
}

// getPlayerPowerDisp (0x1341788)
inline int32_t getPlayerPowerDisp()
{
    return g::a_01465414;
}

// getPlayerPowerMax (0x1341798)
inline int32_t getPlayerPowerMax()
{
    return g::a_01465418;
}

// getGripCalcCancelMode (0x13417a8)
inline int32_t getGripCalcCancelMode()
{
    return g::a_0146541c;
}

// getSnapShotSize (0x1341910)
inline int32_t getSnapShotSize()
{
    return g::a_01465448;
}

// getSnapShotFormat (0x1341920)
inline int32_t getSnapShotFormat()
{
    return g::a_0146544c;
}

// getSnapShotNum (0x1341930)
inline int32_t getSnapShotNum()
{
    return g::a_01465450;
}

// getSnapShotRotation (0x1341940)
inline int32_t getSnapShotRotation()
{
    return g::a_01465454;
}

// getSnapShotAspect (0x1341950)
inline int32_t getSnapShotAspect()
{
    return g::a_01465458;
}

// getDebugSnapShotSizeX (0x1341960)
inline int32_t getDebugSnapShotSizeX()
{
    return g::a_0146545c;
}

// getFreezeBossFlag (0x1341a48)
inline int32_t getFreezeBossFlag()
{
    return g::a_01465590;
}

// getDispGpsMarker (0x1341c08)
inline int32_t getDispGpsMarker()
{
    return g::a_01465598;
}

// getGpsGridWidth (0x1341c18)
inline int32_t getGpsGridWidth()
{
    return g::a_0146559c;
}

// convert_from_button_value_to_bool (0x1342a40)
inline int32_t convert_from_button_value_to_bool(uint32_t n1)
{
    return (int32_t)(n1 != 0);
}

// GAMEUTIL_set_sight_on_reverse_cntrlLR (0x1342b20)
inline int32_t GAMEUTIL_set_sight_on_reverse_cntrlLR(int32_t n1)
{
    g::i32_01465610 = n1;
    return 21364736;
}

// GAMEUTIL_get_sight_on_reverse_cntrlLR_int (0x1342b30)
inline int32_t GAMEUTIL_get_sight_on_reverse_cntrlLR_int()
{
    return g::i32_01465610;
}

// GAMEUTIL_get_sight_on_reverse_cntrlLR_bool (0x1342b40)
inline int32_t GAMEUTIL_get_sight_on_reverse_cntrlLR_bool()
{
    return (int32_t)(g::i32_01465610 != 0);
}

// GAMEUTIL_set_sight_on_reverse_cntrlUD (0x1342b50)
inline int32_t GAMEUTIL_set_sight_on_reverse_cntrlUD(int32_t n1)
{
    g::i32_01465614 = n1;
    return 21364736;
}

// GAMEUTIL_get_sight_on_reverse_cntrlUD_int (0x1342b60)
inline int32_t GAMEUTIL_get_sight_on_reverse_cntrlUD_int()
{
    return g::i32_01465614;
}

// GAMEUTIL_get_sight_on_reverse_cntrlUD_bool (0x1342b70)
inline int32_t GAMEUTIL_get_sight_on_reverse_cntrlUD_bool()
{
    return (int32_t)(g::i32_01465614 != 0);
}

// GAMEUTIL_set_sight_on_angle_vel_ratio (0x1342b80)
inline int32_t GAMEUTIL_set_sight_on_angle_vel_ratio(int32_t n1)
{
    g::i32_01465618 = n1;
    return 21364736;
}

// GAMEUTIL_get_sight_on_angle_vel_ratio_int (0x1342b90)
inline int32_t GAMEUTIL_get_sight_on_angle_vel_ratio_int()
{
    return g::i32_01465618;
}

// GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR (0x1342c50)
inline int32_t GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR(int32_t n1)
{
    g::i32_0146561c = n1;
    return 21364736;
}

// GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int (0x1342c60)
inline int32_t GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int()
{
    return g::i32_0146561c;
}

// GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool (0x1342c70)
inline int32_t GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool()
{
    return (int32_t)(g::i32_0146561c != 0);
}

// GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD (0x1342c80)
inline int32_t GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD(int32_t n1)
{
    g::i32_01465620 = n1;
    return 21364736;
}

// GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int (0x1342c90)
inline int32_t GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int()
{
    return g::i32_01465620;
}

// GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool (0x1342ca0)
inline int32_t GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool()
{
    return (int32_t)(g::i32_01465620 != 0);
}

// GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio (0x1342cb0)
inline int32_t GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio(int32_t n1)
{
    g::i32_01465624 = n1;
    return 21364736;
}

// GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int (0x1342cc0)
inline int32_t GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int()
{
    return g::i32_01465624;
}

// GAMEUTIL_is_sign_change (0x1343388)
inline int32_t GAMEUTIL_is_sign_change(float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    if (x4 == x3)
        return 0;
    if (x4 * x3 <= 0.0f)
        return 1;
    return 0;
}

// GAMEUTIL_set_auto_get_flag_boss_interest_position (0x1343b28)
inline int32_t GAMEUTIL_set_auto_get_flag_boss_interest_position(int32_t n1)
{
    g::i32_01465628 = n1;
    return 21364736;
}

// GAMEUTIL_set_custom_boss_interest_position (0x1343b38)
inline int32_t GAMEUTIL_set_custom_boss_interest_position(gptr<S6535> p1)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p1->q_0000;
    g::q_01465630 = q1;
    vu.hset(3, q1.hi);
    return g::a_01465630;
}

// GAMEUTIL_reset_move_angle (0x1343cd0)
inline void GAMEUTIL_reset_move_angle(gptr<S6536> p1)
{
    p1->i32_0000 = 0;
}

// GAMEUTIL_set_parameter_move_angle (0x1343cd8)
inline void GAMEUTIL_set_parameter_move_angle(gptr<S6544> p1, float x1, float x2, float x3, float x4, float x5, float x6)
{
    p1->f32_0010 = x4;
    p1->f32_0018 = xmul(x6, 0.017453292f);
    p1->f32_0004 = xmul(x1, 0.017453292f);
    p1->f32_0008 = xmul(x2, 0.017453292f);
    p1->f32_000c = xmul(x3, 0.017453292f);
    p1->f32_0014 = xmul(x5, 0.017453292f);
}

// GAMEUTIL_begin_move_angle (0x1343d18)
inline void GAMEUTIL_begin_move_angle(gptr<S6545> p1)
{
    p1->i32_0000 = 0;
}

// GAMEUTIL_get_cur_velocity_move_angle (0x1343e10)
inline float GAMEUTIL_get_cur_velocity_move_angle(gptr<S6546> p1)
{
    return p1->f32_0000;
}

// GAMEUTIL_set_parameter_look_at_vs_offset (0x1343eb8)
inline void GAMEUTIL_set_parameter_look_at_vs_offset(gptr<S6548> p1, float x1, float x2, float x3, float x4, float x5)
{
    p1->f32_004c = x5;
    p1->f32_0048 = x4;
    p1->f32_0044 = xmul(x3, 0.017453292f);
    p1->f32_003c = xmul(x1, 0.017453292f);
    p1->f32_0040 = xmul(x2, 0.017453292f);
}

// GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset (0x1343ee8)
inline void GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(gptr<S6549> p1, int32_t n1)
{
    p1->i32_0018 = n1;
}

// GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset (0x1343ef0)
inline void GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(gptr<S6550> p1, float x1)
{
    p1->f32_0050 = x1;
}

// GAMEUTIL_set_parameter_col_plane_info_filter (0x13440a8)
inline void GAMEUTIL_set_parameter_col_plane_info_filter(gptr<S6557> p1, float x1, float x2)
{
    p1->f32_0074 = x2;
    p1->f32_0070 = x1;
}

// GAMEUTIL_reset_position_filter (0x13441e8)
inline void GAMEUTIL_reset_position_filter(gptr<S1105> p1, gptr<S6571> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    q128 q2 = p2->q_0000;
    p1->p_0020 = 1;
    p1->q_0010 = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
}

// GAMEUTIL_set_parameter_position_filter (0x1344208)
inline void GAMEUTIL_set_parameter_position_filter(gptr<S1105> p1, float x1)
{
    p1->f32_0024 = x1;
}

// GAMEUTIL_constructor_record_info (0x13443b0)
inline void GAMEUTIL_constructor_record_info(gptr<S6574> p1)
{
    p1->i32_000c = 0;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
}

// GAMEUTIL_reset_record_info (0x13444a8)
inline void GAMEUTIL_reset_record_info(gptr<S6577> p1)
{
    p1->i32_000c = 0;
}

// GAMEUTIL_get_data_record_info (0x1344588)
inline int32_t GAMEUTIL_get_data_record_info(gptr<S6579> p1, int32_t n1)
{
    if (n1 < 0 || !(n1 < p1->i32_000c))
        return 0;
    return p1->i32_0008 + n1 * p1->i32_0000;
}

// GAMEUTIL_reset_status_manager (0x13445c0)
inline void GAMEUTIL_reset_status_manager(gptr<S1105> p1, int32_t n1)
{
    p1->p_0000 = n1;
    p1->p_000c = 0;
    p1->p_0008 = n1;
    p1->p_0004 = n1;
}

// GAMEUTIL_reset_status_continue_time_status_manager (0x1344620)
inline void GAMEUTIL_reset_status_continue_time_status_manager(gptr<S6590> p1)
{
    p1->i32_000c = 0;
}

// GAMEUTIL_is_status_change_status_manager (0x1344628)
inline int32_t GAMEUTIL_is_status_change_status_manager(gptr<S1105> p1, float &r_f0)
{
    if (xle(p1->f32_000c, 0.0f))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// GAMEUTIL_get_status_continue_time_status_manager (0x1344648)
inline float GAMEUTIL_get_status_continue_time_status_manager(gptr<S6591> p1)
{
    return p1->f32_000c;
}

// GAMEUTIL_get_cur_status_status_manager (0x1344650)
inline int32_t GAMEUTIL_get_cur_status_status_manager(gptr<S1105> p1)
{
    return p1->p_0000;
}

// GAMEUTIL_get_pre_status_status_manager (0x1344658)
inline int32_t GAMEUTIL_get_pre_status_status_manager(gptr<S6599> p1)
{
    return p1->i32_0004;
}

// GAMEUTIL_get_pre_changed_status_status_manager (0x1344660)
inline int32_t GAMEUTIL_get_pre_changed_status_status_manager(gptr<S6604> p1)
{
    return p1->i32_0008;
}

// getSightOnRevCntrlLR (0x1344668)
inline int32_t getSightOnRevCntrlLR()
{
    return g::a_01465610;
}

// getSightOnRevCntrlUD (0x1344678)
inline int32_t getSightOnRevCntrlUD()
{
    return g::a_01465614;
}

// getSightOnAngleVelRatio (0x1344688)
inline int32_t getSightOnAngleVelRatio()
{
    return g::a_01465618;
}

// getFreeModeRevControlLR (0x1344698)
inline int32_t getFreeModeRevControlLR()
{
    return g::a_0146561c;
}

// getFreeModeRevControlUD (0x13446a8)
inline int32_t getFreeModeRevControlUD()
{
    return g::a_01465620;
}

// getFreeModeRevAngleVelRatio (0x13446b8)
inline int32_t getFreeModeRevAngleVelRatio()
{
    return g::a_01465624;
}

// getCullingScreenSize (0x1345190)
inline int32_t getCullingScreenSize()
{
    return g::a_014659d0;
}

// getScissoringScreenSize (0x13451a0)
inline int32_t getScissoringScreenSize()
{
    return g::a_014659d4;
}

// getPlayerAliveInPauseFlag (0x13451b0)
inline int32_t getPlayerAliveInPauseFlag()
{
    return g::a_014659d8;
}

// ReleaseGame (0x1345ce0)
inline int32_t ReleaseGame(uint32_t n1)
{
    g::i32_014657fc = g::i32_014657fc & ~n1;
    return g::a_01465650;
}

// GetGameTimeScaleRatio (0x1345d40)
inline float GetGameTimeScaleRatio()
{
    return g::f32_014657ec;
}

// PauseAI (0x1345d50)
inline int32_t PauseAI()
{
    g::i32_01465960 = 1;
    return 1;
}

// ReleaseAI (0x1345d60)
inline int32_t ReleaseAI()
{
    g::i32_01465960 = 0;
    return 21364736;
}

// SwitchPadAct (0x1345d70)
inline void SwitchPadAct() {}

// GetCurrentGameAnimeTimeScaleRatio (0x1345e38)
inline float GetCurrentGameAnimeTimeScaleRatio()
{
    return g::f32_014657f0;
}

// GetGameAnimeTimeScaleRatio (0x1345e48)
inline float GetGameAnimeTimeScaleRatio()
{
    return g::f32_014659e4;
}

// GetPlayerControlButtonContext (0x1345e58)
inline int32_t GetPlayerControlButtonContext()
{
    return g::a_01465964;
}

// getGameAnimeTimeScaleRatio (0x1345e68)
inline int32_t getGameAnimeTimeScaleRatio()
{
    return g::a_014659e0;
}

// RestoreDefaultGameAnimeTimeScaleRatio (0x1345e78)
inline void RestoreDefaultGameAnimeTimeScaleRatio()
{
    g::f32_014659e4 = 0.9f;
}

// SetDefaultGameAnimeTimeScaleRatio (0x1345e90)
inline void SetDefaultGameAnimeTimeScaleRatio(float x1)
{
    g::f32_014659e4 = x1;
}

// getDummyCount (0x1345ec0)
inline uint64_t getDummyCount()
{
    return g::u64_014659f0;
}

// getFrameRateMode (0x1345ed0)
inline int32_t getFrameRateMode()
{
    return g::a_014659e8;
}

// setLayerFade (0x13461c0)
inline void setLayerFade(int32_t n1)
{
    g::i32_01465a54 = n1;
}

// getFadeValue (0x1346210)
inline float getFadeValue()
{
    return g::f32_01465a50;
}

// setFadeValue (0x1346220)
inline int32_t setFadeValue(float x1)
{
    g::f32_01465a50 = x1;
    return 21364736;
}

// getDemoBarSw (0x1346230)
inline int32_t getDemoBarSw()
{
    return g::a_01465a70;
}

// getDemoBarFade (0x1346300)
inline float getDemoBarFade()
{
    return 1.0f - fin(g::f32_01465a68);
}

// set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl (0x1346df0)
inline void set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(gptr<S6671> p1, float x1, float x2, float x3, float x4)
{
    p1->f32_0078 = x4;
    p1->f32_006c = x1;
    p1->f32_0070 = x2;
    p1->f32_0074 = x3;
}

// set_base_yaw_parameter_nico_yaw_pitch_cntrl (0x1346fe8)
inline void set_base_yaw_parameter_nico_yaw_pitch_cntrl(gptr<S6681> p1, int32_t n1, float x1, float x2, float x3, float x4, float x5, float x6)
{
    p1->f32_00e4 = x6;
    p1->i32_00cc = n1;
    p1->f32_00e0 = xmul(x5, 0.017453292f);
    p1->f32_00d0 = xmul(x1, 0.017453292f);
    p1->f32_00d4 = xmul(x2, 0.017453292f);
    p1->f32_00d8 = xmul(x3, 0.017453292f);
    p1->f32_00dc = xmul(x4, 0.017453292f);
}

// set_base_pitch_parameter_nico_yaw_pitch_cntrl (0x1347028)
inline void set_base_pitch_parameter_nico_yaw_pitch_cntrl(gptr<S6682> p1, int32_t n1, float x1, float x2, float x3, float x4, float x5, float x6)
{
    p1->f32_0100 = x6;
    p1->i32_00e8 = n1;
    p1->f32_00fc = xmul(x5, 0.017453292f);
    p1->f32_00ec = xmul(x1, 0.017453292f);
    p1->f32_00f0 = xmul(x2, 0.017453292f);
    p1->f32_00f4 = xmul(x3, 0.017453292f);
    p1->f32_00f8 = xmul(x4, 0.017453292f);
}

// set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl (0x1347358)
inline void set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(gptr<S6695> p1, float x1)
{
    p1->f32_0138 = x1;
}

// set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl (0x1347360)
inline void set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(gptr<S6696> p1, float x1)
{
    p1->f32_013c = x1;
}

// set_base_vel_nico_yaw_pitch_cntrl (0x1347368)
inline void set_base_vel_nico_yaw_pitch_cntrl(gptr<S6697> p1, float x1, float x2)
{
    p1->f32_0060 = x2;
    p1->f32_0054 = x1;
}

// is_doing_nico_yaw_pitch_cntrl (0x1347590)
inline int32_t is_doing_nico_yaw_pitch_cntrl(gptr<S6700> p1)
{
    return p1->i32_002c;
}

// set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl (0x1347598)
inline void set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl(gptr<S6701> p1, int32_t n1)
{
    p1->i32_0030 = n1;
}

// get_offset_yaw_nico_yaw_pitch_cntrl (0x1347828)
inline float get_offset_yaw_nico_yaw_pitch_cntrl(gptr<S6716> p1)
{
    return p1->f32_0040;
}

// get_offset_pitch_nico_yaw_pitch_cntrl (0x1347830)
inline float get_offset_pitch_nico_yaw_pitch_cntrl(gptr<S6717> p1)
{
    return p1->f32_0050;
}

// is_enable_base_yaw_rot_nico_yaw_pitch_cntrl (0x1347838)
inline int32_t is_enable_base_yaw_rot_nico_yaw_pitch_cntrl(gptr<S2788> p1)
{
    return p1->i32_00cc;
}

// is_enable_base_pitch_rot_nico_yaw_pitch_cntrl (0x1347840)
inline int32_t is_enable_base_pitch_rot_nico_yaw_pitch_cntrl(gptr<S2788> p1)
{
    return p1->i32_00e8;
}

// get_base_yaw_move_nico_yaw_pitch_cntrl (0x1347848)
inline float get_base_yaw_move_nico_yaw_pitch_cntrl(gptr<S6718> p1)
{
    return p1->f32_0058;
}

// get_base_pitch_move_nico_yaw_pitch_cntrl (0x1347850)
inline float get_base_pitch_move_nico_yaw_pitch_cntrl(gptr<S6719> p1)
{
    return p1->f32_0064;
}

// set_base_yaw_nico_yaw_pitch_cntrl (0x1347858)
inline void set_base_yaw_nico_yaw_pitch_cntrl(gptr<S6720> p1, float x1)
{
    p1->f32_005c = x1;
}

// set_base_pitch_nico_yaw_pitch_cntrl (0x1347860)
inline void set_base_pitch_nico_yaw_pitch_cntrl(gptr<S6721> p1, float x1)
{
    p1->f32_0068 = x1;
}

// get_base_yaw_nico_yaw_pitch_cntrl (0x1347868)
inline float get_base_yaw_nico_yaw_pitch_cntrl(gptr<S6722> p1)
{
    return p1->f32_005c;
}

// get_base_pitch_nico_yaw_pitch_cntrl (0x1347870)
inline float get_base_pitch_nico_yaw_pitch_cntrl(gptr<S6729> p1)
{
    return p1->f32_0068;
}

// activedemoflowDemoEnd (0x13487b0)
inline int32_t activedemoflowDemoEnd()
{
    const int32_t n1 = g::i32_01465ac0 | 2;
    g::i32_01465ac0 = n1;
    return n1;
}

// getActivedemoStage (0x13487c8)
inline int32_t getActivedemoStage()
{
    return g::i32_01465ac8;
}

// chkActiveDemoStart (0x13487d8)
inline int32_t chkActiveDemoStart()
{
    return g::i32_01465ac0 & 1;
}

// backStageGetBossSaveArea (0x13494a8)
inline int32_t backStageGetBossSaveArea()
{
    return 18740352;
}

// backStageInit (0x13494b8)
inline void backStageInit()
{
    g::i32_011df480 = -1;
    g::i32_011df438 = -1;
    g::i32_011df45c = -1;
}

// bossStatGetDeadBoss (0x134a358)
inline int32_t bossStatGetDeadBoss()
{
    return g::i32_01465ad8;
}

// CheckCamFinalizerReady (0x134a778)
inline int32_t CheckCamFinalizerReady()
{
    return g::i32_01465ae0;
}

// SetCamFinalizerReady (0x134a788)
inline void SetCamFinalizerReady(int32_t n1)
{
    g::i32_01465ae0 = n1;
}

// PauseCamFinalizer (0x134a7c0)
inline void PauseCamFinalizer(int32_t n1)
{
    g::i32_01465b20 = n1;
}

// SetCamFinalizerGeometry (0x134a7d0)
inline void SetCamFinalizerGeometry(gptr<S6826> p1, gptr<S6827> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p1->q_0000;
    g::q_01465990 = q1;
    q128 q2 = p2->q_0000;
    g::q_014659b0 = q2;
    vu.hset(2, q2.hi);
    vu.hset(6, q1.hi);
}

// SkipCutDemoCameraOrient (0x134b250)
inline void SkipCutDemoCameraOrient(gptr<S6832> p1)
{
    p1->i32_0030 = 1;
}

// CheckDemoCameraOrientFinished (0x134b260)
inline int32_t CheckDemoCameraOrientFinished(gptr<S6833> p1)
{
    return p1->i32_0038;
}

// getDemoEnableFlag (0x134b268)
inline int32_t getDemoEnableFlag()
{
    return g::a_01465b24;
}

// SetCaptionPauseFlag (0x134baf0)
inline int32_t SetCaptionPauseFlag(int32_t n1)
{
    g::i32_01465b2c = n1;
    return 21364736;
}

// nico_InitScriptCharObjDefaultValue (0x134c348)
inline void nico_InitScriptCharObjDefaultValue() {}

// SetDefaultStageLoad (0x134c6d8)
inline int32_t SetDefaultStageLoad(int32_t n1)
{
    g::i32_01465b3c = n1;
    return 21364736;
}

// demoscrCheckDemoFinish (0x134c838)
inline int32_t demoscrCheckDemoFinish()
{
    return (int32_t)((g::i32_0118d688 & 0x800u) != 0);
}

// demoscrCheckDemoCutSkip (0x134c850)
inline int32_t demoscrCheckDemoCutSkip()
{
    return 0;
}

// endingflowTickAdpcmSeq (0x134d728)
inline void endingflowTickAdpcmSeq(int32_t n1)
{
    g::i32_011df744 = n1;
}

// endingflowDemoEnd (0x134d850)
inline int32_t endingflowDemoEnd()
{
    const int32_t n1 = g::i32_01465b58 | 1;
    g::i32_01465b58 = n1;
    return n1;
}

// gamecore_sub_0134D920 (0x134d920)
inline int32_t gamecore_sub_0134D920(gptr<S6907> p1)
{
    const bool b1 = 99998 < p1->i32_0014;
    if (b1)
        return (int32_t)(b1);
    const int32_t n2 = p1->i32_0004;
    p1->i32_0004 = n2 + 1;
    return n2 + 1;
}

// initFadeParam (0x134db40)
inline void initFadeParam(gptr<S6915> p1, float x1)
{
    p1->f32_0000 = g::f32_014657b8;
    const float x2 = g::f32_014657b8;
    p1->f32_000c = x1;
    p1->f32_0004 = x2;
    p1->f32_0008 = x1;
    p1->f32_0010 = x1;
}

// fadeCheck (0x134dc10)
inline int32_t fadeCheck()
{
    return g::i32_01465b60;
}

// fadeChkStat (0x134dc20)
inline int32_t fadeChkStat(uint32_t n1)
{
    return (int32_t)((g::i32_01465b64 & n1) != 0);
}

// setTreeId (0x134e390)
inline void setTreeId(int32_t n1)
{
    g::i32_01465b68 = n1;
    g::i32_01465b6c = 0;
}

// _optionWorkSet (0x134ef50)
inline void _optionWorkSet(int32_t n1, int32_t n2)
{
    at<int32_t>((n1 << 2) + 18741064) = n2;
}

// _optionWorkCls (0x134ef68)
inline void _optionWorkCls(int32_t n1)
{
    at<int32_t>((n1 << 2) + 18741064) = 0;
}

// _optionWorkChk (0x134ef80)
inline int32_t _optionWorkChk(int32_t n1)
{
    return at<int32_t>((n1 << 2) + 18741064);
}

// _optionWorkPtr (0x134ef98)
inline int32_t _optionWorkPtr(int32_t n1)
{
    return (n1 << 2) + 18741064;
}

// _gameFlagSet (0x134efb0)
inline int32_t _gameFlagSet(int32_t n1)
{
    const uint32_t p1 = (n1 < 0 ? n1 + 7 : n1) >> 3;
    const int32_t n2 = at<uint8_t>(p1 + 18741200) | 1 << (n1 & 7 & 0x1fu);
    at<int8_t>(p1 + 18741200) = n2;
    return n2;
}

// _gameFlagCls (0x134eff0)
inline int32_t _gameFlagCls(int32_t n1)
{
    const uint32_t p1 = (n1 < 0 ? n1 + 7 : n1) >> 3;
    const int32_t n2 = at<uint8_t>(p1 + 18741200) & ~(uint32_t)(1 << (n1 & 7 & 0x1fu));
    at<int8_t>(p1 + 18741200) = n2;
    return n2;
}

// _gameFlagXor (0x134f060)
inline int32_t _gameFlagXor(int32_t n1)
{
    const uint32_t n2 = n1 & 7;
    const uint32_t p1 = (n1 < 0 ? n1 + 7 : n1) >> 3;
    const int32_t n3 = at<uint8_t>(p1 + 18741200) ^ 1 << (n2 & 0x1fu);
    at<int8_t>(p1 + 18741200) = n3;
    return (uint8_t)n3 >> (n2 & 0x1fu) & 1;
}

// _gameWorkSet (0x134f0a8)
inline void _gameWorkSet(int32_t n1, int32_t n2)
{
    at<int32_t>((n1 << 2) + 18741280) = n2;
}

// _gameFWorkSet (0x134f0c0)
inline void _gameFWorkSet(int32_t n1, float x1)
{
    at<float>((n1 << 2) + g::i32_01465b70) = x1;
}

// _gameIWorkSet (0x134f0d8)
inline void _gameIWorkSet(int32_t n1, int32_t n2)
{
    at<int32_t>((n1 << 2) + g::i32_01465b74) = n2;
}

// _gameWorkCls (0x134f0f0)
inline void _gameWorkCls(int32_t n1)
{
    at<int32_t>((n1 << 2) + 18741280) = 0;
}

// _gameWorkChk (0x134f108)
inline int32_t _gameWorkChk(int32_t n1)
{
    return at<int32_t>((n1 << 2) + 18741280);
}

// _gameFWorkChk (0x134f120)
inline int32_t _gameFWorkChk(int32_t n1, float &r_f0)
{
    r_f0 = at<float>((n1 << 2) + g::i32_01465b70);
    return 21364736;
}

// _gameIWorkChk (0x134f138)
inline int32_t _gameIWorkChk(int32_t n1)
{
    return at<int32_t>((n1 << 2) + g::i32_01465b74);
}

// getGameDataExistIcoData (0x134f218)
inline int32_t getGameDataExistIcoData()
{
    return g::i32_011e0078;
}

// getGameDataExistIcoDataAdrs (0x134f228)
inline int32_t getGameDataExistIcoDataAdrs()
{
    return 18743416;
}

// setBossClearCnt (0x134f238)
inline int32_t setBossClearCnt(int32_t n1)
{
    g::i32_011e0070 = n1;
    return 18743296;
}

// getBossIndexTimeAttackBestTime (0x134f248)
inline float getBossIndexTimeAttackBestTime(int32_t n1)
{
    return at<float>((n1 << 2) + 18743432);
}

// setBossIndexTimeAttackBestTime (0x134f260)
inline void setBossIndexTimeAttackBestTime(int32_t n1, float x1)
{
    at<float>((n1 << 2) + 18743432) = x1;
}

// getGameClearCntAdrs (0x134f288)
inline int32_t getGameClearCntAdrs()
{
    return 18743412;
}

// setGmaeClearCnt (0x134f298)
inline void setGmaeClearCnt(int32_t n1)
{
    g::i32_011e0074 = n1;
}

// getGameHardModeAdrs (0x134f2b8)
inline int32_t getGameHardModeAdrs()
{
    return 18743420;
}

// getSavedGameTime (0x134f2f0)
inline int32_t getSavedGameTime()
{
    return g::i32_011e006c;
}

// setSavedGameTime (0x134f300)
inline void setSavedGameTime(int32_t n1)
{
    g::i32_011e006c = n1;
}

// getSavedClock (0x134f310)
inline int32_t getSavedClock(gptr<S7003> p1)
{
    p1->u64_0000 = g::u64_011e0080;
    return 18743296;
}

// setSavedClock (0x134f320)
inline void setSavedClock(gptr<S7004> p1)
{
    g::u64_011e0080 = p1->u64_0000;
}

// getSavedPlaceId (0x134f330)
inline int32_t getSavedPlaceId()
{
    return g::i8_011e0058;
}

// setSavedPlaceId (0x134f340)
inline void setSavedPlaceId(int32_t n1)
{
    g::i8_011e0058 = n1;
}

// _omakeGetFlagSet (0x134f998)
inline void _omakeGetFlagSet(int32_t n1)
{
    const uint32_t p1 = (n1 < 0 ? n1 + 7 : n1) >> 3;
    at<int8_t>(p1 + 18743386) = at<uint8_t>(p1 + 18743386) | 1 << (n1 & 7 & 0x1fu);
}

// _omakeGetFlagCls (0x134f9d8)
inline void _omakeGetFlagCls(int32_t n1)
{
    const uint32_t p1 = (n1 < 0 ? n1 + 7 : n1) >> 3;
    at<int8_t>(p1 + 18743386) = at<uint8_t>(p1 + 18743386) & ~(uint32_t)(1 << (n1 & 7 & 0x1fu));
}

// _omakeGetFlagChk (0x134fa18)
inline int32_t _omakeGetFlagChk(int32_t n1)
{
    return at<uint8_t>(((n1 < 0 ? n1 + 7 : n1) >> 3) + 18743386) >> (n1 & 7 & 0x1fu) & 1;
}

// _omakeSelectFlagChk (0x134fb28)
inline int32_t _omakeSelectFlagChk(int32_t n1)
{
    return at<uint8_t>(((n1 < 0 ? n1 + 7 : n1) >> 3) + 18743394) >> (n1 & 7 & 0x1fu) & 1;
}

// setClearGameHotStartFlag (0x134fba8)
inline void setClearGameHotStartFlag(uint64_t w1)
{
    g::u64_011e0058 = g::u64_011e0058 & 0xfffffffffffffeffull | (w1 & 1ull) << 8;
}

// getClearGameHotStartFlag (0x134fbd0)
inline uint64_t getClearGameHotStartFlag()
{
    return (uint64_t)((int64_t)(g::u64_011e0058 << 24) >> 32) & 1ull;
}

// getOptionDataAdrsAndSize (0x134fe00)
inline int32_t getOptionDataAdrsAndSize(gptr<S7021> p1)
{
    p1->i32_0000 = 136;
    return 18741064;
}

// gameflowBossEyeCameraDisable (0x1352030)
inline void gameflowBossEyeCameraDisable(int32_t n1)
{
    const int32_t n2 = n1 != 1 ? int32_t(g::i32_01465bb4 - 1) : int32_t(g::i32_01465bb4 + 1);
    at<int32_t>(g::a_01465bb4) = n2;
    if (at<int32_t>(g::a_01465bb4) < 0)
    {
        at<int32_t>(g::a_01465bb4) = 0;
        return;
    }
}

// gameflowMpegCancelChk (0x1352070)
inline int32_t gameflowMpegCancelChk()
{
    return g::i32_0118d688 >> 11 & 1;
}

// gameflowSelectGameoverMenu (0x13521e0)
inline void gameflowSelectGameoverMenu(int32_t n1)
{
    g::i32_011e0154 = n1;
}

// gameflowGameOver (0x13524a8)
inline void gameflowGameOver()
{
    g::i32_011e0150 = 1;
}

// gameflowGetJumpSekiban (0x13524b8)
inline int32_t gameflowGetJumpSekiban()
{
    return g::i32_01465bc0;
}

// gameflowSetJumpSekiban (0x13524c8)
inline void gameflowSetJumpSekiban(int32_t n1)
{
    g::i32_01465bc0 = n1;
}

// gamecore_sub_01352760 (0x1352760)
inline int32_t gamecore_sub_01352760()
{
    g::i32_011e0150 = 4;
    return 4;
}

// gamecore_sub_01352770 (0x1352770)
inline int32_t gamecore_sub_01352770()
{
    g::i32_011e0150 = 5;
    return 5;
}

// gamecore_sub_01352780 (0x1352780)
inline int32_t gamecore_sub_01352780()
{
    g::i32_011e0150 = 6;
    return 6;
}

// gamecore_sub_01352790 (0x1352790)
inline int32_t gamecore_sub_01352790()
{
    g::i32_011e0150 = 7;
    return 7;
}

// gamecore_sub_01352878 (0x1352878)
inline int32_t gamecore_sub_01352878()
{
    g::i32_011e0150 = 8;
    return 8;
}

// gStatGetOmakeStatAdrs (0x1353570)
inline int32_t gStatGetOmakeStatAdrs()
{
    return 18759088;
}

// gStatSaveDataGameFlagChk (0x1353580)
inline int32_t gStatSaveDataGameFlagChk(int32_t n1)
{
    return at<uint8_t>(((n1 < 0 ? n1 + 7 : n1) >> 3) + 18743696) >> (n1 & 7 & 0x1fu) & 1;
}

// gStatGObjDispOn (0x13535b0)
inline int32_t gStatGObjDispOn(gptr<S7086> p1)
{
    const int32_t n1 = p1->i32_0010 | 1;
    p1->i32_0010 = n1;
    return n1;
}

// gStatGObjDispOff (0x13535c0)
inline int32_t gStatGObjDispOff(gptr<S7087> p1)
{
    const int32_t n1 = p1->i32_0010 & 0xfffffffeu;
    p1->i32_0010 = n1;
    return n1;
}

// gStatGObjDispChk (0x13535d8)
inline int32_t gStatGObjDispChk(gptr<S7088> p1)
{
    return p1->i32_0010 & 1;
}

// gStatSetGObjAdrs (0x13536d0)
inline void gStatSetGObjAdrs(gptr<S7097> p1, int32_t n1)
{
    p1->i32_000c = n1;
}

// gStatGetGObjAdrs (0x13536d8)
inline int32_t gStatGetGObjAdrs(gptr<S7104> p1)
{
    return p1->i32_000c;
}

// gStatGetPlayerAccessoriesDamgeRaitoToPlayer (0x1353730)
inline float gStatGetPlayerAccessoriesDamgeRaitoToPlayer()
{
    const uint32_t p1 = g::i32_01465dcc;
    const float x1 = p1 != 0 ? at<float>(p1 + 8) : 1.0f;
    const uint32_t p2 = g::i32_01465dd0;
    if (p2 == 0)
        return x1;
    return fin(x1) * fin(at<float>(p2 + 8));
}

// gStatGetPlayerAccessoriesDamgeRaitoToBoss (0x1353768)
inline float gStatGetPlayerAccessoriesDamgeRaitoToBoss()
{
    const uint32_t p1 = g::i32_01465dcc;
    const float x1 = p1 != 0 ? at<float>(p1 + 12) : 1.0f;
    const uint32_t p2 = g::i32_01465dd0;
    if (p2 == 0)
        return x1;
    return xmul(x1, at<float>(p2 + 12));
}

// gstatBootMcChkExistNicoData (0x1353dd8)
inline int32_t gstatBootMcChkExistNicoData(gptr<S7115> p1)
{
    if (p1->i32_0000 == 0)
        return g::i32_01465dd8;
    p1->i32_0000 = g::i32_01465ddc;
    return g::i32_01465dd8;
}

// gstatBootMcSetExistNicoData (0x1353e00)
inline void gstatBootMcSetExistNicoData(int32_t n1, int32_t n2)
{
    g::i32_01465dd8 = n1;
    g::i32_01465ddc = n2;
}

// gstatBootMcSetExistIcoData (0x1353ef8)
inline void gstatBootMcSetExistIcoData(int32_t n1)
{
    g::i32_01465de0 = n1;
}

// gstatBootMcChkExistIcoData (0x1353f08)
inline int32_t gstatBootMcChkExistIcoData()
{
    return g::i32_01465de0;
}

// jumphokoraflowDemoStart (0x13549a0)
inline int32_t jumphokoraflowDemoStart()
{
    return g::i32_01465df0 & 1;
}

// jumphokoraflowDemoEnd (0x13549b0)
inline int32_t jumphokoraflowDemoEnd(int32_t n1)
{
    const uint32_t n2 = g::i32_01465df0;
    g::i32_01465df4 = n1;
    const int32_t n3 = n2 | 2;
    g::i32_01465df0 = n3;
    return n3;
}

// jumphokoraGetDemoInfo (0x13549d0)
inline void jumphokoraGetDemoInfo(gptr<S7123> p1, gptr<S7124> p2)
{
    p1->i32_0000 = g::i32_011e3ea0;
    p2->i32_0000 = g::i32_011e3ea4;
}

// gcCheckStageLoadFinish (0x1356570)
inline int32_t gcCheckStageLoadFinish()
{
    return (int32_t)(~(uint32_t)g::i32_01465e04 == 0);
}

// checkBoot (0x1356678)
inline int32_t checkBoot()
{
    return g::i32_01465e00;
}

// opflowOp1End (0x1357648)
inline void opflowOp1End()
{
    g::i32_01465e40 = g::i32_01465e40 | 0x11u;
}

// opflowOp2Start (0x1357660)
inline void opflowOp2Start()
{
    g::i32_01465e40 = g::i32_01465e40 | 2;
}

// opflowOp2End (0x1357678)
inline void opflowOp2End(uint32_t n1)
{
    g::i32_01465e40 = (g::i32_01465e40 | 4) & 0xfffffff7u | (n1 & 1) << 3;
}

// opflowChkTitleDemoStart (0x13576a8)
inline int32_t opflowChkTitleDemoStart()
{
    return (uint32_t)g::i32_01465e40 >> 4 & 1;
}

// opflowTitleDmoeEnd (0x13576c0)
inline int32_t opflowTitleDmoeEnd()
{
    const int32_t n1 = g::i32_01465e40 | 0x20u;
    g::i32_01465e40 = n1;
    return n1;
}

// opflowSetDemoFrame (0x13576d8)
inline void opflowSetDemoFrame(float x1)
{
    g::f32_011e3ed8 = fdiv(fin(x1), 3e+01f);
}

// opflowChkAbort (0x13576f8)
inline int32_t opflowChkAbort()
{
    return (int32_t)(g::i32_011e3ed0 != 0);
}

// opflowChkLoadStart (0x1357708)
inline int32_t opflowChkLoadStart()
{
    return g::i32_011e3ed0;
}

// getPlayerHp (0x1358248)
inline float getPlayerHp()
{
    return g::f32_011e3ee4;
}

// getPlayerGrip (0x13584e8)
inline float getPlayerGrip()
{
    return g::f32_011e3ee0;
}

// getPlayerO2 (0x1358700)
inline int32_t getPlayerO2(float &r_f0)
{
    r_f0 = g::f32_01465e44;
    return 21364736;
}

// initPowerWork (0x1358778)
inline void initPowerWork()
{
    g::i32_011e3ee8 = 0;
}

// resetAttackPower (0x1358788)
inline int32_t resetAttackPower()
{
    g::i32_011e3ee8 = 0;
    return 18743296;
}

// getAttackPowerRatio (0x1358798)
inline float getAttackPowerRatio()
{
    return fin(g::f32_011e3ee8) * 0.01f;
}

// setFullPower (0x1358840)
inline int32_t setFullPower(float &r_f0)
{
    g::f32_011e3ee8 = 1e+02f;
    r_f0 = 1e+02f;
    return 18743296;
}

// gamecore_sub_01358878 (0x1358878)
inline int32_t gamecore_sub_01358878()
{
    g::i32_011e3ee8 = 0;
    return 18743296;
}

// getAreaSize (0x135d740)
inline float getAreaSize()
{
    return fin(g::f32_01465ec0) * (float)asint(g::f32_01465eb8);
}

// getPosOnMap (0x135d9c0)
inline void getPosOnMap(gptr<S7215> p1, gptr<S7216> p2, gptr<S7217> p3)
{
    p2->f32_0000 = fdiv(xmul(-p1->f32_0000, (float)asint(g::f32_01465ea8)), fin(g::f32_01465ed0));
    p3->f32_0000 = fdiv(xmul(-p1->f32_0008, (float)asint(g::f32_01465eac)), fin(g::f32_01465ed4));
}

// getSeamlessStageHighModelDispDist (0x135dac8)
inline int32_t getSeamlessStageHighModelDispDist()
{
    return g::a_01465e54;
}

// getSeamlessStageMiddleModelDispDist (0x135dad8)
inline int32_t getSeamlessStageMiddleModelDispDist()
{
    return g::a_01465e58;
}

// getSeamlessStageHighModelDispDistDefault (0x135dae8)
inline int32_t getSeamlessStageHighModelDispDistDefault()
{
    return g::a_01465e64;
}

// getSeamlessStageMiddleModelDispDistDefault (0x135daf8)
inline int32_t getSeamlessStageMiddleModelDispDistDefault()
{
    return g::a_01465e68;
}

// getStageChipIDReal (0x135db08)
inline int32_t getStageChipIDReal(gptr<S7218> p1, gptr<S7219> p2, gptr<S7220> p3, float &r_f0)
{
    p2->f32_0000 = asfloat((uint32_t)toint(fdiv(fin(-p1->f32_0000) - fin(g::f32_01465ed0), fin(g::f32_01465ec0))));
    const float x1 = fdiv(fin(-p1->f32_0008) - fin(g::f32_01465ed4), fin(g::f32_01465ec4));
    p3->f32_0000 = asfloat((uint32_t)toint(x1));
    r_f0 = x1;
    return g::a_01465e80;
}

// getStageNormalizePosition (0x135dbe8)
inline int32_t getStageNormalizePosition(gptr<S7226> p1, gptr<S7227> p2, gptr<S7228> p3, float &r_f0)
{
    p2->f32_0000 = fdiv(fin(-p1->f32_0000) - fin(g::f32_01465ed0), fin(g::f32_01465ec0));
    const float x1 = fdiv(fin(-p1->f32_0008) - fin(g::f32_01465ed4), fin(g::f32_01465ec4));
    p3->f32_0000 = x1;
    r_f0 = x1;
    return g::a_01465e80;
}

// getCameraPosOnMap (0x135dc40)
inline int32_t getCameraPosOnMap(gptr<S7229> p1, gptr<S7230> p2, float &r_f0)
{
    p1->f32_0000 = fdiv(fin(-g::f32_01465990) * (float)asint(g::f32_01465ea8), fin(g::f32_01465ed0));
    const float x1 = (float)asint(g::f32_01465eac);
    p2->f32_0000 = fdiv(fin(-g::f32_01465998) * x1, fin(g::f32_01465ed4));
    r_f0 = x1;
    return g::a_01465e80;
}

// getSeamlessStageEnv (0x135dd58)
inline int32_t getSeamlessStageEnv()
{
    return g::a_01465e80;
}

// GetLoadAreaGroupData (0x135deb0)
inline int32_t GetLoadAreaGroupData()
{
    return g::i32_01465e50;
}

// forceLoadSeamlessStage (0x135df88)
inline void forceLoadSeamlessStage()
{
    g::i32_01465e6c = 1;
}

// SetSeamlessStageControlObject (0x135df98)
inline void SetSeamlessStageControlObject(int32_t n1)
{
    g::i32_01465ea4 = n1;
}

// UpdateSeamlessStageLoad (0x135dfa8)
inline int32_t UpdateSeamlessStageLoad()
{
    if (g::i32_01465e88 == 0)
        return 1;
    g::i32_01465e80 = 1;
    return 1;
}

// GetStageChipNum (0x135e068)
inline int32_t GetStageChipNum()
{
    if (g::i32_01465e88 == 0)
        return 0;
    return g::i32_01465ed8;
}

// GetSeamlessStageObjectGroup (0x135e128)
inline int32_t GetSeamlessStageObjectGroup()
{
    return g::a_01465eec;
}

// PauseSeamlessStageManager (0x135e138)
inline void PauseSeamlessStageManager(int32_t n1)
{
    g::i32_01465e84 = n1;
    if (n1 != 0)
        return;
    g::i32_01465e6c = 1;
}

// getChipNo (0x135e238)
inline int32_t getChipNo(int32_t n1, int32_t n2)
{
    if (n1 < 0)
        return -1;
    const int32_t n4 = g::i32_01465ec8;
    if (n1 >= n4 || n2 < 0)
        return -1;
    if (n2 < g::i32_01465ecc)
        return n2 * n4 + n1;
    return -1;
}

// getStageIDWithOffset (0x135e280)
inline void getStageIDWithOffset(gptr<S7242> p1, gptr<S7243> p2, gptr<S7244> p3, gptr<S7245> p4, gptr<S7246> p5)
{
    const float x1 = fdiv(xsub(-p1->f32_0000, g::f32_01465ed0), xmul(g::f32_01465ec0, (float)asint(g::f32_01465eb8)));
    const float x2 = fdiv(xsub(p1->f32_0008, g::f32_01465ed4), xmul(g::f32_01465ec4, (float)asint(g::f32_01465ebc)));
    p2->f32_0000 = asfloat((uint32_t)toint(x1));
    p3->f32_0000 = asfloat((uint32_t)toint(x2));
    p4->f32_0000 = xsub(x1, (float)asint(p2->f32_0000));
    p5->f32_0000 = xsub(x2, (float)asint(p3->f32_0000));
}

// getStageStatByChipNo (0x135e310)
inline int32_t getStageStatByChipNo(int32_t n1, int32_t n2)
{
    if (n1 == -1)
        return 7;
    return at<int32_t>(n1 * 24 + g::i32_01465e88 + (n2 << 2) + 8) & 0xfu;
}

// getStageChipIDFloat (0x135e410)
inline int32_t getStageChipIDFloat(gptr<S7247> p1, gptr<S7248> p2, gptr<S7249> p3, float &r_f0)
{
    p2->f32_0000 = fdiv(fin(-p1->f32_0000) - fin(g::f32_01465ed0), fin(g::f32_01465ec0));
    const float x1 = fdiv(fin(-p1->f32_0008) - fin(g::f32_01465ed4), fin(g::f32_01465ec4));
    p3->f32_0000 = x1;
    r_f0 = x1;
    return g::a_01465e80;
}

// isSeamlessStage (0x135e608)
inline int32_t isSeamlessStage()
{
    return g::i32_01465e80;
}

// RestartSeamlessStage (0x135e940)
inline int32_t RestartSeamlessStage()
{
    if (g::i32_01465e88 == 0)
        return 1;
    g::i32_01465e80 = 1;
    return 1;
}

// getSpecialEffectObjWork (0x135efb0)
inline int32_t getSpecialEffectObjWork(gptr<S7257> p1)
{
    return p1->i32_0030;
}

// GetWorldLayoutSheetSegHeader (0x1365d08)
inline int32_t GetWorldLayoutSheetSegHeader()
{
    return g::i32_014663c4;
}

// gcGetStageData (0x1365d18)
inline int32_t gcGetStageData(int32_t n1)
{
    const int32_t n2 = linked<0x1365d1cu, 0x1365d28u>();
    const uint32_t p1 = g::i32_001e0ed4 == n2 ? 0 : n2;
    if (p1 == 0)
        return 0;
    return at<int32_t>(p1 + 16) + n1 * 20;
}

// gcGetNbStages (0x1365d58)
inline int32_t gcGetNbStages()
{
    const int32_t n1 = linked<0x1365d5cu, 0x1365d64u>();
    const uint32_t p1 = g::i32_001e0ed4 == n1 ? 0 : n1;
    if (p1 == 0)
        return 0;
    return at<int32_t>(p1 + 12);
}

// stagemanager_GetStageAlignParam (0x1366660)
inline int32_t stagemanager_GetStageAlignParam()
{
    return g::i32_014663a8;
}

// stagemanager_getNbWorldLayoutDatas (0x1366858)
inline int32_t stagemanager_getNbWorldLayoutDatas()
{
    const uint32_t p1 = g::i32_014663a8;
    if (p1 == 0 || g::i32_014663ac == 0)
        return 0;
    return at<int32_t>(p1 + 52) * at<int32_t>(p1 + 56);
}

// stagemanager_getSegmentVariation (0x1366b60)
inline int32_t stagemanager_getSegmentVariation()
{
    return g::i32_014663bc;
}

// getWorldLayoutHead (0x1366ce0)
inline int32_t getWorldLayoutHead()
{
    return g::i32_014663ac;
}

// initStageLayout (0x1366cf0)
inline void initStageLayout() {}

// deleteStageLayout (0x1366cf8)
inline void deleteStageLayout() {}

// initWorldLayout (0x1366d00)
inline int32_t initWorldLayout(int32_t n1)
{
    g::i32_014663c4 = n1;
    return 21364736;
}

// deleteWorldLayout (0x1366d10)
inline int32_t deleteWorldLayout()
{
    g::i32_014663c4 = 0;
    return 21364736;
}

// getBossExtControl (0x1367b78)
inline int32_t getBossExtControl()
{
    return g::a_01466460;
}

// getTargetAIControlMode (0x1367b88)
inline int32_t getTargetAIControlMode()
{
    return g::a_01466464;
}

// time_attack_get_best_time (0x1367e30)
inline float time_attack_get_best_time()
{
    return g::f32_01466468;
}

// time_attack_get_boss_status (0x1367e68)
inline int32_t time_attack_get_boss_status()
{
    return g::i32_0146646c;
}

// time_attack_end (0x1367e78)
inline void time_attack_end()
{
    g::i32_01465d38 = 0;
    g::i32_01465d3c = 0;
}

// bgmScriptSendSoundSignal (0x136a198)
inline int32_t bgmScriptSendSoundSignal(uint32_t n1)
{
    const int32_t n2 = g::i32_011e41c0 | 1 << (n1 & 0x1fu);
    g::i32_011e41c0 = n2;
    return n2;
}

// bgmScriptRecvSoundSignal (0x136a1b8)
inline int32_t bgmScriptRecvSoundSignal(uint32_t n1)
{
    const int32_t n2 = g::i32_011e41c0;
    const int32_t n3 = n2 >> (n1 & 0x1fu) & 1;
    if (n3 == 0)
        return n3;
    g::i32_011e41c0 = n2 ^ 1 << (n1 & 0x1fu);
    return n3;
}

// bgmEnvTickProckMask (0x136a2d0)
inline void bgmEnvTickProckMask(int32_t n1)
{
    g::i32_014664b4 = n1;
}

// bossNormalHook (0x136a378)
inline int32_t bossNormalHook(gptr<S7374> p1)
{
    const int32_t n1 = p1->i32_0014;
    p1->i32_0014 = n1 + 1;
    return n1 + 1;
}

// gamecore_sub_0136A388 (0x136a388)
inline int32_t gamecore_sub_0136A388(int32_t n1)
{
    if (n1 == g::i32_014664b0)
    {
        g::i32_014664b0 = 0;
        return g::a_014664b0;
    }
    return g::a_014664b0;
}

// scriptNormalHook (0x136a3f8)
inline int32_t scriptNormalHook(gptr<S7375> p1)
{
    const int32_t n1 = p1->i32_0014;
    p1->i32_0014 = n1 + 1;
    return n1 + 1;
}

// gamecore_sub_0136A408 (0x136a408)
inline void gamecore_sub_0136A408() {}

// demoNormalHook (0x136a410)
inline int32_t demoNormalHook(gptr<S7376> p1)
{
    const int32_t n1 = p1->i32_0014;
    p1->i32_0014 = n1 + 1;
    return n1 + 1;
}

// initAdpcmOrient (0x136a420)
inline void initAdpcmOrient() {}

// bgmPlay (0x136aa38)
inline void bgmPlay(gptr<S7380> p1, float x1)
{
    const uint32_t n1 = p1->i32_0024;
    p1->f32_000c = x1;
    p1->i32_0024 = n1 | 1;
}

// bgmStop (0x136aa50)
inline int32_t bgmStop(gptr<S1105> p1, gptr<S7381> p2, float x1)
{
    p1->f32_0018 = x1;
    if (p2 != 0)
        p2->i32_0000 = 0;
    const uint32_t n1 = p1->p_0024;
    p1->p_0020 = p2;
    const int32_t n2 = n1 | 4;
    p1->p_0024 = n2;
    return n2;
}

// bgmStopChk (0x136aa70)
inline int32_t bgmStopChk(int32_t n1)
{
    return n1;
}

// bgmChangeVol (0x136aad0)
inline void bgmChangeVol(gptr<S1105> p1, float x1, float x2)
{
    const uint32_t n1 = p1->p_0024;
    p1->f32_0014 = x2;
    p1->f32_0010 = x1;
    p1->p_0024 = n1 | 2;
}

// bgmStartGameOver (0x136aae8)
inline void bgmStartGameOver() {}

// bgmEndGameOver (0x136aaf0)
inline void bgmEndGameOver() {}

// bgmStageInit (0x136aaf8)
inline void bgmStageInit() {}

// gamecore_sub_0136AB80 (0x136ab80)
inline void gamecore_sub_0136AB80() {}

// gamecore_sub_0136E4F8 (0x136e4f8)
inline void gamecore_sub_0136E4F8(gptr<S7409> p1)
{
    p1->i16_00aa = 1;
}

// gamecore_sub_0136E7A0 (0x136e7a0)
inline void gamecore_sub_0136E7A0(gptr<S7411> p1)
{
    p1->i32_009c = 0;
    p1->i32_0090 = 0;
}

// gamecore_sub_0136F298 (0x136f298)
inline void gamecore_sub_0136F298() {}

// bootmccheckscriptNoBoot (0x136fd68)
inline void bootmccheckscriptNoBoot()
{
    g::i32_011e5db8 = 0;
}

// nico_IK_leafSetWithMotion (0x13757c0)
inline void nico_IK_leafSetWithMotion() {}

// nico_IK_idDetect (0x13757f8)
inline int32_t nico_IK_idDetect(gptr<S7460> p1)
{
    const int32_t n1 = p1->i32_0014 & 0xfffeffffu;
    g::i32_011e5e40 = n1;
    return n1;
}

// SCRExecBossPostProcess (0x13790a0)
inline void SCRExecBossPostProcess() {}

// GetBossPartsDamage (0x1379220)
inline uint32_t GetBossPartsDamage(gptr<S7508> p1, int32_t n1, float &r_f0)
{
    const uint32_t p2 = n1 * 88 + p1->i32_0010;
    r_f0 = fdiv(fin(at<float>(p2 + 28)) - fin(at<float>((n1 << 3) + p1->i32_00e8 + 36)), fin(p1->f32_0068));
    return p2;
}

// GetBossPartsDamagePerParts (0x1379270)
inline float GetBossPartsDamagePerParts(gptr<S7509> p1, int32_t n1)
{
    const float x1 = fin(at<float>(n1 * 88 + p1->i32_0010 + 28));
    return fdiv(x1 - fin(at<float>((n1 << 3) + p1->i32_00e8 + 36)), x1);
}

// gamecore_sub_0137B738 (0x137b738)
inline int32_t gamecore_sub_0137B738(uint32_t n1, uint32_t n2)
{
    return (int32_t)((n2 ^ n1) != 0);
}

// gamecore_sub_0137B790 (0x137b790)
inline void gamecore_sub_0137B790() {}

// menuSelected (0x137b800)
inline int32_t menuSelected()
{
    return g::i32_014664dc;
}

// getDebugDispType (0x137c2c0)
inline int32_t getDebugDispType()
{
    return 0;
}

// getDebugMotionStop (0x137c2c8)
inline int32_t getDebugMotionStop()
{
    return 0;
}

// getDebugScrDataPrintf (0x137c2d0)
inline int32_t getDebugScrDataPrintf()
{
    return 0;
}

// getDebugHorseRoute (0x137c2d8)
inline int32_t getDebugHorseRoute()
{
    return 0;
}

// getDebugHorseBikko (0x137c2e0)
inline int32_t getDebugHorseBikko()
{
    return 0;
}

// getDebugParentAttrReset (0x137c2e8)
inline int32_t getDebugParentAttrReset()
{
    return 0;
}

// getDebugTrigerPrintf (0x137c2f0)
inline int32_t getDebugTrigerPrintf()
{
    return 0;
}

// getDebugHorseInsurance (0x137c2f8)
inline int32_t getDebugHorseInsurance()
{
    return 0;
}

// getDebugHorsePathVirtual (0x137c300)
inline int32_t getDebugHorsePathVirtual()
{
    return 0;
}

// getDebugViewDisp (0x137c308)
inline int32_t getDebugViewDisp()
{
    return 0;
}

// GetDebugDispType (0x137c310)
inline int32_t GetDebugDispType()
{
    return 0;
}

// GetDebugMotionStop (0x137c318)
inline int32_t GetDebugMotionStop()
{
    return 0;
}

// GetDebugScrDataPrintf (0x137c320)
inline int32_t GetDebugScrDataPrintf()
{
    return 0;
}

// GetDebugViewDisp (0x137c328)
inline int32_t GetDebugViewDisp()
{
    return 0;
}

// getexpressiondatapoint (0x137def8)
inline float getexpressiondatapoint(uint32_t n1, int32_t n2)
{
    return at<float>((n2 << 4) + n1 + 4);
}

// getBosstatusDispMode (0x137e238)
inline int32_t getBosstatusDispMode()
{
    return g::a_014664e0;
}

// getBoneCollisionDebugMode (0x137e2a8)
inline int32_t getBoneCollisionDebugMode()
{
    return g::a_014664e4;
}

// is_LwsOrientObj (0x137e9f0)
inline int32_t is_LwsOrientObj(gptr<S7577> p1)
{
    return (int32_t)((p1->u8_0008 ^ 0x16u) == 0);
}

// CheckDeathTentacle (0x1384de0)
inline int32_t CheckDeathTentacle()
{
    if (g::i32_014664f0 == 0)
        return 1;
    g::i32_014664f0 = 0;
    return 0;
}

// AI_GetDeathTentWorkSize (0x1384e98)
inline int32_t AI_GetDeathTentWorkSize(gptr<S7636> p1, int32_t n1)
{
    const int32_t n2 = (p1->i32_0014 << 5) + 1065;
    if (n1 < p1->i32_001c)
        return n2;
    return n2 + p1->i32_004c;
}

// AI_GetBaseWorkSize (0x1384f30)
inline int32_t AI_GetBaseWorkSize(int32_t n1, int32_t n2)
{
    const int32_t n3 = (n1 << 2) + 214;
    if (n2 <= 0)
        return n3;
    return n3 + n1 * 48 + 51;
}

// getDynamicsTestType (0x13862c0)
inline int32_t getDynamicsTestType()
{
    return g::a_014664f4;
}

// getPendulumGravityRatio (0x13862d0)
inline int32_t getPendulumGravityRatio()
{
    return g::a_014664f8;
}

// getPendulumAirResistRatio (0x13862e0)
inline int32_t getPendulumAirResistRatio()
{
    return g::a_014664fc;
}

// getPendulumSideFriction (0x13862f0)
inline int32_t getPendulumSideFriction()
{
    return g::a_01466500;
}

// dynamicstest (0x1386300)
inline void dynamicstest() {}

// getEffectBloodWorkSize (0x1388048)
inline int32_t getEffectBloodWorkSize(int32_t n1)
{
    return n1 * 48 + 51;
}

// getWeakPointEffectIntensity (0x1388060)
inline float getWeakPointEffectIntensity(int32_t n1)
{
    return at<float>(n1 * 120 + 18768548);
}

// getTriggerPointEffectIntensity (0x1388080)
inline float getTriggerPointEffectIntensity(int32_t n1)
{
    return at<float>((n1 + 3) * 120 + 18768548);
}

// effectClearDamageWork (0x13885f0)
inline void effectClearDamageWork()
{
    g::i32_011e6248 = 0;
}

// effectGetDamageWork (0x1388600)
inline int32_t effectGetDamageWork(gptr<S7696> p1)
{
    p1->i32_0000 = 18767776;
    return g::i32_011e6248;
}

// getBloodEffectEnableFlag (0x1388618)
inline int32_t getBloodEffectEnableFlag()
{
    return g::a_01466534;
}

// gamecore_sub_01388628 (0x1388628)
inline int32_t gamecore_sub_01388628()
{
    return g::a_01466520;
}

// gamecore_sub_01388638 (0x1388638)
inline int32_t gamecore_sub_01388638()
{
    return g::a_01466524;
}

// gamecore_sub_01388648 (0x1388648)
inline int32_t gamecore_sub_01388648()
{
    return g::a_01466528;
}

// gamecore_sub_01388658 (0x1388658)
inline int32_t gamecore_sub_01388658()
{
    return g::a_01466510;
}

// gamecore_sub_01388668 (0x1388668)
inline int32_t gamecore_sub_01388668()
{
    return g::a_01466514;
}

// gamecore_sub_01388678 (0x1388678)
inline int32_t gamecore_sub_01388678()
{
    return g::a_01466518;
}

// getWeakGlowSpeed (0x1388688)
inline int32_t getWeakGlowSpeed()
{
    return g::a_014666e4;
}

// getWeakGlowTime (0x1388698)
inline int32_t getWeakGlowTime()
{
    return g::a_014666e8;
}

// getTrigGlowTime (0x13886a8)
inline int32_t getTrigGlowTime()
{
    return g::a_014666ec;
}

// gamecore_sub_013886B8 (0x13886b8)
inline gptr<S9945> gamecore_sub_013886B8(gptr<S7697> p1, float &r_f0)
{
    const gptr<S9945> p2 = p1->p_0050;
    const float x1 = p1->f32_0024;
    p1->f32_0028 = fin(p1->f32_0028) * fin(p2->f32_0070);
    const float x2 = fin(p2->f32_0074) * fin(p2->f32_0014);
    p1->f32_0024 = fin(x1) * x2;
    r_f0 = x2;
    return p2;
}

// gamecore_sub_013888E0 (0x13888e0)
inline int32_t gamecore_sub_013888E0(gptr<S7699> p1)
{
    const int32_t n1 = p1->i32_005c;
    if (n1 == 0)
        return n1;
    p1->i32_0064 = 0;
    p1->i32_005c = 0;
    p1->i32_0060 = 0;
    return n1;
}

// gamecore_sub_0138B8E8 (0x138b8e8)
inline void gamecore_sub_0138B8E8(gptr<S7710> p1, uint32_t n1)
{
    if ((n1 & 3) != 0)
    {
        p1->i32_0000 = 0;
        return;
    }
}

// set_root_node_data_expression (0x138be08)
inline void set_root_node_data_expression(gptr<S0552> p1, float x1, float x2, float x3, float x4, float x5, float x6)
{
    p1->f32_0074 = x6;
    p1->f32_0038 = x1;
    p1->f32_003c = x2;
    p1->f32_0040 = x3;
    p1->f32_006c = x4;
    p1->f32_0070 = x5;
    p1->i32_0068 = 0;
}

// gamecore_sub_0138F978 (0x138f978)
inline int32_t gamecore_sub_0138F978()
{
    g::i32_014666fc = 1;
    g::i32_01466700 = 0;
    return 21364736;
}

// setHorseAIStopFlag (0x1395e00)
inline void setHorseAIStopFlag(int32_t n1)
{
    g::i32_01466704 = n1;
}

// getHorseStandByMode (0x1395e10)
inline int32_t getHorseStandByMode()
{
    return g::i32_01466708;
}

// SCRFuncHorseStandByFlag (0x1396328)
inline int32_t SCRFuncHorseStandByFlag(int32_t n1)
{
    g::i32_01466708 = n1;
    return 21364736;
}

// Init_TimeFloatInter (0x139a218)
inline void Init_TimeFloatInter(gptr<S7791> p1, float x1, float x2, float x3, float x4)
{
    p1->f32_0010 = x4;
    p1->f32_0000 = x3;
    p1->f32_0008 = x1;
    p1->f32_000c = x2;
    p1->f32_0004 = x2;
}

// Init_TimeFloatSpeed (0x139a348)
inline void Init_TimeFloatSpeed(gptr<S7797> p1, float x1, float x2, float x3)
{
    p1->f32_000c = x3;
    p1->f32_0004 = x1;
    p1->f32_0008 = x2;
    p1->f32_0000 = x2;
}

// ColCont_Reset (0x139a878)
inline void ColCont_Reset(gptr<S7804> p1)
{
    p1->u64_0000 = 0ull;
    p1->i32_0008 = 0;
}

// ColCont2_EventAttrReset (0x139a9f8)
inline void ColCont2_EventAttrReset(gptr<S7809> p1)
{
    p1->u64_0008 = 0ull;
}

// MotSpdCtrl_Reset (0x139ac08)
inline void MotSpdCtrl_Reset(gptr<S7814> p1)
{
    p1->i8_0011 = 0;
    p1->i8_0010 = 0;
    p1->i32_0000 = 0;
}

// MotSpdCtrl_SetParam (0x139ac60)
inline void MotSpdCtrl_SetParam(gptr<S7824> p1, int32_t n1)
{
    p1->i32_0014 = n1;
}

// gamecore_sub_0139E490 (0x139e490)
inline void gamecore_sub_0139E490() {}

// gamecore_sub_0139E498 (0x139e498)
inline void gamecore_sub_0139E498() {}

// gamecore_sub_0139E4A0 (0x139e4a0)
inline void gamecore_sub_0139E4A0() {}

// gamecore_sub_0139E4A8 (0x139e4a8)
inline void gamecore_sub_0139E4A8() {}

// inInNowLoadingEffect (0x139e988)
inline int32_t inInNowLoadingEffect()
{
    return g::i32_01466710;
}

// gamecore_sub_013A6FB0 (0x13a6fb0)
inline int32_t gamecore_sub_013A6FB0(int32_t n1)
{
    if (g::i32_01466874 == n1 || g::i32_01466878 == n1)
        return 0;
    return 1;
}

// DirectTurn_Reset (0x13a75f8)
inline void DirectTurn_Reset(gptr<S7862> p1)
{
    p1->i32_0010 = 0;
    p1->i8_0014 = 0;
}

// SCRFuncNargaPlayerStop (0x13a8970)
inline void SCRFuncNargaPlayerStop() {}

// is_doing_nico_sight_on (0x13aa380)
inline int32_t is_doing_nico_sight_on(gptr<S7867> p1)
{
    return (int32_t)(p1->i32_0000 != 0);
}

// get_ofst_yaw_nico_sight_on (0x13aa390)
inline float get_ofst_yaw_nico_sight_on(gptr<S7887> p1)
{
    return p1->f32_0248;
}

// get_ofst_pitch_nico_sight_on (0x13aa398)
inline float get_ofst_pitch_nico_sight_on()
{
    return 0.0f;
}

// get_base_yaw_nico_sight_on (0x13aa3a8)
inline float get_base_yaw_nico_sight_on(gptr<S7888> p1)
{
    return p1->f32_0280;
}

// get_base_pitch_nico_sight_on (0x13aa408)
inline float get_base_pitch_nico_sight_on(gptr<S7889> p1)
{
    return p1->f32_0284;
}

// get_hope_yaw_nico_sight_on (0x13aa478)
inline float get_hope_yaw_nico_sight_on(gptr<S7892> p1)
{
    return p1->f32_0208;
}

// get_hope_pitch_nico_sight_on (0x13aa480)
inline float get_hope_pitch_nico_sight_on(gptr<S7893> p1)
{
    return p1->f32_0204;
}

// get_snipe_position_nico_sight_on (0x13aa488)
inline void get_snipe_position_nico_sight_on(gptr<S7894> p1, gptr<S7895> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_01c0;
    p1->q_0000 = q1;
    vu.hset(2, q1.hi);
}

// get_predict_hit_position_nico_sight_on (0x13aa498)
inline int32_t get_predict_hit_position_nico_sight_on(gptr<S7896> p1, gptr<S7897> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_01d0;
    p1->q_0000 = q1;
    const int32_t n1 = p2->i32_01e0;
    vu.hset(2, q1.hi);
    return n1;
}

// player_AutoHorseCtrlOff (0x13b5360)
inline int32_t player_AutoHorseCtrlOff(int32_t n1)
{
    g::i32_014669cc = n1;
    return 21364736;
}

// getPlayerLastAttrStatus (0x13b53b0)
inline uint64_t getPlayerLastAttrStatus()
{
    return g::u64_014669c0;
}

// getPlayerLastParentObj (0x13b53c0)
inline int32_t getPlayerLastParentObj()
{
    return g::i32_014669c8;
}

// player_IsHorseCtrlOff (0x13b5a78)
inline int32_t player_IsHorseCtrlOff()
{
    return g::i32_014669cc;
}

// SCRPlayerReset (0x13b6198)
inline void SCRPlayerReset() {}

// gamecore_sub_013B6530 (0x13b6530)
inline void gamecore_sub_013B6530() {}

// gamecore_sub_013B7AE0 (0x13b7ae0)
inline void gamecore_sub_013B7AE0() {}

// nico_setPlayerDemoAdditionClothCollisionFloorTable1 (0x13ba418)
inline int32_t nico_setPlayerDemoAdditionClothCollisionFloorTable1()
{
    g::i32_01466a00 = g::a_013ba928;
    g::i32_014669e0 = g::a_013ba928;
    g::i32_014669e4 = 0;
    g::i32_014669e8 = 0;
    g::i32_014669ec = 0;
    g::i32_01466a04 = 0;
    return g::a_013ba928;
}

// nico_setPlayerDemoAdditionClothCollisionFloorTable (0x13ba560)
inline int32_t nico_setPlayerDemoAdditionClothCollisionFloorTable()
{
    g::i32_01466a00 = g::a_013bb078;
    g::i32_014669e0 = g::a_013bb078;
    g::i32_014669e4 = 0;
    g::i32_014669e8 = 0;
    g::i32_014669ec = 0;
    g::i32_01466a04 = 0;
    return g::a_013bb078;
}

// nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor (0x13ba5a0)
inline int32_t nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor()
{
    g::i32_01466a00 = g::a_013bb218;
    g::i32_014669e0 = g::a_013bb218;
    g::i32_014669e4 = 0;
    g::i32_014669e8 = g::a_013bb218;
    g::i32_014669ec = 0;
    g::i32_01466a04 = 0;
    return g::a_013bb218;
}

// nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor (0x13ba5e0)
inline int32_t nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor(int32_t n1)
{
    g::i32_014669e0 = g::a_013bb280;
    g::i32_014669e4 = n1;
    g::i32_01466a00 = g::a_013bb218;
    g::i32_014669e8 = g::a_013bb218;
    g::i32_014669ec = 0;
    g::i32_01466a04 = 0;
    return g::a_013bb218;
}

// nico_setPlayerDemoAdditionClothCollisionEvisFloor (0x13ba628)
inline int32_t nico_setPlayerDemoAdditionClothCollisionEvisFloor()
{
    g::i32_01466a00 = g::a_013bb470;
    g::i32_014669e0 = g::a_013bb470;
    g::i32_014669e4 = 0;
    g::i32_014669e8 = g::a_013bb470;
    g::i32_014669ec = 0;
    g::i32_01466a04 = 0;
    return g::a_013bb470;
}

// nico_setPlayerDemoAdditionClothCollisionRightHand (0x13ba668)
inline int32_t nico_setPlayerDemoAdditionClothCollisionRightHand(int32_t n1)
{
    g::i32_014669e0 = g::a_013bb4a0;
    g::i32_014669e4 = n1;
    g::i32_014669e8 = 0;
    g::i32_014669ec = 0;
    g::i32_01466a00 = 0;
    g::i32_01466a04 = 0;
    return g::a_013bb4a0;
}

// nico_setPlayerDemoAdditionClothCollisionRightHandY (0x13ba6a8)
inline int32_t nico_setPlayerDemoAdditionClothCollisionRightHandY(int32_t n1)
{
    g::i32_014669e0 = g::a_013bb630;
    g::i32_014669e4 = n1;
    g::i32_014669e8 = 0;
    g::i32_014669ec = 0;
    g::i32_01466a00 = 0;
    g::i32_01466a04 = 0;
    return g::a_013bb630;
}

// nico_setPlayerDemoAdditionClothCollisionHand (0x13ba6e8)
inline int32_t nico_setPlayerDemoAdditionClothCollisionHand(int32_t n1)
{
    g::i32_014669e0 = g::a_013bb998;
    g::i32_014669e4 = n1;
    g::i32_014669e8 = 0;
    g::i32_014669ec = 0;
    g::i32_01466a00 = 0;
    g::i32_01466a04 = 0;
    return g::a_013bb998;
}

// nico_setPlayerDemoAdditionClothCollisionLeftHandY (0x13ba728)
inline int32_t nico_setPlayerDemoAdditionClothCollisionLeftHandY(int32_t n1)
{
    g::i32_014669e0 = g::a_013bbc90;
    g::i32_014669e4 = n1;
    g::i32_014669e8 = 0;
    g::i32_014669ec = 0;
    g::i32_01466a00 = 0;
    g::i32_01466a04 = 0;
    return g::a_013bbc90;
}

// nico_resetPlayerDemoAdditionClothCollision (0x13ba768)
inline int32_t nico_resetPlayerDemoAdditionClothCollision()
{
    g::i32_014669e8 = 0;
    g::i32_014669e0 = 0;
    g::i32_01466a00 = 0;
    g::i32_01466a04 = 0;
    return 21364736;
}

// scrInit (0x13cfb60)
inline void scrInit() {}

// getBossCloudObj (0x13d0aa8)
inline int32_t getBossCloudObj()
{
    return g::i32_01466ab8;
}

// bossCloudStart (0x13d0ab8)
inline void bossCloudStart()
{
    g::i32_01466ab4 = 1;
}

// YattsukeGetSeamlessAreaCenter (0x13d0ac8)
inline void YattsukeGetSeamlessAreaCenter(gptr<S8036> p1, int32_t n1)
{
    if (10 == 0)
        trap(0x13d0adcu);
    p1->i32_0004 = 0;
    p1->f32_0000 = (float)(0 - (n1 % 10 * 600 - 2700));
    p1->f32_000c = 1.0f;
    p1->f32_0008 = (float)(n1 / 10 * 600 - 2700);
}

// bossDemoPlayerBreakDownAccept (0x13d0bc0)
inline int32_t bossDemoPlayerBreakDownAccept()
{
    g::i32_01466abc = 1;
    return 1;
}

// bossDemoPlayerBreakDownEnd (0x13d0bd0)
inline int32_t bossDemoPlayerBreakDownEnd()
{
    g::i32_01466abc = 2;
    return 2;
}

// AI_InitAnimalOptimize (0x13d38a0)
inline void AI_InitAnimalOptimize(gptr<S8056> p1)
{
    p1->i32_0008 = 0;
    p1->i32_0000 = 1;
    p1->f32_0004 = 3e+01f;
}

// AI_InitAnimalLayout (0x13d3980)
inline int32_t AI_InitAnimalLayout(gptr<S8057> p1)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = g::q_001e0f90;
    p1->i32_0014 = 0;
    p1->q_0000 = q1;
    p1->i32_0010 = 0;
    vu.hset(3, q1.hi);
    return g::a_001e0f90;
}

// AI_SetAnimalLayout (0x13d39a0)
inline void AI_SetAnimalLayout(gptr<S8058> p1, gptr<S8059> p2, float x1, float x2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->f32_0014 = x2;
    p1->q_0000 = q1;
    p1->f32_0010 = x1;
    vu.hset(2, q1.hi);
}

// AI_InitAnimalWork (0x13d3a48)
inline void AI_InitAnimalWork(gptr<S8068> p1, int32_t n1)
{
    p1->i32_0000 = n1;
    p1->i32_0008 = -1;
    p1->i32_0010 = 0;
    p1->i32_0004 = -1;
    p1->i32_000c = 0;
}

// AI_SetAnimalWorkParam (0x13d3a68)
inline void AI_SetAnimalWorkParam(gptr<S8069> p1, int32_t n1)
{
    p1->i32_0010 = n1;
}

// AI_InitGexCommonWork (0x13d3a70)
inline void AI_InitGexCommonWork(gptr<S8070> p1)
{
    p1->i32_000c = 0;
    p1->i32_0008 = 0;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
}

// AI_InitSurpriseArrow (0x13d3a88)
inline void AI_InitSurpriseArrow(gptr<S8071> p1)
{
    p1->i32_0004 = 0;
    p1->i32_0000 = 0;
}

// AI_SetSurprisedArea (0x13d3a98)
inline void AI_SetSurprisedArea(gptr<S8072> p1, float x1)
{
    p1->f32_0004 = x1;
}

// AI_GetAccelB (0x13d4008)
inline float AI_GetAccelB(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    if (fin(x4) < 0.0333667f)
        x4 = 0.0333667f;
    const float x6 = fin(x4);
    const float x7 = x5 - fin(x2) - (x5 - fdiv(fin(x3), x6)) * 3.0f;
    return fdiv(x7 + x7, x6);
}

// AI_GetAccelA (0x13d4060)
inline float AI_GetAccelA(float x1, float x2, float x3, float x4)
{
    if (fin(x3) < 0.0333667f)
        x3 = 0.0333667f;
    const float x5 = fin(x3);
    const float x6 = fin(x2) - fin(x1) - fin(x4) * x5;
    return fdiv(x6 + x6, x5 * x5);
}

// AI_GetAccelB_at0 (0x13d40f0)
inline float AI_GetAccelB_at0(float x1, float x2, float x3)
{
    const float x4 = fin(x2) - fin(x1);
    if (fin(x3) < 0.0333667f)
    {
        x3 = 0.0333667f;
        return fdiv(x4 + x4, fin(x3));
    }
    return fdiv(x4 + x4, fin(x3));
}

// AI_GetAccelA3 (0x13d4128)
inline float AI_GetAccelA3(float x1, float x2, float x3, float x4, float x5, float x6)
{
    const float x7 = fin(x6);
    if (fin(x5) < 0.0333667f)
        x5 = 0.0333667f;
    const float x8 = fin(x5);
    const float x9 = x8 * x8;
    return fdiv(-2.0f, x9) * (fdiv(6.0f, x9) * (fin(x3) - fin(x2)) - (x7 + x7) - fdiv(6.0f, x8) * fin(x1) - fin(x4));
}

// AI_GetVelocity2 (0x13d45c8)
inline float AI_GetVelocity2(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x4);
    return fin(x3) + fin(x1) * 0.5f * x5 * x5 + fin(x2) * x5;
}

// AI_GetVelocity3 (0x13d45f0)
inline void AI_GetVelocity3() {}

// AI_GetPosition3 (0x13d46d8)
inline float AI_GetPosition3(float x1, float x2, float x3, float x4, float x5, float x6)
{
    const float x7 = xmul(x6, x6);
    const float x8 = xmul(x7, x6);
    return xadd(xadd(xadd(xadd(x4, fdiv(xmul(x1, xmul(x8, x6)), 12.0f)), fdiv(xmul(x2, x8), 6.0f)), xmul(xmul(x3, 0.5f), x7)), xmul(x5, x6));
}

// AI_GetAreaDistScale2 (0x13d4d08)
inline float AI_GetAreaDistScale2(float x1, float x2)
{
    if (xlt(x1, x2))
    {
        x2 = x1;
        return fdiv(fin(x2), fin(x1));
    }
    return fdiv(fin(x2), fin(x1));
}

// AI_GetNegaVector (0x13d5300)
inline void AI_GetNegaVector(gptr<S8154> p1, gptr<S8155> p2)
{
    p1->f32_0000 = -p2->f32_0000;
    p1->f32_0004 = -p2->f32_0004;
    p1->f32_0008 = -p2->f32_0008;
    p1->f32_000c = p2->f32_000c;
}

// AI_DebugDir (0x13d5940)
inline void AI_DebugDir() {}

// AI_DebugArrow (0x13d5948)
inline void AI_DebugArrow() {}

// AI_DebugCylinder (0x13d5950)
inline void AI_DebugCylinder() {}

// AIDebug_GetFirstObjOfMyGroup (0x13d5958)
inline int32_t AIDebug_GetFirstObjOfMyGroup()
{
    return 0;
}

// AIDebug_GetAnimalMode (0x13d5960)
inline int32_t AIDebug_GetAnimalMode()
{
    return 0;
}

// AIDebug_CheckPlayerParent (0x13d5968)
inline int32_t AIDebug_CheckPlayerParent()
{
    return 0;
}

// AIDebug_SetID (0x13d5970)
inline int32_t AIDebug_SetID()
{
    return 0;
}

// AIDebug_GetAnimalDispType (0x13d5978)
inline int32_t AIDebug_GetAnimalDispType()
{
    return 0;
}

// AIDebug_GetAnimalDispID (0x13d5980)
inline int32_t AIDebug_GetAnimalDispID()
{
    return 0;
}

// AIDebug_GetAdvertiseLoopFlag (0x13d5988)
inline int32_t AIDebug_GetAdvertiseLoopFlag()
{
    return 0;
}

// AIDebug_GetAdvertisePauseFlag (0x13d5990)
inline int32_t AIDebug_GetAdvertisePauseFlag()
{
    return 0;
}

// AIDebug_SetAdvertisePauseFlag (0x13d5998)
inline void AIDebug_SetAdvertisePauseFlag() {}

// getDebugAdvertiseLoopFlag (0x13d59a0)
inline int32_t getDebugAdvertiseLoopFlag()
{
    return 0;
}

// getDebugAnimalMode (0x13d59a8)
inline int32_t getDebugAnimalMode()
{
    return 0;
}

// getDebugAnimalDispType (0x13d59b0)
inline int32_t getDebugAnimalDispType()
{
    return 0;
}

// getDebugAnimalDispID (0x13d59b8)
inline int32_t getDebugAnimalDispID()
{
    return 0;
}

// AIDebug_AdvertisePauseKey (0x13d59c0)
inline void AIDebug_AdvertisePauseKey() {}

// Kite_CmpPathPoint (0x13e79c8)
inline int32_t Kite_CmpPathPoint(gptr<S8250> p1, gptr<S8247> p2)
{
    if (p1->i32_0018 != p2->i32_0018)
        return 0;
    if (p1->i32_0010 == p2->i32_0010)
        return 1;
    return 0;
}

// Kite_InitKitePathPoint (0x13e79f8)
inline void Kite_InitKitePathPoint(gptr<S8251> p1)
{
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    p1->i32_0014 = 0;
    p1->i32_0018 = -1;
    p1->i32_0010 = -1;
}

// Kite_SetAnimalID_KitePathWork (0x13e7c00)
inline void Kite_SetAnimalID_KitePathWork(gptr<S8260> p1, int32_t n1)
{
    p1->i32_0000 = n1;
}

// Kite_SetEventIDList (0x13e7c08)
inline void Kite_SetEventIDList(uint32_t n1, int32_t n2, uint32_t n3)
{
    if (n3 >= 10u)
        return;
    at<int32_t>((n3 << 2) + n1 + 444) = n2;
}

// Kite_InitEventCheck (0x13e7c28)
inline void Kite_InitEventCheck(gptr<S8261> p1)
{
    p1->i32_000c = 0;
    p1->i32_0000 = -1;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
}

// Kite_ResetEventFrameCheck (0x13e7c40)
inline void Kite_ResetEventFrameCheck(gptr<S8262> p1)
{
    p1->i32_000c = 0;
    p1->i32_0008 = 0;
}

// Kite_StartEventCheck (0x13e7c50)
inline void Kite_StartEventCheck(gptr<S8263> p1, int32_t n1)
{
    p1->i32_0000 = n1;
    p1->i32_0008 = 1;
    p1->i32_0004 = 0;
}

// Kite_EndEventCheck (0x13e7c68)
inline void Kite_EndEventCheck(gptr<S8264> p1)
{
    p1->i32_000c = 1;
    p1->i32_0004 = 1;
}

// Kite_SetKiteObj (0x13e7cb8)
inline void Kite_SetKiteObj(gptr<S8268> p1, int32_t n1)
{
    p1->i32_01e8 = n1;
    p1->i32_00f0 = n1;
}

// Kite_SetPathOfs (0x13e7cc8)
inline void Kite_SetPathOfs(gptr<S8269> p1, gptr<S8270> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->q_00d0 = q1;
    q128 q2 = p2->q_0000;
    p1->q_01a0 = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
}

// lizard_head (0x13ee468)
inline void lizard_head() {}

// lizard_waist (0x13ee490)
inline void lizard_waist() {}

// lizard_berry (0x13ee4b8)
inline void lizard_berry() {}

// setSObjNodeLock (0x13f0e50)
inline void setSObjNodeLock(gptr<S8302> p1, int32_t n1)
{
    p1->i32_0054 = n1;
}

// setSmallManagerSystemLock (0x13f0f90)
inline void setSmallManagerSystemLock(int32_t n1)
{
    g::i32_011f8520 = n1;
}

// gamecore_sub_013F1190 (0x13f1190)
inline void gamecore_sub_013F1190(gptr<S7132> p1)
{
    p1->i32_0000 = 0;
    p1->i16_0052 = -1;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = -1;
    p1->i32_0010 = 0;
    p1->i32_0054 = 0;
    p1->i16_0050 = -1;
}

// getNowExecEventScriptObj (0x13f62c8)
inline int32_t getNowExecEventScriptObj()
{
    return g::i32_01466b0c;
}

// setLoadingCheckFunc (0x13f62d8)
inline int32_t setLoadingCheckFunc(int32_t n1, int32_t n2)
{
    g::i32_01466b14 = n1;
    g::i32_01466b10 = n2;
    return 21364736;
}

// setEventScriptEnable (0x13f62f0)
inline void setEventScriptEnable(int32_t n1)
{
    g::i32_01466b18 = n1;
}

// setPlayerStatusSwitch (0x13fa530)
inline void setPlayerStatusSwitch(int32_t n1)
{
    g::i32_01466b28 = n1;
}

// setPlayerStatusDisableFadeCompareSwitch (0x13fa540)
inline void setPlayerStatusDisableFadeCompareSwitch(int32_t n1)
{
    g::i32_01466b2c = n1;
}

// startAttackEffect (0x13fa628)
inline int32_t startAttackEffect(float x1, float &r_f0)
{
    const float x2 = g::f32_014657c8;
    g::f32_011f8614 = x1;
    g::i32_011f8608 = 1;
    g::f32_011f8610 = 0.5f;
    g::f32_011f8618 = x2;
    g::f32_011f860c = 0.5f;
    r_f0 = 0.5f;
    return 18843144;
}

// bosslifebar_resethp (0x13fa968)
inline float bosslifebar_resethp(float x1, float x2)
{
    const float x3 = fin(x1);
    const float x4 = fdiv(fin(x2), x3);
    g::i32_01466b9c = 0;
    g::f32_01466ba4 = x3 * 0.01f;
    g::f32_01466b90 = x4;
    g::f32_01466b98 = x4;
    g::f32_01466b94 = x4;
    return 0.01f;
}

// PlayerSprStatusEnd (0x13fab00)
inline void PlayerSprStatusEnd()
{
    g::i32_01466bac = 0;
}

// BossSprStatusEnd (0x13fab68)
inline int32_t BossSprStatusEnd()
{
    g::i32_01466bb0 = 0;
    return 21364736;
}

// GetSwordFlareHitPlaneAttribute (0x13ff148)
inline uint64_t GetSwordFlareHitPlaneAttribute()
{
    return g::u64_01466c78;
}

// getMinAmbient (0x13ff158)
inline int32_t getMinAmbient()
{
    return g::a_01466be0;
}

// getMaxAmbient (0x13ff168)
inline int32_t getMaxAmbient()
{
    return g::a_01466be4;
}

// getMinAmbientLine (0x13ff178)
inline int32_t getMinAmbientLine()
{
    return g::a_01466be8;
}

// getMaxAmbientLine (0x13ff188)
inline int32_t getMaxAmbientLine()
{
    return g::a_01466bec;
}

// getMinAngle (0x13ff198)
inline int32_t getMinAngle()
{
    return g::a_01466bf0;
}

// getMaxAngle (0x13ff1a8)
inline int32_t getMaxAngle()
{
    return g::a_01466bf4;
}

// getMaxLineAngle (0x13ff1b8)
inline int32_t getMaxLineAngle()
{
    return g::a_01466bf8;
}

// getMinAmbientWeak (0x13ff1c8)
inline int32_t getMinAmbientWeak()
{
    return g::a_01466bfc;
}

// getMaxAmbientWeak (0x13ff1d8)
inline int32_t getMaxAmbientWeak()
{
    return g::a_01466c00;
}

// getMinAmbientLineWeak (0x13ff1e8)
inline int32_t getMinAmbientLineWeak()
{
    return g::a_01466c04;
}

// getMaxAmbientLineWeak (0x13ff1f8)
inline int32_t getMaxAmbientLineWeak()
{
    return g::a_01466c08;
}

// getMinAngleWeak (0x13ff208)
inline int32_t getMinAngleWeak()
{
    return g::a_01466c0c;
}

// getMaxAngleWeak (0x13ff218)
inline int32_t getMaxAngleWeak()
{
    return g::a_01466c10;
}

// getMaxLineAngleWeak (0x13ff228)
inline int32_t getMaxLineAngleWeak()
{
    return g::a_01466c14;
}

// getMaxFogMulVal (0x13ff238)
inline int32_t getMaxFogMulVal()
{
    return g::a_01466c18;
}

// getFogChangeSpeed (0x13ff248)
inline int32_t getFogChangeSpeed()
{
    return g::a_01466c1c;
}

// getSwordLineWidthMax (0x13ff258)
inline int32_t getSwordLineWidthMax()
{
    return g::a_01466c20;
}

// getSwordLineChangeSpeed (0x13ff268)
inline int32_t getSwordLineChangeSpeed()
{
    return g::a_01466c24;
}

// getSwordLlineChangeThreshold (0x13ff278)
inline int32_t getSwordLlineChangeThreshold()
{
    return g::a_01466c28;
}

// getBossHPRatioBase (0x13ff288)
inline int32_t getBossHPRatioBase()
{
    return g::a_01466c30;
}

// getSwordGlowDistMin (0x13ff348)
inline int32_t getSwordGlowDistMin()
{
    return g::a_01466cf4;
}

// getSwordGlowDistMax (0x13ff358)
inline int32_t getSwordGlowDistMax()
{
    return g::a_01466cf8;
}

// getCollisionGlowSpeed (0x13ff368)
inline int32_t getCollisionGlowSpeed()
{
    return g::a_01466d08;
}

// getCollisionGlowTime (0x13ff378)
inline int32_t getCollisionGlowTime()
{
    return g::a_01466d0c;
}

// getCollisionPosOffset (0x13ff388)
inline int32_t getCollisionPosOffset()
{
    return g::a_01466d10;
}

// gamecore_sub_013FF398 (0x13ff398)
inline void gamecore_sub_013FF398(gptr<S8375> p1)
{
    p1->i32_0000 = 0;
}

// gamecore_sub_013FF3A0 (0x13ff3a0)
inline int32_t gamecore_sub_013FF3A0(uint32_t n1, uint32_t n2)
{
    return (int32_t)((n1 ^ n2) != 0);
}

// timeAttackTimeScriptEnd (0x13ff560)
inline float timeAttackTimeScriptEnd()
{
    const float x1 = g::f32_01466d48;
    g::i32_01466d3c = g::i32_01466d3c | 0x20u;
    return x1;
}

// GetTimeAttackTimer (0x14020c8)
inline int32_t GetTimeAttackTimer(float &r_f0)
{
    r_f0 = g::f32_01466d48;
    return 21364736;
}

// SetTimeAttackTimeFlag (0x14020d8)
inline int32_t SetTimeAttackTimeFlag(int32_t n1)
{
    g::i32_01466d40 = n1;
    return 21364736;
}

// GetTimeAttackTimeLimit (0x14020e8)
inline float GetTimeAttackTimeLimit()
{
    return fin(g::f32_01466d44) - fin(g::f32_01466d48);
}

// getSelectWeapon (0x1407310)
inline int32_t getSelectWeapon()
{
    return g::i32_01466e70;
}

// getWeaponName (0x1407320)
inline int32_t getWeaponName(int32_t n1)
{
    const int32_t n2 = linked<0x1407324u, 0x1407330u>();
    return at<int32_t>(n1 * 28 + at<int32_t>((g::i32_001e0ed4 == n2 ? 0 : n2) + 16));
}

// sprWeaponGetMarkerPos (0x14075a0)
inline void sprWeaponGetMarkerPos(gptr<S8394> p1)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = g::q_01466e80;
    p1->q_0000 = q1;
    vu.hset(3, q1.hi);
}

// initSavePoint (0x140ae18)
inline void initSavePoint() {}

// deleteSavePoint (0x140ae20)
inline void deleteSavePoint() {}

// SetMapLogDispMode (0x140ae28)
inline int32_t SetMapLogDispMode(int32_t n1)
{
    g::i32_01466ebc = n1;
    return 21364736;
}

// getSprLogWorkSize (0x140ae38)
inline int32_t getSprLogWorkSize()
{
    return 11520;
}

// getSprLogWorkAddress (0x140ae40)
inline int32_t getSprLogWorkAddress()
{
    return 18843696;
}

// getSprLogStatusSize (0x140ae50)
inline int32_t getSprLogStatusSize()
{
    return 12;
}

// getSprLogStatusAddress (0x140ae58)
inline int32_t getSprLogStatusAddress()
{
    return g::a_01466eb0;
}

// getLogLineColorR (0x140ae68)
inline int32_t getLogLineColorR()
{
    return g::a_01466ec0;
}

// getLogLineColorG (0x140ae78)
inline int32_t getLogLineColorG()
{
    return g::a_01466ec4;
}

// getLogLineColorB (0x140ae88)
inline int32_t getLogLineColorB()
{
    return g::a_01466ec8;
}

// getLogLineColorA (0x140ae98)
inline int32_t getLogLineColorA()
{
    return g::a_01466ecc;
}

// initPauseMenuMap (0x140af68)
inline void initPauseMenuMap()
{
    g::i32_01466eb8 = 0;
    g::i32_01466eb0 = 0;
    g::i32_01466eb4 = 0;
}

// setLoadMapOffset (0x140afb0)
inline void setLoadMapOffset(int32_t n1, int32_t n2, float x1, float x2)
{
    g::f32_01466ed8 = x1;
    g::f32_01466edc = x2;
    g::i32_01466ee0 = n1;
    g::i32_01466ee4 = n2;
}

// isInLoadWait (0x140b0c0)
inline int32_t isInLoadWait()
{
    return (int32_t)(g::i32_01466f38 == 0);
}

// LoadWaitCancel (0x140b0d0)
inline void LoadWaitCancel(int32_t n1)
{
    g::i32_01466f3c = n1;
    g::i32_01466f34 = 0;
}

// gamecore_sub_0140DAD8 (0x140dad8)
inline void gamecore_sub_0140DAD8() {}

// acted_camera_warp (0x140ee50)
inline int32_t acted_camera_warp(uint32_t n1)
{
    return (int32_t)((n1 ^ 1) == 0);
}

// get_camera_collision_data_base_filter_radius (0x140f418)
inline float get_camera_collision_data_base_filter_radius(float x1, float x2, float x3)
{
    if (xlt(x2, x3))
        x2 = x3;
    const float x4 = xadd(x2, 0.099999994f);
    if (xlt(x1, x4))
        return x4;
    return x1;
}

// gamecore_sub_0140FE00 (0x140fe00)
inline float gamecore_sub_0140FE00(uint32_t n1, uint32_t n2, int32_t n3)
{
    const uint32_t n4 = n3 << 2;
    const float x1 = xsub(at<float>(n4 + n1), at<float>(n4 + n2));
    return xmul(x1, x1);
}

// gamecore_sub_0140FE20 (0x140fe20)
inline float gamecore_sub_0140FE20(uint32_t n1, uint32_t n2, uint32_t n3, int32_t n4)
{
    const uint32_t n5 = n4 << 2;
    const float x1 = at<float>(n5 + n2);
    const float x2 = xsub(at<float>(n5 + n1), x1);
    return xmul(xadd(x2, x2), xsub(x1, at<float>(n5 + n3)));
}

// gamecore_sub_0140FE50 (0x140fe50)
inline float gamecore_sub_0140FE50(uint32_t n1, uint32_t n2, int32_t n3)
{
    const uint32_t n4 = n3 << 2;
    const float x1 = xsub(at<float>(n4 + n1), at<float>(n4 + n2));
    return xmul(x1, x1);
}

// gamecore_sub_0140FE70 (0x140fe70)
inline int32_t gamecore_sub_0140FE70(float x1)
{
    if (!xle(0.0f, x1))
        return 0;
    if (xlt(x1, 1.0f))
        return 1;
    return 0;
}

// reset_time_interp_param_camera_dist_to_look_at (0x1411448)
inline void reset_time_interp_param_camera_dist_to_look_at(gptr<S2874> p1)
{
    p1->i32_0070 = 0;
    p1->f32_0078 = 1.0f;
    p1->i32_0074 = 0;
}

// begin_time_interp_camera_dist_to_look_at (0x1411460)
inline void begin_time_interp_camera_dist_to_look_at(gptr<S8480> p1, float x1, float x2)
{
    p1->f32_0078 = x2;
    p1->f32_0070 = x1;
    p1->i32_0074 = 0;
}

// set_stretch_phase_ratio_camera_dist_to_look_at (0x1411470)
inline void set_stretch_phase_ratio_camera_dist_to_look_at(gptr<S8481> p1, float x1)
{
    p1->f32_007c = x1;
}

// get_stretch_phase_ratio_camera_dist_to_look_at (0x1411478)
inline float get_stretch_phase_ratio_camera_dist_to_look_at(gptr<S8482> p1)
{
    return p1->f32_007c;
}

// is_acting_rewind_camera_dist_to_look_at (0x1411480)
inline int32_t is_acting_rewind_camera_dist_to_look_at(gptr<S8483> p1)
{
    return (int32_t)((p1->i32_0030 ^ 2) == 0);
}

// get_rewind_begin_dist_to_target_camera_dist_to_look_at (0x1411490)
inline float get_rewind_begin_dist_to_target_camera_dist_to_look_at(gptr<S8484> p1, float x1)
{
    if (p1->i32_0030 != 2)
        return x1;
    return p1->f32_0038;
}

// end_rewind_camera_dist_to_look_at (0x14114b0)
inline void end_rewind_camera_dist_to_look_at(gptr<S8488> p1)
{
    p1->i32_0030 = 0;
}

// is_leave_camera_dist_to_look_at (0x14114b8)
inline int32_t is_leave_camera_dist_to_look_at(gptr<S1105> p1)
{
    return (int32_t)(((uint32_t)p1->p_0000->i32_0140 ^ 2) == 0);
}

// gamecore_sub_01411708 (0x1411708)
inline void gamecore_sub_01411708(gptr<S8475> p1, gptr<S8500> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0070;
    p1->q_0010 = q1;
    q128 q2 = p2->q_0080;
    p1->i32_0030 = 0;
    p1->q_0020 = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
}

// gamecore_sub_01411AF8 (0x1411af8)
inline void gamecore_sub_01411AF8(gptr<S8501> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0004 = 0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0034 = 0;
    p1->q_0020 = q1;
    p1->i32_0030 = 0;
    vu.hset(3, q1.hi);
}

// request_end_camera_pause_rise (0x1412a60)
inline void request_end_camera_pause_rise(gptr<S8518> p1)
{
    p1->i32_0004 = 0;
    p1->i32_0000 = 2;
}

// is_end_camera_pause_rise (0x1412a70)
inline int32_t is_end_camera_pause_rise(gptr<S8519> p1)
{
    return (int32_t)(p1->i32_0000 == 0);
}

// get_begin_interp_finish_time_camera_pause_rise (0x1412a80)
inline float get_begin_interp_finish_time_camera_pause_rise()
{
    return g::f32_0146c3b0;
}

// get_end_interp_finish_time_camera_pause_rise (0x1412a90)
inline int32_t get_end_interp_finish_time_camera_pause_rise(float &r_f0)
{
    r_f0 = g::f32_0146c428;
    return 21430272;
}

// get_place_status_camera_place_status (0x1413340)
inline int32_t get_place_status_camera_place_status(gptr<S8536> p1)
{
    return p1->i32_0000;
}

// get_manage_obj_camera_place_status (0x1413348)
inline int32_t get_manage_obj_camera_place_status(gptr<S8537> p1)
{
    return p1->i32_0004;
}

// get_hit_camera_region_camera_place_status (0x1413408)
inline int32_t get_hit_camera_region_camera_place_status(gptr<S8545> p1)
{
    return p1->i32_000c;
}

// get_cam_region_col_attr_camera_place_status (0x14134a0)
inline int32_t get_cam_region_col_attr_camera_place_status(gptr<S8550> p1, gptr<S8551> p2)
{
    p1->u64_0000 = p2->u64_00e0;
    return p2->i32_00d8;
}

// get_on_boss_camera_col_attr_camera_place_status (0x14134b8)
inline int32_t get_on_boss_camera_col_attr_camera_place_status(gptr<S8552> p1, gptr<S8553> p2)
{
    p1->u64_0000 = p2->u64_0160;
    return p2->i32_0158;
}

// gamecore_sub_01413708 (0x1413708)
inline void gamecore_sub_01413708(gptr<S8528> p1)
{
    p1->i32_0018 = 0;
    p1->u64_00c0 = 0xffffffffffffffffull;
    p1->i32_001c = 0;
}

// CAM_get_interp_slope_pitch_ofst (0x1414200)
inline float CAM_get_interp_slope_pitch_ofst(gptr<S8575> p1)
{
    return -p1->f32_001c;
}

// gamecore_sub_014144D0 (0x14144d0)
inline float gamecore_sub_014144D0(float x1, float x2, float x3)
{
    float x4 = xsub(x1, x2);
    if (xlt(x4, 0.0f))
    {
        x4 = 0.0f;
        return xmul(x3, x4);
    }
    return xmul(x3, x4);
}

// gamecore_sub_014144F0 (0x14144f0)
inline float gamecore_sub_014144F0(float x1, float x2, float x3)
{
    const float x4 = fin(x3);
    if (xeq(x3, 0.0f))
        return x2;
    const float x5 = fdiv(fin(x1), x4);
    const int32_t n1 = toint(x5);
    const float x6 = (float)n1;
    const float x7 = !xle(xsub(x5, x6), 0.5f) ? xmul(x3, (float)(n1 + 1)) : xmul(x3, x6);
    return xadd(x7, xmul((float)toint(fdiv(xsub(x2, x7), x4)), x3));
}

// get_attr_camera_target_lost_angle (0x1414e60)
inline int32_t get_attr_camera_target_lost_angle(gptr<S8598> p1)
{
    return p1->i32_0000;
}

// is_exist_camera_target_lost_angle (0x1414e68)
inline int32_t is_exist_camera_target_lost_angle(gptr<S8599> p1)
{
    return (int32_t)(p1->i32_0000 != 0);
}

// gamecore_sub_01414E78 (0x1414e78)
inline int32_t gamecore_sub_01414E78(gptr<S8591> p1)
{
    if (p1->i32_0000 != 2)
        return 0;
    if (fin(p1->f32_0024) <= -1.0471975f)
        return 1;
    return 0;
}

// is_exist_camera_target_visible_angle (0x14158b8)
inline int32_t is_exist_camera_target_visible_angle(gptr<S8617> p1)
{
    return p1->i32_0000;
}

// end_get_yaw_pitch_camera_target_visible_angle_manager (0x1415a40)
inline void end_get_yaw_pitch_camera_target_visible_angle_manager(gptr<S8628> p1)
{
    p1->i32_03d0 = 0;
}

// CAM_copy_camera_base_data (0x141a108)
inline void CAM_copy_camera_base_data(gptr<S8658> p1, gptr<S1105> p2)
{
    p1->u64_0000 = p2->u64_0000;
    p1->u64_0008 = p2->u64_0008;
    p1->u64_0010 = p2->u64_0010;
    p1->u64_0018 = p2->u64_0018;
    p1->u64_0020 = p2->u64_0020;
    p1->u64_0028 = p2->u64_0028;
}

// CAM_interp_reset_aim_rot_common (0x141a160)
inline void CAM_interp_reset_aim_rot_common(gptr<S8665> p1)
{
    p1->i32_0020 = 1;
}

// CAM_set_clip_max_rot_vel_aim_rot_common (0x141a170)
inline float CAM_set_clip_max_rot_vel_aim_rot_common(gptr<S8666> p1, float x1)
{
    p1->f32_000c = fin(x1) * 0.017453292f;
    return 0.017453292f;
}

// CAM_set_yaw_shortest_rot_flag_aim_rot_common (0x141a188)
inline void CAM_set_yaw_shortest_rot_flag_aim_rot_common(gptr<S8667> p1, int32_t n1)
{
    p1->i32_0010 = n1;
}

// CAM_is_inside_of_stop_region_aim_rot_common (0x141a1f0)
inline int32_t CAM_is_inside_of_stop_region_aim_rot_common(gptr<S8673> p1)
{
    return p1->i32_0008;
}

// CAM_is_motion_kind_change_target (0x141a620)
inline int32_t CAM_is_motion_kind_change_target(gptr<S8696> p1)
{
    return p1->i32_0004;
}

// CAM_motion_kind_is_look_around_motion_target (0x141a658)
inline int32_t CAM_motion_kind_is_look_around_motion_target(gptr<S8704> p1)
{
    return (uint32_t)p1->i32_0174 >> 28 & 1;
}

// CAM_motion_kind_act_auto_yaw_rot_target (0x141a668)
inline int32_t CAM_motion_kind_act_auto_yaw_rot_target(gptr<S8705> p1)
{
    return (uint32_t)p1->i32_0174 >> 29 & 1;
}

// CAM_motion_kind_is_accept_auto_rot_motion_target (0x141a678)
inline int32_t CAM_motion_kind_is_accept_auto_rot_motion_target(gptr<S8706> p1)
{
    return (uint32_t)p1->i32_0174 >> 30 & 1;
}

// CAM_motion_kind_is_accept_follow_rot_motion_target (0x141a688)
inline int32_t CAM_motion_kind_is_accept_follow_rot_motion_target(gptr<S8707> p1)
{
    return (uint32_t)p1->i32_0174 >> 31;
}

// CAM_motion_kind_is_mode_lock_target (0x141a6e0)
inline int32_t CAM_motion_kind_is_mode_lock_target(gptr<S8708> p1)
{
    return (uint32_t)p1->i32_0178 >> 5 & 1;
}

// CAM_get_target_obj (0x141a7b8)
inline int32_t CAM_get_target_obj(gptr<S8590> p1)
{
    return p1->i32_0000;
}

// CAM_get_target_riding_obj (0x141a7c0)
inline int32_t CAM_get_target_riding_obj(gptr<S6492> p1)
{
    return p1->i32_02c8;
}

// CAM_get_ground_contact_obj (0x141a7c8)
inline int32_t CAM_get_ground_contact_obj(gptr<S1105> p1)
{
    const int32_t n1 = p1->i32_02c8;
    if (n1 != 0)
        return n1;
    return p1->p_0000;
}

// CAM_is_visible_now_target_visibility (0x141aa80)
inline int32_t CAM_is_visible_now_target_visibility(gptr<S8713> p1)
{
    return (int32_t)(p1->i32_0044 == 0);
}

// CAM_is_return_cam_posi_target_visibility (0x141aa90)
inline int32_t CAM_is_return_cam_posi_target_visibility(gptr<S8714> p1)
{
    return p1->i32_0130;
}

// CAM_set_invisible_warp_apply_range_camera_warp_cntrl (0x141aca8)
inline void CAM_set_invisible_warp_apply_range_camera_warp_cntrl(gptr<S8723> p1, float x1, float x2)
{
    p1->f32_0018 = x2;
    p1->f32_0014 = x1;
}

// CAM_act_warp_order_camera_warp_cntrl (0x141acb8)
inline void CAM_act_warp_order_camera_warp_cntrl(gptr<S8724> p1)
{
    p1->i32_0028 = 1;
}

// CAM_is_acting_view_cut_avoid_cntrl (0x141b010)
inline int32_t CAM_is_acting_view_cut_avoid_cntrl(gptr<S8728> p1)
{
    return (int32_t)(p1->i32_0000 != 0);
}

// CAM_set_param_view_cut_avoid_cntrl (0x141b020)
inline void CAM_set_param_view_cut_avoid_cntrl(gptr<S8729> p1, float x1, float x2)
{
    p1->f32_0098 = x2;
    p1->f32_0094 = x1;
}

// CAM_reset_obstacle_avoid_cntrl (0x141b030)
inline void CAM_reset_obstacle_avoid_cntrl(gptr<S8731> p1)
{
    p1->i32_0010 = 0;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
}

// CAM_is_use_obstacle_target_ofst_interp_coe (0x141b0f8)
inline int32_t CAM_is_use_obstacle_target_ofst_interp_coe(float x1, float x2)
{
    if (fin(x1) < fin(x2))
        return 1;
    return 0;
}

// gamecore_sub_0141B428 (0x141b428)
inline float gamecore_sub_0141B428(float x1, float x2)
{
    if (xle(x2, x1))
        return 1.0f;
    return fdiv(fin(x1), fin(x2));
}

// gamecore_sub_0141B480 (0x141b480)
inline void gamecore_sub_0141B480(gptr<S8675> p1)
{
    p1->i32_0004 = 0;
}

// gamecore_sub_0141B978 (0x141b978)
inline int32_t gamecore_sub_0141B978(int32_t n1)
{
    return (int32_t)((uint32_t)(n1 - 3) < 2u);
}

// gamecore_sub_0141B988 (0x141b988)
inline int32_t gamecore_sub_0141B988(int32_t n1)
{
    return (int32_t)((uint32_t)(n1 - 1) < 2u);
}

// gamecore_sub_0141BA40 (0x141ba40)
inline int32_t gamecore_sub_0141BA40(gptr<S1105> p1, float x1)
{
    if (p1->i32_0564 != 0)
        return 0;
    if (xle(x1, p1->f32_00d8))
        return 1;
    return 0;
}

// gamecore_sub_0141BCF8 (0x141bcf8)
inline int32_t gamecore_sub_0141BCF8(gptr<S1105> p1)
{
    return (int32_t)(p1->i32_0564 == 0);
}

// gamecore_sub_0141C0A8 (0x141c0a8)
inline float gamecore_sub_0141C0A8(float x1, float x2, float x3)
{
    const float x4 = fin(x1);
    const float x5 = fin(x2);
    const float x6 = x5 >= 0.0f ? fdiv(x5, x4) : fdiv(fin(-x2), x4);
    if (x6 < fin(x3))
        return x3;
    return x6;
}

// get_view_angle_camera_view_angle_cntrl (0x141c9b0)
inline float get_view_angle_camera_view_angle_cntrl(gptr<S8771> p1)
{
    return p1->f32_001c;
}

// get_camera_obj (0x141cd68)
inline int32_t get_camera_obj(gptr<S1105> p1)
{
    return p1->p_0000;
}

// set_camera_mode (0x141cd70)
inline void set_camera_mode(gptr<S8781> p1, int32_t n1)
{
    p1->i32_0004 = n1;
}

// get_cur_camera_mode (0x141cd78)
inline int32_t get_cur_camera_mode(gptr<S8782> p1)
{
    return p1->i32_0004;
}

// get_camera_target_group (0x141ce30)
inline int32_t get_camera_target_group(gptr<S8783> p1)
{
    return p1->i32_0008;
}

// get_player_collision_group_cameraman (0x141ce48)
inline int32_t get_player_collision_group_cameraman(gptr<S1105> p1)
{
    return p1->p_0014;
}

// get_lws_animation_collision_group_cameraman (0x141ce50)
inline int32_t get_lws_animation_collision_group_cameraman(gptr<S8785> p1)
{
    return p1->i32_0014;
}

// get_game_camera (0x141ce58)
inline int32_t get_game_camera(int32_t n1)
{
    return n1 + 32;
}

// get_game_camera_WV_matrix (0x141ce68)
inline int32_t get_game_camera_WV_matrix(int32_t n1)
{
    return n1 + 14288;
}

// is_game_camera_mode_now (0x141ce70)
inline int32_t is_game_camera_mode_now(gptr<S8792> p1)
{
    return (int32_t)((uint32_t)p1->i32_0004 < 2u);
}

// is_camera_target_change (0x141ce80)
inline int32_t is_camera_target_change(gptr<S1105> p1)
{
    return (int32_t)(((uint32_t)p1->p_001c ^ (uint32_t)p1->p_0018) != 0);
}

// is_camera_target_debug_move (0x141ce98)
inline int32_t is_camera_target_debug_move()
{
    return 0;
}

// change_camera_target (0x141cea0)
inline void change_camera_target(gptr<S8799> p1, int32_t n1)
{
    if (n1 == 0)
        return;
    p1->i32_001c = n1;
}

// gamecore_sub_0141D178 (0x141d178)
inline void gamecore_sub_0141D178() {}

// gamecore_sub_0141D180 (0x141d180)
inline void gamecore_sub_0141D180() {}

// get_main_cameraman (0x141d370)
inline int32_t get_main_cameraman()
{
    return at<int32_t>((g::i32_011fb600 << 2) + 18855432);
}

// get_main_cameraman_id (0x141d4b0)
inline int32_t get_main_cameraman_id()
{
    return g::i32_011fb600;
}

// is_main_cameraman_exist (0x141d4c0)
inline int32_t is_main_cameraman_exist()
{
    return (int32_t)(~(uint32_t)g::i32_011fb600 != 0);
}

// get_total_cameraman (0x141d4d8)
inline int32_t get_total_cameraman()
{
    return g::i32_011fb604;
}

// get_max_cameraman (0x141d4e8)
inline int32_t get_max_cameraman()
{
    return 5;
}

// gamecore_sub_0141D4F0 (0x141d4f0)
inline void gamecore_sub_0141D4F0() {}

// get_debug_camera_view_angle (0x141e630)
inline int32_t get_debug_camera_view_angle(float &r_f0)
{
    r_f0 = g::f32_01467250;
    return 21364736;
}

// get_debug_camera_view_angle_pointer (0x141e640)
inline int32_t get_debug_camera_view_angle_pointer()
{
    return g::a_01467250;
}

// is_disp_game_camera_model_ok (0x141e650)
inline int32_t is_disp_game_camera_model_ok()
{
    return g::i32_01467254;
}

// is_disp_game_camera_model_ok_pointer (0x141e660)
inline int32_t is_disp_game_camera_model_ok_pointer()
{
    return g::a_01467254;
}

// get_debug_camera_dist_to_look_at_pointer (0x141e670)
inline int32_t get_debug_camera_dist_to_look_at_pointer()
{
    return g::a_01467258;
}

// set_debug_camera_move_diff (0x141e680)
inline void set_debug_camera_move_diff(float x1, float x2)
{
    g::f32_014671d8 = x1;
    g::f32_014671dc = x2;
}

// reset_game_camera (0x1424e18)
inline int32_t reset_game_camera(gptr<S8850> p1)
{
    p1->i32_2c40 = 5;
    return 5;
}

// get_game_camera_cur_mode (0x1424e28)
inline int32_t get_game_camera_cur_mode(gptr<S1105> p1)
{
    return p1->p_1360;
}

// is_reset_or_lws_movie_game_camera (0x1424e30)
inline int32_t is_reset_or_lws_movie_game_camera(gptr<S8851> p1)
{
    const int32_t n1 = p1->i32_1360;
    if (n1 == 0 || n1 == 8)
        return 1;
    return 0;
}

// get_cur_using_lws_anime_mode_base_class (0x1424f38)
inline int32_t get_cur_using_lws_anime_mode_base_class(gptr<S1105> p1)
{
    const int32_t n1 = p1->p_1360;
    if (n1 == 7)
        return (uint32_t)p1 + 12912;
    return n1 == 8 ? (uint32_t)p1 + 13536 : (uint32_t)0;
}

// get_look_at_position_game_camera (0x1424f68)
inline void get_look_at_position_game_camera(gptr<S8852> p1, gptr<S8853> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_13e0;
    p1->q_0000 = q1;
    vu.hset(2, q1.hi);
}

// jack_game_camera (0x1424f78)
inline int32_t jack_game_camera(gptr<S8854> p1)
{
    p1->i32_0000 = 1;
    return 1;
}

// is_game_camera_standby_ok (0x1425020)
inline int32_t is_game_camera_standby_ok(gptr<S8857> p1)
{
    return p1->i32_0004;
}

// reset_game_camera_standby_flag (0x1425028)
inline void reset_game_camera_standby_flag(gptr<S8858> p1)
{
    p1->i32_0004 = 0;
}

// set_object_interest_mode_target_game_camera (0x1425030)
inline void set_object_interest_mode_target_game_camera(gptr<S8859> p1, int32_t n1)
{
    p1->i32_3110 = n1;
}

// get_object_interest_mode_target_game_camera (0x1425038)
inline int32_t get_object_interest_mode_target_game_camera(gptr<S8860> p1)
{
    return p1->i32_3110;
}

// begin_object_interest_game_camera (0x1425040)
inline int32_t begin_object_interest_game_camera(gptr<S8861> p1)
{
    p1->i32_3114 = 1;
    return 1;
}

// end_object_interest_game_camera (0x1425050)
inline void end_object_interest_game_camera() {}

// get_look_lws_anime_camera_flag (0x14250f0)
inline int32_t get_look_lws_anime_camera_flag()
{
    return g::a_01467264;
}

// begin_check_and_boot_boss_subjective_camera_lws_animation (0x1425298)
inline void begin_check_and_boot_boss_subjective_camera_lws_animation() {}

// begin_stream_lws_movie_playing_game_camera (0x14252d8)
inline void begin_stream_lws_movie_playing_game_camera(gptr<S8862> p1)
{
    p1->i32_3574 = 1;
}

// end_stream_lws_movie_playing_game_camera (0x14252e8)
inline void end_stream_lws_movie_playing_game_camera(gptr<S8863> p1)
{
    p1->i32_3574 = 0;
}

// get_boss_interest_position_game_camera (0x1425378)
inline int32_t get_boss_interest_position_game_camera(gptr<S8864> p1, gptr<S8865> p2)
{
    const slot::Vu vu = slot::vufile();
    if (p2->i32_1360 != 4 || p2->i32_2ee0 != 1)
        return 0;
    q128 q1 = p2->q_2f30;
    p1->q_0000 = q1;
    vu.hset(3, q1.hi);
    return 1;
}

// get_object_interest_position_game_camera (0x14253b0)
inline int32_t get_object_interest_position_game_camera(gptr<S8866> p1, gptr<S8867> p2)
{
    const slot::Vu vu = slot::vufile();
    if (p2->i32_1360 != 5 || p2->i32_3000 != 1)
        return 0;
    q128 q1 = p2->q_3050;
    p1->q_0000 = q1;
    vu.hset(3, q1.hi);
    return 1;
}

// is_view_angle_exist_lws_anime_mode_base (0x1425548)
inline int32_t is_view_angle_exist_lws_anime_mode_base(gptr<S8875> p1)
{
    if (0.0f < fin(p1->f32_0224))
        return 1;
    return 0;
}

// get_view_angle_lws_anime_mode_base (0x1425568)
inline float get_view_angle_lws_anime_mode_base(gptr<S8876> p1)
{
    const int32_t n1 = 0.0f < fin(p1->f32_0224) ? 1 : 0;
    if (n1 == 1)
        return p1->f32_0254;
    return -1.0f;
}

// free_camera_mode_manager_segment (0x1425660)
inline void free_camera_mode_manager_segment() {}

// getBossInterestKey (0x14256a0)
inline int32_t getBossInterestKey()
{
    return g::i32_0146726c;
}

// getInterestKey (0x14256b0)
inline int32_t getInterestKey()
{
    return g::i32_01467274;
}

// getZoomKey (0x14256c0)
inline int32_t getZoomKey()
{
    return g::i32_01467278;
}

// setBossInterestKey (0x14256d0)
inline void setBossInterestKey(int32_t n1)
{
    g::i32_0146726c = n1;
}

// setInterestKey (0x14256e0)
inline void setInterestKey(int32_t n1)
{
    g::i32_01467274 = n1;
}

// setZoomKey (0x14256f0)
inline void setZoomKey(int32_t n1)
{
    g::i32_01467278 = n1;
}

// gamecore_sub_01425700 (0x1425700)
inline int32_t gamecore_sub_01425700(gptr<S8879> p1, int32_t n1)
{
    p1->i32_0090 = n1;
    if (n1 != 0 || p1->i32_008c != 4)
        return 1;
    return 0;
}

// gamecore_sub_01425788 (0x1425788)
inline int32_t gamecore_sub_01425788(gptr<S8880> p1)
{
    if (0.0f < fin(p1->f32_1828))
        return 1;
    return 0;
}

// gamecore_sub_014257A8 (0x14257a8)
inline void gamecore_sub_014257A8(gptr<S8881> p1)
{
    p1->i32_0000 = 0;
}

// gamecore_sub_01425AC0 (0x1425ac0)
inline void gamecore_sub_01425AC0(gptr<S8888> p1, int32_t n1)
{
    p1->i32_3120 = n1 + 1480;
    p1->i32_1370 = n1 + 76;
    p1->i32_2c44 = n1 + 480;
    p1->i32_2d20 = n1 + 684;
    p1->i32_2de0 = n1 + 816;
    p1->i32_2ed0 = n1 + 1024;
    p1->i32_2ff0 = n1 + 1252;
}

// gamecore_sub_01426250 (0x1426250)
inline void gamecore_sub_01426250() {}

// gamecore_sub_014262A0 (0x14262a0)
inline void gamecore_sub_014262A0(gptr<S8915> p1)
{
    p1->i32_0098 = 0;
    p1->i32_0094 = 0;
}

// gamecore_sub_014262B0 (0x14262b0)
inline void gamecore_sub_014262B0() {}

// gamecore_sub_014262B8 (0x14262b8)
inline void gamecore_sub_014262B8() {}

// gamecore_sub_01426368 (0x1426368)
inline void gamecore_sub_01426368() {}

// gamecore_sub_01426B18 (0x1426b18)
inline float gamecore_sub_01426B18(gptr<S8921> p1)
{
    return p1->f32_0250;
}

// gamecore_sub_01426B20 (0x1426b20)
inline float gamecore_sub_01426B20(gptr<S8922> p1)
{
    return p1->f32_0258;
}

// gamecore_sub_01427230 (0x1427230)
inline int32_t gamecore_sub_01427230(int32_t n1)
{
    if (n1 < 2 || (n1 >= 4 && (n1 >= 9 || n1 < 7)))
        return 0;
    return 1;
}

// get_cur_base_mode_condition_game_camera_param_manager (0x142c108)
inline int32_t get_cur_base_mode_condition_game_camera_param_manager(gptr<S8972> p1)
{
    return p1->i32_130c;
}

// get_cur_base_mode_manager_game_camera_param_manager (0x142c110)
inline int32_t get_cur_base_mode_manager_game_camera_param_manager(gptr<S8973> p1)
{
    return p1->i32_0664;
}

// is_base_mode_manager_update_game_camera_param_manager (0x142c118)
inline int32_t is_base_mode_manager_update_game_camera_param_manager(gptr<S8974> p1)
{
    return p1->i32_0000;
}

// get_interp_game_camera_param_game_camera_param_manager (0x142c120)
inline int32_t get_interp_game_camera_param_game_camera_param_manager(int32_t n1)
{
    return n1 + 3256;
}

// get_interp_time_game_camera_param_manager (0x142c128)
inline float get_interp_time_game_camera_param_manager(gptr<S8945> p1)
{
    const float x1 = p1->f32_0020;
    if (xlt(x1, 0.0f))
        return p1->f32_0670;
    return x1;
}

// act_camera_cutout_game_camera_param_manager (0x142c248)
inline int32_t act_camera_cutout_game_camera_param_manager(gptr<S8976> p1, gptr<S1105> p2)
{
    const int32_t n1 = p1->i32_0008;
    if (n1 != 1 || (uint32_t)p2->p_1360 != n1)
        return 0;
    return 1;
}

// drop_camera_cutout_flag_game_camera_param_manager (0x142c270)
inline void drop_camera_cutout_flag_game_camera_param_manager(gptr<S8977> p1)
{
    p1->i32_0008 = 0;
}

// constructor_game_camera_param_update_data_manager (0x142c278)
inline void constructor_game_camera_param_update_data_manager(gptr<S8978> p1)
{
    p1->i32_0004 = 0;
    p1->i32_0000 = 0;
}

// is_already_set_game_camera_param_update_data_manager (0x142c398)
inline int32_t is_already_set_game_camera_param_update_data_manager(gptr<S8979> p1, int32_t n1)
{
    return (int32_t)(at<int32_t>(n1 * 1628 + p1->i32_0004 + 4) != 0);
}

// get_mode_common_data_filter_base_dist_to_look_at (0x142c428)
inline float get_mode_common_data_filter_base_dist_to_look_at(gptr<S1105> p1)
{
    return p1->p_0000->f32_0150;
}

// delISysPathObj (0x1431c30)
inline void delISysPathObj() {}

// setBossPathColiGroup (0x1431c38)
inline void setBossPathColiGroup(int32_t n1)
{
    g::i32_011fbcc0 = n1;
}

// setHorsePathColiGroup (0x1431c48)
inline void setHorsePathColiGroup(int32_t n1)
{
    g::i32_011fbcc4 = n1;
}

// getPathColiGroupByType (0x1431c70)
inline int32_t getPathColiGroupByType(int32_t n1)
{
    if (n1 != 0)
    {
        if (n1 != 1)
            return 0;
        return g::i32_011fbcc4;
    }
    return g::i32_011fbcc0;
}

// getPassageNum (0x1431d18)
inline int32_t getPassageNum(gptr<S1105> p1)
{
    return p1->p_0380;
}

// setDataHeaderFromAreaIdx (0x1431da0)
inline int32_t setDataHeaderFromAreaIdx()
{
    return 1;
}

// setRealColJudgeFunc (0x1431ed0)
inline void setRealColJudgeFunc(gptr<S9024> p1, int32_t n1)
{
    p1->i32_3c54 = n1;
}

// getRealColJudgeFunc (0x1431ed8)
inline int32_t getRealColJudgeFunc(gptr<S1105> p1)
{
    return p1->i32_3c54;
}

// setSelfColAndNearMinDist (0x1431ee0)
inline void setSelfColAndNearMinDist(gptr<S1105> p1, int32_t n1, float x1)
{
    p1->i32_03c4 = n1;
    p1->f32_03c0 = x1;
}

// setStabilizeYPathWork (0x1431f38)
inline void setStabilizeYPathWork(gptr<S1105> p1, int32_t n1)
{
    p1->i32_00e8 = n1;
}

// setAngleStabilizeYPathWork (0x1431f40)
inline void setAngleStabilizeYPathWork(gptr<S1105> p1, int32_t n1)
{
    p1->i32_00ec = n1;
}

// setRayByRealColPathWork (0x1431f48)
inline void setRayByRealColPathWork(gptr<S1105> p1, int32_t n1)
{
    p1->i32_00f0 = n1;
}

// setPassageWideRayPathWork (0x1431f50)
inline void setPassageWideRayPathWork(gptr<S1105> p1, int32_t n1)
{
    p1->p_00f4 = n1;
}

// setExecRayChkPathWork (0x1431f58)
inline void setExecRayChkPathWork(gptr<S1105> p1, int32_t n1)
{
    p1->i32_0384 = n1;
}

// setForceRouteAttrPathWork (0x1431fa8)
inline void setForceRouteAttrPathWork(gptr<S1105> p1, int32_t n1)
{
    p1->i32_038c = n1;
}

// setRouteColCheckPathWork (0x1431fb0)
inline void setRouteColCheckPathWork(gptr<S1105> p1, int32_t n1)
{
    p1->i32_0390 = n1;
}

// setRouteLockPathWork (0x1431fb8)
inline void setRouteLockPathWork(gptr<S1105> p1, int32_t n1)
{
    p1->i32_0394 = n1;
}

// setPlayerWayColCheckPathWork (0x1431fc0)
inline void setPlayerWayColCheckPathWork(gptr<S1105> p1, int32_t n1)
{
    p1->i32_0398 = n1;
}

// setFollowModePathWork (0x1431fc8)
inline void setFollowModePathWork(gptr<S1105> p1, int32_t n1)
{
    p1->i32_039c = n1;
}

// setPassageCallBack (0x1431fd0)
inline void setPassageCallBack(gptr<S9028> p1, int32_t n1, int32_t n2)
{
    p1->i32_3c48 = n1;
    p1->i32_3c44 = n2;
}

// setUserPathMode (0x1432018)
inline void setUserPathMode(gptr<S1105> p1, int32_t n1)
{
    p1->i32_03a0 = n1;
}

// setPassageRangeData (0x1432020)
inline void setPassageRangeData(gptr<S1105> p1, float x1, float x2)
{
    p1->f32_03d0 = x2;
    p1->f32_03cc = x1;
}

// setAttainRangeData (0x1432030)
inline void setAttainRangeData(gptr<S1105> p1, gptr<S9030> p2, float x1, float x2, float x3, float x4)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->f32_03fc = x4;
    p1->q_03e0 = q1;
    p1->f32_03f0 = x1;
    p1->f32_03f4 = x2;
    p1->f32_03f8 = x3;
    vu.hset(2, q1.hi);
}

// setAttainRangeStruct (0x1432050)
inline uint64_t setAttainRangeStruct(gptr<S9031> p1, gptr<S9032> p2)
{
    p1->u64_03e0 = p2->u64_0000;
    p1->u64_03e8 = p2->u64_0008;
    const uint64_t w1 = p2->u64_0010;
    p1->u64_03f0 = w1;
    p1->u64_03f8 = p2->u64_0018;
    return w1;
}

// setCreateTempAttain (0x14320b0)
inline void setCreateTempAttain(gptr<S9037> p1, int32_t n1)
{
    p1->i32_0414 = n1;
}

// setAttainModePathWork (0x1432700)
inline void setAttainModePathWork(gptr<S1105> p1, int32_t n1)
{
    p1->p_00e0 = n1;
}

// setAttainRadPathWork (0x1432708)
inline void setAttainRadPathWork(gptr<S9048> p1, float x1)
{
    p1->f32_00e4 = x1;
}

// getPathInfo (0x1432710)
inline int32_t getPathInfo(gptr<S9053> p1)
{
    return p1->i32_3c50 * 152 + 18878664;
}

// getWayFinish (0x1432740)
inline int32_t getWayFinish(gptr<S1105> p1)
{
    if (p1->i32_0408 == 0)
        return 0;
    return (int32_t)(p1->p_0380 == 0);
}

// useTempAttain (0x14327d0)
inline int32_t useTempAttain(gptr<S9061> p1)
{
    if (p1->i32_03a0 != 0)
        return 0;
    if (p1->i32_0410 != 0)
        return 1;
    return 0;
}

// getWayForRoute (0x14327f8)
inline int32_t getWayForRoute(gptr<S9062> p1)
{
    return p1->i32_040c;
}

// getLastAttainUpdate (0x1432800)
inline int32_t getLastAttainUpdate(gptr<S9063> p1)
{
    return p1->i32_0090;
}

// getLastPassagePointIdx (0x1432808)
inline int32_t getLastPassagePointIdx(gptr<S9064> p1)
{
    return p1->i32_0424;
}

// getLastPassageAreaIdx (0x1432810)
inline int32_t getLastPassageAreaIdx(gptr<S9065> p1)
{
    return p1->i32_0428;
}

// getNowPassagePointIdx (0x1432818)
inline int32_t getNowPassagePointIdx(gptr<S9066> p1)
{
    return p1->i32_042c;
}

// getNowPassageAreaIdx (0x1432820)
inline int32_t getNowPassageAreaIdx(gptr<S9067> p1)
{
    return p1->i32_0430;
}

// setSearchPointMax (0x14328d0)
inline void setSearchPointMax(gptr<S1105> p1, int32_t n1)
{
    if (n1 > 0)
    {
        p1->i32_03bc = n1;
        return;
    }
    p1->i32_03bc = 896;
}

// setPathRayWideParam (0x14328e8)
inline void setPathRayWideParam(gptr<S1105> p1, int32_t n1, float x1)
{
    p1->p_3c40 = n1;
    p1->f32_3c3c = x1;
}

// resetPassageWork (0x1433120)
inline void resetPassageWork(gptr<S1105> p1)
{
    p1->p_0380 = 0;
}

// getColiGroupByUserPathWork (0x1433f60)
inline int32_t getColiGroupByUserPathWork(gptr<S1105> p1)
{
    const int32_t n1 = p1->p_3c50;
    if (n1 != 0)
    {
        if (n1 != 1)
            return 0;
        return g::a_01465884;
    }
    return g::a_01465888;
}

// gamecore_sub_014340F0 (0x14340f0)
inline void gamecore_sub_014340F0(gptr<S1105> p1)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p1->q_0000;
    p1->p_0040 = -1;
    p1->q_0050 = q1;
    p1->q_0030 = q1;
    vu.hset(2, q1.hi);
}

// setUserPathExMode (0x14359c8)
inline void setUserPathExMode(gptr<S9114> p1, int32_t n1)
{
    p1->i32_3c60 = n1;
}

// setUserPathGroupID (0x14359d0)
inline void setUserPathGroupID(gptr<S9115> p1, int32_t n1, int32_t n2)
{
    p1->i32_3c6c = n2;
    p1->i32_3c68 = n1;
}

// getUserPathExMode (0x14359e0)
inline int32_t getUserPathExMode(gptr<S9116> p1)
{
    return p1->i32_3c60;
}

// getPPointPasasgeNum (0x1435a30)
inline int32_t getPPointPasasgeNum(gptr<S9118> p1)
{
    if (p1->i32_3c60 != 9)
        return 0;
    return p1->i32_3cb0;
}

// setGPSelectMode (0x1435a50)
inline void setGPSelectMode(gptr<S9119> p1, int32_t n1)
{
    p1->i32_3c78 = n1;
}

// setForceInitPathEx (0x1435a58)
inline void setForceInitPathEx(gptr<S9120> p1, int32_t n1)
{
    p1->i32_3c7c = n1;
}

// setGpReferencePathEx (0x1435a60)
inline void setGpReferencePathEx(gptr<S9121> p1, int32_t n1)
{
    p1->i32_3c80 = n1;
}

// changedDPGroupID (0x1435b28)
inline int32_t changedDPGroupID(gptr<S9123> p1, int32_t n1, int32_t n2)
{
    if (n1 != p1->i32_3c68 || !(n2 == p1->i32_3c6c))
        return 1;
    return 0;
}

// setGpCalcDist (0x1435b50)
inline void setGpCalcDist(gptr<S9124> p1, float x1)
{
    p1->f32_3c84 = x1;
}

// gamecore_sub_01435EF0 (0x1435ef0)
inline void gamecore_sub_01435EF0(gptr<S1105> p1)
{
    p1->p_3c9c = -1;
    p1->p_3c98 = -1;
}

// _setExecBaseMoveWork (0x1437a60)
inline void _setExecBaseMoveWork(gptr<S7758> p1, int32_t n1)
{
    p1->i32_0004 = n1;
}

// _setStopCtrlModeBaseMoveWork (0x1437a68)
inline void _setStopCtrlModeBaseMoveWork(gptr<S8240> p1, int32_t n1)
{
    p1->i32_0020 = n1;
}

// _getStopCtrlModeBaseMoveWork (0x1437a70)
inline int32_t _getStopCtrlModeBaseMoveWork(gptr<S9142> p1)
{
    return p1->i32_0020;
}

// _setBackVolumeBaseMoveWork (0x1437a78)
inline void _setBackVolumeBaseMoveWork(gptr<S9143> p1, int32_t n1)
{
    p1->i32_0024 = n1;
}

// _setSlideVolumeBaseMoveWork (0x1437a80)
inline void _setSlideVolumeBaseMoveWork(gptr<S9144> p1, int32_t n1)
{
    p1->i32_0028 = n1;
}

// _getExecBaseMoveWork (0x1437b80)
inline int32_t _getExecBaseMoveWork(gptr<S9153> p1)
{
    return p1->i32_0004;
}

// _setAttainFlagBaseMoveWork (0x1437b88)
inline void _setAttainFlagBaseMoveWork(gptr<S8240> p1, int32_t n1)
{
    p1->i32_0000 = n1;
}

// calcDownSpeedRatio (0x1437f28)
inline float calcDownSpeedRatio(float x1, float x2, float x3)
{
    const float x4 = fin(x1) - 0.005f;
    if (0.0f >= x4)
        return 0.0f;
    const float x6 = fdiv(x4, fin(-x2) * fin(x3));
    if (1.0f <= x6)
        return 1.0f;
    return x6 * 0.9f;
}

// gamecore_sub_01438448 (0x1438448)
inline void gamecore_sub_01438448(gptr<S9165> p1)
{
    const float x1 = g::f32_0146c810;
    p1->f32_001c = 1.0f;
    p1->f32_0018 = x1;
    p1->f32_0010 = x1;
    p1->f32_0014 = x1;
}

// deleteBirdCtrlWork (0x143d550)
inline void deleteBirdCtrlWork() {}

// getLandMotionOffset (0x143d558)
inline uint64_t getLandMotionOffset(gptr<S9188> p1, gptr<S9189> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p1->q_00f0;
    p2->q_0000 = q1;
    vu.hset(2, q1.hi);
    return q1.lo;
}

// setRouteAttackBirdCtrlWork (0x143d5b8)
inline void setRouteAttackBirdCtrlWork(gptr<S9191> p1)
{
    p1->i32_0154 = 1;
    p1->i32_0030 = 1;
}

// resetRouteAttackBirdCtrlWork (0x143d5c8)
inline void resetRouteAttackBirdCtrlWork(gptr<S9192> p1)
{
    p1->i32_0154 = 0;
    p1->i32_0030 = 0;
}

// setFlapWingBirdCtrlWork (0x143d5d8)
inline void setFlapWingBirdCtrlWork(gptr<S9193> p1, int32_t n1)
{
    p1->i32_0034 = n1;
}

// setHoveringBirdCtrlWork (0x143d5e0)
inline void setHoveringBirdCtrlWork(gptr<S9194> p1, int32_t n1)
{
    p1->i32_0038 = n1;
}

// setHoverAttackBirdCtrlWork (0x143d5e8)
inline void setHoverAttackBirdCtrlWork(gptr<S9195> p1, int32_t n1)
{
    p1->i32_003c = n1;
}

// gamecore_sub_0143D660 (0x143d660)
inline void gamecore_sub_0143D660(gptr<S9196> p1)
{
    const float x1 = g::f32_0146c864;
    p1->f32_005c = 1.0f;
    p1->f32_0058 = x1;
    p1->i32_0040 = 0;
    p1->i32_0060 = 0;
    p1->i32_0044 = 0;
    p1->f32_0050 = x1;
    p1->f32_0054 = x1;
}

// gamecore_sub_0143D6F8 (0x143d6f8)
inline int32_t gamecore_sub_0143D6F8(gptr<S9022> p1)
{
    return (int32_t)(((uint32_t)p1->p_001c->i32_0000 ^ (uint32_t)p1->p_00cc->i32_00bc) == 0);
}

// deleteFastLegCtrlWork (0x1440ee8)
inline void deleteFastLegCtrlWork() {}

// setDashFastLegCtrlWork (0x1440ef0)
inline void setDashFastLegCtrlWork(gptr<S9210> p1, int32_t n1)
{
    p1->i32_0034 = n1;
}

// setFinalAttainWalkFastLegCtrlWork (0x1440ef8)
inline void setFinalAttainWalkFastLegCtrlWork(gptr<S9211> p1, int32_t n1)
{
    p1->i32_0030 = n1;
}

// setAllowMaxSpeedFastLegCtrlWork (0x1440f00)
inline void setAllowMaxSpeedFastLegCtrlWork(gptr<S9212> p1, float x1)
{
    if (fin(p1->f32_007c) < fin(x1))
    {
        p1->f32_0050 = x1;
        return;
    }
}

// setBackFastLegCtrlWork (0x1440f18)
inline void setBackFastLegCtrlWork(gptr<S9213> p1, int32_t n1)
{
    p1->i32_0038 = n1;
}

// setNotFastTurnFastLegCtrlWork (0x1440f20)
inline void setNotFastTurnFastLegCtrlWork(gptr<S9214> p1, int32_t n1)
{
    p1->i32_003c = n1;
}

// setRunStopTurnFastLegCtrlWork (0x1440f28)
inline void setRunStopTurnFastLegCtrlWork(gptr<S9215> p1, int32_t n1)
{
    p1->i32_0040 = n1;
}

// setWalkStopTurnFastLegCtrlWork (0x1440f30)
inline void setWalkStopTurnFastLegCtrlWork(gptr<S9216> p1, int32_t n1)
{
    p1->i32_0044 = n1;
}

// setCurveCollisionFastLegCtrlWork (0x1440f38)
inline void setCurveCollisionFastLegCtrlWork(gptr<S9217> p1, int32_t n1)
{
    p1->i32_0048 = n1;
}

// getChkColWidth (0x1440f40)
inline float getChkColWidth(gptr<S9218> p1)
{
    return p1->f32_00cc;
}

// setRunStopTurnAngleFastLegCtrlWork (0x1440f48)
inline void setRunStopTurnAngleFastLegCtrlWork(gptr<S9219> p1, float x1)
{
    p1->f32_004c = fin(x1) * 0.017453292f;
}

// gamecore_sub_01441020 (0x1441020)
inline int32_t gamecore_sub_01441020(gptr<S9220> p1)
{
    const gptr<S10097> p2 = p1->p_00cc;
    const int32_t n1 = p1->p_001c->i32_0000;
    if (p2->i32_00a0 == n1 || p2->i32_00a4 == n1 || p2->i32_00ac == n1 || p2->i32_00b0 == n1 || p2->i32_00b4 == n1)
        return 1;
    if (p2->i32_00b8 != n1)
        return 0;
    return 1;
}

// setExecGazeCtrlWork (0x14418d0)
inline void setExecGazeCtrlWork(gptr<S9227> p1, int32_t n1)
{
    p1->i32_0000 = n1;
}

// setViewJudgeGazeCtrlWork (0x14418d8)
inline void setViewJudgeGazeCtrlWork(gptr<S9228> p1, int32_t n1)
{
    p1->i32_0004 = n1;
}

// setNextDistGazeCtrlWork (0x14418e0)
inline void setNextDistGazeCtrlWork(gptr<S9229> p1, float x1)
{
    p1->f32_0008 = x1;
}

// setValidPosGazeCtrlWork (0x14418e8)
inline void setValidPosGazeCtrlWork(gptr<S9230> p1, int32_t n1)
{
    p1->i32_0014 = n1;
}

// setPosGazeCtrlWork (0x14418f0)
inline void setPosGazeCtrlWork(gptr<S9231> p1, gptr<S9232> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->i32_0030 = 0;
    p1->q_0020 = q1;
    vu.hset(2, q1.hi);
}

// setBirdModeGazeCtrlWork (0x1441968)
inline void setBirdModeGazeCtrlWork(gptr<S9234> p1, int32_t n1)
{
    p1->i32_000c = n1;
}

// setGazeCoffGazeCtrlWork (0x1441970)
inline void setGazeCoffGazeCtrlWork(gptr<S9235> p1, float x1)
{
    p1->f32_0010 = x1;
}

// chkGazeTool (0x1441a68)
inline int32_t chkGazeTool()
{
    return g::i32_014673b0;
}

// getGazeToolPos (0x1441a78)
inline int32_t getGazeToolPos(gptr<S9236> p1)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = g::q_01201330;
    p1->q_0000 = q1;
    vu.hset(3, q1.hi);
    return 18879280;
}

// deleteHorseCtrlWork (0x14444c8)
inline void deleteHorseCtrlWork() {}

// setDashHorseCtrlWork (0x14444d0)
inline void setDashHorseCtrlWork(gptr<S9244> p1, int32_t n1)
{
    p1->i32_0034 = n1;
}

// setWallStopHorseCtrlWork (0x14444d8)
inline void setWallStopHorseCtrlWork(gptr<S9245> p1, int32_t n1)
{
    p1->i32_0038 = n1;
}

// setLimitModeHorseCtrlWork (0x14444e0)
inline void setLimitModeHorseCtrlWork(gptr<S9246> p1, int32_t n1)
{
    p1->i32_0044 = n1;
}

// setFinalAttainWalkHorseCtrlWork (0x14444e8)
inline void setFinalAttainWalkHorseCtrlWork(gptr<S9247> p1, int32_t n1)
{
    p1->i32_0030 = n1;
}

// setAllowMaxSpeedHorseCtrlWork (0x14444f0)
inline void setAllowMaxSpeedHorseCtrlWork(gptr<S9248> p1, float x1)
{
    if (fin(p1->p_0078->f32_0000) < fin(x1))
    {
        p1->f32_0040 = x1;
        return;
    }
}

// setFreezeHorseCtrlWork (0x1444510)
inline void setFreezeHorseCtrlWork(gptr<S9249> p1, int32_t n1)
{
    p1->i32_003c = n1;
}

// deleteHumanCtrlWork (0x14454a0)
inline void deleteHumanCtrlWork() {}

// setDashHumanCtrlWork (0x14454a8)
inline void setDashHumanCtrlWork(gptr<S7758> p1, int32_t n1)
{
    p1->i32_0030 = n1;
}

// gamecore_sub_014454E0 (0x14454e0)
inline void gamecore_sub_014454E0() {}

// chkMoveAngle2 (0x1446120)
inline int32_t chkMoveAngle2(float x1, float x2, float &r_f0)
{
    if (fabs_(fin(x1) + fin(x2)) <= 0.017453292f)
    {
        r_f0 = 0.017453292f;
        return 1;
    }
    r_f0 = 0.017453292f;
    return 0;
}

// adjustAngleForLimit (0x1446868)
inline float adjustAngleForLimit(float x1, float x2)
{
    const float x3 = fin(x1);
    if (fin(x2) < x3)
        return x2;
    x2 = -x2;
    if (x3 >= fin(x2))
        return x1;
    return x2;
}

// setDashSlowLegCtrlWork (0x1449810)
inline void setDashSlowLegCtrlWork(gptr<S9298> p1, int32_t n1)
{
    p1->i32_0030 = n1;
}

// setStabilizeYSlowLegCtrlWork (0x1449818)
inline void setStabilizeYSlowLegCtrlWork(gptr<S9299> p1, int32_t n1)
{
    p1->i32_003c = n1;
}

// setMoveModeSlowLegCtrlWork (0x1449820)
inline void setMoveModeSlowLegCtrlWork(gptr<S9300> p1, int32_t n1)
{
    p1->i32_0034 = n1;
}

// setMotScaleMaxSlowLegCtrlWork (0x1449828)
inline void setMotScaleMaxSlowLegCtrlWork(gptr<S9301> p1, float x1)
{
    p1->f32_0038 = x1;
}

// setAttainMotScaleSlowLegCtrlWork (0x1449830)
inline void setAttainMotScaleSlowLegCtrlWork(gptr<S9302> p1, float x1)
{
    p1->f32_0040 = x1;
}

// setGuardModeSlowLegCtrlWork (0x1449838)
inline void setGuardModeSlowLegCtrlWork(gptr<S9303> p1, int32_t n1)
{
    p1->i32_009c = n1;
}

// deleteSlowLegCtrlWork (0x1449840)
inline void deleteSlowLegCtrlWork() {}

// gamecore_sub_014498B8 (0x14498b8)
inline void gamecore_sub_014498B8(gptr<S8240> p1)
{
    p1->i32_0094 = 0;
}

// deleteWormCtrlWork (0x144cc58)
inline void deleteWormCtrlWork() {}

// setAttackParamWormCtrlWork (0x144cc98)
inline void setAttackParamWormCtrlWork(gptr<S9325> p1, float x1)
{
    p1->f32_00b8 = x1;
}

// setRotParamWormCtrlWork (0x144cd18)
inline void setRotParamWormCtrlWork(gptr<S9327> p1, float x1, float x2)
{
    p1->f32_006c = x1;
    p1->f32_0070 = fin(x2) * 0.017453292f;
}

// setChkKeepHitWormCtrlWork (0x144cd38)
inline void setChkKeepHitWormCtrlWork(gptr<S9328> p1, int32_t n1)
{
    p1->i32_00d0 = n1;
}

// setRotColCheckWormCtrlWork (0x144cd40)
inline void setRotColCheckWormCtrlWork(gptr<S9329> p1, int32_t n1)
{
    p1->i32_00d8 = n1;
}

// setMiddleTargetWormCtrlWork (0x144cd48)
inline void setMiddleTargetWormCtrlWork(gptr<S9330> p1, int32_t n1)
{
    p1->i32_00dc = n1;
}

// setObstacleWormCtrlWork (0x144cd50)
inline void setObstacleWormCtrlWork(gptr<S9331> p1, int32_t n1)
{
    p1->i32_00e0 = n1;
}

// setSelfEvasionUpWormCtrlWork (0x144cd58)
inline void setSelfEvasionUpWormCtrlWork(gptr<S9332> p1, int32_t n1)
{
    p1->i32_00e4 = n1;
}

// setTypeWormCtrlWork (0x144cd60)
inline void setTypeWormCtrlWork(gptr<S9333> p1, int32_t n1)
{
    p1->i32_00ec = n1;
}

// setFallGravCoffWormCtrlWork (0x144cd68)
inline void setFallGravCoffWormCtrlWork(gptr<S9334> p1, float x1)
{
    p1->f32_0088 = x1;
}

// setMaxFallSpeedWormCtrlWork (0x144cd70)
inline void setMaxFallSpeedWormCtrlWork(gptr<S9335> p1, float x1)
{
    p1->f32_008c = x1;
}

// setGroundFrictionCoffWormCtrlWork (0x144cd78)
inline void setGroundFrictionCoffWormCtrlWork(gptr<S9336> p1, float x1)
{
    p1->f32_0090 = x1;
}

// setUnderFrictionCoffWormCtrlWork (0x144cd80)
inline void setUnderFrictionCoffWormCtrlWork(gptr<S9337> p1, float x1)
{
    p1->f32_0094 = x1;
}

// setWorldPitchLimitWormCtrlWork (0x144cd88)
inline void setWorldPitchLimitWormCtrlWork(gptr<S9338> p1, float x1, float x2)
{
    p1->f32_0078 = fabs_(fin(x2) * 0.017453292f);
    p1->f32_0074 = -fabs_(fin(x1) * 0.017453292f);
}

// resetVelocityWormCtrlWork (0x144cdb8)
inline int32_t resetVelocityWormCtrlWork(gptr<S8240> p1)
{
    p1->i32_009c = 0;
    p1->i32_0098 = 0;
    p1->i32_00b4 = 0;
    p1->f32_00a0 = 0.0f;
    p1->f32_00a4 = 0.0f;
    p1->f32_00a8 = 0.0f;
    p1->f32_00ac = 1.0f;
    return (uint32_t)p1 + 160;
}

// setAcceleParamWormCtrlWork (0x144cdd8)
inline void setAcceleParamWormCtrlWork(gptr<S9339> p1, float x1, float x2)
{
    p1->f32_0060 = x2;
    p1->f32_005c = x1;
}

// setColOffsetJudgeFunc (0x144cde8)
inline void setColOffsetJudgeFunc(gptr<S9340> p1, int32_t n1)
{
    p1->i32_00f0 = n1;
}

// getBuryingWormCtrlWork (0x144cdf0)
inline int32_t getBuryingWormCtrlWork(gptr<S9341> p1)
{
    return p1->i32_00e8;
}

// gamecore_sub_0144CEA8 (0x144cea8)
inline void gamecore_sub_0144CEA8(gptr<S8240> p1)
{
    const float x1 = g::f32_0146ca58;
    p1->f32_004c = 1.0f;
    p1->f32_0048 = x1;
    p1->i32_0030 = 0;
    p1->i32_0050 = 0;
    p1->i32_0034 = 0;
    p1->f32_0040 = x1;
    p1->f32_0044 = x1;
}

// createArrowThrustWork (0x144d3a0)
inline void createArrowThrustWork(gptr<S9344> p1, int32_t n1)
{
    p1->i32_0000 = n1;
    p1->i32_0004 = 0;
}

// setConditionResultBoss (0x1456378)
inline int32_t setConditionResultBoss(int32_t n1)
{
    g::i32_01201350 = n1;
    return 18874368;
}

// setConditionResultHorse (0x1456388)
inline int32_t setConditionResultHorse(int32_t n1)
{
    g::i32_01201354 = n1;
    return 18874368;
}

// SCRConditionResultBoss (0x1456398)
inline int32_t SCRConditionResultBoss()
{
    return g::i32_01201350;
}

// SCRConditionResultHorse (0x14563a8)
inline int32_t SCRConditionResultHorse()
{
    return g::i32_01201354;
}

// SCRConditionTrue (0x14563b8)
inline int32_t SCRConditionTrue()
{
    return 1;
}

// SCRConditionChkDisplayOmakeCompleteAlert (0x1459a50)
inline int32_t SCRConditionChkDisplayOmakeCompleteAlert(int32_t n1)
{
    if (n1 == 0)
        return g::i32_01466880;
    return g::i32_01466884;
}

// setScrDemoMangerFinishCallback (0x145ae68)
inline void setScrDemoMangerFinishCallback(int32_t n1, int32_t n2)
{
    g::i32_014673f0 = n1;
    g::i32_014673f4 = n2;
}

// initInterestWork (0x145c100)
inline int32_t initInterestWork(gptr<S9394> p1)
{
    p1->i32_000c = 0;
    p1->i32_0008 = -1;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    return -1;
}

// getInterestExec (0x145c118)
inline int32_t getInterestExec(gptr<S9395> p1)
{
    return (int32_t)(p1->i32_0000 != 0);
}

// setPerceptionParam (0x145c990)
inline void setPerceptionParam(gptr<S9397> p1, int32_t n1)
{
    p1->i32_0040 = n1;
}

// forceRenewLastPosPerceptionWork (0x145cab0)
inline uint64_t forceRenewLastPosPerceptionWork(gptr<S9400> p1)
{
    const slot::Vu vu = slot::vufile();
    const gptr<S10147> p2 = p1->p_004c;
    p1->q_0000 = at<q128>(p2->i32_0134);
    q128 q1 = at<q128>(p2->i32_0134);
    p1->q_0010 = q1;
    vu.hset(2, q1.hi);
    return q1.lo;
}

// getSizeAimIKWork (0x145d688)
inline int32_t getSizeAimIKWork()
{
    return 48;
}

// getSizeAttackIKWork (0x145dfc8)
inline int32_t getSizeAttackIKWork()
{
    return 48;
}

// getSizeBeardIKWork (0x145f0e0)
inline int32_t getSizeBeardIKWork()
{
    return 976;
}

// nico_BeardTest (0x145f118)
inline void nico_BeardTest() {}

// setGoingAngleGazeIKWork (0x14617b8)
inline void setGoingAngleGazeIKWork(gptr<S9420> p1, float x1)
{
    const gptr<S10158> p2 = p1->p_110c;
    if (p2 != 0)
    {
        p2->f32_0040 = x1;
        return;
    }
}

// setSubParamGazeIKWork (0x14617f0)
inline void setSubParamGazeIKWork(gptr<S9423> p1, int32_t n1)
{
    const gptr<S10160> p2 = p1->p_110c;
    if (p2 != 0)
    {
        p2->i32_00bc = n1;
        return;
    }
}

// setGazeModeGazeIKWork (0x1461808)
inline void setGazeModeGazeIKWork(gptr<S9424> p1, int32_t n1)
{
    const gptr<S10161> p2 = p1->p_110c;
    if (p2 != 0)
    {
        p2->i32_0060 = n1;
        return;
    }
}

// setExecRootQuatGazeIKWork (0x1461820)
inline void setExecRootQuatGazeIKWork(gptr<S9425> p1, int32_t n1)
{
    const gptr<S10162> p2 = p1->p_110c;
    if (p2 != 0)
    {
        p2->i32_00b0 = n1;
        return;
    }
}

// setExecGazeIKWork (0x1461838)
inline void setExecGazeIKWork(gptr<S9426> p1, int32_t n1)
{
    const gptr<S10163> p2 = p1->p_110c;
    if (p2 != 0)
    {
        p2->i32_0030 = n1;
        return;
    }
}

// getSizeTailIKWork (0x14621b0)
inline int32_t getSizeTailIKWork()
{
    return 976;
}

// initTailIKWork (0x14621b8)
inline void initTailIKWork(gptr<S9431> p1)
{
    p1->i32_03c4 = 0;
    p1->i32_03c0 = 0;
    p1->i32_03c8 = 0;
}

// setWormIKBoundDynamics (0x14647e0)
inline void setWormIKBoundDynamics(gptr<S9455> p1, float x1, float x2, float x3)
{
    p1->f32_1288 = x3;
    p1->f32_1280 = x1;
    p1->f32_1284 = x2;
}

// setWormIKBankInterpSec (0x1464820)
inline void setWormIKBankInterpSec(gptr<S9457> p1, float x1)
{
    p1->f32_128c = x1;
}

// setWormIKAttainXVector (0x1464828)
inline uint64_t setWormIKAttainXVector(gptr<S9458> p1, gptr<S9459> p2)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0a00 = 1;
    q128 q1 = p2->q_0000;
    p1->q_0a10 = q1;
    vu.hset(2, q1.hi);
    return q1.lo;
}

// getEventScriptClass (0x1464aa0)
inline int32_t getEventScriptClass(gptr<S9460> p1)
{
    return p1->u8_0008 != 32 ? (uint32_t)0 : (uint32_t)p1 + 32;
}

// SCRFuncSoundSetDepth (0x1464cb0)
inline void SCRFuncSoundSetDepth() {}

// getSScriptWork (0x1465308)
inline int32_t getSScriptWork()
{
    return 18879552;
}
