// z2_native.inc: round Z2's natives (tools/z2_rewrite.py from typed_a1.inc; docs/decomp_z2_views.md). Generated: do not edit.
// Inline functions, included in namespace z2 (z2_native.h: the arena) and z2c (z2_check.cpp: the shadow arena of the check).

// SetHeapStartPoint (0x101a30): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t SetHeapStartPoint(uint32_t a0)
{
    uint32_t v0 = 0;
    a0 = a0 + 0xFu;
    v0 = 0xFFFFFFF0u;
    a0 = a0 & v0;
    {
        g::u32_00139e04(a0);
        return v0;
    }
}

// GetHeapCurrentPoint (0x101a48): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetHeapCurrentPoint()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_00139e04();
        return v0;
    }
}

// LoaderSysCheckCDBootMode (0x102fe0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t LoaderSysCheckCDBootMode()
{
    uint32_t v0 = 0;
    {
        v0 = 2u;
        return v0;
    }
}

// LoaderSysSendAbort (0x1032f0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void LoaderSysSendAbort()
{
    {
        
        return;
    }
}

// LoaderSysFlushPrint (0x1032f8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void LoaderSysFlushPrint()
{
    {
        
        return;
    }
}

// LoaderSysGetBootArg (0x103ca8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t LoaderSysGetBootArg()
{
    uint32_t v0 = 0;
    v0 = 0x140000u;
    {
        v0 = v0 - 0x3070u;
        return v0;
    }
}

// LoaderSysHookPoint (0x103e90): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void LoaderSysHookPoint()
{
    {
        
        return;
    }
}

// initmemprintf (0x104088): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void initmemprintf()
{
    {
        
        return;
    }
}

// padSysGet (0x104e78): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t padSysGet(uint32_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    v0 = a0 << 2;
    v0 = v0 + a0;
    v0 = v0 << 6;
    at = 0x140000u;
    at = at - 0x27C0u;
    v0 = at + v0;
    {
        return v0;
    }
}

// LoaderSysSetPowerOffCallBackFunc (0x104f58): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void LoaderSysSetPowerOffCallBackFunc(uint32_t a0)
{
    {
        g::u32_0013a11c(a0);
        
        return;
    }
}

// SetLocate (0x106380): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void SetLocate(uint32_t a0, uint32_t a1)
{
    g::u32_0013a16c(a0);
    {
        g::u32_0013a170(a1);
        
        return;
    }
}

// PutChar (0x106b58): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t PutChar(uint32_t a0, uint32_t a1)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    v0 = g::u32_0013a170();
    a2 = g::u32_0013a16c();
    v1 = v0 << 4;
    v1 = v1 - v0;
    v1 = v1 << 2;
    v1 = v1 + a2;
    v1 = v1 << 3;
    at = 0x140000u;
    at = at - 0x1270u;
    v1 = at + v1;
    arena::stb<uint8_t>(v1, 4, (uint8_t)a1);
    {
        arena::sta<uint32_t>(v1, a0);
        return v0;
    }
}

// sub_00107D90 (0x107d90): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t sub_00107D90(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    (a1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint64_t)(a1 << 1));
    (a2 = (uint64_t)(v0 >> (32 + 21)));
    (a2 = (uint64_t)((int64_t)(int64_t)a2 + (int64_t)(int32_t)4294966221));
    (v0 = (uint64_t)(((int64_t)(int64_t)a2 < (int64_t)(int32_t)4294967243) ? 1 : 0));
    {
        const bool c = (int64_t)v0 == 0;
        (v0 = (uint64_t)(((int64_t)(int64_t)a2 < (int64_t)(int32_t)13) ? 1 : 0));
        if (!c) {
            {
                (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                return v0;
            }
        }
    }
    {
        const bool c = (int64_t)v0 != 0;
        (v0 = (uint64_t)(a1 << 12));
        if (!c) {
            {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 9999))));
                return v0;
            }
        }
    }
    (v1 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
    (v1 = (uint64_t)(Z2_SX64(v1) << (32 + 5)));
    (a1 = (uint64_t)(v0 >> 12));
    {
        const bool c = (int32_t)a2 >= 0;
        (a1 = (uint64_t)(a1 | v1));
        if (!c) {
            (a2 = (uint64_t)(0ULL - a2));
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 3))));
            (v1 = (uint64_t)((int64_t)(int64_t)a2 + (int64_t)(int32_t)4294967294));
            (v1 = (uint64_t)(v1 << (32 + 0)));
            (v1 = (uint64_t)((int64_t)v1 >> (32 + 0)));
            (a1 = (uint64_t)(a1 >> ((uint32_t)v1 & 0x3F)));
            (a0 = (uint64_t)(a1 & (uint64_t)(uint16_t)3));
            if ((int64_t)a0 != (int64_t)v0) {
                (a1 = (uint64_t)(a1 >> 2));
                goto L_107e14;
            }
            (v0 = (uint64_t)(a1 >> 2));
            (a1 = (uint64_t)((int64_t)(int64_t)v0 + (int64_t)(int32_t)1));
            goto L_107e14;
        }
    }
    (v0 = (uint64_t)(a2 << (32 + 0)));
    (v0 = (uint64_t)((int64_t)v0 >> (32 + 0)));
    (a1 = (uint64_t)(a1 << ((uint32_t)v0 & 0x3F)));
L_107e14:
    (v0 = (uint64_t)(a1 << (32 + 0)));
    {
        (v0 = (uint64_t)((int64_t)v0 >> (32 + 0)));
        return v0;
    }
}

// sub_00109268 (0x109268): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S0368
inline uint32_t sub_00109268(S0368 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0.u32_0010();
    v0 = 0xFFFF0000u;
    v0 = v0 | 0xFFFEu;
    a0.u32_0018(0u);
    v1 = v1 & v0;
    {
        a0.u32_0010(v1);
        return v0;
    }
}

// ps2___sceKernlGetEhSemaId (0x10fbe8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t ps2___sceKernlGetEhSemaId()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_001329a4();
        return v0;
    }
}

// GetTimerPreScaleFactor (0x110640): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetTimerPreScaleFactor()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = 0x130000u;
    v1 = arena::ldb<uint32_t>(v0, 14624);
    {
        const bool c = (int32_t)v1 >= 0;
        v1 = 0x10000000u;
        if (!c) {
            v0 = 0x80000000u;
            {
                v0 = v0 | 0x8001u;
                return v0;
            }
        }
    }
    v1 = v1 | 0x1010u;
    v0 = arena::lda<uint32_t>(v1);
    {
        v0 = v0 & 3u;
        return v0;
    }
}

// sub_00110998 (0x110998): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S0513
inline uint32_t sub_00110998(S0513 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a0.u32_0004();
    {
        const bool c = v0 == 0;
        v1 = a0.u32_0000();
        if (!c) {
            S9488{(uint32_t)v0}.u32_0000(v1);
            goto L_1109b4;
        }
    }
    v0 = 0x130000u;
    arena::stb<uint32_t>(v0, 14640, v1);
L_1109b4:
    if (v1 == 0) {
        a0.u32_0004(0u);
    } else {
        v0 = a0.u32_0004();
        S9487{(uint32_t)v1}.u32_0004(v0);
        a0.u32_0004(0u);
    }
    {
        v0 = v1;
        return v0;
    }
}

// iGetTimerUsedUnusedCounters (0x110ef0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iGetTimerUsedUnusedCounters(uint64_t a0, uint64_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = 0x130000u;
    v1 = v0 + 0x3918u;
    v0 = arena::ldb<uint32_t>(v1, 8);
    if ((int32_t)v0 < 0) {
        v0 = 0x80000000u;
        {
            v0 = v0 | 0x8001u;
            return v0;
        }
    }
    if ((int64_t)a0 != 0) {
        v0 = arena::ldb<uint32_t>(v1, 16);
        S0535{(uint32_t)a0}.u32_0000(v0);
    }
    if ((int64_t)a1 != 0) {
        v1 = arena::ldb<uint32_t>(v1, 16);
        v0 = 0x80u;
        v0 = v0 - v1;
        S0451{(uint32_t)a1}.u32_0000(v0);
    }
    {
        v0 = 0u;
        return v0;
    }
}

// sceSifRemoveRebootNotifyHandler (0x111c50): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t sceSifRemoveRebootNotifyHandler(uint64_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    if ((int32_t)a0 >= 0) {
        v0 = 0x130000u;
    } else {
        v0 = 0x7FFF0000u;
        v1 = 0x150000u;
        v0 = v0 | 0xFFFFu;
        a1 = v1 - 0x5378u;
        (a0 = (uint64_t)(a0 & z2f::sx64(v0)));
        v0 = 0x20u;
        goto L_111c80;
    }
    v1 = 0x130000u;
    a1 = arena::ldb<uint32_t>(v0, 14648);
    v0 = arena::ldb<uint32_t>(v1, 14652);
L_111c80:
    (v0 = (uint32_t)(((uint64_t)a0 < (uint64_t)z2f::sx64(v0)) ? 1 : 0));
    {
        const bool c = v0 != 0;
        (v1 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 4))));
        if (!c) {
            {
                v0 = 0xFFFFFF97u;
                return v0;
            }
        }
    }
    v0 = 0u;
    v1 = v1 + a1;
    {
        arena::sta<uint32_t>(v1, 0u);
        return v0;
    }
}

// ioctl (0x111fc0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t ioctl()
{
    uint32_t v0 = 0;
    {
        v0 = 0xFFFFFFFFu;
        return v0;
    }
}

// isatty (0x112080): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t isatty()
{
    uint32_t v0 = 0;
    {
        v0 = 1u;
        return v0;
    }
}

// sub_00112358 (0x112358): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t sub_00112358(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = 0x150000u;
    v1 = v0 - 0x5140u;
    arena::sta<uint32_t>(v0 - 0x5140u, a0);
    a0 = v1 + 0x10u;
    v0 = v1;
    arena::stb<uint32_t>(v1, 8, a0);
    arena::stb<uint32_t>(v1, 4, 0u);
    {
        arena::stb<uint32_t>(v1, 12, a0);
        return v0;
    }
}

// sub_00112380 (0x112380): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t sub_00112380(uint64_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    (a1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)S0603{(uint32_t)a1}.u32_0004())));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)S0603{(uint32_t)a1}.u32_000c())));
    (v1 = (uint32_t)((int32_t)((int32_t)S0603{(uint32_t)a1}.u32_0000())));
    v0 = v0 + 1u;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, 1))));
    S0603{(uint32_t)a1}.u32_0004(v0);
    v1 = v1 + 0x10u;
    (v1 = (uint32_t)((int32_t)((int32_t)Z2_ADD32((uint32_t)a1, v1))));
    {
        const bool c = (int64_t)a0 != (int64_t)(int32_t)v1;
        S0603{(uint32_t)a1}.u32_000c((uint32_t)a0);
        if (!c) {
            (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32((uint32_t)a1, 16))));
            S0603{(uint32_t)a1}.u32_000c(v0);
        }
    }
    {
        return v0;
    }
}

// sub_001123C0 (0x1123c0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t sub_001123C0(uint64_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    (a1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)S0604{(uint32_t)a1}.u32_0004())));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)S0604{(uint32_t)a1}.u32_0008())));
    (v1 = (uint32_t)((int32_t)((int32_t)S0604{(uint32_t)a1}.u32_0000())));
    v0 = v0 - 1u;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, 1))));
    S0604{(uint32_t)a1}.u32_0004(v0);
    v1 = v1 + 0x10u;
    (v1 = (uint32_t)((int32_t)((int32_t)Z2_ADD32((uint32_t)a1, v1))));
    {
        const bool c = (int64_t)a0 != (int64_t)(int32_t)v1;
        S0604{(uint32_t)a1}.u32_0008((uint32_t)a0);
        if (!c) {
            (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32((uint32_t)a1, 16))));
            S0604{(uint32_t)a1}.u32_0008(v0);
        }
    }
    {
        return v0;
    }
}

// sub_001128A0 (0x1128a0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S0612, a1: S0613
inline uint32_t sub_001128A0(S0612 a0, S0613 a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    v0 = a0.u32_0010();
    a2 = a1.u32_001c();
    v1 = a0.u32_0014();
    v0 = v0 << 2;
    v0 = v0 + a2;
    {
        arena::sta<uint32_t>(v0, v1);
        return v0;
    }
}

// sub_001128C0 (0x1128c0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S0614, a1: S0615
inline uint32_t sub_001128C0(S0614 a0, S0615 a1)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0010();
    {
        a1.u32_0008(v0);
        return v0;
    }
}

// sub_001148B8 (0x1148b8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t sub_001148B8(uint64_t a0)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    v1 = 7u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SRL32((uint32_t)a0, 28))));
    {
        const bool c = (int64_t)v0 != (int64_t)(int32_t)v1;
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)4095 << 16))));
        if (!c) {
            v1 = 0x80000000u;
            (v0 = (uint64_t)(Z2_SX64(v0) | (uint64_t)(uint16_t)65535));
            (a0 = (uint64_t)(a0 & Z2_SX64(v0)));
            (a0 = (uint64_t)(a0 | z2f::sx64(v1)));
        }
    }
    {
        (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
        return v0;
    }
}

// _sceCdSC (0x117a00): z2 native of the A1 typed body (tools/z2_rewrite.py); views a1: S0711
inline uint64_t _sceCdSC(S0711 a1, uint64_t a0)
{
    uint64_t v0 = 0;
    (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32769));
    {
        const bool c = (int64_t)a0 == (int64_t)v0;
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)19 << 16))));
        if (!c) {
            (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32771));
            {
                const bool c = (int64_t)a0 == (int64_t)v0;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)19 << 16))));
                if (!c) {
                    (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32770));
                    {
                        const bool c = (int64_t)a0 == (int64_t)v0;
                        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)19 << 16))));
                        if (!c) {
                            (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32772));
                            {
                                const bool c = (int64_t)a0 == (int64_t)v0;
                                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)19 << 16))));
                                if (!c) {
                                    (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32785));
                                    {
                                        const bool c = (int64_t)a0 == (int64_t)v0;
                                        (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32787));
                                        if (!c) {
                                            {
                                                const bool c = (int64_t)a0 == (int64_t)v0;
                                                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)19 << 16))));
                                                if (!c) {
                                                    (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32786));
                                                    {
                                                        const bool c = (int64_t)a0 == (int64_t)v0;
                                                        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)19 << 16))));
                                                        if (!c) {
                                                            (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32788));
                                                            if ((int64_t)a0 != (int64_t)v0) {
                                                                (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                                                                goto L_117aa4;
                                                            }
                                                            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)19 << 16))));
                                                            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 21952))));
                                                            goto L_117aa4;
                                                        }
                                                    }
                                                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 20608))));
                                                    goto L_117aa4;
                                                }
                                            }
                                            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 19520))));
                                            goto L_117aa4;
                                        }
                                    }
                                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)19 << 16))));
                                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 14956))));
                                    a1.u32_0000((uint32_t)v0);
                                    goto L_117aa8;
                                }
                            }
                            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 19472))));
                            goto L_117aa4;
                        }
                    }
                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 15168))));
                    goto L_117aa4;
                }
            }
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 15040))));
            goto L_117aa4;
        }
    }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 14952))));
L_117aa4:
    a1.u32_0000((uint32_t)v0);
L_117aa8:
    {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
        return v0;
    }
}

// sub_00119AA0 (0x119aa0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S0757
inline uint32_t sub_00119AA0(S0757 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0.u32_0010();
    v0 = 0xFFFF0000u;
    v0 = v0 | 0xFFFEu;
    a0.u32_0018(0u);
    v1 = v1 & v0;
    {
        a0.u32_0010(v1);
        return v0;
    }
}

// ps2__SceMcComGetSysInfo (0x120f18): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t ps2__SceMcComGetSysInfo(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    v1 = 0x184u;
    v0 = 0x130000u;
    { int64_t result = (int64_t)(int32_t)a0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a0 = (uint32_t)((int32_t)((int32_t)result))); }
    v0 = v0 + 0x5638u;
    {
        v0 = a0 + v0;
        return v0;
    }
}

// sceNetcnfifSetFNoDecode (0x122448): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t sceNetcnfifSetFNoDecode(uint32_t a0)
{
    uint64_t v0 = 0;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    {
        g::u32_00135958(a0);
        return v0;
    }
}

// ps2___unpack_f (0x127048): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t ps2___unpack_f(uint32_t a0, uint64_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a2 = 0;
    v1 = S0910{(uint32_t)a0}.u32_0000();
    a0 = 0x7F0000u;
    a0 = a0 | 0xFFFFu;
    (a2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    v0 = v1 >> 23;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SRL32(v1, 31))));
    v0 = v0 & 0xFFu;
    v1 = v1 & a0;
    S0911{(uint32_t)a2}.u32_0004((uint32_t)a1);
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(v0, 4294967169))));
    {
        const bool c = v0 != 0;
        a0 = v1 << 7;
        if (!c) {
            v0 = 2u;
            {
                S0911{(uint32_t)a2}.u32_0000(v0);
                return v0;
            }
        }
    }
    v0 = 0x40000000u;
    v1 = 3u;
    v0 = a0 | v0;
    S0911{(uint32_t)a2}.u32_0008((uint32_t)a1);
    S0911{(uint32_t)a2}.u32_0000(v1);
    {
        S0911{(uint32_t)a2}.u32_000c(v0);
        return v0;
    }
}

// ps2___pack_d (0x1270d8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t ps2___pack_d(uint64_t a0, uint64_t a2)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)S0919{(uint32_t)a0}.u32_0000())));
    (a3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a1 = (uint64_t)(S0919{(uint32_t)a0}.u64_0010()));
    (v0 = (uint64_t)(((uint64_t)Z2_SX64(v1) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
    {
        const bool c = (int64_t)v0 == 0;
        (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)S0919{(uint32_t)a0}.u32_0004())));
        if (!c) {
            (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
            (v0 = (uint64_t)(Z2_SX64(v0) << (32 + 4)));
            (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 2047))));
            (a1 = (uint64_t)(a1 | v0));
            goto L_127154;
        }
    }
    (v0 = (uint64_t)(v1 ^ (uint64_t)(uint16_t)4));
    if ((int64_t)v0 == 0) {
        (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 2047))));
    } else {
        (v0 = (uint64_t)(v1 ^ (uint64_t)(uint16_t)2));
        if ((int64_t)v0 == 0) {
            (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
            goto L_127154;
        }
        if ((int64_t)a1 == 0) {
            goto L_127154;
        }
        (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)S0919{(uint32_t)a0}.u32_0008())));
        (v0 = (uint64_t)(((int64_t)(int64_t)Z2_SX64(a0) < (int64_t)(int32_t)4294966274) ? 1 : 0));
        if ((int64_t)v0 != 0) {
            (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
            goto L_127154;
        }
        (v0 = (uint64_t)(((int64_t)(int64_t)Z2_SX64(a0) < (int64_t)(int32_t)1024) ? 1 : 0));
        if ((int64_t)v0 != 0) {
            (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, 1023))));
            goto L_127150;
        }
        (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 2047))));
    }
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_127154;
L_127150:
    (a1 = (uint64_t)(a1 >> 8));
L_127154:
    (v1 = (uint64_t)(0ULL | (uint64_t)(uint16_t)65520));
    (v1 = (uint64_t)(Z2_SX64(v1) << (32 + 16)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 4294967295))));
    (v0 = (uint64_t)(Z2_SX64(v0) >> 12));
    (v0 = (uint64_t)(a1 & v0));
    (a2 = (uint64_t)(a2 & v1));
    (a2 = (uint64_t)(a2 | v0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)32783 << 16))));
    (v0 = (uint64_t)(Z2_SX64(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(Z2_SX64(v0) << 16));
    (v0 = (uint64_t)(v0 | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(v0 << 16));
    (v0 = (uint64_t)(v0 | (uint64_t)(uint16_t)65535));
    (v1 = (uint64_t)(a3 & (uint64_t)(uint16_t)2047));
    (a2 = (uint64_t)(a2 & v0));
    (v1 = (uint64_t)(Z2_SX64(v1) << (32 + 20)));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 4294967295))));
    (a0 = (uint64_t)(Z2_SX64(a0) >> 1));
    (a2 = (uint64_t)(a2 | v1));
    (v0 = (uint64_t)(t0 << (32 + 31)));
    (a2 = (uint64_t)(a2 & a0));
    {
        (v0 = (uint64_t)(a2 | v0));
        return v0;
    }
}

// ps2___pack_f (0x127390): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF ps2___pack_f(uint64_t a0, uint64_t a2)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t t0 = 0;
    uint64_t a3 = 0;
    float f0 = 0.0f;
    (v0 = (uint32_t)((int32_t)((int32_t)S0924{(uint32_t)a0}.u32_0000())));
    (a3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a1 = (uint32_t)((int32_t)((int32_t)S0924{(uint32_t)a0}.u32_000c())));
    v0 = v0 ^ 2u;
    {
        const bool c = v0 == 0;
        (t0 = (uint32_t)((int32_t)((int32_t)S0924{(uint32_t)a0}.u32_0004())));
        if (!c) {
            {
                const bool c = a1 == 0;
                v0 = 0x7F0000u;
                if (c) {
                    goto L_1273f8;
                }
            }
            (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)S0924{(uint32_t)a0}.u32_0008())));
            (v0 = (uint32_t)(((int64_t)(int64_t)Z2_SX64(a0) < (int64_t)(int32_t)4294967170) ? 1 : 0));
            if (v0 != 0) {
                a1 = 0u;
                goto L_1273f4;
            }
            (v0 = (uint32_t)(((int64_t)(int64_t)Z2_SX64(a0) < (int64_t)(int32_t)129) ? 1 : 0));
            if (v0 == 0) {
                (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 255))));
            } else {
                v0 = 0x80u;
                {
                    const bool c = (int64_t)a0 != (int64_t)(int32_t)v0;
                    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, 127))));
                    if (c) {
                        goto L_1273f0;
                    }
                }
                if ((int32_t)a1 >= 0) {
                    a1 = a1 >> 7;
                    goto L_1273f4;
                }
                (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 255))));
            }
        }
    }
    a1 = 0u;
    goto L_1273f4;
L_1273f0:
    a1 = a1 >> 7;
L_1273f4:
    v0 = 0x7F0000u;
L_1273f8:
    v1 = 0xFF800000u;
    v0 = v0 | 0xFFFFu;
    (a2 = (uint64_t)(a2 & z2f::sx64(v1)));
    v0 = a1 & v0;
    v1 = 0x807F0000u;
    (a2 = (uint64_t)(a2 | z2f::sx64(v0)));
    v0 = 0x7FFF0000u;
    v1 = v1 | 0xFFFFu;
    (a0 = (uint64_t)(a3 & (uint64_t)(uint16_t)255));
    (a2 = (uint64_t)(a2 & z2f::sx64(v1)));
    v1 = t0 << 31;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 23))));
    v0 = v0 | 0xFFFFu;
    (a2 = (uint64_t)(a2 | Z2_SX64(a0)));
    (a2 = (uint64_t)(a2 & z2f::sx64(v0)));
    (a2 = (uint64_t)(a2 | z2f::sx64(v1)));
    { uint32_t bits = (uint32_t)a2; std::memcpy(&f0, &bits, sizeof(bits)); }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// ps2___errno (0x127528): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t ps2___errno()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_00135c60();
        return v0;
    }
}

// sub_00128B00 (0x128b00): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t sub_00128B00()
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// sub_0012D7F0 (0x12d7f0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S0994
inline uint32_t sub_0012D7F0(S0994 a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    v0 = 0x130000u;
    v1 = 0x130000u;
    t0 = 0x130000u;
    t1 = 0x130000u;
    v0 = v0 - 0x5C0u;
    v1 = v1 - 0x558u;
    t0 = t0 - 0x4D8u;
    t1 = t1 - 0x470u;
    a0.u32_0054(a3);
    a0.u16_000c((uint16_t)a1);
    a0.u16_000e((uint16_t)a2);
    a0.u32_0020(v0);
    a0.u32_0024(v1);
    a0.u32_0028(t0);
    a0.u32_002c(t1);
    a0.u32_0000(0u);
    a0.u32_0004(0u);
    a0.u32_0008(0u);
    a0.u32_0010(0u);
    a0.u32_0014(0u);
    a0.u32_0018(0u);
    {
        a0.u32_001c(a0.a);
        return v0;
    }
}

// _localeconv_r (0x12e520): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t _localeconv_r()
{
    uint32_t v0 = 0;
    v0 = 0x140000u;
    {
        v0 = v0 - 0x64F8u;
        return v0;
    }
}

// _hi0bits (0x12eaf8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t _hi0bits(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)65535 << 16))));
    (v0 = (uint64_t)(a0 & Z2_SX64(v0)));
    {
        const bool c = (int64_t)v0 != 0;
        (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 16))));
            (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 16))));
        }
    }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)65280 << 16))));
    (v0 = (uint64_t)(a0 & Z2_SX64(v0)));
    {
        const bool c = (int64_t)v0 != 0;
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)61440 << 16))));
        if (!c) {
            (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a1, 8))));
            (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 8))));
        }
    }
    (v0 = (uint64_t)(a0 & Z2_SX64(v0)));
    {
        const bool c = (int64_t)v0 != 0;
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)49152 << 16))));
        if (!c) {
            (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a1, 4))));
            (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 4))));
        }
    }
    (v0 = (uint64_t)(a0 & Z2_SX64(v0)));
    if ((int64_t)v0 == 0) {
        (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a1, 2))));
        (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 2))));
    }
    {
        const bool c = (int32_t)a0 < 0;
        (v0 = (uint64_t)((uint64_t)Z2_SX64(a1) + (uint64_t)0ULL));
        if (!c) {
            (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)16384 << 16))));
            (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a1, 1))));
            (v1 = (uint64_t)(a0 & Z2_SX64(v1)));
            {
                const bool c = (int64_t)v1 == 0;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 32))));
                if (!c) {
                    (v0 = (uint64_t)((uint64_t)Z2_SX64(a1) + (uint64_t)0ULL));
                }
            }
        }
    }
    {
        return v0;
    }
}

// _lo0bits (0x12eb78): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1024
inline uint32_t _lo0bits(S1024 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    a1 = a0.u32_0000();
    v0 = a1 & 7u;
    {
        const bool c = v0 == 0;
        v1 = a1 & 1u;
        if (!c) {
            {
                const bool c = v1 != 0;
                v0 = 0u;
                if (c) {
                    goto L_12ec2c;
                }
            }
            v0 = a1 & 2u;
            {
                const bool c = v0 == 0;
                v1 = a1 >> 1;
                if (!c) {
                    v0 = 1u;
                    {
                        a0.u32_0000(v1);
                        return v0;
                    }
                }
            }
            v1 = a1 >> 2;
            v0 = 2u;
            {
                a0.u32_0000(v1);
                return v0;
            }
        }
    }
    v0 = a1 & 0xFFFFu;
    {
        const bool c = v0 != 0;
        v1 = 0u;
        if (!c) {
            v1 = 0x10u;
            a1 = a1 >> 16;
        }
    }
    v0 = a1 & 0xFFu;
    {
        const bool c = v0 != 0;
        v0 = a1 & 0xFu;
        if (!c) {
            v1 = v1 + 8u;
            a1 = a1 >> 8;
            v0 = a1 & 0xFu;
        }
    }
    {
        const bool c = v0 != 0;
        v0 = a1 & 3u;
        if (!c) {
            v1 = v1 + 4u;
            a1 = a1 >> 4;
            v0 = a1 & 3u;
        }
    }
    {
        const bool c = v0 != 0;
        v0 = a1 & 1u;
        if (!c) {
            v1 = v1 + 2u;
            a1 = a1 >> 2;
            v0 = a1 & 1u;
        }
    }
    if (v0 != 0) {
        a0.u32_0000(a1);
    } else {
        a1 = a1 >> 1;
        v1 = v1 + 1u;
        {
            const bool c = a1 == 0;
            v0 = 0x20u;
            if (c) {
                goto L_12ec2c;
            }
        }
        a0.u32_0000(a1);
    }
    v0 = v1;
L_12ec2c:
    {
        return v0;
    }
}

// isnan (0x12fa00): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t isnan(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)(v0 << (32 + 0)));
    (a0 = (uint64_t)((int64_t)a0 >> (32 + 0)));
    (v0 = (uint64_t)((int64_t)v0 >> (32 + 0)));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)32767 << 16))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)32752 << 16))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SUB32(0u, (uint32_t)a0))));
    (v1 = (uint64_t)(Z2_SX64(v1) | (uint64_t)(uint16_t)65535));
    (a0 = (uint64_t)(a0 | Z2_SX64(a1)));
    (v0 = (uint64_t)(v0 & Z2_SX64(v1)));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SRL32((uint32_t)a0, 31))));
    (v0 = (uint64_t)(v0 | Z2_SX64(a0)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SUB32((uint32_t)a2, (uint32_t)v0))));
    {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SRL32((uint32_t)v0, 31))));
        return v0;
    }
}

// iosCdStStop (0x1ace28): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void iosCdStStop()
{
    {
        
        return;
    }
}

// iosCdStSkip (0x1acf40): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t iosCdStSkip(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)32 << 16))));
    (a0 = (uint64_t)(a0 << (32 + 0)));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v1, 4294953040))));
    (a0 = (uint64_t)(a0 >> (32 + 0)));
    (v0 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)v1, 0)));
    (v0 = (uint64_t)((uint64_t)v0 + (uint64_t)a0));
    {
        arena::stb<uint64_t>((uint32_t)v1, 0, v0);
        return v0;
    }
}

// iosCdSetErrorCallback (0x1acfb8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosCdSetErrorCallback(uint32_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    v0 = 0x1E0000u;
    g::u32_001e0b40(a0);
    {
        g::u32_001e0b44(a1);
        return v0;
    }
}

// iosCdSetMode (0x1acfd0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosCdSetMode(uint64_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    v0 = 0x1F0000u;
    v1 = 1u;
    {
        const bool c = (int64_t)a0 != (int64_t)(int32_t)v1;
        a1 = v0 + 0x4810u;
        if (!c) {
            v0 = 0x1F0000u;
            v0 = v0 + 0x4800u;
            goto L_1acff8;
        }
    }
    v0 = 0x1F0000u;
    v0 = v0 + 0x4808u;
L_1acff8:
    {
        arena::sta<uint32_t>(a1, v0);
        return v0;
    }
}

// iosInitDebPc (0x1ad140): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void iosInitDebPc()
{
    {
        
        return;
    }
}

// iosStopPc (0x1ad148): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void iosStopPc()
{
    {
        
        return;
    }
}

// iosDebPcVsyncCounterCheck (0x1ad150): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void iosDebPcVsyncCounterCheck()
{
    {
        
        return;
    }
}

// iosGetCnt0Pc (0x1ad158): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t iosGetCnt0Pc()
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// iosGetCnt1Pc (0x1ad160): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t iosGetCnt1Pc()
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// InitDebPc (0x1ad168): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void InitDebPc()
{
    {
        
        return;
    }
}

// iosGetClock (0x1ad1f0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1076
inline uint32_t iosGetClock(S1076 a0)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    v0 = 0x200000u;
    (v1 = (uint64_t)(g::u64_001fd898()));
    {
        a0.u64_0000(v1);
        return v0;
    }
}

// iosEE2IopEndChk (0x1ad948): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosEE2IopEndChk()
{
    uint32_t v0 = 0;
    {
        v0 = 1u;
        return v0;
    }
}

// iosCreateIopMgr (0x1ad950): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void iosCreateIopMgr()
{
    {
        
        return;
    }
}

// iosGetMallocPtn (0x1b0530): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosGetMallocPtn(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    v1 = arena::lda<uint32_t>(a0 - 4u);
    v0 = arena::ldb<uint8_t>(v1, 11);
    a0 = arena::ldb<uint8_t>(v1, 7);
    v0 = v0 << 16;
    a1 = arena::ldb<uint8_t>(v1, 3);
    a0 = a0 << 8;
    v0 = v0 | a0;
    v0 = v0 | a1;
    {
        v0 = v0 << 2;
        return v0;
    }
}

// iosGetMallocRootPtnRemainSize (0x1b0558): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosGetMallocRootPtnRemainSize()
{
    uint32_t v0 = 0;
    v0 = g::u32_001e0bf0();
    {
        v0 = v0 << 2;
        return v0;
    }
}

// addMemoryDebugCallback (0x1b06a8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t addMemoryDebugCallback(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 0x1E0000u;
    {
        g::u32_001e0bf8(a0);
        return v0;
    }
}

// getMemorySafetyLockFlag (0x1b06b8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getMemorySafetyLockFlag()
{
    uint32_t v0 = 0;
    v0 = 0x1E0000u;
    {
        v0 = v0 + 0xBFCu;
        return v0;
    }
}

// kernel_sub_001B06C8 (0x1b06c8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void kernel_sub_001B06C8()
{
    // SYNC instruction - memory barrier // In recompiled code, we don't need explicit memory barriers
    {
        
        return;
    }
}

// iosInitMessageSystem (0x1b12b0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void iosInitMessageSystem()
{
    {
        
        return;
    }
}

// iosPadGetXZInputLwithThresholdIndepAxis (0x1b2438): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1250, a1: S1251
inline RetVF iosPadGetXZInputLwithThresholdIndepAxis(S1250 a0, S1251 a1, float f12)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint32_t fcr31 = 0;
    v0 = a1.u8_0054();
    at = 0x3C000000u;
    at = at | 0x8080u;
    f3 = z2f::flt(at);
    f0 = z2f::flt(v0);
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    at = 0x3F800000u;
    f2 = z2f::flt(at);
    a0.u32_0004(0u);
    f1 = a0.f32_0004();
    f0 = pf::mul(f0, f3);
    f4 = pf::subFinite(f0, f2);
    a0.f32_0000(f4);
    fcr31 = (pf::lt(f4, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    v0 = a1.u8_0055();
    a0.f32_000c(f1);
    f0 = z2f::flt(v0);
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f0 = pf::mul(f0, f3);
    f0 = pf::subFinite(f0, f2);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        a0.f32_0008(f0);
        if (!c) {
            f0 = (-(float)(f4));
            fcr31 = (pf::lt(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            goto L_1b24a4;
        }
    }
    fcr31 = (pf::lt(f4, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_1b24a4:
    if ((fcr31 & 0x800000u) == 0u) {
        at = 0x3F800000u;
        f3 = z2f::flt(at);
        f2 = a0.f32_0000();
        f0 = z2f::flt(0u);
        f1 = pf::sub(f3, f12);
        at = 0xBF800000u;
        f4 = z2f::flt(at);
        fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        f1 = pf::div(fcr31, f3, f1);
        if ((fcr31 & 0x800000u) == 0u) {
            f4 = ((float)(f3));
        } else {
            f0 = z2f::flt(0u);
            fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        }
        if ((fcr31 & 0x800000u) != 0u) {
            f0 = (-(float)(f2));
        } else {
            f0 = pf::sub(f2, f12);
            goto L_1b24fc;
        }
        f0 = pf::sub(f0, f12);
L_1b24fc:
        f0 = pf::mul(f0, f1);
        f1 = pf::mul(f4, f0);
        goto L_1b250c;
    }
    f1 = z2f::flt(0u);
L_1b250c:
    f2 = a0.f32_0008();
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        a0.f32_0000(f1);
        if (!c) {
            f0 = (-(float)(f2));
            fcr31 = (pf::lt(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            goto L_1b2534;
        }
    }
    fcr31 = (pf::lt(f2, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_1b2534:
    if ((fcr31 & 0x800000u) == 0u) {
        at = 0x3F800000u;
        f3 = z2f::flt(at);
        f0 = z2f::flt(0u);
        f1 = pf::sub(f3, f12);
        at = 0xBF800000u;
        f4 = z2f::flt(at);
        fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        f1 = pf::div(fcr31, f3, f1);
        if ((fcr31 & 0x800000u) == 0u) {
            f4 = ((float)(f3));
        } else {
            f0 = z2f::flt(0u);
            fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        }
        if ((fcr31 & 0x800000u) != 0u) {
            f0 = (-(float)(f2));
        } else {
            f0 = pf::sub(f2, f12);
            goto L_1b258c;
        }
        f0 = pf::sub(f0, f12);
L_1b258c:
        f0 = pf::mul(f0, f1);
        f0 = pf::mul(f4, f0);
        goto L_1b259c;
    }
    f0 = z2f::flt(0u);
L_1b259c:
    {
        a0.f32_0008(f0);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// iosPadEntryTickFunc (0x1b27a0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosPadEntryTickFunc(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 0x1E0000u;
    {
        g::u32_001e0da8(a0);
        return v0;
    }
}

// iosCreatePrintMgr (0x1b29e8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void iosCreatePrintMgr()
{
    {
        
        return;
    }
}

// iosGetPrintfMode (0x1b29f0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosGetPrintfMode()
{
    uint32_t v0 = 0;
    v0 = 0x1E0000u;
    {
        v0 = v0 + 0xEA0u;
        return v0;
    }
}

// endSCEDemo (0x1b34f0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void endSCEDemo()
{
    {
        
        return;
    }
}

// Init_ShockVoiceSet (0x1b3c18): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1308
inline uint32_t Init_ShockVoiceSet(S1308 a0, uint32_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    a0.u32_0000(a1);
    v0 = S1309{(uint32_t)a1}.u16_000a();
    v0 = v0 << 2;
    v0 = a1 + v0;
    a0.u32_000c(v0);
    v1 = S1309{(uint32_t)a1}.u16_0002();
    v1 = v1 << 2;
    v1 = a1 + v1;
    a0.u32_0004(v1);
    v0 = S1309{(uint32_t)a1}.u16_0006();
    v0 = v0 << 2;
    a1 = a1 + v0;
    {
        a0.u32_0008(a1);
        return v0;
    }
}

// Shock_SetShockVoiceSet (0x1b3d10): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t Shock_SetShockVoiceSet(uint32_t a1, uint64_t a0)
{
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t v0 = 0;
    uint64_t a3 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)30 << 16))));
    (a2 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 2))));
    (v1 = (uint32_t)((int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 3752))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(v1, 0))));
    (v0 = (uint64_t)(((uint64_t)a0 < (uint64_t)Z2_SX64(v0)) ? 1 : 0));
    {
        const bool c = (int64_t)v0 == 0;
        (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 4294967295))));
        if (!c) {
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(v1, 4))));
            (a3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(a2, (uint32_t)v0))));
            arena::stb<uint32_t>((uint32_t)v0, 0, a1);
        }
    }
    {
        (v0 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
        return v0;
    }
}

// Init_Player (0x1b3d48): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1311
inline uint32_t Init_Player(S1311 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    v0 = 0x1B0000u;
    v1 = 0x1B0000u;
    a1 = v0 + 0x40D0u;
    v0 = 0x200000u;
    v1 = v1 + 0x4118u;
    a2 = v0 + 0x21E8u;
    {
        const bool c = a1 == 0;
        a0.u32_0000(0u);
        if (!c) {
            a0.u32_0004(a1);
            goto L_1b3d7c;
        }
    }
    v0 = 0x1B0000u;
    v0 = v0 + 0x40C8u;
    a0.u32_0004(v0);
L_1b3d7c:
    a0.u32_000c(a2);
    {
        a0.u32_0008(v1);
        return v0;
    }
}

// Init_Controler (0x1b3d88): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1312
inline void Init_Controler(S1312 a0)
{
    a0.u16_0000((uint16_t)0u);
    {
        a0.u16_0002((uint16_t)0u);
        
        return;
    }
}

// kernel_sub_001B40C8 (0x1b40c8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t kernel_sub_001B40C8()
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// kernel_sub_001B4118 (0x1b4118): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1317
inline void kernel_sub_001B4118(S1317 a0)
{
    {
        a0.u8_0000((uint8_t)0u);
        
        return;
    }
}

// IosGetMergeDataFileName (0x1b5f18): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t IosGetMergeDataFileName()
{
    uint32_t v0 = 0;
    v0 = 0x1E0000u;
    {
        v0 = v0 + 0x2780u;
        return v0;
    }
}

// GetSymbolByIndex (0x1b6798): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetSymbolByIndex(uint32_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    v0 = S1367{(uint32_t)a0}.u32_001c();
    v1 = S9535{(uint32_t)v0}.u32_0040();
    a0 = S9535{(uint32_t)v0}.u32_0028();
    a1 = a1 + v1;
    a2 = S9535{(uint32_t)v0}.u32_002c();
    a1 = a1 << 4;
    a1 = a1 + a0;
    v0 = arena::lda<uint32_t>(a1);
    {
        v0 = a2 + v0;
        return v0;
    }
}

// isysGetXffWorkSize (0x1b6828): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t isysGetXffWorkSize(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    v0 = S0003{(uint32_t)a0}.u8_000c();
    {
        const bool c = v0 != 0;
        a1 = v0 + 1u;
        if (!c) {
            a1 = 2u;
        }
    }
    v1 = S0003{(uint32_t)a0}.u32_001c();
    v0 = S0003{(uint32_t)a0}.u32_0024();
    a2 = v1 << 4;
    v0 = v0 - v1;
    v0 = v0 - a1;
    {
        const bool c = v0 == 0;
        a0 = v0 << 4;
        if (!c) {
            v0 = a0 + 0x33u;
            goto L_1b6864;
        }
    }
    v0 = 0u;
L_1b6864:
    if (v1 != 0) {
        v0 = v0 + a2;
        v0 = v0 + 0x33u;
    }
    {
        return v0;
    }
}

// isysGetModuleObjMallocSize (0x1b6880): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t isysGetModuleObjMallocSize(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = S1120{(uint32_t)a0}.u32_002c();
    v1 = 0x40000000u;
    v0 = v0 & v1;
    {
        const bool c = v0 == 0;
        v0 = S1120{(uint32_t)a0}.u32_001c();
        if (!c) {
            v1 = S0003{(uint32_t)v0}.u32_0004();
            v0 = v1 - 4u;
            goto L_1b68a4;
        }
    }
    v0 = v0 - 4u;
L_1b68a4:
    a0 = arena::lda<uint32_t>(v0);
    v1 = 0xFF0000u;
    v1 = v1 | 0xFFFFu;
    v0 = S1120{(uint32_t)a0}.u32_0000();
    v0 = v0 & v1;
    {
        v0 = v0 << 2;
        return v0;
    }
}

// GetExecModuleSize (0x1b69b8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetExecModuleSize()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_001e0eb0();
        return v0;
    }
}

// getModuleSize (0x1b69c8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1379
inline uint32_t getModuleSize(S1379 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0.u32_001c();
    {
        v0 = S9536{(uint32_t)v1}.u32_0014();
        return v0;
    }
}

// isysCreateExceptionThread (0x1b7b58): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void isysCreateExceptionThread()
{
    {
        
        return;
    }
}

// iosCubicBezier (0x1b7b78): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1395
inline float iosCubicBezier(S1395 a0, float f12)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    at = 0x3F800000u;
    f0 = z2f::flt(at);
    f2 = pf::mul(f12, f12);
    f4 = a0.f32_0000();
    f0 = pf::sub(f0, f12);
    f5 = a0.f32_0004();
    f3 = a0.f32_0008();
    f2 = pf::mul(f2, f3);
    f1 = pf::addFinite(f0, f0);
    f0 = ((float)(f0) * (float)(f0));
    f1 = pf::mul(f1, f12);
    f0 = pf::mul(f0, f4);
    f1 = pf::mul(f1, f5);
    f0 = pf::addFinite(f0, f1);
    {
        f0 = pf::add(f0, f2);
        return f0;
    }
}

// iosFourthBezier (0x1b7c20): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1400
inline float iosFourthBezier(S1400 a0, float f12)
{
    uint32_t at = 0;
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
    at = 0x3F800000u;
    f4 = z2f::flt(at);
    f6 = pf::mul(f12, f12);
    at = 0x40400000u;
    f1 = z2f::flt(at);
    f4 = pf::sub(f4, f12);
    f8 = a0.f32_0000();
    f9 = a0.f32_0004();
    f7 = a0.f32_0008();
    f5 = pf::mul(f6, f12);
    f3 = a0.f32_000c();
    f0 = ((float)(f4) * (float)(f4));
    f2 = ((float)(f4) * (float)(f1));
    f5 = pf::mul(f5, f3);
    f1 = ((float)(f0) * (float)(f1));
    f0 = ((float)(f0) * (float)(f4));
    f2 = ((float)(f2) * (float)(f6));
    f1 = pf::mul(f1, f12);
    f0 = pf::mul(f0, f8);
    f2 = pf::mul(f2, f7);
    f1 = pf::mul(f1, f9);
    f0 = pf::addFinite(f0, f1);
    f0 = pf::addFinite(f0, f2);
    {
        f0 = pf::add(f0, f5);
        return f0;
    }
}

// iosFloatModulo (0x1b9308): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float iosFloatModulo(float f12, float f13)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    bool df_v0 = false;
    f0 = z2f::flt(0u);
    fcr31 = (pf::eq(f13, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = pf::div(fcr31, f12, f13);
        { int32_t tmp = pf::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
        v0 = z2f::bits(f1); df_v0 = true;
        f0 = z2f::flt(v0);
        { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
        f0 = pf::mul(f13, f0);
        f0 = pf::sub(f12, f0);
    }
    {
        return f0;
    }
}

// iosIColToMvecSl (0x1ba428): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1609
inline uint32_t iosIColToMvecSl(S1609 a0, uint32_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    v0 = a1 >> 8;
    v1 = a1 >> 16;
    a2 = a1 >> 24;
    a1 = a1 & 0xFFu;
    v0 = v0 & 0xFFu;
    v1 = v1 & 0xFFu;
    a0.u32_000c(a2);
    a0.u32_0000(a1);
    a0.u32_0004(v0);
    {
        a0.u32_0008(v1);
        return v0;
    }
}

// GetCurrentQuaternion (0x1bb868): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetCurrentQuaternion()
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    v0 = g::u32_001e0f60();
    v0 = v0 << 4;
    at = 0x200000u;
    at = at + 0x2AC0u;
    v0 = at + v0;
    {
        return v0;
    }
}

// GetLastQuaternion (0x1bb888): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetLastQuaternion()
{
    uint32_t v0 = 0;
    uint32_t a0 = 0;
    v0 = 0x200000u;
    a0 = g::u32_001e0f60();
    v0 = v0 + 0x2AC0u;
    v0 = v0 - 0x10u;
    a0 = a0 << 4;
    {
        v0 = a0 + v0;
        return v0;
    }
}

// iosGetACos (0x1be2e8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float iosGetACos(uint32_t a0)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    float f6 = 0.0f;
    float f7 = 0.0f;
    f3 = z2f::flt(a0);
    { int32_t tmp; std::memcpy(&tmp, &f3, sizeof(tmp)); f3 = ((float)(int32_t)(tmp)); }
    at = 0x2FFF0000u;
    at = at | 0xFFF5u;
    f0 = z2f::flt(at);
    at = 0x3E2A0000u;
    at = at | 0xAAAAu;
    f2 = z2f::flt(at);
    at = 0x3FC90000u;
    at = at | 0xFDAu;
    f4 = z2f::flt(at);
    at = 0x3D990000u;
    at = at | 0x9999u;
    f5 = z2f::flt(at);
    f3 = pf::mul(f3, f0);
    at = 0x3D360000u;
    at = at | 0xDB6Du;
    f6 = z2f::flt(at);
    at = 0x3CF80000u;
    at = at | 0xE38Du;
    f7 = z2f::flt(at);
    f0 = ((float)(f3) * (float)(f3));
    f4 = pf::sub(f4, f3);
    f0 = ((float)(f0) * (float)(f3));
    f1 = ((float)(f0) * (float)(f3));
    f0 = pf::mul(f0, f2);
    f1 = ((float)(f1) * (float)(f3));
    f4 = pf::subFinite(f4, f0);
    f2 = ((float)(f1) * (float)(f3));
    f1 = pf::mul(f1, f5);
    f2 = ((float)(f2) * (float)(f3));
    f4 = pf::subFinite(f4, f1);
    f0 = ((float)(f2) * (float)(f3));
    f2 = pf::mul(f2, f6);
    f0 = ((float)(f0) * (float)(f3));
    f4 = pf::subFinite(f4, f2);
    f0 = pf::mul(f0, f7);
    {
        f0 = pf::sub(f4, f0);
        return f0;
    }
}

// iosGetASin (0x1be4d8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float iosGetASin()
{
    float f0 = 0.0f;
    f0 = z2f::flt(0u);
    {
        return f0;
    }
}

// iosGetATan2 (0x1be4e8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float iosGetATan2()
{
    float f0 = 0.0f;
    f0 = z2f::flt(0u);
    {
        return f0;
    }
}

// resetArcFuncCall (0x1be4f8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t resetArcFuncCall()
{
    uint32_t v0 = 0;
    v0 = 0x1E0000u;
    g::u32_001e0f80(0u);
    g::u32_001e0f7c(0u);
    g::u32_001e0f78(0u);
    {
        g::u32_001e0f74(0u);
        return v0;
    }
}

// iosGetTableSin (0x1be520): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF iosGetTableSin(uint32_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    float f0 = 0.0f;
    v0 = 0xC0000000u;
    a0 = a0 << 16;
    a0 = a0 + v0;
    a0 = (uint32_t)((int32_t)a0 >> 16);
    if ((int32_t)a0 < 0) {
        a0 = 0u - a0;
    } else {
    }
    v0 = (int32_t)a0 < 16384 ? 1u : 0u;
    {
        const bool c = v0 != 0;
        (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            v0 = 0x8000u;
            (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
            a0 = v0 - a0;
        }
    }
    v0 = a0 << 2;
    at = 0x200000u;
    at = at + v0;
    f0 = z2f::flt(arena::ldb<uint32_t>(at, 11968));
    if ((int64_t)v1 != 0) {
        f0 = (-(float)(f0));
    } else {
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// iosDumpFVector (0x1be8e0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void iosDumpFVector()
{
    {
        
        return;
    }
}

// iosDumpIVector (0x1be8e8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void iosDumpIVector()
{
    {
        
        return;
    }
}

// iosGetScaleInverseVector (0x1be980): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1828, a1: S1829
inline float iosGetScaleInverseVector(S1828 a0, S1829 a1)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t fcr31 = 0;
    f1 = a1.f32_0000();
    at = 0x3F800000u;
    f2 = z2f::flt(at);
    f1 = pf::div(fcr31, f2, f1);
    a0.f32_0000(f1);
    f0 = a1.f32_0004();
    f0 = pf::div(fcr31, f2, f0);
    a0.f32_0004(f0);
    f1 = a1.f32_0008();
    f1 = pf::div(fcr31, f2, f1);
    a0.f32_0008(f1);
    f0 = a1.f32_000c();
    f2 = pf::div(fcr31, f2, f0);
    {
        a0.f32_000c(f2);
        return f0;
    }
}

// iosSetDCViewPort (0x1bf0b0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t iosSetDCViewPort(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint64_t t3 = 0;
    uint64_t t4 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SRL32((uint32_t)t0, 31))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SRL32((uint32_t)a3, 31))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)t0, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a3, (uint32_t)v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)(Z2_SRA32((int32_t)v0, 1))));
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SUB32(0u, (uint32_t)a2))));
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SUB32((uint32_t)t1, (uint32_t)v0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SUB32(0u, (uint32_t)a1))));
    (v1 = (uint64_t)((int64_t)(int32_t)(Z2_SRA32((int32_t)v1, 1))));
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a1, (uint32_t)a3))));
    (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a2, (uint32_t)t0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SUB32((uint32_t)v0, (uint32_t)v1))));
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)t1, 2048))));
    (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)t2, 4294967295))));
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)t3, 4294967295))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 2048))));
    (t3 = (uint64_t)(Z2_SX64(t3) << 16));
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)t1, 4))));
    (t2 = (uint64_t)(Z2_SX64(t2) << (32 + 16)));
    (v1 = (uint64_t)(a2 << (32 + 0)));
    (v1 = (uint64_t)(v1 | t3));
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 64))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 4))));
    (t1 = (uint64_t)(Z2_SX64(t1) << (32 + 0)));
    (t2 = (uint64_t)(a1 | t2));
    (t1 = (uint64_t)(Z2_SX64(v0) | t1));
    (t2 = (uint64_t)(t2 | v1));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 25))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 24))));
    (t4 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 65))));
    S1867{(uint32_t)a0}.u64_0080(t2);
    S1867{(uint32_t)a0}.u64_0068(Z2_SX64(v0));
    S1867{(uint32_t)a0}.u64_0078(Z2_SX64(v1));
    S1867{(uint32_t)a0}.u64_0060(t1);
    S1867{(uint32_t)a0}.u64_0088(Z2_SX64(t3));
    S1867{(uint32_t)a0}.u64_0098(Z2_SX64(t4));
    S1867{(uint32_t)a0}.u32_0174((uint32_t)a1);
    S1867{(uint32_t)a0}.u32_0178((uint32_t)a2);
    S1867{(uint32_t)a0}.u32_017c((uint32_t)a3);
    S1867{(uint32_t)a0}.u32_0180((uint32_t)t0);
    S1867{(uint32_t)a0}.u64_0070(t1);
    {
        S1867{(uint32_t)a0}.u64_0090(t2);
        return v0;
    }
}

// iosGetRootDC (0x1bf2d8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosGetRootDC()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_001e1094();
        return v0;
    }
}

// iosGetCurrentDC (0x1bf308): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosGetCurrentDC()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_001e1090();
        return v0;
    }
}

// iosGetDCGroup (0x1bf420): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosGetDCGroup()
{
    uint32_t v0 = 0;
    v0 = 0x210000u;
    {
        v0 = v0 + 0x32C8u;
        return v0;
    }
}

// kernel_sub_001BF430 (0x1bf430): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void kernel_sub_001BF430()
{
    {
        
        return;
    }
}

// kernel_sub_001BF438 (0x1bf438): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void kernel_sub_001BF438()
{
    {
        
        return;
    }
}

// iosDlGetTransAdrs (0x1bfb80): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosDlGetTransAdrs()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = 0x210000u;
    v0 = v0 + 0x32D8u;
    v1 = arena::ldb<uint32_t>(v0, 24);
    v0 = v0 + 8u;
    v1 = v1 << 2;
    v1 = v1 + v0;
    v0 = arena::lda<uint32_t>(v1);
    {
        return v0;
    }
}

// iosGetPacketPtrPath1 (0x1bfba8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosGetPacketPtrPath1()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    bool df_v1 = false;
    a1 = 0x210000u;
    v0 = g::u32_002132e8();
    v0 = v0 & 0xFu;
    if (v0 != 0) {
        v1 = g::u32_002132e8(); df_v1 = true;
        v0 = g::u32_002132e8();
        v1 = v1 & 0xFu; df_v1 = true;
        v0 = v0 - v1;
        v0 = v0 + 0x10u;
        g::u32_002132e8(v0);
    }
    v0 = g::u32_002132e8();
    // PREF instruction (ignored)
    v1 = a1 + 0x32D8u; df_v1 = true;
    v0 = arena::ldb<uint32_t>(v1, 16);
    {
        return v0;
    }
}

// iosSetPacketPtrPath1 (0x1bfbf0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosSetPacketPtrPath1(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 0x210000u;
    v0 = v0 + 0x32D8u;
    arena::stb<uint32_t>(v0, 16, a0);
    {
        return v0;
    }
}

// iosDlChainHead (0x1bfc30): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t iosDlChainHead(uint64_t a0, uint64_t a1)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)33 << 16))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 1))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v1, 13016))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a2, (uint32_t)a0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v1, 24))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v1, 8))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a2, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a0))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 0))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v1, 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v1, 16))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a3, (uint32_t)a2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 32))));
    arena::stb<uint32_t>((uint32_t)v1, 16, (uint32_t)v0);
    // PREF instruction (ignored)
    (a1 = (uint64_t)(a1 << (32 + 0)));
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)20480 << 16))));
    (a1 = (uint64_t)(a1 | Z2_SX64(t1)));
    arena::stb<uint32_t>((uint32_t)a0, 28, 0u);
    arena::stb<uint64_t>((uint32_t)a0, 0, a1);
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)32768 << 16))));
    (a1 = (uint64_t)(Z2_SX64(a1) << 16));
    (a1 = (uint64_t)(a1 | (uint64_t)(uint16_t)65535));
    (a1 = (uint64_t)(a1 << 16));
    (a1 = (uint64_t)(a1 | (uint64_t)(uint16_t)65535));
    arena::stb<uint32_t>((uint32_t)a0, 24, 0u);
    (v0 = (uint64_t)(Z2_SX64(a0) << (32 + 0)));
    arena::stb<uint32_t>((uint32_t)a0, 12, 0u);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 4294967295))));
    (v1 = (uint64_t)(Z2_SX64(v1) << (32 + 1)));
    (v1 = (uint64_t)(v1 >> 1));
    arena::stb<uint32_t>((uint32_t)a0, 8, 0u);
    (v1 = (uint64_t)(v1 & v0));
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)8192 << 16))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)36863 << 16))));
    (a2 = (uint64_t)(Z2_SX64(a2) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(uint32_t)(arena::ldb<uint32_t>((uint32_t)a3, 32)));
    (v0 = (uint64_t)(v0 << (32 + 0)));
    (v0 = (uint64_t)(v0 | Z2_SX64(t0)));
    arena::stb<uint64_t>((uint32_t)a0, 16, v0);
    arena::stb<uint32_t>((uint32_t)a3, 32, (uint32_t)a0);
    (v0 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)a3, 0)));
    (v0 = (uint64_t)(v0 & a1));
    (v0 = (uint64_t)(v0 | v1));
    (v0 = (uint64_t)(v0 & Z2_SX64(a2)));
    (v0 = (uint64_t)(v0 | Z2_SX64(t1)));
    {
        arena::stb<uint64_t>((uint32_t)a3, 0, v0);
        return v0;
    }
}

// iosDlChainHeadCurrent (0x1bfdc0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t iosDlChainHeadCurrent(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)33 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v1, 13016))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v1, 28))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v1, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v1, 24))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a2, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 2))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a1, (uint32_t)a2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a3))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a1, 4))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 0))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v1, 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v1, 16))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a3, (uint32_t)a1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 32))));
    arena::stb<uint32_t>((uint32_t)v1, 16, (uint32_t)v0);
    // PREF instruction (ignored)
    (a0 = (uint64_t)(a0 << (32 + 0)));
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)20480 << 16))));
    (a0 = (uint64_t)(a0 | Z2_SX64(t1)));
    arena::stb<uint32_t>((uint32_t)a2, 28, 0u);
    arena::stb<uint64_t>((uint32_t)a2, 0, a0);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)32768 << 16))));
    (a0 = (uint64_t)(Z2_SX64(a0) << 16));
    (a0 = (uint64_t)(a0 | (uint64_t)(uint16_t)65535));
    (a0 = (uint64_t)(a0 << 16));
    (a0 = (uint64_t)(a0 | (uint64_t)(uint16_t)65535));
    arena::stb<uint32_t>((uint32_t)a2, 24, 0u);
    (v0 = (uint64_t)(Z2_SX64(a2) << (32 + 0)));
    arena::stb<uint32_t>((uint32_t)a2, 12, 0u);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 4294967295))));
    (v1 = (uint64_t)(Z2_SX64(v1) << (32 + 1)));
    (v1 = (uint64_t)(v1 >> 1));
    arena::stb<uint32_t>((uint32_t)a2, 8, 0u);
    (v1 = (uint64_t)(v1 & v0));
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)8192 << 16))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)36863 << 16))));
    (a1 = (uint64_t)(Z2_SX64(a1) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(uint32_t)(arena::ldb<uint32_t>((uint32_t)a3, 32)));
    (v0 = (uint64_t)(v0 << (32 + 0)));
    (v0 = (uint64_t)(v0 | Z2_SX64(t0)));
    arena::stb<uint64_t>((uint32_t)a2, 16, v0);
    arena::stb<uint32_t>((uint32_t)a3, 32, (uint32_t)a2);
    (v0 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)a3, 0)));
    (v0 = (uint64_t)(v0 & a0));
    (v0 = (uint64_t)(v0 | v1));
    (v0 = (uint64_t)(v0 & Z2_SX64(a1)));
    (v0 = (uint64_t)(v0 | Z2_SX64(t1)));
    {
        arena::stb<uint64_t>((uint32_t)a3, 0, v0);
        return v0;
    }
}

// iosDlGetWorkBufId (0x1c0138): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosDlGetWorkBufId()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = 0x210000u;
    v1 = v1 + 0x32D8u;
    v0 = arena::ldb<uint32_t>(v1, 24);
    {
        return v0;
    }
}

// iosDlGetTransBufId (0x1c0150): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosDlGetTransBufId()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = 0x210000u;
    v1 = v1 + 0x32D8u;
    v0 = arena::ldb<uint32_t>(v1, 24);
    {
        v0 = v0 < 1u ? 1u : 0u;
        return v0;
    }
}

// iosDlGetEndAdrs (0x1c0168): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosDlGetEndAdrs()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    v0 = 0x210000u;
    v0 = v0 + 0x32D8u;
    a0 = g::u32_001e10ac();
    v1 = arena::ldb<uint32_t>(v0, 24);
    a0 = a0 << 4;
    v1 = v1 << 2;
    v1 = v1 + v0;
    v0 = arena::lda<uint32_t>(v1);
    v0 = v0 + a0;
    {
        v0 = v0 - 0x1000u;
        return v0;
    }
}

// iosDlGetLayerNum (0x1c02c8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosDlGetLayerNum()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = 0x210000u;
    v1 = v1 + 0x32D8u;
    v0 = arena::ldb<uint32_t>(v1, 20);
    {
        return v0;
    }
}

// iosDlCheckAdrs (0x1c03b8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosDlCheckAdrs(uint64_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    v0 = 0x210000u;
    v0 = v0 + 0x32D8u;
    a1 = g::u32_001e10ac();
    v1 = arena::ldb<uint32_t>(v0, 24);
    a1 = a1 << 4;
    v1 = v1 << 2;
    v1 = v1 + v0;
    v0 = arena::lda<uint32_t>(v1);
    v0 = v0 + a1;
    v0 = v0 - 0x1000u;
    {
        (v0 = (uint32_t)(((uint64_t)a0 < (uint64_t)z2f::sx64(v0)) ? 1 : 0));
        return v0;
    }
}

// iosDlCheckSize (0x1c03f0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosDlCheckSize()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    a3 = 0x210000u;
    v1 = 0x1E0000u;
    a2 = a3 + 0x32D8u;
    a1 = arena::ldb<uint32_t>(v1, 4268);
    v0 = g::u32_002132f0();
    a1 = a1 << 4;
    v0 = v0 << 2;
    v0 = v0 + a2;
    v1 = arena::lda<uint32_t>(v0);
    a0 = g::u32_002132e8();
    v1 = v1 + a1;
    a0 = a0 & 0xFu;
    {
        const bool c = a0 == 0;
        a1 = v1 - 0x1000u;
        if (!c) {
            v1 = g::u32_002132e8();
            v0 = g::u32_002132e8();
            v1 = v1 & 0xFu;
            v0 = v0 - v1;
            v0 = v0 + 0x10u;
            g::u32_002132e8(v0);
        }
    }
    v0 = g::u32_002132e8();
    // PREF instruction (ignored)
    v1 = a3 + 0x32D8u;
    v0 = arena::ldb<uint32_t>(v1, 16);
    {
        v0 = a1 - v0;
        return v0;
    }
}

// iosAllocPacketPtrPath1UnCachedA (0x1c0480): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosAllocPacketPtrPath1UnCachedA(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    a1 = 0x210000u;
    a2 = 0x30000000u;
    a1 = a1 + 0x32D8u;
    v0 = arena::ldb<uint32_t>(a1, 16);
    v1 = arena::ldb<uint32_t>(a1, 16);
    v0 = v0 | a2;
    v1 = v1 + a0;
    arena::stb<uint32_t>(a1, 16, v1);
    {
        return v0;
    }
}

// getDispScreenWidth (0x1c2018): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getDispScreenWidth()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_00213810();
        return v0;
    }
}

// getDispScreenHeight (0x1c2028): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getDispScreenHeight()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_00213814();
        return v0;
    }
}

// getDrawScreenWidth (0x1c2038): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getDrawScreenWidth()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_00213818();
        return v0;
    }
}

// getDrawScreenHeight (0x1c2048): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getDrawScreenHeight()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_0021381c();
        return v0;
    }
}

// getDispBufferAddressTBP (0x1c20e8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t getDispBufferAddressTBP()
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// getDispBufferAddressFBP (0x1c20f0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t getDispBufferAddressFBP()
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// getZBufferAddressTBP (0x1c2158): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getZBufferAddressTBP()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    v1 = 0x210000u;
    v1 = v1 + 0x3810u;
    a0 = arena::ldb<uint32_t>(v1, 4);
    v0 = arena::lda<uint32_t>(v1);
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)a0; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint32_t)((int32_t)((int32_t)result))); }
    {
        v0 = (uint32_t)((int32_t)v0 >> 6);
        return v0;
    }
}

// getZBufferAddressFBP (0x1c2178): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getZBufferAddressFBP()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    v1 = 0x210000u;
    v1 = v1 + 0x3810u;
    a0 = arena::ldb<uint32_t>(v1, 4);
    v0 = arena::lda<uint32_t>(v1);
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)a0; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint32_t)((int32_t)((int32_t)result))); }
    {
        v0 = (uint32_t)((int32_t)v0 >> 11);
        return v0;
    }
}

// getScreenOffsetX (0x1c2208): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getScreenOffsetX()
{
    uint32_t v0 = 0;
    v0 = 0x210000u;
    {
        v0 = v0 + 0x38BCu;
        return v0;
    }
}

// getScreenOffsetY (0x1c2218): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getScreenOffsetY()
{
    uint32_t v0 = 0;
    v0 = 0x210000u;
    {
        v0 = v0 + 0x38C0u;
        return v0;
    }
}

// getAntiAlias (0x1c2228): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getAntiAlias()
{
    uint32_t v0 = 0;
    v0 = 0x210000u;
    {
        v0 = v0 + 0x38B0u;
        return v0;
    }
}

// getProgressiveMode (0x1c2238): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getProgressiveMode()
{
    uint32_t v0 = 0;
    v0 = 0x210000u;
    {
        v0 = v0 + 0x38B4u;
        return v0;
    }
}

// iosGetField (0x1c28b0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t iosGetField()
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)4608 << 16))));
    (v1 = (uint64_t)(Z2_SX64(v1) | (uint64_t)(uint16_t)4096));
    (v0 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)v1, 0)));
    (v0 = (uint64_t)(v0 >> 13));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)1));
    (v0 = (uint64_t)(Z2_SX64(v0) << (32 + 0)));
    (v0 = (uint64_t)((int64_t)v0 >> (32 + 0)));
    {
        return v0;
    }
}

// iosSetSyncNoReturnFunc (0x1c2a68): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosSetSyncNoReturnFunc(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        g::u32_001e1120(a0);
        return v0;
    }
}

// iosWaitDMA (0x1c2b98): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t iosWaitDMA()
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// getCRTCoffsetU (0x1c2be8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getCRTCoffsetU()
{
    uint32_t v0 = 0;
    v0 = 0x1E0000u;
    {
        v0 = v0 + 0x1148u;
        return v0;
    }
}

// getCRTCoffsetV (0x1c2bf8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getCRTCoffsetV()
{
    uint32_t v0 = 0;
    v0 = 0x1E0000u;
    {
        v0 = v0 + 0x114Cu;
        return v0;
    }
}

// iosSetIStartFunc (0x1c3720): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosSetIStartFunc(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        g::u32_001e1164(a0);
        return v0;
    }
}

// iosSetGpFinishFunc (0x1c3730): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosSetGpFinishFunc(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        g::u32_001e116c(a0);
        return v0;
    }
}

// iosSetIFinishFunc (0x1c3740): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosSetIFinishFunc(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        g::u32_001e1168(a0);
        return v0;
    }
}

// getIntrGpCount (0x1c3750): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t getIntrGpCount()
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    v1 = 0x1E0000u;
    (v1 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(v1, 4440))));
    (v0 = (uint64_t)(arena::ldb<uint64_t>(v1, 0)));
    {
        return v0;
    }
}

// iosSetDlTransFunc (0x1c3768): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosSetDlTransFunc(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        g::u32_001e1170(a0);
        return v0;
    }
}

// iosSetVSchedulerFunc (0x1c3778): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosSetVSchedulerFunc(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        g::u32_001e1174(a0);
        return v0;
    }
}

// getSpriteDrawFirst (0x1c5b48): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSpriteDrawFirst()
{
    uint32_t v0 = 0;
    v0 = 0x1E0000u;
    {
        v0 = v0 + 0x11A8u;
        return v0;
    }
}

// gsReglist (0x1c5b58): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void gsReglist()
{
    {
        
        return;
    }
}

// isysSetObjImmediateDeleteFunc (0x1c7540): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1999
inline void isysSetObjImmediateDeleteFunc(S1999 a0, uint32_t a1)
{
    {
        a0.u32_0018(a1);
        
        return;
    }
}

// isysInitGroup (0x1c7658): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2007
inline void isysInitGroup(S2007 a0)
{
    a0.u16_0000((uint16_t)0u);
    {
        a0.u16_0002((uint16_t)0u);
        
        return;
    }
}

// isysObjDeleteLock (0x1c7680): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1447
inline uint32_t isysObjDeleteLock(S1447 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    a1 = a0.u32_0008();
    v1 = 0x10000u;
    v1 = v1 | 0xFFFFu;
    v0 = a1 >> 17;
    a1 = a1 & v1;
    v0 = v0 + 1u;
    v0 = v0 << 17;
    a1 = a1 | v0;
    {
        a0.u32_0008(a1);
        return v0;
    }
}

// isysGetLinkMax (0x1c79a8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t isysGetLinkMax()
{
    uint32_t v0 = 0;
    {
        v0 = 0x36B0u;
        return v0;
    }
}

// isysGetObjIdentifierByObj (0x1c79b0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2019
inline uint32_t isysGetObjIdentifierByObj(S2019 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a0.u8_0008();
    v1 = v0 << 2;
    v0 = (int32_t)v0 < 37 ? 1u : 0u;
    if (v0 == 0) {
        v0 = 0x1E0000u;
    } else {
        v0 = 0x1E0000u;
        v0 = v0 + v1;
        v0 = arena::ldb<uint32_t>(v0, 4576);
        {
            return v0;
        }
    }
    {
        v0 = arena::ldb<uint32_t>(v0, 4576);
        return v0;
    }
}

// iosGetISchedulerExecCnt (0x1c7fa0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosGetISchedulerExecCnt()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_001e1328();
        return v0;
    }
}

// ischedRestart (0x1c7ff0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t ischedRestart()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    v0 = 0x270000u;
    v0 = v0 - 0x2660u;
    v1 = arena::lda<uint32_t>(v0);
    v1 = v1 - 1u;
    arena::sta<uint32_t>(v0, v1);
    a0 = arena::lda<uint32_t>(v0);
    {
        const bool c = a0 != 0;
        v1 = 0x10000000u;
        if (!c) {
            v1 = v1 | 0x10u;
            v0 = arena::lda<uint32_t>(v1);
            v0 = v0 | 0x80u;
            arena::sta<uint32_t>(v1, v0);
        }
    }
    {
        return v0;
    }
}

// iosSetISchedulerSubthreadTask (0x1c8028): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosSetISchedulerSubthreadTask(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 0x1E0000u;
    {
        g::u32_001e1334(a0);
        return v0;
    }
}

// iosSetIVSyncMode (0x1c8038): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosSetIVSyncMode(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 0x1E0000u;
    {
        g::u32_001e1320(a0);
        return v0;
    }
}

// iosGetIVSyncMode (0x1c8048): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosGetIVSyncMode()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_001e1320();
        return v0;
    }
}

// vschedSetNextFrameForceGarbage (0x1c8058): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t vschedSetNextFrameForceGarbage()
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        g::u32_001e131c(v0);
        return v0;
    }
}

// GetGarbageTime (0x1c8068): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t GetGarbageTime()
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)(g::u64_0026d998()));
        return v0;
    }
}

// init_letter (0x1c84c0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2076, a1: S2077, a2: S2078
inline uint32_t init_letter(S2076 a0, S2077 a1, S2078 a2)
{
    uint32_t v0 = 0;
    v0 = 1u;
    a1.u32_0000(0u);
    a2.u32_0000(0u);
    {
        a0.u32_0020(v0);
        return v0;
    }
}

// is_hope_letter_type (0x1c84d8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2079
inline uint64_t is_hope_letter_type(S2079 a0, uint64_t a1)
{
    uint64_t v0 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)a0.u32_000c())));
    (v0 = (uint64_t)(Z2_SX64(v0) ^ a1));
    {
        (v0 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        return v0;
    }
}

// get_letter_contents_data (0x1c84e8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2080
inline uint32_t get_letter_contents_data(S2080 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_001c();
        return v0;
    }
}

// increment_letter_refcount (0x1c8500): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2083
inline uint32_t increment_letter_refcount(S2083 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0000();
    v0 = v0 + 1u;
    {
        a0.u32_0000(v0);
        return v0;
    }
}

// is_letter_reach_time (0x1c8570): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2092
inline RetVF is_letter_reach_time(S2092 a0, float f12)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    f1 = a0.f32_0008();
    f0 = a0.f32_0004();
    fcr31 = (pf::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        v0 = 1u;
        if (!c) {
            f0 = pf::add(f1, f12);
            v0 = 0u;
            a0.f32_0008(f0);
        }
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// is_init_letter_called (0x1c8598): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2093
inline uint32_t is_init_letter_called(S2093 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0020();
        return v0;
    }
}

// get_reference_letter_type (0x1c85a0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2094
inline uint32_t get_reference_letter_type(S2094 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0010();
        return v0;
    }
}

// get_letter_receiver_obj_group (0x1c85a8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2095
inline uint32_t get_letter_receiver_obj_group(S2095 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0014();
        return v0;
    }
}

// get_letter_receiver_data (0x1c85b0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2083
inline uint32_t get_letter_receiver_data(S2083 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0018();
        return v0;
    }
}

// get_total_letter_in_post (0x1c88f8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2120
inline uint32_t get_total_letter_in_post(S2120 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0000();
        return v0;
    }
}

// kernel_sub_001C8948 (0x1c8948): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2122
inline void kernel_sub_001C8948(S2122 a0)
{
    a0.u32_0010(0u);
    a0.u32_0000(0u);
    a0.u32_0004(0u);
    a0.u32_0008(0u);
    {
        a0.u32_000c(0u);
        
        return;
    }
}

// constructor_letter_type (0x1c8ad0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2125
inline uint32_t constructor_letter_type(S2125 a0)
{
    uint32_t v0 = 0;
    v0 = 2u;
    a0.u32_0014(0u);
    a0.u32_0000(v0);
    a0.u32_0004(0u);
    a0.u32_0008(0u);
    a0.u32_000c(0u);
    {
        a0.u32_0010(0u);
        return v0;
    }
}

// get_letter_type (0x1c8b68): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t get_letter_type(uint64_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 2))));
    (a0 = (uint64_t)(((uint64_t)a0 < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0));
    if ((int64_t)a0 != 0) {
        at = 0x270000u;
        at = at + v0;
        v0 = arena::ldb<uint32_t>(at, 2584);
        {
            return v0;
        }
    }
    {
        v0 = 0u;
        return v0;
    }
}

// iosGetDataSizeOfFont (0x1c90d0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosGetDataSizeOfFont(uint32_t a0)
{
    uint32_t v0 = 0;
    a0 = a0 << 2;
    v0 = 0x1E0000u;
    v0 = v0 + a0;
    v0 = arena::ldb<uint32_t>(v0, 4936);
    {
        return v0;
    }
}

// iosGetFontDataWithJIS (0x1c9160): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t iosGetFontDataWithJIS(uint64_t a0, uint64_t a1, uint64_t a2)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    (v1 = (uint64_t)((int64_t)(int32_t)(Z2_SRA32((int32_t)a1, 8))));
    (a1 = (uint64_t)(a1 & (uint64_t)(uint16_t)255));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a2, 5))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v1, 1))));
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)39 << 16))));
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)t0, 2680))));
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)t0, (uint32_t)a2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)v1))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)t0, 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 4))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)t0, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SUB32((uint32_t)v0, (uint32_t)v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 1))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)t0, 8))));
    { int64_t result = (int64_t)(int32_t)a2 * (int64_t)(int32_t)a3; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 4294964161))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)a2; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    {
        const bool c = (int64_t)a0 == 0;
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v1, (uint32_t)v0))));
        if (!c) {
            { uint32_t addr = Z2_ADD32((uint32_t)t0, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v1 = (uint64_t)((Z2_SX64(v1) & keepMask) | (mem << shift))); }
            { uint32_t addr = Z2_ADD32((uint32_t)t0, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v1 = (uint64_t)((v1 & keepMask) | (mem >> shift))); }
            { uint32_t addr = Z2_ADD32((uint32_t)t0, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a1 = (uint64_t)((Z2_SX64(a1) & keepMask) | (mem << shift))); }
            { uint32_t addr = Z2_ADD32((uint32_t)t0, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a1 = (uint64_t)((a1 & keepMask) | (mem >> shift))); }
            { uint32_t addr = Z2_ADD32((uint32_t)t0, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a2 = (uint64_t)((Z2_SX64(a2) & keepMask) | (mem << shift))); }
            { uint32_t addr = Z2_ADD32((uint32_t)t0, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a2 = (uint64_t)((a2 & keepMask) | (mem >> shift))); }
            { uint32_t addr = Z2_ADD32((uint32_t)t0, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a3 = (uint64_t)((Z2_SX64(a3) & keepMask) | (mem << shift))); }
            { uint32_t addr = Z2_ADD32((uint32_t)t0, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a3 = (uint64_t)((a3 & keepMask) | (mem >> shift))); }
            { uint32_t addr = Z2_ADD32((uint32_t)a0, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = v1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
            { uint32_t addr = Z2_ADD32((uint32_t)a0, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = v1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
            { uint32_t addr = Z2_ADD32((uint32_t)a0, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
            { uint32_t addr = Z2_ADD32((uint32_t)a0, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
            { uint32_t addr = Z2_ADD32((uint32_t)a0, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
            { uint32_t addr = Z2_ADD32((uint32_t)a0, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
            { uint32_t addr = Z2_ADD32((uint32_t)a0, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
            { uint32_t addr = Z2_ADD32((uint32_t)a0, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
        }
    }
    {
        return v0;
    }
}

// iosGetFontIDWithJIS (0x1c9470): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosGetFontIDWithJIS(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = (uint32_t)((int32_t)a0 >> 8);
    a0 = a0 & 0xFFu;
    v0 = v1 << 1;
    v0 = v0 + v1;
    v0 = v0 << 4;
    v0 = v0 - v1;
    v0 = v0 << 1;
    v0 = v0 + a0;
    {
        v0 = v0 - 0xC3Fu;
        return v0;
    }
}

// iosEntryLocaleFontNoLoad (0x1c9620): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t iosEntryLocaleFontNoLoad(uint64_t a0, uint64_t a1)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)39 << 16))));
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v1, 2680))));
    { uint32_t addr = Z2_ADD32((uint32_t)a1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a2 = (uint64_t)((a2 & keepMask) | (mem << shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)a1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a2 = (uint64_t)((a2 & keepMask) | (mem >> shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)a1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a3 = (uint64_t)((a3 & keepMask) | (mem << shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)a1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a3 = (uint64_t)((a3 & keepMask) | (mem >> shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)a1, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t0 = (uint64_t)((t0 & keepMask) | (mem << shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)a1, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t0 = (uint64_t)((t0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)a1, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t1 = (uint64_t)((t1 & keepMask) | (mem << shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)a1, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t1 = (uint64_t)((t1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = t0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = t0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = t1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = t1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    {
        arena::stb<uint32_t>((uint32_t)v1, 8, (uint32_t)a0);
        return v0;
    }
}

// iosGet2ByteCharCode (0x1c9708): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2159
inline uint32_t iosGet2ByteCharCode(S2159 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a0.u8_0001();
    v1 = a0.u8_0000();
    v0 = v0 << 8;
    {
        v0 = v0 | v1;
        return v0;
    }
}

// _isysCreateSubMsgQueue (0x1c9720): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2160
inline void _isysCreateSubMsgQueue(S2160 a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    a0.u32_0004(a1);
    a0.u32_0000(a2);
    a0.u32_0008(a3);
    a0.u32_000c(0u);
    {
        a0.u32_0010(0u);
        
        return;
    }
}

// isysGetSubThreadWorkSize (0x1ca4a0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t isysGetSubThreadWorkSize(uint32_t a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0 + 0x33u;
        return v0;
    }
}

// isysDumpSubThreadPC (0x1ca5a0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void isysDumpSubThreadPC()
{
    {
        
        return;
    }
}

// isysDebugSetSubThreadSleepProtection (0x1ca5a8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t isysDebugSetSubThreadSleepProtection(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 0x1E0000u;
    {
        g::u32_001e1554(a0);
        return v0;
    }
}

// sndSepSetDefaultParam (0x1cad30): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2189
inline RetVF sndSepSetDefaultParam(S2189 a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    at = 0x42FE0000u;
    f1 = z2f::flt(at);
    v1 = 0xFFFFFFFFu;
    f0 = a0.f32_001c();
    v0 = 0xCu;
    a0.u32_0008(v0);
    a2 = 1u;
    f0 = pf::mul(f0, f1);
    a0.u16_002a((uint16_t)v1);
    at = 0xBF800000u;
    f3 = z2f::flt(at);
    a1 = 0x1000u;
    at = 0x42800000u;
    f2 = z2f::flt(at);
    a0.f32_0020(f3);
    { int32_t tmp = pf::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    v0 = z2f::bits(f1);
    a0.f32_0024(f2);
    a0.u16_002e((uint16_t)a2);
    a0.u16_002c((uint16_t)a1);
    a0.u16_0030((uint16_t)a2);
    {
        a0.u16_0028((uint16_t)v0);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// sndSepPauseAll (0x1cad90): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t sndSepPauseAll(uint64_t a0)
{
    uint32_t v0 = 0;
    {
        const bool c = (int64_t)a0 == 0;
        if (!c) {
            v0 = 1u;
            {
                g::u32_001e155c(v0);
                return v0;
            }
        }
    }
    v0 = 0x1E0000u;
    {
        arena::stb<uint32_t>(v0, 5468, 0u);
        return v0;
    }
}

// sndSepPause (0x1cadb8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t sndSepPause(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)(S2194{(uint32_t)a0}.u64_0008()));
    (v1 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
    (v1 = (uint64_t)(Z2_SX64(v1) << 18));
    (v0 = (uint64_t)(v0 | v1));
    {
        S2194{(uint32_t)a0}.u64_0008(v0);
        return v0;
    }
}

// sndSepCont (0x1cadd0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t sndSepCont(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)(S2195{(uint32_t)a0}.u64_0008()));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 4294967293))));
    (v1 = (uint64_t)(Z2_SX64(v1) << 16));
    (v1 = (uint64_t)(v1 | (uint64_t)(uint16_t)65535));
    (v1 = (uint64_t)(v1 << 16));
    (v1 = (uint64_t)(v1 | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(v0 & v1));
    {
        S2195{(uint32_t)a0}.u64_0008(v0);
        return v0;
    }
}

// sndVabDelete (0x1caf88): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2196
inline uint32_t sndVabDelete(S2196 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a0.u32_0000();
    v1 = 0xFFFFFFFEu;
    v0 = v0 & v1;
    {
        a0.u32_0000(v0);
        return v0;
    }
}

// sndBDClose (0x1cb168): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void sndBDClose()
{
    {
        
        return;
    }
}

// addAdpcmTickProcFunc (0x1cb3a0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t addAdpcmTickProcFunc(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 0x270000u;
    {
        g::u32_00271c08(a0);
        return v0;
    }
}

// setPcmTickProcFunc (0x1cb3b0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setPcmTickProcFunc(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 0x270000u;
    {
        g::u32_00271c0c(a0);
        return v0;
    }
}

// soundGetTickProcCnt (0x1cb3c0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t soundGetTickProcCnt()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_001e1564();
        return v0;
    }
}

// soundSetRevMode (0x1cb3d0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t soundSetRevMode(uint64_t a0, uint64_t a1)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    {
        const bool c = (int64_t)a0 != 0;
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)30 << 16))));
        if (!c) {
            (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)30 << 16))));
            (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v1, 5860))));
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v1, 0))));
            (v0 = (uint64_t)(Z2_SX64(v0) | a1));
            {
                arena::stb<uint32_t>((uint32_t)v1, 0, (uint32_t)v0);
                return v0;
            }
        }
    }
    (a0 = (uint64_t)(~(0ULL | a1)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 5860))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 0))));
    (v1 = (uint64_t)(Z2_SX64(v1) & a0));
    {
        arena::stb<uint32_t>((uint32_t)v0, 0, (uint32_t)v1);
        return v0;
    }
}

// soundGetRevMode (0x1cb408): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t soundGetRevMode()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_001e16e4();
        return v0;
    }
}

// getSoundMode (0x1cb460): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSoundMode()
{
    uint32_t v0 = 0;
    v0 = g::u32_001e1560();
    v0 = v0 ^ 1u;
    {
        v0 = v0 < 1u ? 1u : 0u;
        return v0;
    }
}

// iosKeybdSetCallBackFunc (0x1cb920): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosKeybdSetCallBackFunc(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = 0x1E0000u;
    v1 = arena::ldb<uint32_t>(v0, 5484);
    {
        const bool c = v1 == 0;
        v0 = 0u;
        if (!c) {
            v1 = 0x1E0000u;
            v0 = 1u;
            arena::stb<uint32_t>(v1, 5488, a0);
        }
    }
    {
        return v0;
    }
}

// iosMouseSetCallBackFunc (0x1cbc70): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t iosMouseSetCallBackFunc(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = 0x1E0000u;
    v1 = arena::ldb<uint32_t>(v0, 5492);
    {
        const bool c = v1 == 0;
        v0 = 0u;
        if (!c) {
            v1 = 0x1E0000u;
            v0 = 1u;
            arena::stb<uint32_t>(v1, 5496, a0);
        }
    }
    {
        return v0;
    }
}

// GetStrHashWorkBuffer (0x1cbcb8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetStrHashWorkBuffer(uint32_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    v0 = 4u;
    a1 = a1 << 4;
    v0 = v0 << (a0 & 31);
    v0 = v0 + a1;
    {
        v0 = v0 + 0x66u;
        return v0;
    }
}

// kernel_sub_001CC028 (0x1cc028): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void kernel_sub_001CC028()
{
    {
        
        return;
    }
}

// Sg2CtrlSetTickMode (0x1cc228): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2CtrlSetTickMode(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = 0x270000u;
    v1 = v1 + 0x3DC4u;
    v0 = arena::lda<uint32_t>(v1);
    {
        arena::sta<uint32_t>(v1, a0);
        return v0;
    }
}

// Sg2CtrlGetTickMode (0x1cc240): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2CtrlGetTickMode()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_00273dc4();
        return v0;
    }
}

// Sg2CtrlSetTickTime (0x1cc250): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2CtrlSetTickTime(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = 0x270000u;
    v1 = v1 + 0x3DC0u;
    v0 = arena::lda<uint32_t>(v1);
    {
        arena::sta<uint32_t>(v1, a0);
        return v0;
    }
}

// Sg2CtrlGetTickTime (0x1cc268): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2CtrlGetTickTime()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_00273dc0();
        return v0;
    }
}

// Sg2DmaInit (0x1cc318): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t Sg2DmaInit()
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// Sg2DspGetMasterVolume (0x1cc7d8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2DspGetMasterVolume(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0 << 1;
    v1 = v1 + a0;
    v1 = v1 << 3;
    v0 = 0x270000u;
    v0 = v0 + v1;
    v0 = arena::ldb<uint32_t>(v0, 15816);
    {
        return v0;
    }
}

// Sg2ExStAdpcmStopMode (0x1cc898): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2ExStAdpcmStopMode(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 0x270000u;
    {
        g::u32_00273dfc(a0);
        return v0;
    }
}

// Sg2ExStAdpcmSetFd (0x1cced0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2284
inline uint64_t Sg2ExStAdpcmSetFd(S2284 a0, uint32_t a1)
{
    uint64_t v0 = 0;
    a0.u32_02d8(a1);
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// Sg2ExStAdpcmGetFd (0x1ccee0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2285
inline uint32_t Sg2ExStAdpcmGetFd(S2285 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_02d8();
        return v0;
    }
}

// Sg2ExStAdpcmSetLsn (0x1ccee8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2286
inline uint64_t Sg2ExStAdpcmSetLsn(S2286 a0, uint32_t a1)
{
    uint64_t v0 = 0;
    a0.u32_02d8(a1);
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// Sg2ExStAdpcmGetLsn (0x1ccef8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2287
inline uint32_t Sg2ExStAdpcmGetLsn(S2287 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_02d8();
        return v0;
    }
}

// Sg2ExStAdpcmGetTargetLsn (0x1ccf00): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2288
inline uint32_t Sg2ExStAdpcmGetTargetLsn(S2288 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a0.u32_0248();
    v1 = a0.u32_02d8();
    v0 = v0 >> 11;
    {
        v0 = v1 + v0;
        return v0;
    }
}

// Sg2ExStAdpcmSetUserParam (0x1ccf18): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2289
inline uint64_t Sg2ExStAdpcmSetUserParam(S2289 a0, uint32_t a1)
{
    uint64_t v0 = 0;
    a0.u32_02dc(a1);
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// Sg2ExStAdpcmGetUserParam (0x1ccf28): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2290
inline uint32_t Sg2ExStAdpcmGetUserParam(S2290 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_02dc();
        return v0;
    }
}

// Sg2ExStAdpcmLoopSecNum (0x1cd6f8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2329, a2: S2331
inline uint64_t Sg2ExStAdpcmLoopSecNum(S2329 a0, uint32_t a1, S2331 a2)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    v1 = a0.u32_0038();
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    S2330{(uint32_t)a1}.u32_0000(v1);
    a1 = a0.u32_003c();
    {
        a2.u32_0000(a1);
        return v0;
    }
}

// Sg2ExStAdpcmGetBuffer (0x1cd710): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2332, a2: S2334, a3: S2335, t0: S2336
inline uint64_t Sg2ExStAdpcmGetBuffer(S2332 a0, uint32_t a1, S2334 a2, S2335 a3, S2336 t0)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    v1 = a0.u32_0230();
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    S2333{(uint32_t)a1}.u32_0000(v1);
    a1 = a0.u32_0234();
    a2.u32_0000(a1);
    v1 = a0.u32_0238();
    a3.u32_0000(v1);
    a1 = a0.u32_023c();
    {
        t0.u32_0000(a1);
        return v0;
    }
}

// Sg2ExStAdpcmSetSignal (0x1cd738): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2ExStAdpcmSetSignal(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 0x270000u;
    {
        g::u32_00273ec0(a0);
        return v0;
    }
}

// Sg2ModCheckSndOn (0x1cec38): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2ModCheckSndOn(uint64_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    {
        const bool c = (int32_t)a0 < 0;
        (v0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 2))));
        if (!c) {
            (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(v0, (uint32_t)a0))));
            v1 = v0 << 5;
            v1 = v1 - v0;
            v1 = v1 << 4;
            v0 = 0x270000u;
            v0 = v0 + v1;
            v0 = arena::ldb<uint32_t>(v0, 16088);
            v0 = ~(0u | v0);
            {
                v0 = 0u < v0 ? 1u : 0u;
                return v0;
            }
        }
    }
    {
        v0 = 0u;
        return v0;
    }
}

// Sg2ModClose (0x1cec70): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2ModClose(uint64_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    bool df_at = false, df_v1 = false;
    {
        const bool c = (int32_t)a0 < 0;
        (v0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 2))));
        if (!c) {
            (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(v0, (uint32_t)a0))));
            (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
            v1 = v0 << 5; df_v1 = true;
            v1 = v1 - v0; df_v1 = true;
            v1 = v1 << 4; df_v1 = true;
            at = 0x270000u; df_at = true;
            at = at + v1; df_at = true;
            arena::stb<uint32_t>(at, 16104, (uint32_t)a0);
        }
    }
    {
        v0 = 0u;
        return v0;
    }
}

// Sg2ModGetParam (0x1cf6e8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a2: S2373, a3: S2374
inline uint32_t Sg2ModGetParam(S2373 a2, S2374 a3, uint64_t a0, uint64_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    (t0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    v1 = 4u;
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)t0, 2))));
    (t1 = (uint64_t)(((int64_t)(int64_t)a1 < (int64_t)(int32_t)5) ? 1 : 0));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(v0, (uint32_t)t0))));
    {
        const bool c = (int64_t)a1 == (int64_t)(int32_t)v1;
        (v0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 5))));
        if (!c) {
            {
                const bool c = (int64_t)t1 == 0;
                v0 = 8u;
                if (!c) {
                    v0 = 1u;
                    {
                        const bool c = (int64_t)a1 == (int64_t)(int32_t)v0;
                        (v1 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)t0, 2))));
                        if (c) {
                            goto L_1cf730;
                        }
                    }
                    {
                        v0 = 0u;
                        return v0;
                    }
                }
            }
            if ((int64_t)a1 == (int64_t)(int32_t)v0) {
                (v0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)t0, 2))));
                goto L_1cf788;
            }
            {
                v0 = 0u;
                return v0;
            }
L_1cf730:
            (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)39 << 16))));
            (v1 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(v1, (uint32_t)t0))));
            (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, 16088))));
            v0 = v1 << 5;
            v0 = v0 - v1;
            v0 = v0 << 4;
            v0 = v0 + 0x30u;
            (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, v0))));
            (v1 = (uint32_t)((int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a1, 4))));
            (a0 = (uint64_t)((uint64_t)Z2_SX64(a1) + (uint64_t)0ULL));
            a2.u32_0000(v1);
            (v0 = (uint32_t)((int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a0, 8))));
            a3.u32_0000(v0);
            goto L_1cf7a8;
        }
    }
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_SUB32(v0, (uint32_t)a0))));
    v0 = v0 << 4;
    v1 = 0x270000u;
    v1 = v1 + v0;
    v1 = arena::ldb<uint32_t>(v1, 16148);
    a2.u32_0000(v1);
    goto L_1cf7a8;
L_1cf788:
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(v0, (uint32_t)t0))));
    v1 = v0 << 5;
    v1 = v1 - v0;
    v1 = v1 << 4;
    v0 = 0x270000u;
    v0 = v0 + v1;
    v0 = arena::ldb<uint32_t>(v0, 16152);
    a2.u32_0000(v0);
L_1cf7a8:
    {
        v0 = 0u;
        return v0;
    }
}

// kernel_sub_001D0D78 (0x1d0d78): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t kernel_sub_001D0D78()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    v0 = 0x270000u;
    a0 = 0x270000u;
    a1 = arena::ldb<uint32_t>(v0, 16076);
    a2 = arena::ldb<uint32_t>(a0, 16080);
    v1 = arena::lda<uint8_t>(a1);
    a0 = arena::ldb<uint8_t>(a1, 2);
    v1 = v1 & 0xFu;
    v0 = v1 << 3;
    v0 = v0 - v1;
    v0 = v0 << 4;
    v0 = v0 + a2;
    {
        arena::stb<uint32_t>(v0, 692, a0);
        return v0;
    }
}

// kernel_sub_001D12A8 (0x1d12a8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t kernel_sub_001D12A8()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    v0 = 0x270000u;
    a0 = 0x270000u;
    a1 = arena::ldb<uint32_t>(v0, 16076);
    a2 = arena::ldb<uint32_t>(a0, 16080);
    v1 = arena::lda<uint8_t>(a1);
    a0 = arena::ldb<uint8_t>(a1, 2);
    v1 = v1 & 0xFu;
    v0 = v1 << 3;
    v0 = v0 - v1;
    v0 = v0 << 4;
    v0 = v0 + a2;
    {
        arena::stb<uint32_t>(v0, 708, a0);
        return v0;
    }
}

// kernel_sub_001D12E0 (0x1d12e0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t kernel_sub_001D12E0()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    v0 = 0x270000u;
    a0 = 0x270000u;
    a1 = arena::ldb<uint32_t>(v0, 16076);
    a2 = arena::ldb<uint32_t>(a0, 16080);
    v1 = arena::lda<uint8_t>(a1);
    a0 = arena::ldb<uint8_t>(a1, 2);
    v1 = v1 & 0xFu;
    v0 = v1 << 3;
    v0 = v0 - v1;
    v0 = v0 << 4;
    v0 = v0 + a2;
    {
        arena::stb<uint32_t>(v0, 700, a0);
        return v0;
    }
}

// kernel_sub_001D1318 (0x1d1318): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t kernel_sub_001D1318()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    v0 = 0x270000u;
    a0 = 0x270000u;
    a1 = arena::ldb<uint32_t>(v0, 16076);
    a2 = arena::ldb<uint32_t>(a0, 16080);
    v1 = arena::lda<uint8_t>(a1);
    a0 = arena::ldb<uint8_t>(a1, 2);
    v1 = v1 & 0xFu;
    v0 = v1 << 3;
    v0 = v0 - v1;
    v0 = v0 << 4;
    v0 = v0 + a2;
    {
        arena::stb<uint32_t>(v0, 720, a0);
        return v0;
    }
}

// kernel_sub_001D1350 (0x1d1350): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void kernel_sub_001D1350()
{
    {
        
        return;
    }
}

// kernel_sub_001D1358 (0x1d1358): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void kernel_sub_001D1358()
{
    {
        
        return;
    }
}

// kernel_sub_001D13E8 (0x1d13e8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t kernel_sub_001D13E8()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    v0 = 0x270000u;
    a0 = 0x270000u;
    a1 = arena::ldb<uint32_t>(v0, 16076);
    a2 = arena::ldb<uint32_t>(a0, 16080);
    v1 = arena::lda<uint8_t>(a1);
    a0 = arena::ldb<uint8_t>(a1, 2);
    v1 = v1 & 0xFu;
    v0 = v1 << 3;
    v0 = v0 - v1;
    v0 = v0 << 4;
    v0 = v0 + a2;
    {
        arena::stb<uint32_t>(v0, 744, a0);
        return v0;
    }
}

// kernel_sub_001D1470 (0x1d1470): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t kernel_sub_001D1470()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    v0 = 0x270000u;
    a1 = v0 + 0x3ECCu;
    a0 = arena::lda<uint32_t>(a1);
    v0 = arena::ldb<uint8_t>(a0, 2);
    v1 = arena::lda<uint8_t>(a0);
    v0 = v0 < 0x10u ? 1u : 0u;
    {
        const bool c = v0 != 0;
        a2 = v1 & 0xFu;
        if (!c) {
            v0 = 0xFu;
            arena::stb<uint8_t>(a0, 2, (uint8_t)v0);
            a0 = arena::lda<uint32_t>(a1);
        }
    }
    v1 = arena::ldb<uint8_t>(a0, 2);
    a1 = 0x270000u;
    v0 = a2 << 3;
    a0 = arena::ldb<uint32_t>(a1, 16080);
    v0 = v0 - a2;
    v1 = v1 << 1;
    v0 = v0 << 4;
    v1 = v1 & 0xF0u;
    v0 = v0 + a0;
    {
        arena::stb<uint16_t>(v0, 782, (uint16_t)v1);
        return v0;
    }
}

// kernel_sub_001D14C8 (0x1d14c8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t kernel_sub_001D14C8()
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a0 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)39 << 16))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 16076))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a1, 0))));
    (v0 = (uint64_t)(uint32_t)((uint8_t)arena::ldb<uint8_t>((uint32_t)a0, 2)));
    (v1 = (uint64_t)(uint32_t)((uint8_t)arena::ldb<uint8_t>((uint32_t)a0, 0)));
    (v0 = (uint64_t)(((uint64_t)Z2_SX64(v0) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0));
    {
        const bool c = (int64_t)v0 != 0;
        (a2 = (uint64_t)(Z2_SX64(v1) & (uint64_t)(uint16_t)15));
        if (!c) {
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 31))));
            arena::stb<uint8_t>((uint32_t)a0, 2, (uint8_t)(uint32_t)v0);
            (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a1, 0))));
        }
    }
    (v1 = (uint64_t)(uint32_t)((uint8_t)arena::ldb<uint8_t>((uint32_t)a0, 2)));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)39 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a2, 3))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a1, 16080))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SUB32((uint32_t)v0, (uint32_t)a2))));
    (v1 = (uint64_t)(Z2_SX64(v1) >> 2));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 4))));
    (v1 = (uint64_t)(v1 & (uint64_t)(uint16_t)31));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a0))));
    {
        arena::stb<uint16_t>((uint32_t)v0, 786, (uint16_t)(uint32_t)v1);
        return v0;
    }
}

// kernel_sub_001D1520 (0x1d1520): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t kernel_sub_001D1520()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    v0 = 0x270000u;
    a1 = v0 + 0x3ECCu;
    a0 = arena::lda<uint32_t>(a1);
    v0 = arena::lda<uint8_t>(a0);
    v1 = (uint32_t)(int8_t)arena::ldb<uint8_t>(a0, 2);
    a2 = v0 & 0xFu;
    {
        const bool c = (int32_t)v1 >= 0;
        a3 = a2 << 3;
        if (!c) {
            v0 = 0x7Fu;
            arena::stb<uint8_t>(a0, 2, (uint8_t)v0);
            a0 = arena::lda<uint32_t>(a1);
        }
    }
    a0 = arena::ldb<uint8_t>(a0, 2);
    a1 = 0x270000u;
    v1 = arena::ldb<uint32_t>(a1, 16080);
    v0 = a3 - a2;
    v0 = v0 << 4;
    a0 = a0 << 8;
    a0 = a0 & 0x7F00u;
    v0 = v0 + v1;
    {
        arena::stb<uint16_t>(v0, 780, (uint16_t)a0);
        return v0;
    }
}

// kernel_sub_001D1578 (0x1d1578): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void kernel_sub_001D1578()
{
    {
        
        return;
    }
}

// kernel_sub_001D1580 (0x1d1580): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t kernel_sub_001D1580()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    v0 = 0x270000u;
    a0 = 0x270000u;
    a1 = arena::ldb<uint32_t>(v0, 16076);
    a2 = arena::ldb<uint32_t>(a0, 16080);
    v1 = arena::lda<uint8_t>(a1);
    a0 = arena::ldb<uint8_t>(a1, 2);
    v1 = v1 & 0xFu;
    v0 = v1 << 3;
    v0 = v0 - v1;
    v0 = v0 << 4;
    v0 = v0 + a2;
    {
        arena::stb<uint32_t>(v0, 724, a0);
        return v0;
    }
}

// kernel_sub_001D1658 (0x1d1658): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void kernel_sub_001D1658()
{
    {
        
        return;
    }
}

// kernel_sub_001D1660 (0x1d1660): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t kernel_sub_001D1660()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    v0 = 0x270000u;
    a0 = 0x270000u;
    a1 = arena::ldb<uint32_t>(v0, 16076);
    a2 = arena::ldb<uint32_t>(a0, 16080);
    v1 = arena::lda<uint8_t>(a1);
    a0 = arena::ldb<uint8_t>(a1, 2);
    v1 = v1 & 0xFu;
    v0 = v1 << 3;
    v0 = v0 - v1;
    v0 = v0 << 4;
    v0 = v0 + a2;
    {
        arena::stb<uint8_t>(v0, 789, (uint8_t)a0);
        return v0;
    }
}

// kernel_sub_001D1698 (0x1d1698): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t kernel_sub_001D1698()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    v0 = 0x270000u;
    a0 = 0x270000u;
    a1 = arena::ldb<uint32_t>(v0, 16076);
    a2 = arena::ldb<uint32_t>(a0, 16080);
    v1 = arena::lda<uint8_t>(a1);
    a0 = arena::ldb<uint8_t>(a1, 2);
    v1 = v1 & 0xFu;
    v0 = v1 << 3;
    v0 = v0 - v1;
    v0 = v0 << 4;
    v0 = v0 + a2;
    {
        arena::stb<uint8_t>(v0, 788, (uint8_t)a0);
        return v0;
    }
}

// kernel_sub_001D1810 (0x1d1810): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void kernel_sub_001D1810()
{
    {
        
        return;
    }
}

// kernel_sub_001D18D8 (0x1d18d8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void kernel_sub_001D18D8()
{
    {
        
        return;
    }
}

// kernel_sub_001D1F08 (0x1d1f08): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void kernel_sub_001D1F08()
{
    {
        
        return;
    }
}

// kernel_sub_001D1F10 (0x1d1f10): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void kernel_sub_001D1F10()
{
    {
        
        return;
    }
}

// kernel_sub_001D1F18 (0x1d1f18): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void kernel_sub_001D1F18()
{
    {
        
        return;
    }
}

// kernel_sub_001D1F20 (0x1d1f20): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void kernel_sub_001D1F20()
{
    {
        
        return;
    }
}

// kernel_sub_001D2008 (0x1d2008): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void kernel_sub_001D2008()
{
    {
        
        return;
    }
}

// Sg2RemoteDmaTransStatus (0x1d2150): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2RemoteDmaTransStatus(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0 << 2;
    v1 = v1 + a0;
    v1 = v1 << 2;
    v0 = 0x290000u;
    v0 = v0 + v1;
    v0 = arena::lda<uint32_t>(v0 - 0x48B0u);
    {
        return v0;
    }
}

// Sg2RemoteGetAdpStmAdr (0x1d2170): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2RemoteGetAdpStmAdr(uint32_t a0)
{
    uint32_t v0 = 0;
    a0 = a0 << 2;
    v0 = 0x290000u;
    v0 = v0 + a0;
    v0 = arena::lda<uint32_t>(v0 - 0x4A00u);
    {
        return v0;
    }
}

// Sg2RemoteGetPcmStmTransOffset (0x1d2188): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2RemoteGetPcmStmTransOffset()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_0028b6c0();
        return v0;
    }
}

// Sg2RemoteGetSlotReleaseLv (0x1d2198): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2RemoteGetSlotReleaseLv(uint32_t a0)
{
    uint32_t v0 = 0;
    a0 = a0 << 2;
    v0 = 0x290000u;
    v0 = v0 + a0;
    v0 = arena::lda<uint32_t>(v0 - 0x4AC0u);
    {
        return v0;
    }
}

// Sg2RemoteGetDspChangeStatus (0x1d21b0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2RemoteGetDspChangeStatus(uint32_t a0)
{
    uint32_t v0 = 0;
    a0 = a0 << 2;
    v0 = 0x290000u;
    v0 = v0 + a0;
    v0 = arena::lda<uint32_t>(v0 - 0x4938u);
    {
        return v0;
    }
}

// Sg2SepStatus (0x1d2b98): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SepStatus(uint64_t a0)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 2))));
    (v1 = (uint64_t)(((uint64_t)a0 < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0));
    {
        const bool c = (int64_t)v1 == 0;
        (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(v0, (uint32_t)a0))));
        if (!c) {
            (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32(v0, 4))));
            v0 = 0x290000u;
            (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(v0, (uint32_t)v1))));
            v0 = arena::lda<uint32_t>(v0 - 0x4640u);
            {
                return v0;
            }
        }
    }
    {
        v0 = 0u;
        return v0;
    }
}

// kernel_sub_001D3428 (0x1d3428): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void kernel_sub_001D3428()
{
    {
        
        return;
    }
}

// kernel_sub_001D3430 (0x1d3430): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t kernel_sub_001D3430(uint32_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    bool df_at = false;
    a1 = a0 + 0x40u;
    v1 = 0x290000u;
    v0 = arena::lda<uint32_t>(a1);
    t0 = v1 - 0x3B2Cu;
    a3 = S2398{(uint32_t)a0}.u8_0048();
    t3 = arena::lda<uint8_t>(v0);
    v0 = v0 + 1u;
    arena::sta<uint32_t>(a1, v0);
    v1 = v0 + 1u;
    a0 = v0 + 2u;
    a2 = arena::lda<uint32_t>(t0);
    t2 = arena::lda<uint8_t>(v0);
    arena::sta<uint32_t>(a1, v1);
    t1 = arena::lda<uint8_t>(v1);
    {
        const bool c = a2 == a3;
        arena::sta<uint32_t>(a1, a0);
        if (!c) {
            arena::sta<uint32_t>(t0, a3);
            a2 = 0x290000u;
            v1 = a2 - 0x3B30u;
            a0 = 0x290000u;
            v0 = arena::lda<uint32_t>(v1);
            at = 0x290000u; df_at = true;
            at = at + v0; df_at = true;
            arena::sta<uint8_t>(at - 0x3C30u, (uint8_t)a3);
            v0 = v0 + 1u;
            arena::sta<uint32_t>(v1, v0);
            goto L_1d34a8;
        }
    }
    a0 = 0x290000u;
    a2 = 0x290000u;
L_1d34a8:
    a2 = a2 - 0x3B30u;
    v1 = a0 - 0x3C30u;
    v0 = arena::lda<uint32_t>(a2);
    a1 = v0 + v1;
    v0 = v0 + 1u;
    a3 = v0 + v1;
    a0 = v0 + 2u;
    v0 = a3;
    arena::sta<uint8_t>(a1, (uint8_t)t3);
    arena::sta<uint32_t>(a2, a0);
    arena::sta<uint8_t>(v0, (uint8_t)t2);
    {
        arena::stb<uint8_t>(a3, 1, (uint8_t)t1);
        return v0;
    }
}

// kernel_sub_001D3A48 (0x1d3a48): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t kernel_sub_001D3A48(uint64_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint64_t a3 = 0;
    bool df_at = false, df_v1 = false, df_t0 = false, df_t1 = false;
    (a3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    v0 = 0xFFu;
    (a2 = (uint32_t)((int32_t)((int32_t)S2400{(uint32_t)a3}.u32_0048())));
    {
        const bool c = a2 != v0;
        (a1 = (uint32_t)((int32_t)((int32_t)Z2_ADD32((uint32_t)a3, 64))));
        if (!c) {
            v0 = arena::lda<uint32_t>(a1);
            (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 47))));
            t0 = arena::lda<uint8_t>(v0); df_t0 = true;
            v0 = v0 + 1u;
            arena::sta<uint32_t>(a1, v0);
            v1 = v0 + 1u; df_v1 = true;
            t1 = arena::lda<uint8_t>(v0); df_t1 = true;
            {
                const bool c = (int64_t)(int32_t)t0 != (int64_t)a0;
                arena::sta<uint32_t>(a1, v1);
                if (!c) {
                    v0 = 0x290000u;
                    arena::sta<uint32_t>(a1, 0u);
                    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(v0, 4294952148))));
                    v1 = 2u; df_v1 = true;
                    (v0 = (uint32_t)((int32_t)((int32_t)S2400{(uint32_t)a0}.u32_0000())));
                    t0 = 0x3Fu; df_t0 = true;
                    {
                        const bool c = v0 == a2;
                        S2400{(uint32_t)a3}.u32_0000(v1);
                        if (!c) {
                            S2400{(uint32_t)a0}.u32_0000(a2);
                            (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)41 << 16))));
                            a1 = 0x290000u;
                            v1 = a1 - 0x3B30u; df_v1 = true;
                            v0 = arena::lda<uint32_t>(v1);
                            at = 0x290000u; df_at = true;
                            at = at + v0; df_at = true;
                            arena::sta<uint8_t>(at - 0x3C30u, (uint8_t)a2);
                            v0 = v0 + 1u;
                            arena::sta<uint32_t>(v1, v0);
                            goto L_1d3ad8;
                        }
                    }
                    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)41 << 16))));
                    a1 = 0x290000u;
L_1d3ad8:
                    a1 = a1 - 0x3B30u;
                    (v1 = (uint32_t)((int32_t)((int32_t)Z2_ADD32((uint32_t)a0, 4294951888)))); df_v1 = true;
                    v0 = arena::lda<uint32_t>(a1);
                    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(v0, v1))));
                    v0 = v0 + 1u;
                    v1 = v0 + v1; df_v1 = true;
                    v0 = v0 + 1u;
                    arena::stb<uint8_t>((uint32_t)a0, 0, (uint8_t)t0);
                    arena::sta<uint32_t>(a1, v0);
                    arena::sta<uint8_t>(v1, (uint8_t)t1);
                }
            }
        }
    }
    {
        return v0;
    }
}

// Sg2SlotFree (0x1d5d28): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SlotFree(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0 << 3;
    v0 = 0x290000u;
    v1 = v1 - a0;
    v0 = v0 - 0x39D0u;
    v1 = v1 << 5;
    v0 = v0 + 4u;
    v1 = v1 + v0;
    a0 = arena::lda<uint32_t>(v1);
    if ((int32_t)a0 > 0) {
        arena::sta<uint32_t>(v1, 0u);
    } else {
    }
    {
        return v0;
    }
}

// Sg2SlotSetGroup (0x1d6250): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SlotSetGroup(uint32_t a0, uint32_t a1)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    v0 = a0 << 3;
    v0 = v0 - a0;
    v0 = v0 << 5;
    at = 0x290000u;
    at = at + v0;
    arena::sta<uint32_t>(at - 0x39B4u, a1);
    {
        return v0;
    }
}

// Sg2SlotSetMute (0x1d6270): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t Sg2SlotSetMute(uint64_t a0, uint64_t a1)
{
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint32_t a3 = 0;
    uint64_t v0 = 0;
    uint64_t a2 = 0;
    {
        const bool c = (int64_t)a1 == 0;
        (a2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
        if (!c) {
            (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a2, 3))));
            a3 = 0x290000u;
            (v1 = (uint32_t)((int32_t)((int32_t)Z2_SUB32((uint32_t)a1, (uint32_t)a2))));
            v1 = v1 << 5;
            at = 0x290000u;
            at = at - 0x39D0u;
            v1 = at + v1;
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(v1, 0))));
            (v0 = (uint64_t)(Z2_SX64(v0) | (uint64_t)(uint16_t)32768));
            goto L_1d62cc;
        }
    }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a2, 3))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)65535 << 16))));
    (v1 = (uint32_t)((int32_t)((int32_t)Z2_SUB32((uint32_t)a1, (uint32_t)a2))));
    (a0 = (uint64_t)(Z2_SX64(a0) | (uint64_t)(uint16_t)32767));
    v1 = v1 << 5;
    a3 = 0x290000u;
    at = 0x290000u;
    at = at - 0x39D0u;
    v1 = at + v1;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(v1, 0))));
    (v0 = (uint64_t)(Z2_SX64(v0) & Z2_SX64(a0)));
L_1d62cc:
    arena::stb<uint32_t>(v1, 0, (uint32_t)v0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SUB32((uint32_t)a1, (uint32_t)a2))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(a3, 4294952496))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 5))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a0))));
    (v1 = (uint32_t)((int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 0))));
    (v1 = (uint32_t)(z2f::sx64(v1) | (uint64_t)(uint16_t)4096));
    {
        arena::stb<uint32_t>((uint32_t)v0, 0, v1);
        return v0;
    }
}

// Sg2SlotSetBendRange (0x1d6528): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SlotSetBendRange(uint32_t a0, uint32_t a1)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    v0 = a0 << 3;
    v0 = v0 - a0;
    v0 = v0 << 5;
    at = 0x290000u;
    at = at + v0;
    arena::sta<uint32_t>(at - 0x3978u, a1);
    {
        return v0;
    }
}

// Sg2SlotSetBendValue (0x1d6548): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SlotSetBendValue(uint32_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0 << 3;
    v0 = 0x290000u;
    v1 = v1 - a0;
    v0 = v0 - 0x39D0u;
    v1 = v1 << 5;
    a0 = v1 + v0;
    arena::stb<uint32_t>(a0, 92, a1);
    v1 = a0;
    v0 = arena::lda<uint32_t>(v1);
    v0 = v0 | 0x80u;
    {
        arena::sta<uint32_t>(v1, v0);
        return v0;
    }
}

// Sg2SlotSetPause (0x1d65f0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t Sg2SlotSetPause(uint64_t a0, uint64_t a1)
{
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint32_t a3 = 0;
    uint64_t v0 = 0;
    uint64_t a2 = 0;
    {
        const bool c = (int64_t)a1 == 0;
        (a2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
        if (!c) {
            (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a2, 3))));
            a3 = 0x290000u;
            (v1 = (uint32_t)((int32_t)((int32_t)Z2_SUB32((uint32_t)a1, (uint32_t)a2))));
            v1 = v1 << 5;
            at = 0x290000u;
            at = at - 0x39D0u;
            v1 = at + v1;
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(v1, 0))));
            (v0 = (uint64_t)(Z2_SX64(v0) | (uint64_t)(uint16_t)16384));
            goto L_1d6648;
        }
    }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a2, 3))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 4294950911))));
    (v1 = (uint32_t)((int32_t)((int32_t)Z2_SUB32((uint32_t)a1, (uint32_t)a2))));
    a3 = 0x290000u;
    v1 = v1 << 5;
    at = 0x290000u;
    at = at - 0x39D0u;
    v1 = at + v1;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(v1, 0))));
    (v0 = (uint64_t)(Z2_SX64(v0) & Z2_SX64(a0)));
L_1d6648:
    arena::stb<uint32_t>(v1, 0, (uint32_t)v0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SUB32((uint32_t)a1, (uint32_t)a2))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(a3, 4294952496))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 5))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a0))));
    (v1 = (uint32_t)((int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 0))));
    v1 = v1 | 0x80u;
    {
        arena::stb<uint32_t>((uint32_t)v0, 0, v1);
        return v0;
    }
}

// Sg2SlotSetDirectPitch (0x1d6670): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SlotSetDirectPitch(uint32_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0 << 3;
    v0 = 0x290000u;
    v1 = v1 - a0;
    v0 = v0 - 0x39D0u;
    v1 = v1 << 5;
    a0 = v1 + v0;
    arena::stb<uint32_t>(a0, 112, a1);
    v1 = a0;
    v0 = arena::lda<uint32_t>(v1);
    v0 = v0 | 0x80u;
    {
        arena::sta<uint32_t>(v1, v0);
        return v0;
    }
}

// Sg2SlotSetLoop (0x1d6758): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SlotSetLoop(uint32_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a0 << 3;
    v0 = v0 - a0;
    v0 = v0 << 5;
    at = 0x290000u;
    at = at - 0x39D0u;
    v0 = at + v0;
    v1 = arena::lda<uint32_t>(v0);
    v1 = v1 | 4u;
    {
        arena::sta<uint32_t>(v0, v1);
        return v0;
    }
}

// Sg2SlotSetDumperOn (0x1d6780): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SlotSetDumperOn(uint32_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a0 << 3;
    v0 = v0 - a0;
    v0 = v0 << 5;
    at = 0x290000u;
    at = at - 0x39D0u;
    v0 = at + v0;
    v1 = arena::lda<uint32_t>(v0);
    v1 = v1 | 8u;
    {
        arena::sta<uint32_t>(v0, v1);
        return v0;
    }
}

// Sg2SlotSetLfoVolTbl (0x1d6950): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SlotSetLfoVolTbl(uint32_t a0, uint64_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a3 = 0;
    uint64_t a2 = 0;
    bool df_v1 = false, df_a0 = false;
    (a2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    v0 = a0 << 3;
    (a3 = (uint32_t)((int32_t)((int32_t)Z2_ADD32((uint32_t)a2, 60))));
    {
        const bool c = (int64_t)a2 == 0;
        v0 = v0 - a0;
        if (!c) {
            a0 = v0 << 5; df_a0 = true;
            v0 = 0x290000u;
            v0 = v0 - 0x39D0u;
            v1 = a0 + 0xA0u; df_v1 = true;
            (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(v0, v1))));
            v1 = v1 + v0; df_v1 = true;
            a0 = a0 + v0; df_a0 = true;
            arena::stb<uint32_t>(a0, 156, (uint32_t)a2);
            arena::stb<uint32_t>(v1, 0, (uint32_t)a2);
            arena::stb<uint32_t>((uint32_t)a1, 4, a3);
        }
    }
    {
        return v0;
    }
}

// Sg2SlotSetTimeVolParam (0x1d6c30): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SlotSetTimeVolParam(uint32_t a0, float f12, float f13)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    v0 = a0 << 3;
    v1 = 0x290000u;
    v0 = v0 - a0;
    v1 = v1 - 0x39D0u;
    v0 = v0 << 5;
    a1 = v0 + v1;
    v0 = v0 + 0xA0u;
    a0 = arena::lda<uint32_t>(a1);
    a2 = v1 + v0;
    v1 = a2;
    a0 = a0 | 0x20u;
    arena::stb<uint32_t>(v1, 12, z2f::bits(f12));
    arena::sta<uint32_t>(a1, a0);
    {
        arena::stb<uint32_t>(a2, 8, z2f::bits(f13));
        return v0;
    }
}

// Sg2SlotSetTimePitchParam (0x1d6c70): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SlotSetTimePitchParam(uint32_t a0, float f12, float f13)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    v0 = a0 << 3;
    v1 = 0x290000u;
    v0 = v0 - a0;
    v1 = v1 - 0x39D0u;
    v0 = v0 << 5;
    a1 = v0 + v1;
    v0 = v0 + 0xC0u;
    a0 = arena::lda<uint32_t>(a1);
    a2 = v0 + v1;
    v1 = v1 + v0;
    a0 = a0 | 0x10u;
    arena::stb<uint32_t>(v1, 4, z2f::bits(f12));
    arena::sta<uint32_t>(a1, a0);
    {
        arena::sta<uint32_t>(a2, z2f::bits(f13));
        return v0;
    }
}

// Sg2SlotSetTimePanParam (0x1d6cb0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SlotSetTimePanParam(uint32_t a0, float f12, float f13)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    v0 = a0 << 3;
    v1 = 0x290000u;
    v0 = v0 - a0;
    v1 = v1 - 0x39D0u;
    v0 = v0 << 5;
    a1 = v0 + v1;
    v0 = v0 + 0xB0u;
    a0 = arena::lda<uint32_t>(a1);
    a2 = v1 + v0;
    v1 = a2;
    a0 = a0 | 0x40u;
    arena::stb<uint32_t>(v1, 8, z2f::bits(f12));
    arena::sta<uint32_t>(a1, a0);
    {
        arena::stb<uint32_t>(a2, 4, z2f::bits(f13));
        return v0;
    }
}

// Sg2SlotGetVol (0x1d6d50): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SlotGetVol(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0 << 3;
    v1 = v1 - a0;
    v1 = v1 << 5;
    v0 = 0x290000u;
    v0 = v0 + v1;
    v0 = arena::lda<uint32_t>(v0 - 0x3988u);
    {
        return v0;
    }
}

// Sg2SlotGetPan (0x1d6d70): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SlotGetPan(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0 << 3;
    v1 = v1 - a0;
    v1 = v1 << 5;
    v0 = 0x290000u;
    v0 = v0 + v1;
    v0 = arena::lda<uint32_t>(v0 - 0x397Cu);
    {
        return v0;
    }
}

// Sg2SlotSetOutputMode (0x1d7458): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SlotSetOutputMode(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = 0x290000u;
    v1 = v1 - 0x39D8u;
    v0 = arena::lda<uint32_t>(v1);
    {
        arena::sta<uint32_t>(v1, a0);
        return v0;
    }
}

// Sg2SlotSetVolShiftDownParam (0x1d7470): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SlotSetVolShiftDownParam(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = 0x290000u;
    v1 = v1 - 0x39D4u;
    v0 = arena::lda<uint32_t>(v1);
    {
        arena::sta<uint32_t>(v1, a0);
        return v0;
    }
}

// Sg2SlotGetVolShiftDownParam (0x1d7488): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SlotGetVolShiftDownParam()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_0028c62c();
        return v0;
    }
}

// kernel_sub_001D8250 (0x1d8250): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2416
inline uint64_t kernel_sub_001D8250(S2416 a0)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    v1 = a0.u32_0060();
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    v1 = v1 + 8u;
    {
        a0.u32_0060(v1);
        return v0;
    }
}

// Sg2SmfpStatus (0x1d88f8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SmfpStatus(uint64_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    {
        const bool c = (int32_t)a0 < 0;
        (v0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 7))));
        if (!c) {
            at = 0x290000u;
            at = at + v0;
            v0 = arena::lda<uint32_t>(at - 0xF80u);
            {
                return v0;
            }
        }
    }
    {
        v0 = 1u;
        return v0;
    }
}

// Sg2SmfpSetSignal (0x1d8e78): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2SmfpSetSignal(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 0x290000u;
    {
        g::u32_0028f488(a0);
        return v0;
    }
}

// kernel_sub_001D95C8 (0x1d95c8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void kernel_sub_001D95C8()
{
    {
        
        return;
    }
}

// kernel_sub_001D95D0 (0x1d95d0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t kernel_sub_001D95D0(uint32_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    bool df_at = false;
    a1 = a0 + 0x60u;
    v1 = 0x290000u;
    v0 = arena::lda<uint32_t>(a1);
    a3 = v1 - 0x36Cu;
    a2 = arena::lda<uint32_t>(a3);
    t1 = arena::lda<uint8_t>(v0);
    v0 = v0 + 1u;
    arena::sta<uint32_t>(a1, v0);
    v1 = v0 + 1u;
    t0 = arena::lda<uint8_t>(v0);
    arena::sta<uint32_t>(a1, v1);
    a0 = S2426{(uint32_t)a0}.u8_0068();
    {
        const bool c = a2 == a0;
        a2 = 0x290000u;
        if (!c) {
            arena::sta<uint32_t>(a3, a0);
            a1 = 0x290000u;
            v1 = a1 - 0x370u;
            v0 = arena::lda<uint32_t>(v1);
            at = 0x290000u; df_at = true;
            at = at + v0; df_at = true;
            arena::sta<uint8_t>(at - 0xB70u, (uint8_t)a0);
            v0 = v0 + 1u;
            arena::sta<uint32_t>(v1, v0);
            goto L_1d9634;
        }
    }
    a1 = 0x290000u;
L_1d9634:
    a1 = a1 - 0x370u;
    v1 = a2 - 0xB70u;
    v0 = arena::lda<uint32_t>(a1);
    a0 = v0 + v1;
    v0 = v0 + 1u;
    v1 = v0 + v1;
    v0 = v0 + 1u;
    arena::sta<uint8_t>(a0, (uint8_t)t1);
    arena::sta<uint32_t>(a1, v0);
    {
        arena::sta<uint8_t>(v1, (uint8_t)t0);
        return v0;
    }
}

// kernel_sub_001D97F0 (0x1d97f0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t kernel_sub_001D97F0(uint32_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    bool df_at = false;
    a1 = a0 + 0x60u;
    v1 = 0x290000u;
    v0 = arena::lda<uint32_t>(a1);
    a2 = v1 - 0x36Cu;
    v1 = arena::lda<uint32_t>(a2);
    a3 = arena::lda<uint8_t>(v0);
    v0 = v0 + 1u;
    arena::sta<uint32_t>(a1, v0);
    a1 = S2428{(uint32_t)a0}.u8_0068();
    if (v1 == a1) {
        a2 = 0x290000u;
    } else {
        arena::sta<uint32_t>(a2, a1);
        a2 = 0x290000u;
        a0 = 0x290000u;
        v1 = a0 - 0x370u;
        v0 = arena::lda<uint32_t>(v1);
        at = 0x290000u; df_at = true;
        at = at + v0; df_at = true;
        arena::sta<uint8_t>(at - 0xB70u, (uint8_t)a1);
        v0 = v0 + 1u;
        arena::sta<uint32_t>(v1, v0);
        goto L_1d984c;
    }
    a0 = 0x290000u;
L_1d984c:
    a0 = a0 - 0x370u;
    v1 = a2 - 0xB70u;
    v0 = arena::lda<uint32_t>(a0);
    v1 = v0 + v1;
    v0 = v0 + 1u;
    arena::sta<uint8_t>(v1, (uint8_t)a3);
    {
        arena::sta<uint32_t>(a0, v0);
        return v0;
    }
}

// vab_check_alive (0x1da0a0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t vab_check_alive(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    {
        const bool c = (int32_t)a0 < 0;
        (v1 = (uint64_t)(((int64_t)(int64_t)a0 < (int64_t)(int32_t)8) ? 1 : 0));
        if (!c) {
            {
                const bool c = (int64_t)v1 == 0;
                (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 1))));
                if (!c) {
                    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v1, (uint32_t)a0))));
                    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v1, 2))));
                    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SUB32((uint32_t)v1, (uint32_t)a0))));
                    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v1, 2))));
                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)41 << 16))));
                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)v1))));
                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 1216))));
                    (v0 = (uint64_t)(((uint64_t)0ULL < (uint64_t)Z2_SX64(v0)) ? 1 : 0));
                }
            }
        }
    }
    {
        return v0;
    }
}

// vab_get_info (0x1da0e0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a2: S2434
inline uint64_t vab_get_info(uint32_t a0, uint32_t a1, S2434 a2)
{
    uint32_t v1 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint64_t v0 = 0;
    v1 = a0 << 1;
    a3 = 0x290000u;
    v1 = v1 + a0;
    a3 = a3 + 0x4C0u;
    v1 = v1 << 2;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    v1 = v1 - a0;
    v1 = v1 << 2;
    t0 = a3 + v1;
    v1 = v1 + a3;
    a0 = arena::ldb<uint32_t>(t0, 12);
    S2433{(uint32_t)a1}.u32_0000(a0);
    a1 = arena::lda<uint32_t>(v1);
    {
        a2.u32_0000(a1);
        return v0;
    }
}

// vab_get_veltbl (0x1da348): z2 native of the A1 typed body (tools/z2_rewrite.py); views a1: S2435
inline uint32_t vab_get_veltbl(uint32_t a0, S2435 a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    v0 = a0 << 1;
    v1 = 0x290000u;
    v0 = v0 + a0;
    v1 = v1 + 0x4C0u;
    v0 = v0 << 2;
    v0 = v0 - a0;
    v0 = v0 << 2;
    v0 = v0 + 0x10u;
    a0 = v1 + v0;
    a2 = arena::ldb<uint32_t>(a0, 8);
    v1 = a0;
    v0 = arena::ldb<uint32_t>(v1, 12);
    {
        a1.u32_0000(a2);
        return v0;
    }
}

// vab_get_lfotbl_param (0x1da380): z2 native of the A1 typed body (tools/z2_rewrite.py); views a1: S2436, a2: S2437
inline uint32_t vab_get_lfotbl_param(uint32_t a0, S2436 a1, S2437 a2)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    v0 = a0 << 1;
    v1 = 0x290000u;
    v0 = v0 + a0;
    v1 = v1 + 0x4C0u;
    v0 = v0 << 2;
    v0 = v0 - a0;
    v0 = v0 << 2;
    v0 = v0 + 0x20u;
    a0 = v1 + v0;
    a3 = v0 + v1;
    t0 = arena::ldb<uint32_t>(a0, 4);
    v1 = a0;
    a0 = arena::lda<uint32_t>(a3);
    a2.u32_0000(t0);
    a1.u32_0000(a0);
    {
        v0 = arena::ldb<uint32_t>(v1, 8);
        return v0;
    }
}

// vab_set_semastervol (0x1da3c8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t vab_set_semastervol(uint32_t a0, uint32_t a1)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0 << 1;
    v1 = v1 + a0;
    v1 = v1 << 2;
    v1 = v1 - a0;
    v1 = v1 << 2;
    at = 0x290000u;
    at = at + 0x4D0u;
    v1 = at + v1;
    v0 = arena::lda<uint32_t>(v1);
    {
        arena::sta<uint32_t>(v1, a1);
        return v0;
    }
}

// vab_get_semastervol (0x1da3f8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t vab_get_semastervol(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0 << 1;
    v1 = v1 + a0;
    v1 = v1 << 2;
    v1 = v1 - a0;
    v1 = v1 << 2;
    v0 = 0x290000u;
    v0 = v0 + v1;
    v0 = arena::ldb<uint32_t>(v0, 1232);
    {
        return v0;
    }
}

// kernel_sub_001DB3C8 (0x1db3c8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2472
inline uint32_t kernel_sub_001DB3C8(S2472 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a0.u8_0000();
    v1 = 0x45u;
    if (v0 == v1) {
        v1 = a0.u8_0001();
        v0 = 0x51u;
        if (v1 == v0) {
            v1 = a0.u8_0002();
            v0 = 0x41u;
            if (v1 == v0) {
                v1 = a0.u8_0003();
                v0 = 0x54u;
                if (v1 == v0) {
                    goto L_1db410;
                }
            }
        }
    }
    {
        v0 = 0xFFFFFFFFu;
        return v0;
    }
L_1db410:
    {
        v0 = a0.u32_0004();
        return v0;
    }
}

// Sg2ExPcmInputGetLipFrame (0x1db9e8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2ExPcmInputGetLipFrame(uint64_t a0)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    (v1 = (uint64_t)(((uint64_t)a0 < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0));
    {
        const bool c = (int64_t)v1 == 0;
        v0 = 0xFFFFFFFFu;
        if (!c) {
            (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 468))));
            { int64_t result = (int64_t)(int32_t)a0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
            v0 = 0x290000u;
            (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(v0, (uint32_t)v1))));
            v0 = arena::ldb<uint32_t>(v0, 2028);
        }
    }
    {
        return v0;
    }
}

// Sg2ExPcmInputSetOutputMode (0x1dbba0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t Sg2ExPcmInputSetOutputMode(uint32_t a1, uint64_t a0)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    bool df_at = false;
    (v0 = (uint64_t)(((uint64_t)a0 < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0));
    {
        const bool c = (int64_t)v0 == 0;
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 468))));
        if (!c) {
            { int64_t result = (int64_t)(int32_t)a0 * (int64_t)(int32_t)v0; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
            at = 0x290000u; df_at = true;
            (at = (uint32_t)((int32_t)((int32_t)Z2_ADD32(at, (uint32_t)v0)))); df_at = true;
            arena::stb<uint32_t>(at, 2432, a1);
        }
    }
    {
        return v0;
    }
}

// Sg2ExPcmInputAutoFilterCtrl (0x1dbd90): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2ExPcmInputAutoFilterCtrl(uint32_t a1, uint32_t a2, uint64_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    bool df_at = false;
    v0 = a1 << 1;
    (v1 = (uint64_t)(((uint64_t)a0 < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0));
    v0 = v0 + a1;
    {
        const bool c = (int64_t)v1 == 0;
        v0 = v0 << 4;
        if (!c) {
            (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 468))));
            v0 = v0 + a1;
            { int64_t result = (int64_t)(int32_t)a0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
            v0 = v0 << 2;
            (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v1, v0))));
            at = 0x290000u; df_at = true;
            (at = (uint32_t)((int32_t)((int32_t)Z2_ADD32(at, (uint32_t)v1)))); df_at = true;
            arena::stb<uint32_t>(at, 2032, a2);
        }
    }
    {
        return v0;
    }
}

// Sg2ExPcmOutputSetOutputMode (0x1dbfb8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2ExPcmOutputSetOutputMode(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 0x290000u;
    {
        g::u32_00290620(a0);
        return v0;
    }
}

// Sg2ExPcmOutputGetLipFrame (0x1dc068): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2ExPcmOutputGetLipFrame()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_00290638();
        return v0;
    }
}

// Sg2ExPcmOutputAutoFilterCtrl (0x1dc1d0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2ExPcmOutputAutoFilterCtrl(uint32_t a0, uint32_t a1)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    v0 = a0 << 1;
    v0 = v0 + a0;
    v0 = v0 << 4;
    v0 = v0 + a0;
    v0 = v0 << 2;
    at = 0x290000u;
    at = at + v0;
    arena::stb<uint32_t>(at, 1596, a1);
    {
        return v0;
    }
}

// Sg2ExPcmSetSignal (0x1dc2d0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Sg2ExPcmSetSignal(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 0x290000u;
    {
        g::u32_00290f28(a0);
        return v0;
    }
}

// IirInit (0x1dca28): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2511
inline void IirInit(S2511 a0)
{
    a0.u32_002c(0u);
    a0.u32_001c(0u);
    a0.u32_0020(0u);
    a0.u32_0024(0u);
    a0.u32_0028(0u);
    {
        a0.u32_0030(0u);
        
        return;
    }
}

// GAMEUTIL_is_inside_of_region_pitch (0x107d5c8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF GAMEUTIL_is_inside_of_region_pitch(uint64_t a0, uint64_t a1, float f12, float f13, float f14)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    uint32_t fcr31 = 0;
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    f14 = pf::mul(f14, f0);
    at = 0x38D10000u;
    at = at | 0xB717u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    at = 0x3FBD0000u;
    at = at | 0xE44Eu;
    { uint32_t bits = at; std::memcpy(&f4, &bits, sizeof(bits)); }
    at = 0xBFBD0000u;
    at = at | 0xE44Eu;
    { uint32_t bits = at; std::memcpy(&f5, &bits, sizeof(bits)); }
    fcr31 = (pf::lt(f14, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        f3 = ((float)(f13));
        if (!c) {
            f2 = (-(float)(f14));
            fcr31 = (pf::le(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) != 0u) {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                goto L_107d63c;
            }
            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
            goto L_107d63c;
        }
    }
    fcr31 = (pf::le(f14, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        f2 = (-(float)(f14));
        if (!c) {
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
            goto L_107d63c;
        }
    }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_107d63c:
    if ((int64_t)v0 == 0) {
        at = 0x3FBD0000u;
        at = at | 0xE44Eu;
        { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
        fcr31 = (pf::lt(f0, f4)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            f4 = ((float)(f0));
            goto L_107d680;
        }
        at = 0xBFBD0000u;
        at = at | 0xE44Eu;
        { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
        fcr31 = (pf::lt(f5, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            f5 = ((float)(f0));
        } else {
        }
L_107d680:
        fcr31 = (pf::lt(f4, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
            fcr31 = (pf::lt(f14, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            goto L_107d6b4;
        }
        fcr31 = (pf::lt(f13, f5)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f3 = pf::add(f13, f14);
            goto L_107d6c8;
        }
        { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
        fcr31 = (pf::lt(f0, f14)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_107d6b4:
        if ((fcr31 & 0x800000u) != 0u) {
            f3 = pf::add(f13, f14);
            goto L_107d6ec;
        }
        goto L_107d6ec;
L_107d6c8:
        fcr31 = (pf::lt(f4, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            f3 = ((float)(f4));
            goto L_107d6ec;
        }
        fcr31 = (pf::lt(f3, f5)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            f3 = ((float)(f5));
        } else {
        }
    }
L_107d6ec:
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    at = 0x3FBD0000u;
    at = at | 0xE44Eu;
    { uint32_t bits = at; std::memcpy(&f4, &bits, sizeof(bits)); }
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    at = 0x38D10000u;
    at = at | 0xB717u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    at = 0xBFBD0000u;
    at = at | 0xE44Eu;
    { uint32_t bits = at; std::memcpy(&f5, &bits, sizeof(bits)); }
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        f1 = ((float)(f13));
        if (!c) {
            fcr31 = (pf::le(f14, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) != 0u) {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                goto L_107d748;
            }
            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
            goto L_107d748;
        }
    }
    fcr31 = (pf::le(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    } else {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    }
L_107d748:
    if ((int64_t)v0 == 0) {
        at = 0x3FBD0000u;
        at = at | 0xE44Eu;
        { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
        fcr31 = (pf::lt(f0, f4)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            f4 = ((float)(f0));
            goto L_107d788;
        }
        at = 0xBFBD0000u;
        at = at | 0xE44Eu;
        { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
        fcr31 = (pf::lt(f5, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            f5 = ((float)(f0));
        } else {
        }
L_107d788:
        fcr31 = (pf::lt(f4, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
            fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            goto L_107d7bc;
        }
        fcr31 = (pf::lt(f13, f5)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f1 = pf::add(f13, f2);
            goto L_107d7d0;
        }
        { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
        fcr31 = (pf::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_107d7bc:
        if ((fcr31 & 0x800000u) != 0u) {
            f1 = pf::add(f13, f2);
            goto L_107d7f4;
        }
        goto L_107d7f4;
L_107d7d0:
        fcr31 = (pf::lt(f4, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            f1 = ((float)(f4));
            goto L_107d7f4;
        }
        fcr31 = (pf::lt(f1, f5)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            f1 = ((float)(f5));
        } else {
        }
    }
L_107d7f4:
    if ((int64_t)a0 != 0) {
        { float f = f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 0, bits); }
    } else {
    }
    if ((int64_t)a1 != 0) {
        { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a1, 0, bits); }
    } else {
    }
    fcr31 = (pf::le(f3, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        fcr31 = (pf::le(f12, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            goto L_107d834;
        }
    }
    fcr31 = (pf::le(f1, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        goto L_107d840;
    }
    fcr31 = (pf::le(f12, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        goto L_107d840;
    }
L_107d834:
    {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
        return RetVF{(uint64_t)v0, f0};
    }
L_107d840:
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return RetVF{(uint64_t)v0, f0};
    }
}

// GAMEUTIL_is_nearly_equal_zero (0x107ec28): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF GAMEUTIL_is_nearly_equal_zero(float f12, float f13)
{
    uint64_t v0 = 0;
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        f0 = (-(float)(f12));
        fcr31 = (pf::le(f0, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            goto L_107ec5c;
        }
        {
            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
            return RetVF{(uint64_t)v0, f0};
        }
    }
    fcr31 = (pf::le(f12, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        goto L_107ec68;
    }
L_107ec5c:
    {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
        return RetVF{(uint64_t)v0, f0};
    }
L_107ec68:
    {
        return RetVF{(uint64_t)v0, f0};
    }
}

// GAMEUTIL_is_nearly_equal_zero3D (0x107ec70): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2629
inline RetVF GAMEUTIL_is_nearly_equal_zero3D(S2629 a0, float f12)
{
    uint64_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    f0 = z2f::flt(0u);
    f1 = a0.f32_0000();
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        f0 = (-(float)(f1));
        fcr31 = (pf::le(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            f1 = a0.f32_0004();
            goto L_107ecb0;
        }
        {
            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
            return RetVF{(uint64_t)v0, f0};
        }
    }
    fcr31 = (pf::le(f1, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (c) {
            goto L_107ed28;
        }
    }
    f1 = a0.f32_0004();
L_107ecb0:
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        f0 = (-(float)(f1));
        fcr31 = (pf::le(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            f1 = a0.f32_0008();
            goto L_107ece8;
        }
        {
            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
            return RetVF{(uint64_t)v0, f0};
        }
    }
    fcr31 = (pf::le(f1, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (c) {
            goto L_107ed28;
        }
    }
    f1 = a0.f32_0008();
L_107ece8:
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        f0 = (-(float)(f1));
        fcr31 = (pf::le(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            goto L_107ed1c;
        }
        {
            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
            return RetVF{(uint64_t)v0, f0};
        }
    }
    fcr31 = (pf::le(f1, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        goto L_107ed28;
    }
L_107ed1c:
    {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
        return RetVF{(uint64_t)v0, f0};
    }
L_107ed28:
    {
        return RetVF{(uint64_t)v0, f0};
    }
}

// GAMEUTIL_get_answer_of_2jihouteishiki (0x107ee48): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2635, a1: S2636
inline RetVF GAMEUTIL_get_answer_of_2jihouteishiki(S2635 a0, S2636 a1, float f12, float f13, float f14)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t fcr31 = 0;
    at = 0x40800000u;
    f0 = z2f::flt(at);
    f1 = pf::mul(f13, f13);
    f2 = z2f::flt(0u);
    f0 = pf::mul(f12, f0);
    f0 = pf::mul(f0, f14);
    f3 = pf::subFinite(f1, f0);
    fcr31 = (pf::lt(f3, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        v0 = 1u;
        if (!c) {
            v0 = 0u;
        }
    }
    f3 = pf::sqrt(fcr31, f3);
    f0 = (-(float)(f13));
    f2 = pf::add(f12, f12);
    f1 = pf::sub(f3, f13);
    f0 = pf::sub(f0, f3);
    f1 = pf::div(fcr31, f1, f2);
    f0 = pf::div(fcr31, f0, f2);
    a0.f32_0000(f1);
    a1.f32_0000(f0);
    f1 = a0.f32_0000();
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        a0.f32_0000(f0);
        a1.f32_0000(f1);
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// GAMEUTIL_get_new_velocity_by_brake_abs (0x107fb30): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float GAMEUTIL_get_new_velocity_by_brake_abs(float f12, float f13, float f14, float f15)
{
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    f0 = z2f::flt(0u);
    fcr31 = (pf::le(f0, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        f0 = ((float)(f14));
        if (!c) {
            f0 = pf::mul(f13, f15);
            f0 = pf::sub(f12, f0);
            fcr31 = (pf::lt(f0, f14)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) != 0u) {
                f0 = ((float)(f14));
            } else {
            }
        }
    }
    {
        return f0;
    }
}

// GAMEUTIL_get_velocity_by_diff_move (0x107fb60): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float GAMEUTIL_get_velocity_by_diff_move(uint64_t a0, float f12, float f13, float f14, float f15)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    fcr31 = (pf::eq(f15, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        f0 = ((float)(f12));
        if (!c) {
            f0 = pf::sub(f14, f13);
            f0 = pf::div(fcr31, f0, f15);
            if ((int64_t)a0 != 0) {
                fcr31 = (pf::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                if ((fcr31 & 0x800000u) != 0u) {
                    f0 = (-(float)(f0));
                } else {
                }
            }
        }
    }
    {
        return f0;
    }
}

// GAMEUTIL_mul_ratio (0x107fed0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float GAMEUTIL_mul_ratio(uint64_t a0, float f12, float f13)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    bool df_at = false;
    if ((int64_t)a0 == 0) {
        f0 = pf::mul(f13, f12);
    } else {
        { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
        fcr31 = (pf::le(f13, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            at = 0x3F800000u; df_at = true;
            { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
            fcr31 = (pf::le(f1, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            {
                const bool c = (fcr31 & 0x800000u) != 0u;
                f0 = ((float)(f12));
                if (!c) {
                    f0 = pf::mul(f13, f12);
                }
            }
        }
    }
    {
        return f0;
    }
}

// GAMEUTIL_convert_from_lw_to_game_coord (0x10802f0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2746
inline float GAMEUTIL_convert_from_lw_to_game_coord(S2746 a0)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    f0 = a0.f32_0000();
    f1 = a0.f32_0008();
    f0 = (-(float)(f0));
    f1 = (-(float)(f1));
    a0.f32_0000(f0);
    {
        a0.f32_0008(f1);
        return f0;
    }
}

// GAMEUTIL_get_difference_pitch_and_pitch (0x1080b08): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float GAMEUTIL_get_difference_pitch_and_pitch(float f12, float f13)
{
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    f13 = pf::sub(f13, f12);
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f13, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        f13 = (-(float)(f13));
    } else {
    }
    {
        f0 = ((float)(f13));
        return f0;
    }
}

// GAMEUTIL_get_move_radi_from_yaw1_to_yaw2 (0x1080b28): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(float f12, float f13)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    f1 = pf::sub(f13, f12);
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        f1 = (-(float)(f1));
    } else {
    }
    fcr31 = (pf::lt(f13, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        v0 = 1u;
        if (!c) {
            v0 = 0u;
        }
    }
    at = 0x40490000u;
    at = at | 0xFDAu;
    f0 = z2f::flt(at);
    fcr31 = (pf::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        at = 0x40C90000u;
        at = at | 0xFDAu;
        f0 = z2f::flt(at);
        v0 = v0 < 1u ? 1u : 0u;
        f1 = pf::sub(f0, f1);
    }
    {
        const bool c = v0 != 0;
        f0 = ((float)(f1));
        if (!c) {
            f0 = (-(float)(f1));
        }
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// GAMEUTIL_get_move_radi_from_pitch1_to_pitch2 (0x1080b90): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(float f12, float f13)
{
    float f0 = 0.0f;
    {
        f0 = pf::sub(f13, f12);
        return f0;
    }
}

// GAMEUTIL_is_between_yaw_and_yaw (0x1080b98): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF GAMEUTIL_is_between_yaw_and_yaw(float f12, float f13, float f14)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    f1 = pf::sub(f13, f14);
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            at = 0xC0490000u;
            at = at | 0xFDAu;
            f0 = z2f::flt(at);
            fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) != 0u) {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                goto L_1080be8;
            }
            goto L_1080be8;
        }
    }
    at = 0x40490000u;
    at = at | 0xFDAu;
    f0 = z2f::flt(at);
    fcr31 = (pf::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    } else {
    }
L_1080be8:
    fcr31 = (pf::le(f13, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        fcr31 = (pf::le(f12, f14)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            goto L_1080c18;
        }
    }
    fcr31 = (pf::le(f14, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        goto L_1080c20;
    }
    fcr31 = (pf::le(f12, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        goto L_1080c20;
    }
L_1080c18:
    {
        (v0 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        return RetVF{(uint64_t)v0, f0};
    }
L_1080c20:
    {
        (v0 = (uint64_t)(((uint64_t)0ULL < (uint64_t)v0) ? 1 : 0));
        return RetVF{(uint64_t)v0, f0};
    }
}

// GAMEUTIL_is_between_pitch_and_pitch (0x1080d58): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t GAMEUTIL_is_between_pitch_and_pitch(float f12, float f13, float f14)
{
    uint64_t v0 = 0;
    uint32_t fcr31 = 0;
    fcr31 = (pf::le(f13, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        fcr31 = (pf::le(f12, f14)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            goto L_1080d88;
        }
    }
    fcr31 = (pf::le(f14, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        goto L_1080d90;
    }
    fcr31 = (pf::le(f12, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        goto L_1080d90;
    }
L_1080d88:
    {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
        return v0;
    }
L_1080d90:
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// GAMEUTIL_is_reach_aim_yaw_angle (0x1080f50): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF GAMEUTIL_is_reach_aim_yaw_angle(uint64_t a0, float f12, float f13, float f14)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t fcr31 = 0;
    f1 = pf::sub(f12, f13);
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            at = 0xC0490000u;
            at = at | 0xFDAu;
            { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
            fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) != 0u) {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                goto L_1080fa0;
            }
            goto L_1080fa0;
        }
    }
    at = 0x40490000u;
    at = at | 0xFDAu;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (pf::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    } else {
    }
L_1080fa0:
    fcr31 = (pf::le(f12, f14)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        fcr31 = (pf::le(f14, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        {
            const bool c = (fcr31 & 0x800000u) != 0u;
            (v1 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
            if (c) {
                goto L_1080fd4;
            }
        }
    }
    fcr31 = (pf::le(f13, f14)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        (v1 = (uint64_t)(((uint64_t)0ULL < (uint64_t)v0) ? 1 : 0));
        if (!c) {
            fcr31 = (pf::le(f14, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) == 0u) {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                goto L_1080fd8;
            }
            (v1 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        }
    }
L_1080fd4:
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
L_1080fd8:
    if ((int64_t)v1 != (int64_t)v0) {
        f1 = pf::sub(f14, f13);
        { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
        fcr31 = (pf::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            f1 = (-(float)(f1));
        } else {
        }
        at = 0x40490000u;
        at = at | 0xFDAu;
        { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
        fcr31 = (pf::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            at = 0x40C90000u;
            at = at | 0xFDAu;
            { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
            f1 = pf::sub(f0, f1);
        }
        fcr31 = (pf::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        at = 0x38D10000u;
        at = at | 0xB717u;
        { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
        if ((fcr31 & 0x800000u) != 0u) {
            f0 = (-(float)(f1));
            fcr31 = (pf::le(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) != 0u) {
                (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                goto L_1081060;
            }
            (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
            goto L_1081060;
        }
        fcr31 = (pf::le(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        } else {
            (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
        }
L_1081060:
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
        if ((int64_t)v1 != (int64_t)v0) {
            goto L_1081080;
        }
    }
    if ((int64_t)a0 != 0) {
        { float f = f14; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 0, bits); }
    } else {
    }
    {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
        return RetVF{(uint64_t)v0, f0};
    }
L_1081080:
    if ((int64_t)a0 != 0) {
        { float f = f13; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 0, bits); }
    } else {
    }
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return RetVF{(uint64_t)v0, f0};
    }
}

// GAMEUTIL_is_nearly_equal_yaw (0x10829f8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF GAMEUTIL_is_nearly_equal_yaw(float f12, float f13, float f14)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    f13 = pf::sub(f13, f12);
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f13, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        f13 = (-(float)(f13));
    } else {
    }
    at = 0x40490000u;
    at = at | 0xFDAu;
    f0 = z2f::flt(at);
    fcr31 = (pf::lt(f0, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        at = 0x40C90000u;
        at = at | 0xFDAu;
        f0 = z2f::flt(at);
        f13 = pf::sub(f0, f13);
    }
    fcr31 = (pf::le(f13, f14)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        v0 = 1u;
        if (!c) {
            v0 = 0u;
        }
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// GAMEUTIL_is_nearly_equal_pitch (0x1082a50): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF GAMEUTIL_is_nearly_equal_pitch(float f12, float f13, float f14)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    f13 = pf::sub(f13, f12);
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f13, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        f13 = (-(float)(f13));
    } else {
    }
    fcr31 = (pf::le(f13, f14)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        v0 = 1u;
        if (!c) {
            v0 = 0u;
        }
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// manager_sub_01082C78 (0x1082c78): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF manager_sub_01082C78(float f12)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    f0 = z2f::flt(0u);
    at = 0x38D10000u;
    at = at | 0xB717u;
    f1 = z2f::flt(at);
    fcr31 = (pf::lt(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        f0 = (-(float)(f12));
        fcr31 = (pf::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
            goto L_1082cc0;
        }
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        goto L_1082cc0;
    }
    fcr31 = (pf::le(f12, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    } else {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    }
L_1082cc0:
    at = 0x3F800000u;
    f0 = z2f::flt(at);
    if ((int64_t)v0 == 0) {
        f0 = ((float)(f12));
    } else {
    }
    {
        return RetVF{(uint64_t)v0, f0};
    }
}

// manager_sub_01082CD8 (0x1082cd8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF manager_sub_01082CD8(float f12, float f13, float f14)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t fcr31 = 0;
    f1 = z2f::flt(0u);
    at = 0x38D10000u;
    at = at | 0xB717u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    fcr31 = (pf::lt(f14, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        f0 = ((float)(f13));
        if (!c) {
            f1 = (-(float)(f14));
            fcr31 = (pf::le(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) != 0u) {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                goto L_1082d20;
            }
            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
            goto L_1082d20;
        }
    }
    fcr31 = (pf::le(f14, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    } else {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    }
L_1082d20:
    if ((int64_t)v0 == 0) {
        f0 = ((float)(f12));
    } else {
    }
    {
        return RetVF{(uint64_t)v0, f0};
    }
}

// get_fast_get_malloc_partition (0x1082da0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t get_fast_get_malloc_partition()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_01186250();
        return v0;
    }
}

// GAMEUTIL_doit_interp_ratio_cntrl (0x10832a8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2867
inline RetVF GAMEUTIL_doit_interp_ratio_cntrl(S2867 a0, float f12)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t fcr31 = 0;
    bool df_at = false;
    v0 = a0.u32_0000();
    v1 = 1u;
    if (v0 != v1) {
        a0.u32_0008(v1);
    } else {
        f3 = a0.f32_000c();
        f0 = z2f::flt(0u);
        fcr31 = (pf::lt(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            a0.u32_0008(0u);
        } else {
        }
        fcr31 = (pf::le(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a0.f32_001c();
        } else {
            f0 = pf::add(f3, f12);
            goto L_10832e8;
        }
        f0 = pf::mul(f12, f0);
        f0 = pf::add(f3, f0);
L_10832e8:
        a0.f32_000c(f0);
        v1 = a0.u32_0004();
        v0 = 1u;
        {
            const bool c = v1 != v0;
            f3 = a0.f32_000c();
            if (!c) {
                f0 = z2f::flt(0u);
                fcr31 = (pf::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                if ((fcr31 & 0x800000u) == 0u) {
                    f0 = a0.f32_0014();
                } else {
                    a0.f32_000c(f0);
                    f3 = ((float)(f0));
                    f0 = a0.f32_0014();
                }
                f1 = a0.f32_0018();
                f2 = pf::add(f0, f1);
                fcr31 = (pf::lt(f2, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                if ((fcr31 & 0x800000u) == 0u) {
                    goto L_1083340;
                }
                a0.f32_000c(f2);
                f3 = ((float)(f2));
                goto L_1083340;
            }
        }
        f0 = a0.f32_0014();
        f1 = a0.f32_0018();
L_1083340:
        fcr31 = (pf::le(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        f2 = pf::add(f0, f1);
        f1 = z2f::flt(0u);
        if ((fcr31 & 0x800000u) != 0u) {
            a0.f32_0010(f1);
        } else {
            fcr31 = (pf::le(f2, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            at = 0x3F800000u; df_at = true;
            f1 = z2f::flt(at);
            if ((fcr31 & 0x800000u) != 0u) {
                a0.f32_0010(f1);
            } else {
                f1 = pf::sub(f2, f0);
                f0 = pf::sub(f3, f0);
                f1 = pf::div(fcr31, f0, f1);
                a0.f32_0010(f1);
            }
        }
        {
            f0 = ((float)(f1));
            return RetVF{(uint64_t)z2f::sx64(v0), f0};
        }
    }
    at = 0x3F800000u; df_at = true;
    f0 = z2f::flt(at);
    a0.f32_0010(f0);
    {
        a0.u32_000c(0u);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// GAMEUTIL_get_dist_ratio (0x10836c0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float GAMEUTIL_get_dist_ratio(float f12, float f13, float f14)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    bool df_at = false;
    fcr31 = (pf::le(f12, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    f0 = z2f::flt(0u);
    if ((fcr31 & 0x800000u) == 0u) {
        fcr31 = (pf::le(f14, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        at = 0x3F800000u; df_at = true;
        f0 = z2f::flt(at);
        if ((fcr31 & 0x800000u) == 0u) {
            f1 = pf::sub(f14, f13);
            f0 = pf::sub(f12, f13);
            f0 = pf::div(fcr31, f0, f1);
        }
    }
    {
        return f0;
    }
}

// GAMEUTIL_get_interp_value (0x1083828): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float GAMEUTIL_get_interp_value(float f12, float f13, float f14)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    bool df_at = false;
    f0 = z2f::flt(0u);
    fcr31 = (pf::le(f14, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        f0 = ((float)(f13));
        if (!c) {
            at = 0x3F800000u; df_at = true;
            f1 = z2f::flt(at);
            fcr31 = (pf::le(f1, f14)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            {
                const bool c = (fcr31 & 0x800000u) != 0u;
                f0 = ((float)(f12));
                if (!c) {
                    fcr31 = (pf::eq(f12, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                    if ((fcr31 & 0x800000u) == 0u) {
                        f0 = pf::sub(f1, f14);
                        f1 = pf::mul(f14, f12);
                        f0 = pf::mul(f0, f13);
                        f0 = pf::addFinite(f1, f0);
                    }
                }
            }
        }
    }
    {
        return f0;
    }
}

// GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl (0x10842d0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2893
inline float GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(S2893 a0)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    f0 = a0.f32_0014();
    f1 = a0.f32_0018();
    f0 = pf::add(f0, f1);
    {
        a0.f32_000c(f0);
        return f0;
    }
}

// GAMEUTIL_get_interp_ratio_interp_ratio_cntrl (0x10842e8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2894
inline float GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(S2894 a0)
{
    float f0 = 0.0f;
    {
        f0 = a0.f32_0010();
        return f0;
    }
}

// GAMEUTIL_get_interp_timer_interp_ratio_cntrl (0x10842f0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2900
inline float GAMEUTIL_get_interp_timer_interp_ratio_cntrl(S2900 a0)
{
    float f0 = 0.0f;
    {
        f0 = a0.f32_000c();
        return f0;
    }
}

// GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl (0x10842f8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2901
inline void GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(S2901 a0, uint32_t a1)
{
    {
        a0.u32_0000(a1);
        
        return;
    }
}

// GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl (0x1084300): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2867
inline void GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(S2867 a0, uint32_t a1)
{
    {
        a0.u32_0004(a1);
        
        return;
    }
}

// GAMEUTIL_get_interp_value_interp_value_cntrl (0x1084500): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2916
inline float GAMEUTIL_get_interp_value_interp_value_cntrl(S2916 a0)
{
    float f0 = 0.0f;
    {
        f0 = a0.f32_0004();
        return f0;
    }
}

// GAMEUTIL_get_hope_value_interp_value_cntrl (0x1084508): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2924
inline float GAMEUTIL_get_hope_value_interp_value_cntrl(S2924 a0)
{
    float f0 = 0.0f;
    {
        f0 = a0.f32_0008();
        return f0;
    }
}

// set_param_double_spring_interp_common (0x1084510): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2874
inline void set_param_double_spring_interp_common(S2874 a0, float f12, float f13, float f14, float f15)
{
    a0.f32_000c(f15);
    a0.f32_0000(f12);
    a0.f32_0004(f13);
    {
        a0.f32_0008(f14);
        
        return;
    }
}

// set_rot_radi_value_flag_double_spring_interp_cntrl (0x1084588): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2937
inline void set_rot_radi_value_flag_double_spring_interp_cntrl(S2937 a0, uint32_t a1)
{
    {
        a0.u32_0014(a1);
        
        return;
    }
}

// set_rot_radi_value_flag_double_spring_interp_cntrl3D (0x1084698): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2950
inline void set_rot_radi_value_flag_double_spring_interp_cntrl3D(S2950 a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    a0.u32_001c(a3);
    a0.u32_0014(a1);
    {
        a0.u32_0018(a2);
        
        return;
    }
}

// constructor_aim_angle_interp_cntrl (0x1084880): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2953
inline float constructor_aim_angle_interp_cntrl(S2953 a0, uint32_t a1)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    at = 0x40800000u;
    f0 = z2f::flt(at);
    at = 0x3FC90000u;
    at = at | 0xFDAu;
    f1 = z2f::flt(at);
    a0.u32_0000(a1);
    a0.f32_0004(f0);
    a0.f32_0008(f1);
    {
        a0.u32_000c(0u);
        return f0;
    }
}

// reset_aim_angle_interp_cntrl (0x10848a8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2954
inline float reset_aim_angle_interp_cntrl(S2954 a0, float f12)
{
    float f0 = 0.0f;
    f0 = ((float)(f12));
    {
        a0.f32_000c(f0);
        return f0;
    }
}

// set_interp_param_aim_angle_interp_cntrl (0x1084968): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2956
inline void set_interp_param_aim_angle_interp_cntrl(S2956 a0, float f12, float f13)
{
    a0.f32_0008(f13);
    {
        a0.f32_0004(f12);
        
        return;
    }
}

// manager_sub_01084978 (0x1084978): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2867
inline RetVF manager_sub_01084978(S2867 a0, float f12, float f13)
{
    uint32_t at = 0;
    uint32_t a1 = 0;
    uint64_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    uint32_t fcr31 = 0;
    f1 = z2f::flt(0u);
    f0 = a0.f32_000c();
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        f0 = a0.f32_0014();
        fcr31 = (pf::eq(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            f0 = a0.f32_0018();
            fcr31 = (pf::eq(f0, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) != 0u) {
                goto L_10849b8;
            }
        }
        {
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
            return RetVF{(uint64_t)v0, f0};
        }
    }
L_10849b8:
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return RetVF{(uint64_t)v0, f0};
    }
}

// getNowBossEffect (0x1087108): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getNowBossEffect()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_01186290();
        return v0;
    }
}

// setBossDeathEffect (0x1087118): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF setBossDeathEffect(uint64_t a0, uint64_t a1, float f12)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t a2 = 0;
    uint64_t v1 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    (t0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)289 << 16))));
    a2 = g::a_01180000;
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_SRL32((uint32_t)t0, 1))));
    a2 = a2 + 0x6290u;
    (t1 = (uint64_t)(t0 & (uint64_t)(uint16_t)1));
    (t1 = (uint64_t)(Z2_SX64(t1) | z2f::sx64(v0)));
    v0 = arena::lda<uint32_t>(a2);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    v0 = v0 | 1u;
    { float f = f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)v1, 25244, bits); }
    arena::sta<uint32_t>(a2, v0);
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_SRL32((uint32_t)a1, 1))));
    (v1 = (uint64_t)(a1 & (uint64_t)(uint16_t)1));
    g::u32_01186298(0u);
    (v1 = (uint64_t)(Z2_SX64(v1) | z2f::sx64(v0)));
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32((uint32_t)a0, 18240))));
    {
        const bool c = (int32_t)t0 < 0;
        (a0 = (uint64_t)((uint64_t)z2f::sx64(v0) + (uint64_t)0ULL));
        if (!c) {
            { uint32_t bits = (uint32_t)t0; std::memcpy(&f1, &bits, sizeof(bits)); }
            { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
            goto L_1087184;
        }
    }
    { uint32_t bits = (uint32_t)t1; std::memcpy(&f1, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    f1 = pf::add(f1, f1);
L_1087184:
    at = 0x39800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    f0 = pf::mul(f1, f0);
    {
        const bool c = (int32_t)a1 < 0;
        { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 0, bits); }
        if (!c) {
            { uint32_t bits = (uint32_t)a1; std::memcpy(&f1, &bits, sizeof(bits)); }
            { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
            goto L_10871b4;
        }
    }
    { uint32_t bits = (uint32_t)v1; std::memcpy(&f1, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    f1 = pf::add(f1, f1);
L_10871b4:
    at = 0x39800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    f0 = pf::mul(f1, f0);
    {
        arena::stb<uint32_t>(v0, 4, z2f::bits(f0));
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// getBossEffectBlurLevel (0x1087200): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getBossEffectBlurLevel()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x62A0u;
        return v0;
    }
}

// getBossEffectColorR (0x1087210): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getBossEffectColorR()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x62B0u;
        return v0;
    }
}

// getBossEffectColorG (0x1087220): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getBossEffectColorG()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x62B4u;
        return v0;
    }
}

// getBossEffectColorB (0x1087230): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getBossEffectColorB()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x62B8u;
        return v0;
    }
}

// getBossEffectBlendRatio (0x1087240): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getBossEffectBlendRatio()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x62C0u;
        return v0;
    }
}

// getBossEffectOutLine (0x1087250): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getBossEffectOutLine()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x62C4u;
        return v0;
    }
}

// getDepthOfFieldSw (0x1088190): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getDepthOfFieldSw()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x62D0u;
        return v0;
    }
}

// getDepthOfFieldLevel (0x10881a0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getDepthOfFieldLevel()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x62D4u;
        return v0;
    }
}

// getDepthOfFieldPlanes (0x10881b0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getDepthOfFieldPlanes()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x62D8u;
        return v0;
    }
}

// getDepthOfFieldNearZ (0x10881c0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getDepthOfFieldNearZ()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x62DCu;
        return v0;
    }
}

// getFogMode (0x10898f8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getFogMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    {
        v0 = v0 + 0x47B0u;
        return v0;
    }
}

// getFogNearDist (0x1089908): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getFogNearDist()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    {
        v0 = v0 + 0x47B4u;
        return v0;
    }
}

// getFogFarDist (0x1089918): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getFogFarDist()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    {
        v0 = v0 + 0x47B8u;
        return v0;
    }
}

// getFogNearRate (0x1089928): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getFogNearRate()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    {
        v0 = v0 + 0x47BCu;
        return v0;
    }
}

// getFogFarRate (0x1089938): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getFogFarRate()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    {
        v0 = v0 + 0x47C0u;
        return v0;
    }
}

// getFogOffset (0x1089958): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getFogOffset()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    {
        v0 = v0 + 0x47C8u;
        return v0;
    }
}

// getFogUnderWater (0x1089968): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getFogUnderWater()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x6328u;
        return v0;
    }
}

// getFogColorR (0x1089978): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getFogColorR()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    {
        v0 = v0 + 0x47CCu;
        return v0;
    }
}

// getFogColorG (0x1089988): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getFogColorG()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    {
        v0 = v0 + 0x47D0u;
        return v0;
    }
}

// getFogColorB (0x1089998): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getFogColorB()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    {
        v0 = v0 + 0x47D4u;
        return v0;
    }
}

// SeemlessInitFogTargetParamWorldLayout (0x1089a38): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3026
inline RetVF SeemlessInitFogTargetParamWorldLayout(S3026 a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    f0 = a0.f32_0020();
    a1 = g::a_01210000;
    a1 = a1 + 0x47B0u;
    at = 0x3F800000u;
    f2 = z2f::flt(at);
    arena::stb<uint32_t>(a1, 4, z2f::bits(f0));
    a2 = 0x78u;
    f0 = a0.f32_0024();
    arena::stb<uint32_t>(a1, 8, z2f::bits(f0));
    f1 = a0.f32_0028();
    arena::stb<uint32_t>(a1, 12, z2f::bits(f1));
    f0 = a0.f32_002c();
    arena::stb<uint32_t>(a1, 20, z2f::bits(f2));
    arena::stb<uint32_t>(a1, 16, z2f::bits(f0));
    v0 = a0.u8_0030();
    arena::stb<uint32_t>(a1, 24, v0);
    v1 = a0.u8_0031();
    arena::stb<uint32_t>(a1, 28, v1);
    v0 = a0.u8_0032();
    arena::stb<uint32_t>(a1, 32, v0);
    v1 = a0.u8_0033();
    g::u32_01186320(a2);
    {
        arena::stb<uint32_t>(a1, 36, v1);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// fogSetFogColorMulRatio (0x1089b60): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t fogSetFogColorMulRatio(float f12)
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        g::f32_01186324(f12);
        return v0;
    }
}

// getFogFactor1 (0x1089bb0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF getFogFactor1()
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    uint32_t fcr31 = 0;
    v0 = g::a_01210000;
    v0 = v0 + 0x47D8u;
    f2 = z2f::flt(arena::ldb<uint32_t>(v0, 12));
    f3 = z2f::flt(arena::ldb<uint32_t>(v0, 16));
    f1 = z2f::flt(arena::ldb<uint32_t>(v0, 8));
    f4 = z2f::flt(arena::ldb<uint32_t>(v0, 4));
    f0 = pf::sub(f3, f2);
    f3 = pf::add(f3, f2);
    f5 = z2f::flt(arena::ldb<uint32_t>(v0, 20));
    f2 = pf::add(f1, f4);
    f1 = pf::sub(f1, f4);
    f0 = ((float)(f0) * (float)(f2));
    f0 = pf::div(fcr31, f0, f1);
    f0 = pf::addFinite(f0, f3);
    {
        f0 = pf::mul(f0, f5);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// setFadeColor (0x108b970): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setFadeColor(uint64_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    {
        const bool c = (int64_t)a0 == 0;
        v0 = 1u;
        if (!c) {
            {
                const bool c = (int64_t)a0 != (int64_t)(int32_t)v0;
                v0 = g::a_01180000;
                if (c) {
                    goto L_108b9ac;
                }
            }
            v1 = 0xC8u;
            v0 = v0 + 0x6340u;
            arena::stb<uint32_t>(v0, 8, v1);
            arena::sta<uint32_t>(v0, v1);
            {
                arena::stb<uint32_t>(v0, 4, v1);
                return v0;
            }
        }
    }
    v0 = g::a_01180000;
    v0 = v0 + 0x6340u;
    arena::stb<uint32_t>(v0, 8, 0u);
    arena::sta<uint32_t>(v0, 0u);
    arena::stb<uint32_t>(v0, 4, 0u);
L_108b9ac:
    {
        return v0;
    }
}

// setFadeLayer (0x108b9b8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setFadeLayer(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        g::u32_01186350(a0);
        return v0;
    }
}

// getCameraBlurSw (0x108ba28): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getCameraBlurSw()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x6354u;
        return v0;
    }
}

// getBlurAlsoChara (0x108ba38): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getBlurAlsoChara()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x6358u;
        return v0;
    }
}

// getBlurWorkSize (0x108ba48): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getBlurWorkSize()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x635Cu;
        return v0;
    }
}

// getNBlurPlanes (0x108ba58): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getNBlurPlanes()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x6360u;
        return v0;
    }
}

// getBlurIntensity (0x108ba68): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getBlurIntensity()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x6364u;
        return v0;
    }
}

// getBlurZBase (0x108ba78): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getBlurZBase()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x636Cu;
        return v0;
    }
}

// getBlurMinThreshold (0x108ba88): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getBlurMinThreshold()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x6370u;
        return v0;
    }
}

// getBlurMaxThreshold (0x108ba98): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getBlurMaxThreshold()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x6374u;
        return v0;
    }
}

// getBlurShutterSpeed (0x108baa8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getBlurShutterSpeed()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x6378u;
        return v0;
    }
}

// getBlurXYZRatio (0x108bab8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getBlurXYZRatio()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x637Cu;
        return v0;
    }
}

// getBlurCamMoveThreshold (0x108bac8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getBlurCamMoveThreshold()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        v0 = v0 + 0x6380u;
        return v0;
    }
}

// glTexCoord2f (0x108e9c8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF glTexCoord2f(float f12, float f13)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    v0 = g::a_01180000;
    at = 0x3F800000u;
    f0 = z2f::flt(at);
    v0 = v0 + 0x6390u;
    arena::stb<uint32_t>(v0, 160, z2f::bits(f12));
    arena::stb<uint32_t>(v0, 164, z2f::bits(f13));
    arena::stb<uint32_t>(v0, 168, z2f::bits(f0));
    {
        arena::stb<uint32_t>(v0, 172, 0u);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// glTexCoord2fv (0x108e9f0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3079
inline RetVF glTexCoord2fv(S3079 a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    f1 = a0.f32_0000();
    v0 = g::a_01180000;
    v0 = v0 + 0x6390u;
    at = 0x3F800000u;
    f2 = z2f::flt(at);
    arena::stb<uint32_t>(v0, 160, z2f::bits(f1));
    f0 = a0.f32_0004();
    arena::stb<uint32_t>(v0, 168, z2f::bits(f2));
    arena::stb<uint32_t>(v0, 164, z2f::bits(f0));
    {
        arena::stb<uint32_t>(v0, 172, 0u);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// glZOffset (0x108f3b0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t glZOffset(float f12)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        g::f32_0118a584(f12);
        return v0;
    }
}

// glSetFogFactorDirect (0x108f608): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t glSetFogFactorDirect(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    {
        g::u32_011863f0(a0);
        return v0;
    }
}

// gluGetBrightness (0x108f7e0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3093
inline float gluGetBrightness(S3093 a0)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    at = 0x3E990000u;
    at = at | 0x1687u;
    f0 = z2f::flt(at);
    f2 = a0.f32_0000();
    f3 = a0.f32_0004();
    at = 0x3F160000u;
    at = at | 0x45A1u;
    f4 = z2f::flt(at);
    f2 = pf::mul(f2, f0);
    at = 0x3DE90000u;
    at = at | 0x78D4u;
    f1 = z2f::flt(at);
    f3 = pf::mul(f3, f4);
    f0 = a0.f32_0008();
    f0 = pf::mul(f0, f1);
    f2 = pf::addFinite(f2, f3);
    {
        f0 = pf::add(f2, f0);
        return f0;
    }
}

// getMBlur (0x108fba8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getMBlur()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x48C0u;
        return v0;
    }
}

// getBrightness (0x108fbc8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getBrightness()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x48BCu;
        return v0;
    }
}

// kSetTex (0x10916f8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t kSetTex(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        g::u32_0118ba50(a0);
        return v0;
    }
}

// getSpecularity (0x1092470): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSpecularity()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x45A0u;
        return v0;
    }
}

// modelDeleteDispModelClass (0x1099590): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t modelDeleteDispModelClass(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)S3191{(uint32_t)a0}.u32_0000())));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)65280 << 16))));
    (a0 = (uint64_t)(Z2_SX64(a0) | (uint64_t)(uint16_t)511));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 32))));
    (v1 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)a1, 24)));
    (v0 = (uint64_t)(v1 << 23));
    (v0 = (uint64_t)((int64_t)v0 >> (32 + 0)));
    (v1 = (uint64_t)(v1 & Z2_SX64(a0)));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)32767));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 4294967295))));
    (v0 = (uint64_t)(Z2_SX64(v0) & (uint64_t)(uint16_t)32767));
    (v0 = (uint64_t)(Z2_SX64(v0) << 9));
    (v1 = (uint64_t)(v1 | v0));
    {
        arena::stb<uint64_t>((uint32_t)a1, 24, v1);
        return v0;
    }
}

// modelGetWorkSize (0x1099658): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3195
inline uint32_t modelGetWorkSize(S3195 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    a1 = a0.u32_0064();
    v1 = a0.u32_0054();
    v0 = a1 << 1;
    v0 = v0 + a1;
    v1 = v1 << 6;
    v0 = v0 << 4;
    v0 = v0 + v1;
    {
        v0 = v0 + 0xA1u;
        return v0;
    }
}

// SetDisplayModelNearClippingSwitch (0x1099758): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t SetDisplayModelNearClippingSwitch(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        g::u32_0118bfd4(a0);
        return v0;
    }
}

// ptclmanGet (0x109a3d8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t ptclmanGet()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    v1 = g::a_01210000;
    v1 = v1 + 0x5BE8u;
    v0 = arena::ldb<uint32_t>(v1, 4);
    a0 = arena::lda<uint32_t>(v1);
    v0 = v0 << 4;
    {
        v0 = a0 + v0;
        return v0;
    }
}

// ptclmanPut (0x109a3f8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t ptclmanPut(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01210000;
    v1 = v1 + 0x5BE8u;
    v0 = arena::ldb<uint32_t>(v1, 4);
    v0 = v0 + a0;
    {
        arena::stb<uint32_t>(v1, 4, v0);
        return v0;
    }
}

// ptclCounterGet (0x109a4d0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t ptclCounterGet()
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// getRefBlurLevel (0x109be88): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getRefBlurLevel()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x4000u;
        return v0;
    }
}

// getIsInWater (0x109d0d8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getIsInWater()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3FCCu;
        return v0;
    }
}

// getRefractBlurSpeed (0x109d0e8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getRefractBlurSpeed()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3FC8u;
        return v0;
    }
}

// getRefractBlurSpeedRand (0x109d0f8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getRefractBlurSpeedRand()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3FC4u;
        return v0;
    }
}

// getRefractBlurLevel (0x109d108): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getRefractBlurLevel()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3FC0u;
        return v0;
    }
}

// getRefractBlurLevelRand (0x109d118): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getRefractBlurLevelRand()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3FBCu;
        return v0;
    }
}

// getRefractLengthRatio (0x109d128): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getRefractLengthRatio()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3FB8u;
        return v0;
    }
}

// getRefractBlendRatio (0x109d138): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getRefractBlendRatio()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3FB4u;
        return v0;
    }
}

// getRefractBrightness (0x109d148): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getRefractBrightness()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3FB0u;
        return v0;
    }
}

// getShadowIntensity (0x109de78): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getShadowIntensity()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3F7Cu;
        return v0;
    }
}

// GetShadowLength (0x109dea8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3242
inline float GetShadowLength(S3242 a0)
{
    float f0 = 0.0f;
    {
        f0 = a0.f32_0018();
        return f0;
    }
}

// shadowModelReInit (0x109df30): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t shadowModelReInit(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)S3245{(uint32_t)a0}.u32_0014())));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)12288 << 16))));
    (v1 = (uint64_t)(uint32_t)(S3245{(uint32_t)a0}.u32_0010()));
    (v0 = (uint64_t)((int64_t)(int32_t)(Z2_SRA32((int32_t)v0, 4))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)S3245{(uint32_t)a0}.u32_001c())));
    (v0 = (uint64_t)(Z2_SX64(v0) | Z2_SX64(a2)));
    (v1 = (uint64_t)(v1 << (32 + 0)));
    (v0 = (uint64_t)(Z2_SX64(v0) | v1));
    {
        arena::stb<uint64_t>((uint32_t)a1, 0, v0);
        return v0;
    }
}

// getSolarFlareSw (0x10a1728): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSolarFlareSw()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3F70u;
        return v0;
    }
}

// getSolarFlareBlur (0x10a1738): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSolarFlareBlur()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3F64u;
        return v0;
    }
}

// getSolarFlareColorR (0x10a1748): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSolarFlareColorR()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3F58u;
        return v0;
    }
}

// getSolarFlareColorG (0x10a1758): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSolarFlareColorG()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3F54u;
        return v0;
    }
}

// getSolarFlareColorB (0x10a1768): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSolarFlareColorB()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3F50u;
        return v0;
    }
}

// getSolarFlareSolarLevel (0x10a1778): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSolarFlareSolarLevel()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3F60u;
        return v0;
    }
}

// getSolarGlowLevel (0x10a1788): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSolarGlowLevel()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3F5Cu;
        return v0;
    }
}

// getSolarFlareSamplePix (0x10a1798): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSolarFlareSamplePix()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3F68u;
        return v0;
    }
}

// manager_sub_010A2040 (0x10a2040): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3271
inline RetVF manager_sub_010A2040(S3271 a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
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
    float f12 = 0.0f;
    float f13 = 0.0f;
    uint32_t fcr31 = 0;
    bool df_at = false;
    f0 = z2f::flt(0u);
    f13 = a0.f32_0000();
    fcr31 = (pf::lt(f13, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        v0 = 1u;
        if (!c) {
            f12 = a0.f32_0004();
            fcr31 = (pf::lt(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) == 0u) {
                f11 = a0.f32_0008();
                fcr31 = (pf::lt(f11, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                if ((fcr31 & 0x800000u) == 0u) {
                    f3 = a0.f32_000c();
                    fcr31 = (pf::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                    if ((fcr31 & 0x800000u) == 0u) {
                        if ((fcr31 & 0x800000u) == 0u) {
                            f10 = a0.f32_0010();
                            fcr31 = (pf::lt(f10, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                            if ((fcr31 & 0x800000u) == 0u) {
                                f9 = a0.f32_0014();
                                fcr31 = (pf::lt(f9, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                if ((fcr31 & 0x800000u) == 0u) {
                                    f2 = a0.f32_0018();
                                    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                    if ((fcr31 & 0x800000u) == 0u) {
                                        if ((fcr31 & 0x800000u) == 0u) {
                                            f8 = a0.f32_001c();
                                            fcr31 = (pf::lt(f8, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                            if ((fcr31 & 0x800000u) == 0u) {
                                                f7 = a0.f32_0020();
                                                fcr31 = (pf::lt(f7, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                if ((fcr31 & 0x800000u) == 0u) {
                                                    f1 = a0.f32_0024();
                                                    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                    if ((fcr31 & 0x800000u) == 0u) {
                                                        if ((fcr31 & 0x800000u) == 0u) {
                                                            f6 = a0.f32_0028();
                                                            fcr31 = (pf::lt(f6, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                            if ((fcr31 & 0x800000u) == 0u) {
                                                                f5 = a0.f32_002c();
                                                                fcr31 = (pf::lt(f5, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                                if ((fcr31 & 0x800000u) == 0u) {
                                                                    f4 = a0.f32_0030();
                                                                    fcr31 = (pf::lt(f4, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                                    if ((fcr31 & 0x800000u) == 0u) {
                                                                        at = 0x45800000u; df_at = true;
                                                                        f0 = z2f::flt(at);
                                                                        fcr31 = (pf::le(f0, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                                        if ((fcr31 & 0x800000u) == 0u) {
                                                                            fcr31 = (pf::le(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                                            if ((fcr31 & 0x800000u) == 0u) {
                                                                                fcr31 = (pf::le(f0, f11)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                                                if ((fcr31 & 0x800000u) == 0u) {
                                                                                    fcr31 = (pf::le(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                                                    if ((fcr31 & 0x800000u) == 0u) {
                                                                                        if ((fcr31 & 0x800000u) == 0u) {
                                                                                            fcr31 = (pf::le(f0, f10)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                                                            if ((fcr31 & 0x800000u) == 0u) {
                                                                                                fcr31 = (pf::le(f0, f9)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                                                                if ((fcr31 & 0x800000u) == 0u) {
                                                                                                    fcr31 = (pf::le(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                                                                    if ((fcr31 & 0x800000u) == 0u) {
                                                                                                        if ((fcr31 & 0x800000u) == 0u) {
                                                                                                            fcr31 = (pf::le(f0, f8)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                                                                            if ((fcr31 & 0x800000u) == 0u) {
                                                                                                                fcr31 = (pf::le(f0, f7)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                                                                                if ((fcr31 & 0x800000u) == 0u) {
                                                                                                                    fcr31 = (pf::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                                                                                    if ((fcr31 & 0x800000u) == 0u) {
                                                                                                                        if ((fcr31 & 0x800000u) == 0u) {
                                                                                                                            fcr31 = (pf::le(f0, f6)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                                                                                            if ((fcr31 & 0x800000u) == 0u) {
                                                                                                                                fcr31 = (pf::le(f0, f5)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                                                                                                if ((fcr31 & 0x800000u) == 0u) {
                                                                                                                                    fcr31 = (pf::le(f0, f4)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                                                                                                                                    {
                                                                                                                                        const bool c = (fcr31 & 0x800000u) == 0u;
                                                                                                                                        v0 = 0u;
                                                                                                                                        if (!c) {
                                                                                                                                            v0 = 1u;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// spriteSetPosition (0x10a52d0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3257
inline void spriteSetPosition(S3257 a0, float f12, float f13)
{
    a0.f32_0034(f13);
    {
        a0.f32_0030(f12);
        
        return;
    }
}

// spriteSetTextureCoordinateSTFromUV (0x10a5310): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF spriteSetTextureCoordinateSTFromUV(uint64_t a0, float f12, float f13, float f14, float f15)
{
    uint64_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t fcr31 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)S3297{(uint32_t)a0}.u32_0000())));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f1, &bits, sizeof(bits)); }
    (a3 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
    (a3 = (uint64_t)(Z2_SX64(a3) << (32 + 1)));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 32))));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)16128 << 16))));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f3, &bits, sizeof(bits)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v1, 28))));
    f13 = pf::add(f13, f3);
    (a1 = (uint64_t)(S3297{(uint32_t)a0}.u64_0048()));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SRL32((uint32_t)v0, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SRL32((uint32_t)v0, 16))));
    (v0 = (uint64_t)(Z2_SX64(v0) & (uint64_t)(uint16_t)15));
    (v1 = (uint64_t)(Z2_SX64(v1) & (uint64_t)(uint16_t)15));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a2, (uint32_t)v1 & 0x1F))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a2, (uint32_t)v0 & 0x1F))));
    { uint32_t bits = (uint32_t)a2; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    (a1 = (uint64_t)(a1 | a3));
    { uint32_t bits = (uint32_t)v1; std::memcpy(&f2, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f2, sizeof(tmp)); f2 = ((float)(int32_t)(tmp)); }
    S3297{(uint32_t)a0}.u64_0048(a1);
    f12 = pf::add(f12, f3);
    f15 = pf::add(f13, f15);
    f0 = pf::div(fcr31, f1, f0);
    f14 = pf::add(f12, f14);
    f1 = pf::div(fcr31, f1, f2);
    f14 = ((float)(f14) * (float)(f0));
    f12 = ((float)(f12) * (float)(f0));
    { float f = f14; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 40, bits); }
    { float f = f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 32, bits); }
    f15 = ((float)(f15) * (float)(f1));
    f13 = ((float)(f13) * (float)(f1));
    { float f = f15; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 44, bits); }
    {
        { float f = f13; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 36, bits); }
        return RetVF{(uint64_t)v0, f0};
    }
}

// spriteSetTextureCoordinateUV (0x10a53b8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF spriteSetTextureCoordinateUV(uint64_t a0, float f12, float f13, float f14, float f15)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    f0 = pf::add(f12, f14);
    (v0 = (uint64_t)(S3257{(uint32_t)a0}.u64_0048()));
    f1 = pf::add(f13, f15);
    { float f = f15; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 60, bits); }
    { int32_t tmp = pf::cvtw(f12); std::memcpy(&f2, &tmp, sizeof(tmp)); }
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); S3257{(uint32_t)a0}.u32_0010(bits); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)65534 << 16))));
    (v1 = (uint64_t)(Z2_SX64(v1) | (uint64_t)(uint16_t)65535));
    (v1 = (uint64_t)(Z2_SX64(v1) << 16));
    (v1 = (uint64_t)(v1 | (uint64_t)(uint16_t)65535));
    (v1 = (uint64_t)(v1 << 16));
    (v1 = (uint64_t)(v1 | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(v0 & v1));
    { int32_t tmp = pf::cvtw(f13); std::memcpy(&f2, &tmp, sizeof(tmp)); }
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); S3257{(uint32_t)a0}.u32_0014(bits); }
    { int32_t tmp = pf::cvtw(f0); std::memcpy(&f2, &tmp, sizeof(tmp)); }
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); S3257{(uint32_t)a0}.u32_0018(bits); }
    S3257{(uint32_t)a0}.u64_0048(v0);
    { int32_t tmp = pf::cvtw(f1); std::memcpy(&f0, &tmp, sizeof(tmp)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); S3257{(uint32_t)a0}.u32_001c(bits); }
    {
        { float f = f14; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 56, bits); }
        return RetVF{(uint64_t)v0, f0};
    }
}

// spriteSetColor (0x10a5410): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3257
inline void spriteSetColor(S3257 a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0)
{
    a0.u8_0007((uint8_t)t0);
    a0.u8_0004((uint8_t)a1);
    a0.u8_0005((uint8_t)a2);
    {
        a0.u8_0006((uint8_t)a3);
        
        return;
    }
}

// spriteSetScale (0x10a5428): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3257
inline void spriteSetScale(S3257 a0, float f12, float f13)
{
    a0.f32_0044(f13);
    {
        a0.f32_0040(f12);
        
        return;
    }
}

// spriteSetRotation (0x10a5438): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3257
inline void spriteSetRotation(S3257 a0, float f12)
{
    {
        a0.f32_0048(f12);
        
        return;
    }
}

// spriteSetFade (0x10a54d0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3257
inline void spriteSetFade(S3257 a0, float f12)
{
    {
        a0.f32_0008(f12);
        
        return;
    }
}

// spriteSetPriority (0x10a54d8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3257
inline void spriteSetPriority(S3257 a0, uint32_t a1)
{
    {
        a0.u8_004c((uint8_t)a1);
        
        return;
    }
}

// manager_sub_010ABC48 (0x10abc48): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t manager_sub_010ABC48(uint64_t a0)
{
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t4 = 0;
    uint64_t v0 = 0;
    uint64_t t3 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (t3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 4294952024))));
    (v1 = (uint32_t)((int32_t)((int32_t)S3353{(uint32_t)t3}.u32_0044())));
    (t0 = (uint32_t)((int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 12))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 12))));
    v1 = v1 & 0x7FFFu;
    (a1 = (uint32_t)((int32_t)((int32_t)S3353{(uint32_t)t3}.u32_0048())));
    (v0 = (uint64_t)((uint64_t)z2f::sx64(t0) + (uint64_t)0ULL));
    t1 = t0 + 8u;
    t4 = v1 << 16;
    {
        const bool c = (int64_t)v0 != (int64_t)(int32_t)t0;
        (t2 = (uint32_t)((int32_t)((int32_t)Z2_ADD32((uint32_t)t3, 84))));
        if (!c) {
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(t0, 4))));
            arena::stb<uint32_t>((uint32_t)a0, 0, (uint32_t)v0);
        }
    }
    v1 = arena::lda<uint32_t>(t0);
    if (v1 == 0) {
        v1 = arena::ldb<uint32_t>(t0, 4);
    } else {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(t0, 4))));
        arena::stb<uint32_t>(v1, 4, (uint32_t)v0);
        v1 = arena::ldb<uint32_t>(t0, 4);
    }
    if (v1 == 0) {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a0, 4))));
    } else {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(t0, 0))));
        arena::stb<uint32_t>(v1, 0, (uint32_t)v0);
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a0, 4))));
    }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 4294967295))));
    arena::stb<uint32_t>((uint32_t)a0, 4, (uint32_t)v0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(t2, 0))));
    if ((int64_t)v0 != 0) {
        arena::stb<uint32_t>((uint32_t)v0, 0, t0);
    } else {
    }
    arena::sta<uint32_t>(t0, 0u);
    a3 = 0xFFFFFFFEu;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)32768 << 16))));
    a2 = 0xFFFF0000u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(t2, 0))));
    (a0 = (uint64_t)(Z2_SX64(a0) | (uint64_t)(uint16_t)65535));
    a1 = a1 & 0x7FFFu;
    a2 = a2 | 1u;
    arena::stb<uint32_t>(t0, 4, (uint32_t)v0);
    a1 = a1 << 1;
    arena::sta<uint32_t>(t2, t0);
    v1 = 1u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(t2, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 1))));
    arena::stb<uint32_t>(t2, 4, (uint32_t)v0);
    arena::sta<uint32_t>(t1, v1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(t1, 4))));
    arena::stb<uint32_t>(t1, 20, 0u);
    (v0 = (uint64_t)(Z2_SX64(v0) & z2f::sx64(a3)));
    arena::stb<uint32_t>(t1, 12, t0);
    (v0 = (uint64_t)(Z2_SX64(v0) & Z2_SX64(a0)));
    arena::stb<uint32_t>(t1, 8, (uint32_t)t3);
    (v0 = (uint64_t)(Z2_SX64(v0) | z2f::sx64(t4)));
    arena::stb<uint32_t>(t1, 16, 0u);
    (v0 = (uint64_t)(Z2_SX64(v0) & z2f::sx64(a2)));
    (v0 = (uint64_t)(Z2_SX64(v0) | z2f::sx64(a1)));
    arena::stb<uint32_t>(t1, 4, (uint32_t)v0);
    {
        S3353{(uint32_t)t3}.u32_0050(t0);
        return v0;
    }
}

// getZFogDivide (0x10ac400): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getZFogDivide()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3B94u;
        return v0;
    }
}

// getZFogScissorMargin (0x10ac440): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getZFogScissorMargin()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3B88u;
        return v0;
    }
}

// setZFogFar (0x10ac460): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setZFogFar(float f12)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        g::f32_0118c480(f12);
        return v0;
    }
}

// getZFogNear (0x10ac478): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF getZFogNear()
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    v0 = g::a_01190000;
    f0 = g::f32_0118c480();
    f1 = g::f32_0118c474();
    f2 = g::f32_0118c470();
    f0 = pf::sub(f0, f1);
    {
        f0 = pf::sub(f0, f2);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// GetObjectAnimationParentNodeId (0x10b6788): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3556
inline uint32_t GetObjectAnimationParentNodeId(S3556 a0, uint32_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0.u32_0008();
    a1 = a1 << 2;
    v0 = 0xFFFFFFFFu;
    {
        const bool c = v1 == 0;
        a1 = a1 + v1;
        if (!c) {
            v0 = arena::lda<uint32_t>(a1);
        }
    }
    {
        return v0;
    }
}

// IsFullFixFormat (0x10b74c0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t IsFullFixFormat(uint64_t a0)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    v1 = 0xFF0000u;
    v1 = v1 | 0xFFFFu;
    (v0 = (uint64_t)(a0 & z2f::sx64(v1)));
    {
        (v0 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        return v0;
    }
}

// GetMotionResourceRotAngle (0x10b7650): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t GetMotionResourceRotAngle(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    (v1 = (uint64_t)(((int64_t)(int64_t)a0 < (int64_t)(int32_t)2) ? 1 : 0));
    {
        const bool c = (int64_t)a0 == (int64_t)v0;
        (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            if ((int64_t)v1 != 0) {
                goto L_10b7684;
            }
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 2))));
            if ((int64_t)a0 == (int64_t)v0) {
                (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 4294950912))));
                goto L_10b7684;
            }
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 3))));
            if ((int64_t)a0 != (int64_t)v0) {
                goto L_10b7684;
            }
        }
    }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 16384))));
L_10b7684:
    {
        (v0 = (uint64_t)((uint64_t)Z2_SX64(a1) + (uint64_t)0ULL));
        return v0;
    }
}

// constructor_motion_ik_base (0x10b92a8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3624
inline void constructor_motion_ik_base(S3624 a0)
{
    {
        a0.u32_0000(0u);
        
        return;
    }
}

// init_motion_ik_base (0x10b92b0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3624
inline void init_motion_ik_base(S3624 a0)
{
    {
        a0.u32_0000(0u);
        
        return;
    }
}

// doit_motion_ik_base (0x10b92b8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3621
inline void doit_motion_ik_base(S3621 a0, uint32_t a1)
{
    {
        a0.u32_0000(a1);
        
        return;
    }
}

// manager_sub_010BA140 (0x10ba140): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3624
inline void manager_sub_010BA140(S3624 a0)
{
    a0.u32_0080(0u);
    a0.u32_0088(0u);
    {
        a0.u32_0084(0u);
        
        return;
    }
}

// UpdateAnimationClassPastSimpleInfo (0x10ba9d8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3690
inline float UpdateAnimationClassPastSimpleInfo(S3690 a0)
{
    float f0 = 0.0f;
    f0 = a0.f32_0008();
    {
        a0.f32_000c(f0);
        return f0;
    }
}

// GetCharacterClassInitParamNbOptionNodes (0x10c0c78): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3757
inline uint32_t GetCharacterClassInitParamNbOptionNodes(S3757 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0.u32_0084();
    {
        const bool c = v1 == 0;
        v0 = 0xFFFFFFFFu;
        if (!c) {
            v0 = S9621{(uint32_t)v1}.u32_0020();
            v0 = arena::ldb<uint32_t>(v0, 32);
        }
    }
    {
        return v0;
    }
}

// ResetCharacterClassWaterStatus (0x10c11b8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3776
inline void ResetCharacterClassWaterStatus(S3776 a0)
{
    a0.u32_10cc(0u);
    a0.u8_0361((uint8_t)0u);
    a0.u8_0362((uint8_t)0u);
    a0.u32_10c8(0u);
    {
        a0.u32_10c4(0u);
        
        return;
    }
}

// ResetCharacterClassMotInterpInfo (0x10c17b0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3807
inline RetVF ResetCharacterClassMotInterpInfo(S3807 a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    at = 0x3F800000u;
    f1 = z2f::flt(at);
    a0.u32_0720(0u);
    a0.f32_0724(f1);
    a0.u32_0728(0u);
    a0.u32_072c(0u);
    a0.f32_073c(f1);
    v0 = a0.u32_1140();
    f0 = S9627{(uint32_t)v0}.f32_0138();
    a0.f32_0744(f1);
    {
        a0.f32_0740(f0);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// GetCharacterClassCurAnimationFrameRate (0x10c1a08): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3811
inline uint64_t GetCharacterClassCurAnimationFrameRate(S3811 a0)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    v1 = a0.u32_01c0();
    {
        const bool c = v1 == 0;
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)S9629{(uint32_t)v1}.u32_005c())));
        }
    }
    {
        return v0;
    }
}

// SetCharacterClassGazeAdditionChannelInfo (0x10c66f0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3930, a1: S3931
inline uint32_t SetCharacterClassGazeAdditionChannelInfo(S3930 a0, S3931 a1, float f12, float f13)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a1.u32_0000();
    v1 = a0.u32_0334();
    v0 = v0 >> 14;
    v0 = v0 & 0xFFF0u;
    v0 = v0 + v1;
    arena::sta<uint32_t>(v0, z2f::bits(f12));
    {
        arena::stb<uint32_t>(v0, 4, z2f::bits(f13));
        return v0;
    }
}

// ForceAcceptMotionControlChange (0x10cc6c8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3990
inline uint32_t ForceAcceptMotionControlChange(S3990 a0, uint64_t a1)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0750();
    if ((int64_t)(int32_t)v0 != (int64_t)a1) {
        a0.u32_0750((uint32_t)a1);
        a0.u32_0754(v0);
    }
    {
        return v0;
    }
}

// YattsukeSetPlayerR1ON (0x10cc778): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t YattsukeSetPlayerR1ON(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        g::u32_0118c9f0(a0);
        return v0;
    }
}

// RequestCharacterClassSlip (0x10d2a88): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3946
inline uint32_t RequestCharacterClassSlip(S3946 a0)
{
    uint32_t v0 = 0;
    v0 = (uint32_t)(int8_t)a0.u8_0c96();
    {
        const bool c = v0 != 0;
        v0 = 1u;
        if (!c) {
            a0.u8_0c96((uint8_t)v0);
        }
    }
    {
        return v0;
    }
}

// RequestCharacterClassNoClimbableSlip (0x10d2aa0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3946
inline uint32_t RequestCharacterClassNoClimbableSlip(S3946 a0)
{
    uint32_t v0 = 0;
    v0 = 2u;
    {
        a0.u8_0c96((uint8_t)v0);
        return v0;
    }
}

// RequestCharacterClassAdditionMotionChange (0x10d2ae0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3946
inline uint32_t RequestCharacterClassAdditionMotionChange(S3946 a0, uint32_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    v0 = (uint32_t)(int8_t)a0.u8_0c94();
    v1 = a0.u32_03fc();
    a2 = v0 << 2;
    v0 = (int32_t)v0 < (int32_t)v1 ? 1u : 0u;
    if (v0 != 0) {
        v0 = a0.u32_0308();
        v0 = a2 + v0;
        arena::sta<uint32_t>(v0, a1);
        v1 = a0.u8_0c94();
        v1 = v1 + 1u;
        a0.u8_0c94((uint8_t)v1);
    }
    {
        return v0;
    }
}

// RequestCharacterClassMotionDirectionByGPTop (0x10d2b60): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3946
inline uint32_t RequestCharacterClassMotionDirectionByGPTop(S3946 a0)
{
    uint32_t v0 = 0;
    v0 = 3u;
    {
        a0.u32_0c54(v0);
        return v0;
    }
}

// RequestCharacterClassMotionDirectionByGPTail (0x10d2b70): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3946
inline uint32_t RequestCharacterClassMotionDirectionByGPTail(S3946 a0)
{
    uint32_t v0 = 0;
    v0 = 4u;
    {
        a0.u32_0c54(v0);
        return v0;
    }
}

// RequestCharacterClassMotionTurnLevel (0x10d2b90): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3946
inline uint32_t RequestCharacterClassMotionTurnLevel(S3946 a0, float f12)
{
    uint32_t v0 = 0;
    v0 = 2u;
    a0.f32_0c60(f12);
    {
        a0.u32_0c54(v0);
        return v0;
    }
}

// RequestCharacterClassMotionPlaySpeedUp (0x10d2bb0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3946
inline uint32_t RequestCharacterClassMotionPlaySpeedUp(S3946 a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        a0.u32_0c90(v0);
        return v0;
    }
}

// RequestCharacterClassMotionPlaySpeedDown (0x10d2bc0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3946
inline uint32_t RequestCharacterClassMotionPlaySpeedDown(S3946 a0)
{
    uint32_t v0 = 0;
    v0 = 0xFFFFFFFFu;
    {
        a0.u32_0c90(v0);
        return v0;
    }
}

// RequestCharacterClassMotionPlaySpeedDown2 (0x10d2bd0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3946
inline uint32_t RequestCharacterClassMotionPlaySpeedDown2(S3946 a0)
{
    uint32_t v0 = 0;
    v0 = 0xFFFFFFFEu;
    {
        a0.u32_0c90(v0);
        return v0;
    }
}

// RequestCharacterClassWindForceMove (0x10d2be0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S3946
inline uint32_t RequestCharacterClassWindForceMove(S3946 a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        a0.u8_0c95((uint8_t)v0);
        return v0;
    }
}

// getTurnLimitInterp (0x10d2ce8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float getTurnLimitInterp(float f12, float f13, float f14, float f15)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    at = 0x3A830000u;
    at = at | 0x126Eu;
    f0 = z2f::flt(at);
    fcr31 = (pf::le(f14, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        f0 = ((float)(f13));
        if (!c) {
            f1 = pf::div(fcr31, f15, f14);
            at = 0x3F800000u;
            f0 = z2f::flt(at);
            f14 = ((float)(f1));
            fcr31 = (pf::le(f14, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) == 0u) {
                f14 = ((float)(f0));
            } else {
                at = 0x3F800000u;
                f0 = z2f::flt(at);
            }
            f1 = ((float)(f14));
            f0 = pf::subFinite(f0, f1);
            f1 = pf::mul(f13, f1);
            f0 = pf::mul(f12, f0);
            f0 = pf::addFinite(f1, f0);
        }
    }
    {
        return f0;
    }
}

// getRatioFromInterp (0x10d2d48): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float getRatioFromInterp(float f12, float f13)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    at = 0x3A830000u;
    at = at | 0x126Eu;
    f1 = z2f::flt(at);
    at = 0x3F800000u;
    f0 = z2f::flt(at);
    fcr31 = (pf::le(f12, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = pf::div(fcr31, f13, f12);
        at = 0x3F800000u;
        f1 = z2f::flt(at);
        fcr31 = (pf::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = ((float)(f1));
        } else {
        }
    }
    {
        return f0;
    }
}

// SetCharacterObjMotionJumpSpeedLimit (0x10d37a8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t SetCharacterObjMotionJumpSpeedLimit(uint32_t a1)
{
    uint32_t v0 = 0;
    v0 = g::a_010d0000;
    v0 = v0 + 0x8A0u;
    g::u32_0118ca00(v0);
    {
        g::u32_0118ca04(a1);
        return v0;
    }
}

// charrootdyn_getUpperEdgeEffectiveHeight (0x10dc3f0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4126
inline void charrootdyn_getUpperEdgeEffectiveHeight(S4126 a0)
{
    {
        a0.u32_0098(0u);
        
        return;
    }
}

// charrootdyn_getNoLimitMode (0x10de368): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4191, a1: S1623
inline uint32_t charrootdyn_getNoLimitMode(S4191 a0, S1623 a1)
{
    uint32_t v0 = 0;
    a0.u32_0000(0u);
    a0.u32_0004(0u);
    v0 = a1.u32_0c30();
    {
        a0.u32_0008(v0);
        return v0;
    }
}

// charrootdyn_getForceNoLimitMode (0x10de380): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4192
inline uint32_t charrootdyn_getForceNoLimitMode(S4192 a0)
{
    uint32_t v0 = 0;
    v0 = 3u;
    a0.u32_0008(0u);
    a0.u32_0000(v0);
    {
        a0.u32_0004(0u);
        return v0;
    }
}

// charrootdyn_isParentToEdge (0x10df130): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1623
inline uint64_t charrootdyn_isParentToEdge(S1623 a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)a0.u32_0124())));
    {
        const bool c = (int64_t)v0 == 0;
        (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)a0.u32_00f0())));
            (v0 = (uint64_t)(Z2_SX64(v0) ^ (uint64_t)(uint16_t)4));
            (v1 = (uint64_t)(((uint64_t)Z2_SX64(v0) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        }
    }
    {
        (v0 = (uint64_t)((uint64_t)Z2_SX64(v1) + (uint64_t)0ULL));
        return v0;
    }
}

// manager_sub_010DFD18 (0x10dfd18): z2 native of the A1 typed body (tools/z2_rewrite.py); views a2: S4221
inline uint32_t manager_sub_010DFD18(S4221 a2, uint64_t a1)
{
    uint32_t v0 = 0;
    v0 = (uint32_t)(int8_t)a2.u8_0004();
    {
        const bool c = v0 == 0;
        v0 = 1u;
        if (!c) {
            {
                a2.u8_0003((uint8_t)v0);
                return v0;
            }
        }
    }
    v0 = 1u;
    if ((int64_t)a1 == (int64_t)(int32_t)v0) {
        a2.u8_0002((uint8_t)(uint32_t)a1);
    } else {
    }
    {
        return v0;
    }
}

// SetInitFogColClassFromStageData (0x10ed358): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4323
inline RetVF SetInitFogColClassFromStageData(S4323 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    f1 = a0.f32_0004();
    a1 = g::a_01210000;
    a1 = a1 + 0x5E80u;
    arena::stb<uint32_t>(a1, 88, z2f::bits(f1));
    f0 = a0.f32_0008();
    arena::stb<uint32_t>(a1, 92, z2f::bits(f0));
    f1 = a0.f32_000c();
    arena::stb<uint32_t>(a1, 100, z2f::bits(f1));
    f0 = a0.f32_0010();
    arena::stb<uint32_t>(a1, 104, z2f::bits(f0));
    f1 = a0.f32_0018();
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    arena::stb<uint32_t>(a1, 96, z2f::bits(f1));
    v0 = a0.u8_001c();
    arena::stb<uint8_t>(a1, 78, (uint8_t)v0);
    v1 = a0.u8_0020();
    arena::stb<uint8_t>(a1, 79, (uint8_t)v1);
    v0 = a0.u8_0024();
    {
        arena::stb<uint8_t>(a1, 80, (uint8_t)v0);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// SetFogColAvailableFlag (0x10ed520): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4328
inline void SetFogColAvailableFlag(S4328 a0, uint32_t a1)
{
    {
        a0.u32_0080(a1);
        
        return;
    }
}

// IsEnvelopeFogType (0x10ed528): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4330
inline uint32_t IsEnvelopeFogType(S4330 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0040();
    v0 = v0 & 0x800u;
    {
        v0 = 0u < v0 ? 1u : 0u;
        return v0;
    }
}

// GetJudgeVolumeClassObjectGroup (0x10ee808): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4382, a1: S4363
inline uint32_t GetJudgeVolumeClassObjectGroup(S4382 a0, S4363 a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a1.u32_0000();
    v1 = a0.u32_0004();
    v0 = v0 >> 18;
    {
        const bool c = v1 == 0;
        v0 = v0 & 0xFFFu;
        if (!c) {
            v0 = v0 << 2;
            {
                v0 = v1 + v0;
                return v0;
            }
        }
    }
    {
        v0 = 0u;
        return v0;
    }
}

// GetJudgeVolumeClassObjectGroupById (0x10ee830): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4383
inline uint64_t GetJudgeVolumeClassObjectGroupById(S4383 a0, uint64_t a1)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    v1 = a0.u32_0004();
    (v0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 2))));
    {
        const bool c = v1 != 0;
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(v1, (uint32_t)v0))));
        if (!c) {
            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        }
    }
    {
        return v0;
    }
}

// SetLayoutClassCollisionWorkAdr (0x10f31b8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4474
inline void SetLayoutClassCollisionWorkAdr(S4474 a0, uint32_t a1)
{
    {
        a0.u32_0174(a1);
        
        return;
    }
}

// manager_sub_010F3470 (0x10f3470): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1114
inline uint32_t manager_sub_010F3470(S1114 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    bool df_v1 = false;
    v0 = a0.u32_0040();
    {
        const bool c = v0 != 0;
        v0 = 1u;
        if (!c) {
            v0 = a0.u32_0044();
            {
                const bool c = v0 != 0;
                v0 = 1u;
                if (!c) {
                    v1 = a0.u32_0048(); df_v1 = true;
                    {
                        const bool c = v1 == 0;
                        v0 = 0u;
                        if (!c) {
                            v0 = 1u;
                        }
                    }
                }
            }
        }
    }
    {
        return v0;
    }
}

// manager_sub_010F3668 (0x10f3668): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4488
inline void manager_sub_010F3668(S4488 a0)
{
    {
        a0.u32_0000(0u);
        
        return;
    }
}

// SetCameraResetSw (0x10f5810): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t SetCameraResetSw(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        g::u32_0118caf8(a0);
        return v0;
    }
}

// GetResetCameraFlagForDisplay (0x10f5af8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetResetCameraFlagForDisplay()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_0118caf8();
        return v0;
    }
}

// GetLightColMan (0x10f6358): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetLightColMan()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_0118cb10();
        return v0;
    }
}

// TaskExecLightColMan (0x10f6408): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t TaskExecLightColMan()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    v0 = v0 + 0x6130u;
    {
        g::u32_0118cb10(v0);
        return v0;
    }
}

// SetGameLightAvailable (0x10f7508): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4556
inline void SetGameLightAvailable(S4556 a0, uint32_t a1)
{
    {
        a0.u8_0039((uint8_t)a1);
        
        return;
    }
}

// ForceGameLightFlagEnvelope (0x10f7658): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4557
inline uint32_t ForceGameLightFlagEnvelope(S4557 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    v1 = a0.u32_002c();
    a1 = 0x20000u;
    v0 = 0xFFFE0000u;
    v0 = v0 | 0xFFFFu;
    v1 = v1 | a1;
    v1 = v1 & v0;
    {
        a0.u32_002c(v1);
        return v0;
    }
}

// IsEnvelopeGameLightType (0x10f7678): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4558
inline uint32_t IsEnvelopeGameLightType(S4558 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a0.u32_002c();
    v1 = 0x20000u;
    v0 = v0 & v1;
    {
        v0 = 0u < v0 ? 1u : 0u;
        return v0;
    }
}

// SetGameLightUserParam (0x10f78a8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4569
inline void SetGameLightUserParam(S4569 a0, uint32_t a1)
{
    {
        a0.u32_0050(a1);
        
        return;
    }
}

// SetGameLightUserFunc (0x10f78b0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4571
inline void SetGameLightUserFunc(S4571 a0, uint32_t a1)
{
    {
        a0.u32_0054(a1);
        
        return;
    }
}

// SetGlobalLightAvailable (0x10f8b40): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void SetGlobalLightAvailable(uint32_t a1, uint64_t a0)
{
    if ((int64_t)a0 != 0) {
        S4578{(uint32_t)a0}.u32_0144(a1);
    } else {
    }
    {
        
        return;
    }
}

// ForceGlobalLightFlagEnvelope (0x10f8c90): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4580
inline uint32_t ForceGlobalLightFlagEnvelope(S4580 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    v1 = a0.u32_0110();
    a1 = 0x20000u;
    v0 = 0xFFFE0000u;
    v0 = v0 | 0xFFFFu;
    v1 = v1 | a1;
    v1 = v1 & v0;
    {
        a0.u32_0110(v1);
        return v0;
    }
}

// IsEnvelopeGlobalLightType (0x10f8cb0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4581
inline uint32_t IsEnvelopeGlobalLightType(S4581 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a0.u32_0110();
    v1 = 0x20000u;
    v0 = v0 & v1;
    {
        v0 = 0u < v0 ? 1u : 0u;
        return v0;
    }
}

// SetLwoDemoOrientManagerObjCutFinishFlag (0x10f9b58): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4628
inline void SetLwoDemoOrientManagerObjCutFinishFlag(S4628 a0, uint32_t a1)
{
    {
        a0.u32_00b0(a1);
        
        return;
    }
}

// GetLayoutObjGroup (0x11008a0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetLayoutObjGroup()
{
    uint32_t v0 = 0;
    v0 = g::u32_0118cb20();
    {
        v0 = v0 + 0xCu;
        return v0;
    }
}

// GetLayoutDispObjGroup (0x11008b0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetLayoutDispObjGroup()
{
    uint32_t v0 = 0;
    v0 = g::u32_0118cb20();
    {
        v0 = v0 + 0x10u;
        return v0;
    }
}

// GetSkeletonFocusNodeDirect (0x1100c48): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetSkeletonFocusNodeDirect(uint64_t a0)
{
    uint32_t v0 = 0;
    {
        const bool c = (int64_t)a0 == 0;
        v0 = 0xFFFFFFFFu;
        if (!c) {
            (v0 = (uint32_t)((int32_t)((int32_t)S1105{(uint32_t)a0}.u32_0008())));
        }
    }
    {
        return v0;
    }
}

// AddObjectManagerSheetWorkSize (0x11016c0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t AddObjectManagerSheetWorkSize(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01210000;
    v1 = v1 + 0x6D00u;
    v0 = arena::ldb<uint32_t>(v1, 36);
    v0 = v0 + a0;
    {
        arena::stb<uint32_t>(v1, 36, v0);
        return v0;
    }
}

// GetAmbientLightObjGroup (0x1101718): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetAmbientLightObjGroup()
{
    uint32_t v0 = 0;
    v0 = g::u32_0118cb20();
    {
        v0 = v0 + 0x14u;
        return v0;
    }
}

// GetScriptPriorityGroup (0x1102b00): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetScriptPriorityGroup(uint32_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    v0 = a0 << 2;
    at = g::a_01190000;
    at = at - 0x3390u;
    v0 = at + v0;
    {
        return v0;
    }
}

// manager_sub_01103080 (0x1103080): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t manager_sub_01103080(uint64_t a0)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    bool df_v1 = false;
    {
        const bool c = (int64_t)a0 == 0;
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            v1 = 0xA5A50000u; df_v1 = true;
            (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)S4762{(uint32_t)a0}.u32_0000())));
            v1 = v1 | 0xA5A5u; df_v1 = true;
            {
                const bool c = (int64_t)a0 == (int64_t)(int32_t)v1;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                if (!c) {
                    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                }
            }
        }
    }
    {
        return v0;
    }
}

// GetScriptAnimationGlobalBaseInfo (0x110a6d8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetScriptAnimationGlobalBaseInfo()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x3340u;
        return v0;
    }
}

// CopyScriptAnimationWindParam (0x110a790): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4813, a1: S4814
inline uint64_t CopyScriptAnimationWindParam(S4813 a0, S4814 a1)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)(a1.u64_0000()));
    a0.u64_0000(v0);
    (v1 = (uint64_t)(a1.u64_0008()));
    a0.u64_0008(v1);
    (v0 = (uint64_t)(a1.u64_0010()));
    a0.u64_0010(v0);
    (v1 = (uint64_t)(a1.u64_0018()));
    a0.u64_0018(v1);
    (v0 = (uint64_t)(a1.u64_0020()));
    a0.u64_0020(v0);
    (v1 = (uint64_t)(a1.u64_0028()));
    a0.u64_0028(v1);
    (v0 = (uint64_t)(a1.u64_0030()));
    a0.u64_0030(v0);
    (v1 = (uint64_t)(a1.u64_0038()));
    {
        a0.u64_0038(v1);
        return v0;
    }
}

// IsNonISysObjTypeRes (0x110b818): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t IsNonISysObjTypeRes(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)(((int64_t)(int64_t)a0 < (int64_t)(int32_t)15) ? 1 : 0));
    {
        const bool c = (int64_t)v0 != 0;
        (v1 = (uint64_t)(((int64_t)(int64_t)a0 < (int64_t)(int32_t)29) ? 1 : 0));
        if (!c) {
            if ((int64_t)v1 == 0) {
                (v0 = (uint64_t)(((int64_t)(int64_t)a0 < (int64_t)(int32_t)36) ? 1 : 0));
                if ((int64_t)v0 == 0) {
                    goto L_110b850;
                }
                (v0 = (uint64_t)(((int64_t)(int64_t)a0 < (int64_t)(int32_t)32) ? 1 : 0));
                if ((int64_t)v0 != 0) {
                    goto L_110b850;
                }
            }
            {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                return v0;
            }
        }
    }
L_110b850:
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// SetScriptCharDefaultScriptFunc (0x110cc68): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t SetScriptCharDefaultScriptFunc(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        g::u32_0118cd80(a0);
        return v0;
    }
}

// InitSortObj (0x110de28): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4862
inline void InitSortObj(S4862 a0, uint32_t a1)
{
    a0.u32_0000(a1);
    a0.u32_0008(0u);
    {
        a0.u32_000c(0u);
        
        return;
    }
}

// InitViewIntervalClip (0x1114af0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S5018
inline float InitViewIntervalClip(S5018 a0)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    at = 0xBD080000u;
    at = at | 0x8888u;
    f0 = z2f::flt(at);
    a0.u32_116c(0u);
    a0.f32_1168(f0);
    {
        a0.u32_1164(0u);
        return f0;
    }
}

// CopyCollisionEdge (0x11280e0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S5280, a1: S1105
inline uint32_t CopyCollisionEdge(S5280 a0, S1105 a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a1.u32_0000();
    a0.u32_0000(v0);
    v1 = a1.u32_0004();
    a0.u32_0004(v1);
    v0 = a1.u32_0008();
    a0.u32_0008(v0);
    v1 = a1.u32_000c();
    {
        a0.u32_000c(v1);
        return v0;
    }
}

// MakeCollisionEdgePointer (0x1128270): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S5281, a1: S5100
inline uint32_t MakeCollisionEdgePointer(S5281 a0, S5100 a1, uint32_t a2)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a1.u32_0000();
    a0.u32_0000(v0);
    v1 = a1.u32_0004();
    a0.u32_0008(a2);
    {
        a0.u32_0004(v1);
        return v0;
    }
}

// IsClusterCollision (0x11282f0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1139
inline uint32_t IsClusterCollision(S1139 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0004();
    v0 = (int32_t)v0 < 2 ? 1u : 0u;
    {
        v0 = v0 ^ 1u;
        return v0;
    }
}

// MakeGeometryPointerCollisionEdgeInfo (0x11283d0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S5285, a1: S5286
inline uint32_t MakeGeometryPointerCollisionEdgeInfo(S5285 a0, S5286 a1, uint32_t a2, float f12)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a3 = 0;
    v1 = a1.u32_0000();
    a3 = 4u;
    a0.u32_0000(v1);
    v0 = a1.u32_0004();
    a0.u32_0004(v0);
    v1 = a1.u32_0008();
    a0.u32_0030(a3);
    a0.u32_0008(v1);
    a0.f32_000c(f12);
    {
        a0.u32_0010(a2);
        return v0;
    }
}

// GetCollisionResource (0x11287d0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S5290
inline uint32_t GetCollisionResource(S5290 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0.u32_0008();
    {
        v0 = S9787{(uint32_t)v1}.u32_0020();
        return v0;
    }
}

// CollisionObjectJudgeCallbackExceptOneObj (0x1128818): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t CollisionObjectJudgeCallbackExceptOneObj(uint64_t a0, uint64_t a1)
{
    uint64_t v0 = 0;
    (v0 = (uint64_t)(a0 ^ a1));
    {
        (v0 = (uint64_t)(((uint64_t)0ULL < (uint64_t)v0) ? 1 : 0));
        return v0;
    }
}

// manager_sub_011293E0 (0x11293e0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a3: S5326
inline RetVF manager_sub_011293E0(S5326 a3, float f12)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    f0 = a3.f32_0000();
    fcr31 = (pf::le(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        v0 = 1u;
        if (!c) {
            v0 = 0u;
        }
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// manager_sub_01129AE8 (0x1129ae8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S5346
inline void manager_sub_01129AE8(S5346 a0)
{
    {
        a0.u32_0000(0u);
        
        return;
    }
}

// FlushCollisionEdgeLinkDBVWallFinder (0x1129b00): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S5347
inline void FlushCollisionEdgeLinkDBVWallFinder(S5347 a0)
{
    {
        a0.u32_0020(0u);
        
        return;
    }
}

// GetCollisionEdgeLinkDBWorkSize (0x1129b08): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetCollisionEdgeLinkDBWorkSize(uint64_t a0)
{
    uint32_t v0 = 0;
    {
        const bool c = (int64_t)a0 == 0;
        (v0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 2))));
        if (!c) {
            (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(v0, (uint32_t)a0))));
            v0 = v0 << 2;
            {
                v0 = v0 + 0x96u;
                return v0;
            }
        }
    }
    {
        v0 = 0u;
        return v0;
    }
}

// GetCollisionFinderWorkSize (0x112a330): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetCollisionFinderWorkSize(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0 << 1;
    v0 = a0 << 3;
    v1 = v1 + a0;
    v1 = v1 << 2;
    v0 = v0 + v1;
    {
        v0 = v0 + 0x66u;
        return v0;
    }
}

// InitGeometryPointer (0x11328a8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S5404
inline uint64_t InitGeometryPointer(S5404 a0)
{
    uint32_t a1 = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    a1 = g::a_01190000;
    a1 = a1 - 0x3070u;
    (v0 = (uint64_t)(arena::ldb<uint64_t>(a1, 0)));
    a0.u64_0000(v0);
    (v1 = (uint64_t)(arena::ldb<uint64_t>(a1, 8)));
    a0.u64_0008(v1);
    (v0 = (uint64_t)(arena::ldb<uint64_t>(a1, 16)));
    a0.u64_0010(v0);
    (v1 = (uint64_t)(arena::ldb<uint64_t>(a1, 24)));
    a0.u64_0018(v1);
    (v0 = (uint64_t)(arena::ldb<uint64_t>(a1, 32)));
    a0.u64_0020(v0);
    (v1 = (uint64_t)(arena::ldb<uint64_t>(a1, 40)));
    a0.u64_0028(v1);
    (v0 = (uint64_t)(arena::ldb<uint64_t>(a1, 48)));
    a0.u64_0030(v0);
    (v1 = (uint64_t)(arena::ldb<uint64_t>(a1, 56)));
    {
        a0.u64_0038(v1);
        return v0;
    }
}

// SetGeometryPointerChainPos (0x1132cb0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S5420
inline uint32_t SetGeometryPointerChainPos(S5420 a0, uint32_t a1, uint32_t a2, float f12)
{
    uint32_t v0 = 0;
    v0 = 9u;
    a0.f32_0008(f12);
    a0.u32_0030(v0);
    a0.u32_0000(a1);
    {
        a0.u32_0004(a2);
        return v0;
    }
}

// CheckLegalCollisionGP (0x1132d58): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t CheckLegalCollisionGP(S1105 a0)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    v0 = a0.u32_0030();
    (v1 = (uint64_t)(((int64_t)(int64_t)z2f::sx64(v0) < (int64_t)(int32_t)2) ? 1 : 0));
    v0 = (int32_t)v0 < 6 ? 1u : 0u;
    {
        const bool c = v0 == 0;
        v0 = 0u;
        if (!c) {
            {
                const bool c = (int64_t)v1 == 0;
                v0 = 1u;
                if (!c) {
                    v0 = 0u;
                }
            }
        }
    }
    {
        return v0;
    }
}

// GetYHeightOfPlaneXZProjection (0x1134308): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S4063, a1: S1105
inline float GetYHeightOfPlaneXZProjection(S4063 a0, S1105 a1)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint32_t fcr31 = 0;
    f2 = a1.f32_0000();
    f4 = a1.f32_0008();
    f0 = a0.f32_0000();
    f1 = a0.f32_0008();
    f0 = pf::mul(f0, f2);
    f2 = a0.f32_0004();
    f1 = pf::mul(f1, f4);
    f3 = a0.f32_000c();
    f0 = pf::addFinite(f0, f1);
    f0 = pf::add(f0, f3);
    f0 = (-(float)(f0));
    f0 = pf::div(fcr31, f0, f2);
    {
        return f0;
    }
}

// CheckClothChainExist (0x11398f0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S5581
inline uint32_t CheckClothChainExist(S5581 a0)
{
    uint32_t v0 = 0;
    {
        v0 = (uint32_t)(int8_t)a0.u8_0006();
        return v0;
    }
}

// SetClothSingleFixedChainLeafFixNodeOffset (0x11399d8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S5583
inline void SetClothSingleFixedChainLeafFixNodeOffset(S5583 a0, uint32_t a1)
{
    {
        a0.u8_0071((uint8_t)a1);
        
        return;
    }
}

// GetTwoWayLinkNext (0x1147ba8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S5790
inline uint32_t GetTwoWayLinkNext(S5790 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0004();
        return v0;
    }
}

// RelocateTwoWayLinkHeader (0x1147bb0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S5797
inline uint32_t RelocateTwoWayLinkHeader(S5797 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0004();
    if (v0 != 0) {
        S9834{(uint32_t)v0}.u32_0000(a0.a);
    } else {
    }
    {
        return v0;
    }
}

// GetTwoWayLinkData (0x1147bc8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S5798
inline uint32_t GetTwoWayLinkData(S5798 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0008();
        return v0;
    }
}

// mcReqSetWaitFunc (0x1149460): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t mcReqSetWaitFunc(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01220000;
    {
        g::u32_0121aff4(a0);
        return v0;
    }
}

// mcGetProcessPer (0x1149cf8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF mcGetProcessPer()
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    v0 = g::a_01190000;
    {
        f0 = g::f32_0118d618();
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// mcGetGameClearFlag (0x114a300): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t mcGetGameClearFlag()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_0118d620();
        return v0;
    }
}

// mcGetCompleteTimeAttack (0x114a320): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S5830, a1: S4983
inline uint32_t mcGetCompleteTimeAttack(S5830 a0, S4983 a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01190000;
    v0 = arena::lda<uint32_t>(v1 - 0x29DCu);
    a0.u32_0000(v0);
    v1 = g::u32_0118d628();
    {
        a1.u32_0000(v1);
        return v0;
    }
}

// mouseSetCursorPosition (0x114ad38): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t mouseSetCursorPosition(float f12, float f13)
{
    uint32_t v0 = 0;
    v0 = g::a_01220000;
    v0 = v0 - 0x5008u;
    arena::stb<uint32_t>(v0, 4, z2f::bits(f13));
    {
        arena::sta<uint32_t>(v0, z2f::bits(f12));
        return v0;
    }
}

// mouseMoveCursorPosition (0x114ae78): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF mouseMoveCursorPosition(float f12, float f13)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    v0 = g::a_01220000;
    v0 = v0 - 0x5008u;
    f0 = z2f::flt(arena::lda<uint32_t>(v0));
    f1 = z2f::flt(arena::ldb<uint32_t>(v0, 4));
    f0 = pf::add(f0, f12);
    f1 = pf::add(f1, f13);
    arena::sta<uint32_t>(v0, z2f::bits(f0));
    {
        arena::stb<uint32_t>(v0, 4, z2f::bits(f1));
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// setVibrationEnableWorkAdrs (0x114b580): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setVibrationEnableWorkAdrs(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        g::u32_0118f5b0(a0);
        return v0;
    }
}

// usbdevMouseGetStatus (0x114b6e0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t usbdevMouseGetStatus()
{
    uint32_t v0 = 0;
    v0 = g::a_01220000;
    {
        v0 = v0 - 0x4FACu;
        return v0;
    }
}

// windowSemiTransRate (0x1155b50): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t windowSemiTransRate()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        v0 = v0 - 0x530u;
        return v0;
    }
}

// windowGetCurrentWindowHandle (0x11560f8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t windowGetCurrentWindowHandle()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_0118fab8();
        return v0;
    }
}

// windowSetTex (0x1156338): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t windowSetTex(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        g::u32_0118fa90(a0);
        return v0;
    }
}

// adpcmOpenChkComplete (0x1157870): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t adpcmOpenChkComplete(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1376))));
    { int64_t result = (int64_t)(int32_t)a0 * (int64_t)(int32_t)v0; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)290 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a0))));
    (v0 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)v0, -17136)));
    (v0 = (uint64_t)(v0 >> (32 + 4)));
    {
        (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)1));
        return v0;
    }
}

// adpcmCloseReq (0x1157940): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t adpcmCloseReq(uint64_t a0, uint64_t a1)
{
    uint64_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1376))));
    { int64_t result = (int64_t)(int32_t)a0 * (int64_t)(int32_t)v0; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)290 << 16))));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)at, 4294950104))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)at, (uint32_t)a0))));
    {
        const bool c = (int64_t)a1 == 0;
        arena::stb<uint32_t>((uint32_t)a0, 68, (uint32_t)a1);
        if (!c) {
            S5977{(uint32_t)a1}.u32_0000(0u);
        }
    }
    (v0 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)a0, 56)));
    (v1 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
    (v1 = (uint64_t)(Z2_SX64(v1) << 22));
    (v0 = (uint64_t)(v0 | v1));
    {
        arena::stb<uint64_t>((uint32_t)a0, 56, v0);
        return v0;
    }
}

// adpcmCloseFadeReq (0x1157978): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t adpcmCloseFadeReq(uint64_t a0, uint64_t a1, float f12)
{
    uint64_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1376))));
    (v1 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
    (v1 = (uint64_t)(Z2_SX64(v1) << 24));
    { int64_t result = (int64_t)(int32_t)a0 * (int64_t)(int32_t)v0; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)290 << 16))));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)at, 4294950104))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)at, (uint32_t)a0))));
    (v0 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)a0, 56)));
    { float f = f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 80, bits); }
    (v0 = (uint64_t)(v0 | v1));
    arena::stb<uint32_t>((uint32_t)a0, 88, 0u);
    arena::stb<uint64_t>((uint32_t)a0, 56, v0);
    {
        const bool c = (int64_t)a1 == 0;
        arena::stb<uint32_t>((uint32_t)a0, 68, (uint32_t)a1);
        if (!c) {
            S5978{(uint32_t)a1}.u32_0000(0u);
        }
    }
    (v0 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)a0, 56)));
    (v1 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
    (v1 = (uint64_t)(Z2_SX64(v1) << 22));
    (v0 = (uint64_t)(v0 | v1));
    {
        arena::stb<uint64_t>((uint32_t)a0, 56, v0);
        return v0;
    }
}

// adpcmCloseFadeSetVol (0x11579d0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF adpcmCloseFadeSetVol(uint32_t a0, float f12)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    v0 = 0x560u;
    f1 = z2f::flt(0u);
    { int64_t result = (int64_t)(int32_t)a0 * (int64_t)(int32_t)v0; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a0 = (uint32_t)((int32_t)((int32_t)result))); }
    at = g::a_01220000;
    at = at - 0x4328u;
    a0 = at + a0;
    f0 = z2f::flt(arena::ldb<uint32_t>(a0, 76));
    fcr31 = (pf::eq(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        arena::stb<uint32_t>(a0, 80, z2f::bits(f12));
    } else {
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// adpcmCloseChkComplete (0x1157a00): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t adpcmCloseChkComplete(uint64_t a0)
{
    uint64_t v0 = 0;
    (v0 = (uint64_t)(a0 ^ (uint64_t)(uint16_t)1));
    {
        (v0 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        return v0;
    }
}

// adpcmDeleteAdpcmSeq (0x1157a10): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t adpcmDeleteAdpcmSeq(uint64_t a0)
{
    uint64_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1376))));
    (v1 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
    (v1 = (uint64_t)(Z2_SX64(v1) << 23));
    { int64_t result = (int64_t)(int32_t)a0 * (int64_t)(int32_t)v0; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)290 << 16))));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)at, 4294950104))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)at, (uint32_t)a0))));
    (v0 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)a0, 56)));
    (v0 = (uint64_t)(v0 | v1));
    {
        arena::stb<uint64_t>((uint32_t)a0, 56, v0);
        return v0;
    }
}

// adpcmSetVol (0x1157a40): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t adpcmSetVol(uint64_t a0, float f12, float f13)
{
    uint64_t at = 0;
    uint64_t v0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1376))));
    { int64_t result = (int64_t)(int32_t)a0 * (int64_t)(int32_t)v0; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)290 << 16))));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)at, 4294950104))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)at, (uint32_t)a0))));
    (v0 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)a0, 56)));
    (v0 = (uint64_t)(v0 >> (32 + 7)));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)1));
    if ((int64_t)v0 == 0) {
        { float f = f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 88, bits); }
        { float f = f13; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 80, bits); }
    }
    {
        return v0;
    }
}

// adpcmSetPitch (0x1157a78): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t adpcmSetPitch(uint32_t a0, float f12, float f13)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    v0 = 0x560u;
    { int64_t result = (int64_t)(int32_t)a0 * (int64_t)(int32_t)v0; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a0 = (uint32_t)((int32_t)((int32_t)result))); }
    at = g::a_01220000;
    at = at - 0x4328u;
    a0 = at + a0;
    arena::stb<uint32_t>(a0, 100, z2f::bits(f13));
    {
        arena::stb<uint32_t>(a0, 96, z2f::bits(f12));
        return v0;
    }
}

// adpcmGamePause (0x1157b78): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t adpcmGamePause(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        g::u32_0118faf8(a0);
        return v0;
    }
}

// seSetVol (0x11587a8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6007
inline void seSetVol(S6007 a0, float f12)
{
    {
        a0.f32_0018(f12);
        
        return;
    }
}

// manager_sub_01159008 (0x1159008): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t manager_sub_01159008(uint32_t a0)
{
    uint32_t a1 = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)290 << 16))));
    a1 = S6025{(uint32_t)a0}.u32_0048();
    (a0 = (uint32_t)((int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, -10464))));
    (v0 = (uint64_t)(arena::ldb<uint64_t>(a0, 0)));
    S9866{(uint32_t)a1}.u64_0000(v0);
    (v1 = (uint64_t)(arena::ldb<uint64_t>(a0, 8)));
    S9866{(uint32_t)a1}.u64_0008(v1);
    (v0 = (uint64_t)(arena::ldb<uint64_t>(a0, 16)));
    S9866{(uint32_t)a1}.u64_0010(v0);
    (v1 = (uint64_t)(arena::ldb<uint64_t>(a0, 24)));
    S9866{(uint32_t)a1}.u64_0018(v1);
    (v0 = (uint64_t)(arena::ldb<uint64_t>(a0, 32)));
    S9866{(uint32_t)a1}.u64_0020(v0);
    (v1 = (uint64_t)(arena::ldb<uint64_t>(a0, 40)));
    S9866{(uint32_t)a1}.u64_0028(v1);
    (v0 = (uint64_t)(arena::ldb<uint64_t>(a0, 48)));
    S9866{(uint32_t)a1}.u64_0030(v0);
    (v1 = (uint64_t)(arena::ldb<uint64_t>(a0, 56)));
    S9866{(uint32_t)a1}.u64_0038(v1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)g::u32_0121d728())));
    S9866{(uint32_t)a1}.u32_0040((uint32_t)v0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)g::u32_0121d724())));
    {
        S9866{(uint32_t)a1}.u32_0044((uint32_t)v1);
        return v0;
    }
}

// seDelayPlay3DTest (0x11590b0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t seDelayPlay3DTest()
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// sheetFsAddStageTexSegIndex (0x115bab8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t sheetFsAddStageTexSegIndex(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01220000;
    a0 = a0 << 3;
    v0 = arena::lda<uint32_t>(v1 - 0x1408u);
    a0 = a0 + v0;
    v0 = arena::lda<uint32_t>(a0);
    v1 = v0 + 1u;
    {
        arena::sta<uint32_t>(a0, v1);
        return v0;
    }
}

// sheetFsDecStageTexSegIndex (0x115bad8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t sheetFsDecStageTexSegIndex(uint32_t a0)
{
    uint32_t v0 = 0;
    a0 = a0 << 3;
    v0 = g::u32_0121ebf8();
    a0 = a0 + v0;
    v0 = arena::lda<uint32_t>(a0);
    v0 = v0 - 1u;
    {
        arena::sta<uint32_t>(a0, v0);
        return v0;
    }
}

// sheetFsSetStageTexSegTexSegDef (0x115bb98): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t sheetFsSetStageTexSegTexSegDef(uint32_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = g::a_01220000;
    a0 = a0 << 3;
    v1 = g::u32_0121ebf8();
    a0 = a0 + v1;
    {
        arena::stb<uint32_t>(a0, 4, a1);
        return v0;
    }
}

// sheetFsGetStageTexSegTexSegDef (0x115bbb0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t sheetFsGetStageTexSegTexSegDef(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = g::a_01220000;
    a0 = a0 << 3;
    v1 = arena::lda<uint32_t>(v0 - 0x1408u);
    a0 = a0 + v1;
    {
        v0 = arena::ldb<uint32_t>(a0, 4);
        return v0;
    }
}

// sheetFsGetDirectFileSize (0x115c1e0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t sheetFsGetDirectFileSize(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = g::a_01220000;
    a0 = a0 << 3;
    v1 = arena::lda<uint32_t>(v0 - 0x13C4u);
    v1 = v1 + a0;
    {
        v0 = arena::ldb<uint32_t>(v1, 4);
        return v0;
    }
}

// sheetFileGetSize (0x115cfc0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1139
inline uint32_t sheetFileGetSize(S1139 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0010();
        return v0;
    }
}

// sheetHeaderObjSearchSheetId (0x115ec48): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t sheetHeaderObjSearchSheetId(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = g::a_01190000;
    a0 = a0 << 2;
    v1 = arena::lda<uint32_t>(v0 - 0x1E0u);
    a0 = a0 + v1;
    {
        v0 = arena::lda<uint32_t>(a0);
        return v0;
    }
}

// sheetMgrAddSegLoadList (0x115ed10): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6105
inline uint32_t sheetMgrAddSegLoadList(S6105 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = g::a_01220000;
    v0 = v0 - 0x1378u;
    v1 = arena::lda<uint32_t>(v0);
    a0.u32_004c(v1);
    {
        arena::sta<uint32_t>(v0, a0.a);
        return v0;
    }
}

// sheetMgrGetSegLoadHeader (0x115ed28): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t sheetMgrGetSegLoadHeader()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_0121ec88();
        return v0;
    }
}

// sheetMgrAddSegInitList (0x115ed38): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6106
inline uint32_t sheetMgrAddSegInitList(S6106 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01220000;
    a0.u32_0050(0u);
    v1 = v1 - 0x1370u;
    v0 = arena::lda<uint32_t>(v1);
    if (v0 == 0) {
        arena::sta<uint32_t>(v1, a0.a);
    } else {
        v1 = g::a_01220000;
        v0 = arena::lda<uint32_t>(v1 - 0x136Cu);
        arena::stb<uint32_t>(v0, 80, a0.a);
        goto L_115ed64;
    }
    v1 = g::a_01220000;
L_115ed64:
    {
        arena::sta<uint32_t>(v1 - 0x136Cu, a0.a);
        return v0;
    }
}

// sheetMgrGetSegInitHeader (0x115edb0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t sheetMgrGetSegInitHeader()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_0121ec90();
        return v0;
    }
}

// sheetMgrSetNoWaitMode (0x115fa20): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t sheetMgrSetNoWaitMode(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        g::u32_0118fe30(a0);
        return v0;
    }
}

// get_camera_lws_animation_param (0x1161c80): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t get_camera_lws_animation_param(S1105 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0000();
        return v0;
    }
}

// get_boot_obj_camera_lws_animation (0x1161f70): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t get_boot_obj_camera_lws_animation(S1105 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_00ac();
        return v0;
    }
}

// is_loop_camera_lws_animation (0x1161f78): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6195
inline uint32_t is_loop_camera_lws_animation(S6195 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0010();
    v0 = v0 & 7u;
    {
        v0 = 0u < v0 ? 1u : 0u;
        return v0;
    }
}

// is_sub_type_camera_lws_animation (0x1161fa0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t is_sub_type_camera_lws_animation(S1105 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0010();
    v0 = v0 >> 3;
    v0 = v0 & 7u;
    v0 = v0 ^ 1u;
    {
        v0 = v0 < 1u ? 1u : 0u;
        return v0;
    }
}

// reset_main_type_camera_lws_animation_update_flag (0x1162018): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t reset_main_type_camera_lws_animation_update_flag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    {
        g::u32_0118fe50(0u);
        return v0;
    }
}

// is_same_camera_lws_animation (0x1162150): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t is_same_camera_lws_animation(uint64_t a0, uint64_t a1)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    bool df_v1 = false;
    (v0 = (uint64_t)(((uint64_t)a0 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
    if ((int64_t)v0 == 0) {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    } else {
        {
            const bool c = (int64_t)a1 == 0;
            (v1 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 1)))); df_v1 = true;
            if (!c) {
                (v1 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(v1, (uint32_t)a0)))); df_v1 = true;
                v1 = v1 << 6; df_v1 = true;
                (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)291 << 16))));
                (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, v1))));
                (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a0, -20464))));
                {
                    const bool c = (int64_t)a0 == (int64_t)a1;
                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                    if (c) {
                        goto L_1162184;
                    }
                }
            }
        }
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    }
L_1162184:
    {
        return v0;
    }
}

// stop_camera_lws_animation_geometry_pointer_reference (0x1162208): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t stop_camera_lws_animation_geometry_pointer_reference(uint64_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 1))));
    (v1 = (uint64_t)(((uint64_t)a0 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
    {
        const bool c = (int64_t)v1 == 0;
        (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(v0, (uint32_t)a0))));
        if (!c) {
            (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32(v0, 6))));
            at = g::a_01230000;
            (at = (uint32_t)((int32_t)((int32_t)Z2_ADD32(at, (uint32_t)v1))));
            arena::sta<uint32_t>(at - 0x4FA8u, 0u);
            {
                v0 = 1u;
                return v0;
            }
        }
    }
    {
        v0 = 0u;
        return v0;
    }
}

// stop_camera_lws_animation_callback (0x1162238): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t stop_camera_lws_animation_callback(uint64_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 1))));
    (v1 = (uint64_t)(((uint64_t)a0 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
    {
        const bool c = (int64_t)v1 == 0;
        (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(v0, (uint32_t)a0))));
        if (!c) {
            (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32(v0, 6))));
            at = g::a_01230000;
            (at = (uint32_t)((int32_t)((int32_t)Z2_ADD32(at, (uint32_t)v1))));
            arena::sta<uint32_t>(at - 0x4F50u, 0u);
            {
                v0 = 1u;
                return v0;
            }
        }
    }
    {
        v0 = 0u;
        return v0;
    }
}

// manager_sub_011629B8 (0x11629b8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t manager_sub_011629B8(S1105 a0)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    v0 = a0.u32_0064();
    {
        const bool c = v0 == 0;
        v0 = 0u;
        if (!c) {
            f1 = a0.f32_0068();
            f0 = z2f::flt(0u);
            fcr31 = (pf::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            {
                const bool c = (fcr31 & 0x800000u) != 0u;
                v0 = 1u;
                if (!c) {
                    v0 = 0u;
                }
            }
        }
    }
    {
        return v0;
    }
}

// get_clip_screen (0x1162f10): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t get_clip_screen(S1105 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0250();
        return v0;
    }
}

// get_transform_matrix_set (0x1162f18): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6282
inline uint32_t get_transform_matrix_set(S6282 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0254();
        return v0;
    }
}

// get_change_grace_time_camera_region (0x1163808): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float get_change_grace_time_camera_region(uint64_t a0)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    float f0 = 0.0f;
    bool df_v0 = false;
    {
        const bool c = (int64_t)a0 == 0;
        (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            (v0 = (uint32_t)((int32_t)((int32_t)S6289{(uint32_t)a0}.u32_0014()))); df_v0 = true;
            {
                const bool c = v0 != 0;
                (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                if (!c) {
                    (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                }
            }
        }
    }
    if ((int64_t)v1 != 0) {
        (v0 = (uint32_t)((int32_t)((int32_t)S6289{(uint32_t)a0}.u32_0014()))); df_v0 = true;
        {
            f0 = z2f::flt(arena::ldb<uint32_t>(v0, 24));
            return f0;
        }
    }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    {
        return f0;
    }
}

// manager_sub_01164260 (0x1164260): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t manager_sub_01164260(uint64_t a0)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    bool df_v1 = false;
    {
        const bool c = (int64_t)a0 == 0;
        (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
        if (!c) {
            (v1 = (uint32_t)((int32_t)((int32_t)S6330{(uint32_t)a0}.u32_0014()))); df_v1 = true;
            if (v1 != 0) {
                goto L_1164278;
            }
        }
    }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1164278:
    {
        return v0;
    }
}

// set_screen_wide_and_progressive (0x1164468): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF set_screen_wide_and_progressive(uint64_t a0, uint64_t a1)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    if ((int64_t)a0 != 0) {
        if ((int64_t)a1 == 0) {
            at = 0x3FAA0000u;
            at = at | 0xAAAAu;
            { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
            v0 = g::a_01190000;
            goto L_11644c0;
        }
        at = 0x3F800000u;
        { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
        v0 = g::a_01190000;
        goto L_11644c0;
    }
    {
        const bool c = (int64_t)a1 != 0;
        v0 = g::a_01190000;
        if (!c) {
            at = 0x3F800000u;
            { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
            goto L_11644c0;
        }
    }
    at = 0x3F400000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
L_11644c0:
    {
        arena::sta<uint32_t>(v0 - 0x19Cu, z2f::bits(f0));
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// set_view_angle (0x11644c8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6332
inline void set_view_angle(S6332 a0, float f12)
{
    {
        a0.f32_000c(f12);
        
        return;
    }
}

// get_screen_width (0x11644f0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6333
inline uint32_t get_screen_width(S6333 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0000();
        return v0;
    }
}

// get_screen_height (0x11644f8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6334
inline uint32_t get_screen_height(S6334 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0004();
        return v0;
    }
}

// get_aspect_ratio (0x1164500): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6335
inline RetVF get_aspect_ratio(S6335 a0)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t fcr31 = 0;
    f0 = a0.f32_0008();
    f2 = g::f32_0118fe64();
    v0 = g::a_01190000;
    f1 = g::f32_0118fe68();
    f0 = pf::mul(f0, f2);
    f0 = pf::div(fcr31, f0, f1);
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// get_view_angle (0x1164530): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6336
inline float get_view_angle(S6336 a0)
{
    float f0 = 0.0f;
    {
        f0 = a0.f32_000c();
        return f0;
    }
}

// get_near_clip_z_clip_screen (0x1164558): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float get_near_clip_z_clip_screen()
{
    uint32_t at = 0;
    float f0 = 0.0f;
    at = 0x3D4C0000u;
    at = at | 0xCCCCu;
    f0 = z2f::flt(at);
    {
        return f0;
    }
}

// get_far_clip_z_clip_screen (0x1164570): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float get_far_clip_z_clip_screen()
{
    uint32_t at = 0;
    float f0 = 0.0f;
    at = 0x477F0000u;
    at = at | 0xFF00u;
    f0 = z2f::flt(at);
    {
        return f0;
    }
}

// get_z_buf_min_clip_screen (0x1164588): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float get_z_buf_min_clip_screen()
{
    uint32_t at = 0;
    float f0 = 0.0f;
    at = 0x437F0000u;
    f0 = z2f::flt(at);
    {
        return f0;
    }
}

// get_z_buf_max_clip_screen (0x1164598): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float get_z_buf_max_clip_screen()
{
    uint32_t at = 0;
    float f0 = 0.0f;
    at = 0x4B7E0000u;
    at = at | 0xD260u;
    f0 = z2f::flt(at);
    {
        return f0;
    }
}

// get_scissor_clip_matrix (0x1164ca8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t get_scissor_clip_matrix(uint32_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    a1 = a1 << 6;
    v0 = a0 + a1;
    {
        v0 = v0 + 0x1E0u;
        return v0;
    }
}

// get_WV_matrix (0x1164cb8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t get_WV_matrix(uint64_t a0)
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
        return v0;
    }
}

// ResetDamageClass (0x1166de8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6362
inline uint32_t ResetDamageClass(S6362 a0)
{
    uint32_t v0 = 0;
    v0 = 0xFFFFFFFFu;
    a0.u32_0068(0u);
    a0.u32_0060(v0);
    a0.u32_0054(v0);
    a0.u32_0058(0u);
    a0.u32_0000(0u);
    a0.u32_005c(0u);
    {
        a0.u32_0064(0u);
        return v0;
    }
}

// SetDamageClassDamageTableType (0x1166eb8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t SetDamageClassDamageTableType(uint64_t a0)
{
    uint64_t v0 = 0;
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    {
        g::u32_0118fe78((uint32_t)v0);
        return v0;
    }
}

// getEditWorkInitData (0x1169c30): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t getEditWorkInitData(uint64_t a0)
{
    uint64_t v0 = 0;
    if ((int64_t)a0 != 0) {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)S6394{(uint32_t)a0}.u32_0008())));
        {
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, (uint32_t)v0))));
            return v0;
        }
    }
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// getPointData (0x1169d48): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t getPointData(uint64_t a0, uint64_t a1)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    bool df_v1 = false;
    {
        const bool c = (int64_t)a0 == 0;
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            if ((int32_t)a1 >= 0) {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a1, 1))));
                (v1 = (uint32_t)((int32_t)((int32_t)S6406{(uint32_t)a0}.u32_0000()))); df_v1 = true;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a1))));
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 4))));
                (v1 = (uint32_t)(((uint64_t)a1 < (uint64_t)z2f::sx64(v1)) ? 1 : 0)); df_v1 = true;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, (uint32_t)v0))));
                {
                    const bool c = v1 != 0;
                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 16))));
                    if (!c) {
                        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                    }
                }
            }
        }
    }
    {
        return v0;
    }
}

// getLineData (0x1169de0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t getLineData(uint64_t a0, uint64_t a1)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    bool df_v1 = false;
    {
        const bool c = (int64_t)a0 == 0;
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            if ((int32_t)a1 >= 0) {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a1, 1))));
                (v1 = (uint32_t)((int32_t)((int32_t)S6412{(uint32_t)a0}.u32_0000()))); df_v1 = true;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a1))));
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 4))));
                (v1 = (uint32_t)(((uint64_t)a1 < (uint64_t)z2f::sx64(v1)) ? 1 : 0)); df_v1 = true;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, (uint32_t)v0))));
                {
                    const bool c = v1 != 0;
                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 16))));
                    if (!c) {
                        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                    }
                }
            }
        }
    }
    {
        return v0;
    }
}

// getRootPointData (0x1169e68): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t getRootPointData(uint64_t a0, uint64_t a1)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    bool df_v1 = false;
    {
        const bool c = (int64_t)a0 == 0;
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            if ((int32_t)a1 >= 0) {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a1, 1))));
                (v1 = (uint32_t)((int32_t)((int32_t)S6413{(uint32_t)a0}.u32_0000()))); df_v1 = true;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a1))));
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 4))));
                (v1 = (uint32_t)(((uint64_t)a1 < (uint64_t)z2f::sx64(v1)) ? 1 : 0)); df_v1 = true;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, (uint32_t)v0))));
                {
                    const bool c = v1 != 0;
                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 16))));
                    if (!c) {
                        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                    }
                }
            }
        }
    }
    {
        return v0;
    }
}

// getGoalPointData (0x1169ea8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t getGoalPointData(uint64_t a0, uint64_t a1)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    bool df_v1 = false;
    {
        const bool c = (int64_t)a0 == 0;
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            if ((int32_t)a1 >= 0) {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a1, 1))));
                (v1 = (uint32_t)((int32_t)((int32_t)S6420{(uint32_t)a0}.u32_0000()))); df_v1 = true;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a1))));
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 4))));
                (v1 = (uint32_t)(((uint64_t)a1 < (uint64_t)z2f::sx64(v1)) ? 1 : 0)); df_v1 = true;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, (uint32_t)v0))));
                {
                    const bool c = v1 != 0;
                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 16))));
                    if (!c) {
                        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                    }
                }
            }
        }
    }
    {
        return v0;
    }
}

// getSubPointData (0x1169ee8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t getSubPointData(uint64_t a0, uint64_t a1)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    bool df_v1 = false;
    {
        const bool c = (int64_t)a0 == 0;
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            if ((int32_t)a1 >= 0) {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a1, 1))));
                (v1 = (uint32_t)((int32_t)((int32_t)S6421{(uint32_t)a0}.u32_0000()))); df_v1 = true;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a1))));
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 4))));
                (v1 = (uint32_t)(((uint64_t)a1 < (uint64_t)z2f::sx64(v1)) ? 1 : 0)); df_v1 = true;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, (uint32_t)v0))));
                {
                    const bool c = v1 != 0;
                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 16))));
                    if (!c) {
                        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                    }
                }
            }
        }
    }
    {
        return v0;
    }
}

// getInterestPointData (0x1169ff0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t getInterestPointData(uint64_t a0, uint64_t a1)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    bool df_v1 = false;
    {
        const bool c = (int64_t)a0 == 0;
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            if ((int32_t)a1 >= 0) {
                (v1 = (uint32_t)((int32_t)((int32_t)S6424{(uint32_t)a0}.u32_0000()))); df_v1 = true;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a1, 5))));
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, (uint32_t)v0))));
                (v1 = (uint32_t)(((uint64_t)a1 < (uint64_t)z2f::sx64(v1)) ? 1 : 0)); df_v1 = true;
                {
                    const bool c = v1 != 0;
                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 16))));
                    if (!c) {
                        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                    }
                }
            }
        }
    }
    {
        return v0;
    }
}

// getDeadPointData (0x116a040): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t getDeadPointData(uint64_t a0, uint64_t a1)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    bool df_v1 = false;
    {
        const bool c = (int64_t)a0 == 0;
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            if ((int32_t)a1 >= 0) {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a1, 1))));
                (v1 = (uint32_t)((int32_t)((int32_t)S6425{(uint32_t)a0}.u32_0000()))); df_v1 = true;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a1))));
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 4))));
                (v1 = (uint32_t)(((uint64_t)a1 < (uint64_t)z2f::sx64(v1)) ? 1 : 0)); df_v1 = true;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, (uint32_t)v0))));
                {
                    const bool c = v1 != 0;
                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 16))));
                    if (!c) {
                        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                    }
                }
            }
        }
    }
    {
        return v0;
    }
}

// getLayoutPointData (0x116a098): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t getLayoutPointData(uint64_t a0, uint64_t a1)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    bool df_v1 = false;
    {
        const bool c = (int64_t)a0 == 0;
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            if ((int32_t)a1 >= 0) {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a1, 1))));
                (v1 = (uint32_t)((int32_t)((int32_t)S6425{(uint32_t)a0}.u32_0000()))); df_v1 = true;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a1))));
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 4))));
                (v1 = (uint32_t)(((uint64_t)a1 < (uint64_t)z2f::sx64(v1)) ? 1 : 0)); df_v1 = true;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, (uint32_t)v0))));
                {
                    const bool c = v1 != 0;
                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 16))));
                    if (!c) {
                        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                    }
                }
            }
        }
    }
    {
        return v0;
    }
}

// getSnapShotFormat (0x1341920): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSnapShotFormat()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        v0 = v0 + 0x544Cu;
        return v0;
    }
}

// GAMEUTIL_get_sight_on_reverse_cntrlLR_bool (0x1342b40): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GAMEUTIL_get_sight_on_reverse_cntrlLR_bool()
{
    uint32_t v0 = 0;
    v0 = g::u32_01465610();
    {
        v0 = 0u < v0 ? 1u : 0u;
        return v0;
    }
}

// GAMEUTIL_get_sight_on_reverse_cntrlUD_bool (0x1342b70): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GAMEUTIL_get_sight_on_reverse_cntrlUD_bool()
{
    uint32_t v0 = 0;
    v0 = g::u32_01465614();
    {
        v0 = 0u < v0 ? 1u : 0u;
        return v0;
    }
}

// GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool (0x1342c70): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool()
{
    uint32_t v0 = 0;
    v0 = g::u32_0146561c();
    {
        v0 = 0u < v0 ? 1u : 0u;
        return v0;
    }
}

// GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool (0x1342ca0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool()
{
    uint32_t v0 = 0;
    v0 = g::u32_01465620();
    {
        v0 = 0u < v0 ? 1u : 0u;
        return v0;
    }
}

// GAMEUTIL_set_auto_get_flag_boss_interest_position (0x1343b28): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GAMEUTIL_set_auto_get_flag_boss_interest_position(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::u32_01465628(a0);
        return v0;
    }
}

// GAMEUTIL_reset_move_angle (0x1343cd0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6536
inline void GAMEUTIL_reset_move_angle(S6536 a0)
{
    {
        a0.u32_0000(0u);
        
        return;
    }
}

// GAMEUTIL_set_parameter_move_angle (0x1343cd8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6544
inline float GAMEUTIL_set_parameter_move_angle(S6544 a0, float f12, float f13, float f14, float f15, float f16, float f17)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    at = 0x3C8E0000u;
    at = at | 0xFA35u;
    f0 = z2f::flt(at);
    a0.f32_0010(f15);
    f17 = pf::mul(f17, f0);
    f12 = pf::mul(f12, f0);
    f13 = pf::mul(f13, f0);
    f14 = pf::mul(f14, f0);
    f16 = pf::mul(f16, f0);
    a0.f32_0018(f17);
    a0.f32_0004(f12);
    a0.f32_0008(f13);
    a0.f32_000c(f14);
    {
        a0.f32_0014(f16);
        return f0;
    }
}

// GAMEUTIL_begin_move_angle (0x1343d18): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6545
inline void GAMEUTIL_begin_move_angle(S6545 a0)
{
    {
        a0.u32_0000(0u);
        
        return;
    }
}

// GAMEUTIL_get_cur_velocity_move_angle (0x1343e10): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6546
inline float GAMEUTIL_get_cur_velocity_move_angle(S6546 a0)
{
    float f0 = 0.0f;
    {
        f0 = a0.f32_0000();
        return f0;
    }
}

// GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset (0x1343ee8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6549
inline void GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(S6549 a0, uint32_t a1)
{
    {
        a0.u32_0018(a1);
        
        return;
    }
}

// GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset (0x1343ef0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6550
inline void GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(S6550 a0, float f12)
{
    {
        a0.f32_0050(f12);
        
        return;
    }
}

// GAMEUTIL_set_parameter_col_plane_info_filter (0x13440a8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6557
inline void GAMEUTIL_set_parameter_col_plane_info_filter(S6557 a0, float f12, float f13)
{
    a0.f32_0074(f13);
    {
        a0.f32_0070(f12);
        
        return;
    }
}

// GAMEUTIL_set_parameter_position_filter (0x1344208): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void GAMEUTIL_set_parameter_position_filter(S1105 a0, float f12)
{
    {
        a0.f32_0024(f12);
        
        return;
    }
}

// GAMEUTIL_reset_status_manager (0x13445c0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void GAMEUTIL_reset_status_manager(S1105 a0, uint32_t a1)
{
    a0.u32_0000(a1);
    a0.u32_000c(0u);
    a0.u32_0008(a1);
    {
        a0.u32_0004(a1);
        
        return;
    }
}

// GAMEUTIL_is_status_change_status_manager (0x1344628): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline RetVF GAMEUTIL_is_status_change_status_manager(S1105 a0)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    f1 = a0.f32_000c();
    f0 = z2f::flt(0u);
    fcr31 = (pf::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        v0 = 1u;
        if (!c) {
            v0 = 0u;
        }
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// GAMEUTIL_get_status_continue_time_status_manager (0x1344648): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6591
inline float GAMEUTIL_get_status_continue_time_status_manager(S6591 a0)
{
    float f0 = 0.0f;
    {
        f0 = a0.f32_000c();
        return f0;
    }
}

// GAMEUTIL_get_cur_status_status_manager (0x1344650): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t GAMEUTIL_get_cur_status_status_manager(S1105 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0000();
        return v0;
    }
}

// GAMEUTIL_get_pre_status_status_manager (0x1344658): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6599
inline uint32_t GAMEUTIL_get_pre_status_status_manager(S6599 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0004();
        return v0;
    }
}

// GAMEUTIL_get_pre_changed_status_status_manager (0x1344660): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6604
inline uint32_t GAMEUTIL_get_pre_changed_status_status_manager(S6604 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0008();
        return v0;
    }
}

// getSightOnRevCntrlLR (0x1344668): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSightOnRevCntrlLR()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        v0 = v0 + 0x5610u;
        return v0;
    }
}

// getSightOnRevCntrlUD (0x1344678): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSightOnRevCntrlUD()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        v0 = v0 + 0x5614u;
        return v0;
    }
}

// getFreeModeRevControlLR (0x1344698): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getFreeModeRevControlLR()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        v0 = v0 + 0x561Cu;
        return v0;
    }
}

// getFreeModeRevControlUD (0x13446a8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getFreeModeRevControlUD()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        v0 = v0 + 0x5620u;
        return v0;
    }
}

// getFreeModeRevAngleVelRatio (0x13446b8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getFreeModeRevAngleVelRatio()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        v0 = v0 + 0x5624u;
        return v0;
    }
}

// GetGameTimeScaleRatio (0x1345d40): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF GetGameTimeScaleRatio()
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    v0 = g::a_01460000;
    {
        f0 = g::f32_014657ec();
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// GetCurrentGameAnimeTimeScaleRatio (0x1345e38): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF GetCurrentGameAnimeTimeScaleRatio()
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    v0 = g::a_01460000;
    {
        f0 = g::f32_014657f0();
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// GetGameAnimeTimeScaleRatio (0x1345e48): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF GetGameAnimeTimeScaleRatio()
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    v0 = g::a_01460000;
    {
        f0 = g::f32_014659e4();
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// GetPlayerControlButtonContext (0x1345e58): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetPlayerControlButtonContext()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        v0 = v0 + 0x5964u;
        return v0;
    }
}

// RestoreDefaultGameAnimeTimeScaleRatio (0x1345e78): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF RestoreDefaultGameAnimeTimeScaleRatio()
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    at = 0x3F660000u;
    at = at | 0x6666u;
    f0 = z2f::flt(at);
    v0 = g::a_01460000;
    {
        g::f32_014659e4(f0);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// SetDefaultGameAnimeTimeScaleRatio (0x1345e90): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t SetDefaultGameAnimeTimeScaleRatio(float f12)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::f32_014659e4(f12);
        return v0;
    }
}

// getFrameRateMode (0x1345ed0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getFrameRateMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        v0 = v0 + 0x59E8u;
        return v0;
    }
}

// setDefaultPlayerControlButton (0x1346028): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t setDefaultPlayerControlButton(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)S6632{(uint32_t)a0}.u32_0010())));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 22884))));
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a0 = (uint64_t)((a0 & keepMask) | (mem << shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a0 = (uint64_t)((a0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a1 = (uint64_t)((a1 & keepMask) | (mem << shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a1 = (uint64_t)((a1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a2 = (uint64_t)((a2 & keepMask) | (mem << shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a2 = (uint64_t)((a2 & keepMask) | (mem >> shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)a3, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    { uint32_t addr = Z2_ADD32((uint32_t)a3, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    { uint32_t addr = Z2_ADD32((uint32_t)a3, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    { uint32_t addr = Z2_ADD32((uint32_t)a3, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    { uint32_t addr = Z2_ADD32((uint32_t)a3, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    { uint32_t addr = Z2_ADD32((uint32_t)a3, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a0 = (uint64_t)((a0 & keepMask) | (mem << shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a0 = (uint64_t)((a0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a1 = (uint64_t)((a1 & keepMask) | (mem << shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)v1, 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = arena::lda<uint64_t>(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a1 = (uint64_t)((a1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = Z2_ADD32((uint32_t)a3, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    { uint32_t addr = Z2_ADD32((uint32_t)a3, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    { uint32_t addr = Z2_ADD32((uint32_t)a3, 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    { uint32_t addr = Z2_ADD32((uint32_t)a3, 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = arena::lda<uint64_t>(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); arena::sta<uint64_t>(aligned_addr, new_data); }
    {
        return v0;
    }
}

// getFadeValue (0x1346210): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF getFadeValue()
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    v0 = g::a_01460000;
    {
        f0 = g::f32_01465a50();
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl (0x1346df0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6671
inline void set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(S6671 a0, float f12, float f13, float f14, float f15)
{
    a0.f32_0078(f15);
    a0.f32_006c(f12);
    a0.f32_0070(f13);
    {
        a0.f32_0074(f14);
        
        return;
    }
}

// set_base_yaw_parameter_nico_yaw_pitch_cntrl (0x1346fe8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6681
inline float set_base_yaw_parameter_nico_yaw_pitch_cntrl(S6681 a0, uint32_t a1, float f12, float f13, float f14, float f15, float f16, float f17)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    at = 0x3C8E0000u;
    at = at | 0xFA35u;
    f0 = z2f::flt(at);
    a0.f32_00e4(f17);
    f16 = pf::mul(f16, f0);
    a0.u32_00cc(a1);
    f12 = pf::mul(f12, f0);
    f13 = pf::mul(f13, f0);
    f14 = pf::mul(f14, f0);
    f15 = pf::mul(f15, f0);
    a0.f32_00e0(f16);
    a0.f32_00d0(f12);
    a0.f32_00d4(f13);
    a0.f32_00d8(f14);
    {
        a0.f32_00dc(f15);
        return f0;
    }
}

// set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl (0x1347358): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6695
inline void set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(S6695 a0, float f12)
{
    {
        a0.f32_0138(f12);
        
        return;
    }
}

// set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl (0x1347360): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6696
inline void set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(S6696 a0, float f12)
{
    {
        a0.f32_013c(f12);
        
        return;
    }
}

// set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl (0x1347598): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6701
inline void set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl(S6701 a0, uint32_t a1)
{
    {
        a0.u32_0030(a1);
        
        return;
    }
}

// is_enable_base_yaw_rot_nico_yaw_pitch_cntrl (0x1347838): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2788
inline uint32_t is_enable_base_yaw_rot_nico_yaw_pitch_cntrl(S2788 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_00cc();
        return v0;
    }
}

// is_enable_base_pitch_rot_nico_yaw_pitch_cntrl (0x1347840): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2788
inline uint32_t is_enable_base_pitch_rot_nico_yaw_pitch_cntrl(S2788 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_00e8();
        return v0;
    }
}

// get_base_yaw_move_nico_yaw_pitch_cntrl (0x1347848): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6718
inline float get_base_yaw_move_nico_yaw_pitch_cntrl(S6718 a0)
{
    float f0 = 0.0f;
    {
        f0 = a0.f32_0058();
        return f0;
    }
}

// set_base_yaw_nico_yaw_pitch_cntrl (0x1347858): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6720
inline void set_base_yaw_nico_yaw_pitch_cntrl(S6720 a0, float f12)
{
    {
        a0.f32_005c(f12);
        
        return;
    }
}

// set_base_pitch_nico_yaw_pitch_cntrl (0x1347860): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6721
inline void set_base_pitch_nico_yaw_pitch_cntrl(S6721 a0, float f12)
{
    {
        a0.f32_0068(f12);
        
        return;
    }
}

// get_base_yaw_nico_yaw_pitch_cntrl (0x1347868): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6722
inline float get_base_yaw_nico_yaw_pitch_cntrl(S6722 a0)
{
    float f0 = 0.0f;
    {
        f0 = a0.f32_005c();
        return f0;
    }
}

// get_base_pitch_nico_yaw_pitch_cntrl (0x1347870): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6729
inline float get_base_pitch_nico_yaw_pitch_cntrl(S6729 a0)
{
    float f0 = 0.0f;
    {
        f0 = a0.f32_0068();
        return f0;
    }
}

// backStageGetBossSaveArea (0x13494a8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t backStageGetBossSaveArea()
{
    uint32_t v0 = 0;
    v0 = g::a_011e0000;
    {
        v0 = v0 - 0xB80u;
        return v0;
    }
}

// backStageInit (0x13494b8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t backStageInit()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = g::a_011e0000;
    v1 = 0xFFFFFFFFu;
    v0 = v0 - 0xBC8u;
    arena::stb<uint32_t>(v0, 72, v1);
    arena::sta<uint32_t>(v0, v1);
    {
        arena::stb<uint32_t>(v0, 36, v1);
        return v0;
    }
}

// bossStatGetDeadBoss (0x134a358): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t bossStatGetDeadBoss()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_01465ad8();
        return v0;
    }
}

// CheckCamFinalizerReady (0x134a778): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t CheckCamFinalizerReady()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_01465ae0();
        return v0;
    }
}

// SetCamFinalizerReady (0x134a788): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t SetCamFinalizerReady(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::u32_01465ae0(a0);
        return v0;
    }
}

// PauseCamFinalizer (0x134a7c0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t PauseCamFinalizer(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::u32_01465b20(a0);
        return v0;
    }
}

// CheckDemoCameraOrientFinished (0x134b260): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6833
inline uint32_t CheckDemoCameraOrientFinished(S6833 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0038();
        return v0;
    }
}

// getDemoEnableFlag (0x134b268): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getDemoEnableFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        v0 = v0 + 0x5B24u;
        return v0;
    }
}

// demoscrCheckDemoCutSkip (0x134c850): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t demoscrCheckDemoCutSkip()
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// endingflowTickAdpcmSeq (0x134d728): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t endingflowTickAdpcmSeq(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_011e0000;
    {
        g::u32_011df744(a0);
        return v0;
    }
}

// gamecore_sub_0134D920 (0x134d920): z2 native of the A1 typed body (tools/z2_rewrite.py); views t0: S6907
inline uint32_t gamecore_sub_0134D920(S6907 t0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = 0x10000u;
    v1 = t0.u32_0014();
    v0 = v0 | 0x869Eu;
    v0 = (int32_t)v0 < (int32_t)v1 ? 1u : 0u;
    if (v0 == 0) {
        v0 = t0.u32_0004();
        v0 = v0 + 1u;
        t0.u32_0004(v0);
    }
    {
        return v0;
    }
}

// initFadeParam (0x134db40): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6915
inline RetVF initFadeParam(S6915 a0, float f12)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    v0 = g::a_01460000;
    v0 = v0 + 0x5650u;
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 360));
    a0.f32_0000(f0);
    f1 = z2f::flt(arena::ldb<uint32_t>(v0, 360));
    a0.f32_000c(f12);
    a0.f32_0004(f1);
    a0.f32_0008(f12);
    {
        a0.f32_0010(f12);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// setFadeParam (0x134db68): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6916
inline RetVF setFadeParam(S6916 a0, uint32_t a1, float f12, float f13)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    v0 = g::a_01460000;
    f2 = a0.f32_0010();
    v0 = v0 + 0x5650u;
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 360));
    a0.f32_0000(f0);
    f1 = z2f::flt(arena::ldb<uint32_t>(v0, 360));
    a0.u32_0014(a1);
    f1 = pf::add(f1, f13);
    a0.f32_0008(f2);
    a0.f32_000c(f12);
    {
        a0.f32_0004(f1);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// calcFadeParam (0x134db98): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6917
inline RetVF calcFadeParam(S6917 a0)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint32_t fcr31 = 0;
    v0 = g::a_01460000;
    f4 = a0.f32_0004();
    f3 = g::f32_014657b8();
    fcr31 = (pf::le(f3, f4)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        f0 = a0.f32_000c();
        if (!c) {
            f1 = a0.f32_0000();
            f2 = a0.f32_0008();
            f3 = pf::sub(f3, f1);
            f1 = pf::sub(f4, f1);
            f0 = pf::sub(f0, f2);
            f3 = pf::div(fcr31, f3, f1);
            f0 = ((float)(f0) * (float)(f3));
            f2 = pf::add(f2, f0);
            {
                a0.f32_0010(f2);
                return RetVF{(uint64_t)z2f::sx64(v0), f0};
            }
        }
    }
    {
        a0.f32_0010(f0);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// checkFadeParam (0x134dbe8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6918
inline RetVF checkFadeParam(S6918 a0)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    v0 = g::a_01460000;
    f1 = a0.f32_0004();
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 22456));
    fcr31 = (pf::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        v0 = 1u;
        if (!c) {
            v0 = 0u;
        }
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// fadeChkStat (0x134dc20): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t fadeChkStat(uint64_t a0)
{
    uint64_t v0 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)g::u32_01465b64())));
    (v0 = (uint64_t)(Z2_SX64(v0) & a0));
    {
        (v0 = (uint64_t)(((uint64_t)0ULL < (uint64_t)v0) ? 1 : 0));
        return v0;
    }
}

// setTreeId (0x134e390): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setTreeId(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    g::u32_01465b68(a0);
    {
        g::u32_01465b6c(0u);
        return v0;
    }
}

// _optionWorkChk (0x134ef80): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t _optionWorkChk(uint32_t a0)
{
    uint32_t v0 = 0;
    a0 = a0 << 2;
    v0 = g::a_011e0000;
    v0 = v0 + a0;
    v0 = arena::lda<uint32_t>(v0 - 0x8B8u);
    {
        return v0;
    }
}

// _optionWorkPtr (0x134ef98): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t _optionWorkPtr(uint32_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    v0 = a0 << 2;
    at = g::a_011e0000;
    at = at - 0x8B8u;
    v0 = at + v0;
    {
        return v0;
    }
}

// _gameIWorkSet (0x134f0d8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t _gameIWorkSet(uint32_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = g::a_01460000;
    a0 = a0 << 2;
    v1 = g::u32_01465b74();
    a0 = a0 + v1;
    {
        arena::sta<uint32_t>(a0, a1);
        return v0;
    }
}

// _gameWorkChk (0x134f108): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t _gameWorkChk(uint32_t a0)
{
    uint32_t v0 = 0;
    a0 = a0 << 2;
    v0 = g::a_011e0000;
    v0 = v0 + a0;
    v0 = arena::lda<uint32_t>(v0 - 0x7E0u);
    {
        return v0;
    }
}

// _gameIWorkChk (0x134f138): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t _gameIWorkChk(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = g::a_01460000;
    a0 = a0 << 2;
    v1 = arena::ldb<uint32_t>(v0, 23412);
    a0 = a0 + v1;
    {
        v0 = S1105{(uint32_t)a0}.u32_0000();
        return v0;
    }
}

// setBossClearCnt (0x134f238): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setBossClearCnt(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_011e0000;
    {
        g::u32_011e0070(a0);
        return v0;
    }
}

// getGameClearCnt (0x134f278): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getGameClearCnt()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_011e0074();
        return v0;
    }
}

// getGameHardMode (0x134f2a8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getGameHardMode()
{
    uint32_t v0 = 0;
    v0 = g::u32_011e007c();
    {
        v0 = 0u < v0 ? 1u : 0u;
        return v0;
    }
}

// setSavedClock (0x134f320): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7004
inline uint32_t setSavedClock(S7004 a0)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)(a0.u64_0000()));
    v0 = g::a_011e0000;
    {
        g::u64_011e0080(v1);
        return v0;
    }
}

// getSavedPlaceId (0x134f330): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSavedPlaceId()
{
    uint32_t v0 = 0;
    {
        v0 = (uint32_t)(int8_t)g::u8_011e0058();
        return v0;
    }
}

// getOptionDataAdrsAndSize (0x134fe00): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7021
inline uint32_t getOptionDataAdrsAndSize(S7021 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = 0x88u;
    v0 = g::a_011e0000;
    a0.u32_0000(v1);
    {
        v0 = v0 - 0x8B8u;
        return v0;
    }
}

// gameflowSelectGameoverMenu (0x13521e0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t gameflowSelectGameoverMenu(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_011e0000;
    {
        g::u32_011e0154(a0);
        return v0;
    }
}

// gameflowSetPauseEnable (0x1352418): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t gameflowSetPauseEnable(uint64_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = g::a_01460000;
    {
        const bool c = (int64_t)a0 != 0;
        v1 = v0 + 0x5BC4u;
        if (!c) {
            v0 = arena::lda<uint32_t>(v1);
            v0 = v0 + 1u;
            goto L_1352438;
        }
    }
    v0 = arena::lda<uint32_t>(v1);
    v0 = v0 - 1u;
L_1352438:
    {
        arena::sta<uint32_t>(v1, v0);
        return v0;
    }
}

// gameflowGameOver (0x13524a8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t gameflowGameOver()
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        g::u32_011e0150(v0);
        return v0;
    }
}

// gameflowGetJumpSekiban (0x13524b8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t gameflowGetJumpSekiban()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_01465bc0();
        return v0;
    }
}

// gameflowSetJumpSekiban (0x13524c8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t gameflowSetJumpSekiban(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::u32_01465bc0(a0);
        return v0;
    }
}

// gamecore_sub_01352770 (0x1352770): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_01352770()
{
    uint32_t v0 = 0;
    v0 = 5u;
    {
        g::u32_011e0150(v0);
        return v0;
    }
}

// gStatGetOmakeStatAdrs (0x1353570): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t gStatGetOmakeStatAdrs()
{
    uint32_t v0 = 0;
    v0 = g::a_011e0000;
    {
        v0 = v0 + 0x3DB0u;
        return v0;
    }
}

// gStatGObjDispChk (0x13535d8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7088
inline uint32_t gStatGObjDispChk(S7088 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0010();
    {
        v0 = v0 & 1u;
        return v0;
    }
}

// gStatSetGObjAdrs (0x13536d0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7097
inline void gStatSetGObjAdrs(S7097 a0, uint32_t a1)
{
    {
        a0.u32_000c(a1);
        
        return;
    }
}

// gStatGetPlayerAccessoriesDamgeRaitoToPlayer (0x1353730): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF gStatGetPlayerAccessoriesDamgeRaitoToPlayer()
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    v0 = g::a_01460000;
    at = 0x3F800000u;
    f0 = z2f::flt(at);
    v0 = arena::ldb<uint32_t>(v0, 24012);
    if (v0 != 0) {
        f0 = z2f::flt(arena::ldb<uint32_t>(v0, 8));
    } else {
    }
    v0 = g::a_01460000;
    v0 = arena::ldb<uint32_t>(v0, 24016);
    {
        const bool c = v0 == 0;
        f1 = ((float)(f0));
        if (!c) {
            f0 = z2f::flt(arena::ldb<uint32_t>(v0, 8));
            f1 = pf::mul(f1, f0);
        }
    }
    {
        f0 = ((float)(f1));
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// gStatGetPlayerAccessoriesDamgeRaitoToBoss (0x1353768): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF gStatGetPlayerAccessoriesDamgeRaitoToBoss()
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    v0 = g::a_01460000;
    at = 0x3F800000u;
    f0 = z2f::flt(at);
    v0 = arena::ldb<uint32_t>(v0, 24012);
    if (v0 != 0) {
        f0 = z2f::flt(arena::ldb<uint32_t>(v0, 12));
    } else {
    }
    v0 = g::a_01460000;
    v0 = arena::ldb<uint32_t>(v0, 24016);
    {
        const bool c = v0 == 0;
        f1 = ((float)(f0));
        if (!c) {
            f0 = z2f::flt(arena::ldb<uint32_t>(v0, 12));
            f1 = pf::mul(f1, f0);
        }
    }
    {
        f0 = ((float)(f1));
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// gstatBootMcSetExistNicoData (0x1353e00): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t gstatBootMcSetExistNicoData(uint32_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    g::u32_01465dd8(a0);
    {
        g::u32_01465ddc(a1);
        return v0;
    }
}

// gstatBootMcSetExistIcoData (0x1353ef8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t gstatBootMcSetExistIcoData(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::u32_01465de0(a0);
        return v0;
    }
}

// gstatBootMcChkExistIcoData (0x1353f08): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t gstatBootMcChkExistIcoData()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_01465de0();
        return v0;
    }
}

// jumphokoraflowDemoStart (0x13549a0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t jumphokoraflowDemoStart()
{
    uint32_t v0 = 0;
    v0 = g::u32_01465df0();
    {
        v0 = v0 & 1u;
        return v0;
    }
}

// jumphokoraflowDemoEnd (0x13549b0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t jumphokoraflowDemoEnd(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01460000;
    v1 = v1 + 0x5DF0u;
    v0 = arena::lda<uint32_t>(v1);
    arena::stb<uint32_t>(v1, 4, a0);
    v0 = v0 | 2u;
    {
        arena::sta<uint32_t>(v1, v0);
        return v0;
    }
}

// jumphokoraGetDemoInfo (0x13549d0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7123, a1: S7124
inline uint32_t jumphokoraGetDemoInfo(S7123 a0, S7124 a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_011e0000;
    v0 = arena::ldb<uint32_t>(v1, 16032);
    a0.u32_0000(v0);
    v1 = g::u32_011e3ea4();
    {
        a1.u32_0000(v1);
        return v0;
    }
}

// gcCheckStageLoadFinish (0x1356570): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t gcCheckStageLoadFinish()
{
    uint32_t v0 = 0;
    v0 = g::u32_01465e04();
    v0 = ~(0u | v0);
    {
        v0 = v0 < 1u ? 1u : 0u;
        return v0;
    }
}

// opflowOp1End (0x1357648): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t opflowOp1End()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01460000;
    v1 = v1 + 0x5E40u;
    v0 = arena::lda<uint32_t>(v1);
    v0 = v0 | 0x11u;
    {
        arena::sta<uint32_t>(v1, v0);
        return v0;
    }
}

// opflowOp2Start (0x1357660): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t opflowOp2Start()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01460000;
    v1 = v1 + 0x5E40u;
    v0 = arena::lda<uint32_t>(v1);
    v0 = v0 | 2u;
    {
        arena::sta<uint32_t>(v1, v0);
        return v0;
    }
}

// opflowOp2End (0x1357678): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t opflowOp2End(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    v1 = g::a_01460000;
    a0 = a0 & 1u;
    v1 = v1 + 0x5E40u;
    a1 = 0xFFFFFFF7u;
    v0 = arena::lda<uint32_t>(v1);
    a0 = a0 << 3;
    v0 = v0 | 4u;
    v0 = v0 & a1;
    v0 = v0 | a0;
    {
        arena::sta<uint32_t>(v1, v0);
        return v0;
    }
}

// opflowChkTitleDemoStart (0x13576a8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t opflowChkTitleDemoStart()
{
    uint32_t v0 = 0;
    v0 = g::u32_01465e40();
    v0 = v0 >> 4;
    {
        v0 = v0 & 1u;
        return v0;
    }
}

// opflowTitleDmoeEnd (0x13576c0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t opflowTitleDmoeEnd()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01460000;
    v1 = v1 + 0x5E40u;
    v0 = arena::lda<uint32_t>(v1);
    v0 = v0 | 0x20u;
    {
        arena::sta<uint32_t>(v1, v0);
        return v0;
    }
}

// opflowChkAbort (0x13576f8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t opflowChkAbort()
{
    uint32_t v0 = 0;
    v0 = g::u32_011e3ed0();
    {
        v0 = 0u < v0 ? 1u : 0u;
        return v0;
    }
}

// opflowChkLoadStart (0x1357708): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t opflowChkLoadStart()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_011e3ed0();
        return v0;
    }
}

// getPlayerHp (0x1358248): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF getPlayerHp()
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    v0 = g::a_011e0000;
    {
        f0 = g::f32_011e3ee4();
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// getPlayerGrip (0x13584e8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF getPlayerGrip()
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    v0 = g::a_011e0000;
    {
        f0 = g::f32_011e3ee0();
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// initPowerWork (0x1358778): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t initPowerWork()
{
    uint32_t v0 = 0;
    v0 = g::a_011e0000;
    {
        g::u32_011e3ee8(0u);
        return v0;
    }
}

// resetAttackPower (0x1358788): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t resetAttackPower()
{
    uint32_t v0 = 0;
    v0 = g::a_011e0000;
    {
        g::u32_011e3ee8(0u);
        return v0;
    }
}

// getAttackPowerRatio (0x1358798): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF getAttackPowerRatio()
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    v0 = g::a_011e0000;
    at = 0x3C230000u;
    at = at | 0xD70Au;
    f1 = z2f::flt(at);
    f0 = g::f32_011e3ee8();
    {
        f0 = pf::mul(f0, f1);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// setFullPower (0x1358840): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF setFullPower()
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    at = 0x42C80000u;
    f0 = z2f::flt(at);
    v0 = g::a_011e0000;
    {
        g::f32_011e3ee8(f0);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// gamecore_sub_01358878 (0x1358878): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_01358878()
{
    uint32_t v0 = 0;
    v0 = g::a_011e0000;
    {
        g::u32_011e3ee8(0u);
        return v0;
    }
}

// getAreaSize (0x135d740): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF getAreaSize()
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    v0 = g::a_01460000;
    v0 = v0 + 0x5E80u;
    f1 = z2f::flt(arena::ldb<uint32_t>(v0, 56));
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 64));
    {
        f0 = pf::mul(f0, f1);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// getPosOnMap (0x135d9c0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7215, a1: S7216, a2: S7217
inline RetVF getPosOnMap(S7215 a0, S7216 a1, S7217 a2)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t fcr31 = 0;
    f1 = a0.f32_0000();
    v0 = g::a_01460000;
    v0 = v0 + 0x5E80u;
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 40));
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f2 = z2f::flt(arena::ldb<uint32_t>(v0, 80));
    f1 = (-(float)(f1));
    f1 = pf::mul(f1, f0);
    f1 = pf::div(fcr31, f1, f2);
    a1.f32_0000(f1);
    f0 = a0.f32_0008();
    f1 = z2f::flt(arena::ldb<uint32_t>(v0, 44));
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    f2 = z2f::flt(arena::ldb<uint32_t>(v0, 84));
    f0 = (-(float)(f0));
    f0 = pf::mul(f0, f1);
    f0 = pf::div(fcr31, f0, f2);
    {
        a2.f32_0000(f0);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// getSeamlessStageHighModelDispDistDefault (0x135dae8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSeamlessStageHighModelDispDistDefault()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        v0 = v0 + 0x5E64u;
        return v0;
    }
}

// getSeamlessStageMiddleModelDispDistDefault (0x135daf8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSeamlessStageMiddleModelDispDistDefault()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        v0 = v0 + 0x5E68u;
        return v0;
    }
}

// getSeamlessStageEnv (0x135dd58): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSeamlessStageEnv()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        v0 = v0 + 0x5E80u;
        return v0;
    }
}

// forceLoadSeamlessStage (0x135df88): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t forceLoadSeamlessStage()
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        g::u32_01465e6c(v0);
        return v0;
    }
}

// SetSeamlessStageControlObject (0x135df98): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t SetSeamlessStageControlObject(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::u32_01465ea4(a0);
        return v0;
    }
}

// PauseSeamlessStageManager (0x135e138): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t PauseSeamlessStageManager(uint64_t a0)
{
    uint32_t v0 = 0;
    bool df_v1 = false;
    v0 = g::a_01460000;
    {
        const bool c = (int64_t)a0 != 0;
        arena::stb<uint32_t>(v0, 24196, (uint32_t)a0);
        if (!c) { df_v1 = true;
            v0 = 1u;
            g::u32_01465e6c(v0);
        }
    }
    {
        return v0;
    }
}

// getStageIDWithOffset (0x135e280): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7242, a1: S7243, a2: S7244, a3: S7245, t0: S7246
inline RetVF getStageIDWithOffset(S7242 a0, S7243 a1, S7244 a2, S7245 a3, S7246 t0)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    float f6 = 0.0f;
    float f7 = 0.0f;
    uint32_t fcr31 = 0;
    f1 = a0.f32_0000();
    v0 = g::a_01460000;
    v0 = v0 + 0x5E80u;
    f2 = a0.f32_0008();
    f7 = z2f::flt(arena::ldb<uint32_t>(v0, 56));
    { int32_t tmp; std::memcpy(&tmp, &f7, sizeof(tmp)); f7 = ((float)(int32_t)(tmp)); }
    f3 = z2f::flt(arena::ldb<uint32_t>(v0, 68));
    f6 = z2f::flt(arena::ldb<uint32_t>(v0, 60));
    { int32_t tmp; std::memcpy(&tmp, &f6, sizeof(tmp)); f6 = ((float)(int32_t)(tmp)); }
    f5 = z2f::flt(arena::ldb<uint32_t>(v0, 80));
    f1 = (-(float)(f1));
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 64));
    f4 = z2f::flt(arena::ldb<uint32_t>(v0, 84));
    f0 = pf::mul(f0, f7);
    f2 = pf::sub(f2, f4);
    f1 = pf::sub(f1, f5);
    f3 = pf::mul(f3, f6);
    f1 = pf::div(fcr31, f1, f0);
    f2 = pf::div(fcr31, f2, f3);
    { int32_t tmp = pf::cvtw(f1); std::memcpy(&f0, &tmp, sizeof(tmp)); }
    a1.f32_0000(f0);
    { int32_t tmp = pf::cvtw(f2); std::memcpy(&f0, &tmp, sizeof(tmp)); }
    a2.f32_0000(f0);
    f0 = a1.f32_0000();
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f1 = pf::sub(f1, f0);
    a3.f32_0000(f1);
    f0 = a2.f32_0000();
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f2 = pf::sub(f2, f0);
    {
        t0.f32_0000(f2);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// isSeamlessStage (0x135e608): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t isSeamlessStage()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_01465e80();
        return v0;
    }
}

// getSpecialEffectObjWork (0x135efb0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7257
inline uint32_t getSpecialEffectObjWork(S7257 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0030();
        return v0;
    }
}

// GetWorldLayoutSheetSegHeader (0x1365d08): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t GetWorldLayoutSheetSegHeader()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_014663c4();
        return v0;
    }
}

// stagemanager_getSegmentVariation (0x1366b60): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t stagemanager_getSegmentVariation()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_014663bc();
        return v0;
    }
}

// initWorldLayout (0x1366d00): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t initWorldLayout(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::u32_014663c4(a0);
        return v0;
    }
}

// bgmEnvTickProckMask (0x136a2d0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t bgmEnvTickProckMask(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::u32_014664b4(a0);
        return v0;
    }
}

// bossNormalHook (0x136a378): z2 native of the A1 typed body (tools/z2_rewrite.py); views t0: S7374
inline uint32_t bossNormalHook(S7374 t0)
{
    uint32_t v0 = 0;
    v0 = t0.u32_0014();
    v0 = v0 + 1u;
    {
        t0.u32_0014(v0);
        return v0;
    }
}

// gamecore_sub_0136A388 (0x136a388): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_0136A388(uint64_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = g::a_01460000;
    v0 = v0 + 0x64B0u;
    v1 = arena::lda<uint32_t>(v0);
    if ((int64_t)a0 == (int64_t)(int32_t)v1) {
        arena::sta<uint32_t>(v0, 0u);
    } else {
    }
    {
        return v0;
    }
}

// bgmPlay (0x136aa38): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7380
inline uint32_t bgmPlay(S7380 a0, float f12)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0024();
    a0.f32_000c(f12);
    v0 = v0 | 1u;
    {
        a0.u32_0024(v0);
        return v0;
    }
}

// bgmStop (0x136aa50): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t bgmStop(S1105 a0, uint64_t a1, float f12)
{
    uint32_t v0 = 0;
    {
        const bool c = (int64_t)a1 == 0;
        a0.f32_0018(f12);
        if (!c) {
            S7381{(uint32_t)a1}.u32_0000(0u);
        }
    }
    v0 = a0.u32_0024();
    a0.u32_0020((uint32_t)a1);
    v0 = v0 | 4u;
    {
        a0.u32_0024(v0);
        return v0;
    }
}

// bgmStopChk (0x136aa70): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t bgmStopChk(uint64_t a0)
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
        return v0;
    }
}

// bgmChangeVol (0x136aad0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t bgmChangeVol(S1105 a0, float f12, float f13)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0024();
    a0.f32_0014(f13);
    v0 = v0 | 2u;
    a0.f32_0010(f12);
    {
        a0.u32_0024(v0);
        return v0;
    }
}

// gamecore_sub_0136E4F8 (0x136e4f8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7409
inline uint32_t gamecore_sub_0136E4F8(S7409 a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        a0.u16_00aa((uint16_t)v0);
        return v0;
    }
}

// gamecore_sub_0136E7A0 (0x136e7a0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a1: S7411
inline void gamecore_sub_0136E7A0(S7411 a1)
{
    a1.u32_009c(0u);
    {
        a1.u32_0090(0u);
        
        return;
    }
}

// nico_IK_idDetect (0x13757f8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t nico_IK_idDetect(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = S7460{(uint32_t)a0}.u32_0014();
    a0 = g::a_011e0000;
    v1 = 0xFFFE0000u;
    v1 = v1 | 0xFFFFu;
    v0 = v0 & v1;
    {
        arena::stb<uint32_t>(a0, 24128, v0);
        return v0;
    }
}

// gamecore_sub_0137B738 (0x137b738): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t gamecore_sub_0137B738(uint64_t a0, uint64_t a1)
{
    uint64_t v0 = 0;
    (v0 = (uint64_t)(a1 ^ a0));
    {
        (v0 = (uint64_t)(((uint64_t)0ULL < (uint64_t)v0) ? 1 : 0));
        return v0;
    }
}

// menuSelected (0x137b800): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t menuSelected()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_014664dc();
        return v0;
    }
}

// GetDebugDispType (0x137c310): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t GetDebugDispType()
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// is_LwsOrientObj (0x137e9f0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7577
inline uint32_t is_LwsOrientObj(S7577 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u8_0008();
    v0 = v0 ^ 0x16u;
    {
        v0 = v0 < 1u ? 1u : 0u;
        return v0;
    }
}

// CheckDeathTentacle (0x1384de0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t CheckDeathTentacle()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = g::a_01460000;
    v0 = v0 + 0x64F0u;
    v1 = arena::lda<uint32_t>(v0);
    if (v1 != 0) {
        arena::sta<uint32_t>(v0, 0u);
        {
            v0 = 0u;
            return v0;
        }
    }
    {
        v0 = 1u;
        return v0;
    }
}

// getEffectBloodWorkSize (0x1388048): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getEffectBloodWorkSize(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = a0 << 1;
    v0 = v0 + a0;
    v0 = v0 << 4;
    {
        v0 = v0 + 0x33u;
        return v0;
    }
}

// getWeakPointEffectIntensity (0x1388060): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF getWeakPointEffectIntensity(uint32_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    v0 = a0 << 4;
    v0 = v0 - a0;
    v0 = v0 << 3;
    at = g::a_011e0000;
    at = at + v0;
    f0 = z2f::flt(arena::ldb<uint32_t>(at, 25252));
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// getTriggerPointEffectIntensity (0x1388080): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF getTriggerPointEffectIntensity(uint32_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    a0 = a0 + 3u;
    v0 = a0 << 4;
    v0 = v0 - a0;
    v0 = v0 << 3;
    at = g::a_011e0000;
    at = at + v0;
    f0 = z2f::flt(arena::ldb<uint32_t>(at, 25252));
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// effectClearDamageWork (0x13885f0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t effectClearDamageWork()
{
    uint32_t v0 = 0;
    v0 = g::a_011e0000;
    {
        g::u32_011e6248(0u);
        return v0;
    }
}

// effectGetDamageWork (0x1388600): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7696
inline uint32_t effectGetDamageWork(S7696 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_011e0000;
    v1 = v1 + 0x5FA0u;
    a0.u32_0000(v1);
    {
        v0 = arena::ldb<uint32_t>(v1, 680);
        return v0;
    }
}

// gamecore_sub_013886B8 (0x13886b8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7697
inline RetVF gamecore_sub_013886B8(S7697 a0)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    v0 = a0.u32_0050();
    f0 = a0.f32_0028();
    f2 = S9945{(uint32_t)v0}.f32_0070();
    f1 = a0.f32_0024();
    f0 = pf::mul(f0, f2);
    a0.f32_0028(f0);
    f2 = S9945{(uint32_t)v0}.f32_0014();
    f0 = S9945{(uint32_t)v0}.f32_0074();
    f0 = pf::mul(f0, f2);
    f1 = pf::mul(f1, f0);
    {
        a0.f32_0024(f1);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// gamecore_sub_0138F138 (0x138f138): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline void gamecore_sub_0138F138(uint32_t a2, uint64_t a3)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    bool df_v0 = false, df_v1 = false;
    a2 = a2 & 1u;
    if (a2 != 0) {
        {
            const bool c = (int64_t)a3 == 0;
            v0 = 1u; df_v0 = true;
            if (!c) {
                {
                    const bool c = (int64_t)a3 == (int64_t)(int32_t)v0;
                    v1 = g::a_01460000; df_v1 = true;
                    if (c) {
                        goto L_138f170;
                    }
                }
                {
                    return;
                }
            }
        }
        v1 = g::a_01460000; df_v1 = true;
        {
            arena::stb<uint32_t>(v1, 26360, v0);
            return;
        }
L_138f170:
        v0 = 2u; df_v0 = true;
        arena::stb<uint32_t>(v1, 26360, v0);
    }
    {
        return;
    }
}

// setHorseAIStopFlag (0x1395e00): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setHorseAIStopFlag(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::u32_01466704(a0);
        return v0;
    }
}

// getHorseStandByMode (0x1395e10): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getHorseStandByMode()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_01466708();
        return v0;
    }
}

// SCRFuncHorseStandByFlag (0x1396328): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t SCRFuncHorseStandByFlag(uint32_t a1)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::u32_01466708(a1);
        return v0;
    }
}

// ColCont_Reset (0x139a878): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7804
inline void ColCont_Reset(S7804 a0)
{
    a0.u64_0000(0ULL);
    {
        a0.u32_0008(0u);
        
        return;
    }
}

// ColCont2_IsColStatus (0x139aa00): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7810
inline uint64_t ColCont2_IsColStatus(S7810 a0, uint64_t a1, uint64_t a2)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 4294967295))));
    if ((int64_t)a2 != (int64_t)v0) {
        (v0 = (uint64_t)(a0.u64_0000()));
    } else {
        if ((int64_t)a1 != (int64_t)a2) {
            (v1 = (uint64_t)(a0.u64_0000()));
            goto L_139aa38;
        }
        {
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
            return v0;
        }
    }
    (v0 = (uint64_t)(v0 & a1));
    if ((int64_t)v0 != (int64_t)a2) {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        goto L_139aa48;
    }
    {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
        return v0;
    }
L_139aa38:
    (v1 = (uint64_t)(v1 & a1));
    {
        const bool c = (int64_t)v1 != 0;
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
        if (!c) {
            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        }
    }
L_139aa48:
    {
        return v0;
    }
}

// ColCont2_IsEventColStatus (0x139aa50): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7811
inline uint64_t ColCont2_IsEventColStatus(S7811 a0, uint64_t a1, uint64_t a2)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 4294967295))));
    if ((int64_t)a2 != (int64_t)v0) {
        (v0 = (uint64_t)(a0.u64_0008()));
    } else {
        if ((int64_t)a1 != (int64_t)a2) {
            (v1 = (uint64_t)(a0.u64_0008()));
            goto L_139aa88;
        }
        {
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
            return v0;
        }
    }
    (v0 = (uint64_t)(v0 & a1));
    if ((int64_t)v0 != (int64_t)a2) {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        goto L_139aa98;
    }
    {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
        return v0;
    }
L_139aa88:
    (v1 = (uint64_t)(v1 & a1));
    {
        const bool c = (int64_t)v1 != 0;
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
        if (!c) {
            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        }
    }
L_139aa98:
    {
        return v0;
    }
}

// MotSpdCtrl_Reset (0x139ac08): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7814
inline void MotSpdCtrl_Reset(S7814 a0)
{
    a0.u8_0011((uint8_t)0u);
    a0.u8_0010((uint8_t)0u);
    {
        a0.u32_0000(0u);
        
        return;
    }
}

// MotSpdCtrl_SetParam (0x139ac60): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7824
inline void MotSpdCtrl_SetParam(S7824 a0, uint32_t a1)
{
    {
        a0.u32_0014(a1);
        
        return;
    }
}

// inInNowLoadingEffect (0x139e988): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t inInNowLoadingEffect()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_01466710();
        return v0;
    }
}

// DirectTurn_Reset (0x13a75f8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7862
inline void DirectTurn_Reset(S7862 a0)
{
    a0.u32_0010(0u);
    {
        a0.u8_0014((uint8_t)0u);
        
        return;
    }
}

// is_doing_nico_sight_on (0x13aa380): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7867
inline uint32_t is_doing_nico_sight_on(S7867 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0000();
    {
        v0 = 0u < v0 ? 1u : 0u;
        return v0;
    }
}

// getPlayerLastAttrStatus (0x13b53b0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t getPlayerLastAttrStatus()
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)(g::u64_014669c0()));
        return v0;
    }
}

// getPlayerLastParentObj (0x13b53c0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getPlayerLastParentObj()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_014669c8();
        return v0;
    }
}

// nico_setPlayerDemoAdditionClothCollisionFloorTable1 (0x13ba418): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionFloorTable1()
{
    uint32_t v0 = 0;
    v0 = g::a_013c0000;
    v0 = v0 - 0x56D8u;
    g::u32_01466a00(v0);
    g::u32_014669e0(v0);
    g::u32_014669e4(0u);
    g::u32_014669e8(0u);
    g::u32_014669ec(0u);
    {
        g::u32_01466a04(0u);
        return v0;
    }
}

// nico_setPlayerDemoAdditionClothCollisionRightArm (0x13ba458): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF nico_setPlayerDemoAdditionClothCollisionRightArm(uint32_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    float f0 = 0.0f;
    v1 = g::a_011e0000;
    at = 0x3DCC0000u;
    at = at | 0xCCCCu;
    f0 = z2f::flt(at);
    v0 = g::a_013c0000;
    v1 = v1 + 0x7020u;
    v0 = v0 - 0x5538u;
    a1 = g::a_01460000;
    g::u32_014669e0(v0);
    g::u32_014669e4(v1);
    arena::sta<uint32_t>(v1, a0);
    arena::stb<uint32_t>(v1, 4, z2f::bits(f0));
    g::u32_014669e8(0u);
    g::u32_014669ec(0u);
    g::u32_01466a00(0u);
    {
        g::u32_01466a04(0u);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep (0x13ba4b0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep(uint32_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    float f0 = 0.0f;
    v1 = g::a_011e0000;
    at = 0x3D8F0000u;
    at = at | 0x5C28u;
    f0 = z2f::flt(at);
    v0 = g::a_013c0000;
    v1 = v1 + 0x7020u;
    v0 = v0 - 0x5368u;
    a1 = g::a_01460000;
    g::u32_014669e0(v0);
    g::u32_014669e4(v1);
    arena::sta<uint32_t>(v1, a0);
    arena::stb<uint32_t>(v1, 4, z2f::bits(f0));
    g::u32_014669e8(0u);
    g::u32_014669ec(0u);
    g::u32_01466a00(0u);
    {
        g::u32_01466a04(0u);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// nico_setPlayerDemoAdditionClothCollisionRightHandAndSword (0x13ba508): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF nico_setPlayerDemoAdditionClothCollisionRightHandAndSword(uint32_t a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    float f0 = 0.0f;
    v1 = g::a_011e0000;
    at = 0x3CF50000u;
    at = at | 0xC28Fu;
    f0 = z2f::flt(at);
    v0 = g::a_013c0000;
    v1 = v1 + 0x7020u;
    v0 = v0 - 0x5368u;
    a1 = g::a_01460000;
    g::u32_014669e0(v0);
    g::u32_014669e4(v1);
    arena::sta<uint32_t>(v1, a0);
    arena::stb<uint32_t>(v1, 4, z2f::bits(f0));
    g::u32_014669e8(0u);
    g::u32_014669ec(0u);
    g::u32_01466a00(0u);
    {
        g::u32_01466a04(0u);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// nico_resetPlayerDemoAdditionClothCollision (0x13ba768): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t nico_resetPlayerDemoAdditionClothCollision()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    g::u32_014669e8(0u);
    g::u32_014669e0(0u);
    g::u32_01466a00(0u);
    {
        g::u32_01466a04(0u);
        return v0;
    }
}

// player_initSlipEffect (0x13cd5f8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a1: S8000
inline uint32_t player_initSlipEffect(S8000 a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    v0 = g::a_011e0000;
    v1 = 1u;
    v0 = v0 + 0x70E8u;
    a0 = 2u;
    a1.u64_0008(0ULL);
    a1.u32_0000(0u);
    arena::stb<uint32_t>(v0, 28, v1);
    arena::stb<uint32_t>(v0, 52, a0);
    arena::stb<uint32_t>(v0, 56, 0u);
    arena::sta<uint32_t>(v0, 0u);
    arena::stb<uint32_t>(v0, 4, 0u);
    arena::stb<uint32_t>(v0, 8, 0u);
    arena::stb<uint32_t>(v0, 12, 0u);
    arena::stb<uint32_t>(v0, 32, 0u);
    arena::stb<uint32_t>(v0, 16, 0u);
    arena::stb<uint32_t>(v0, 20, 0u);
    arena::stb<uint32_t>(v0, 24, 0u);
    arena::stb<uint32_t>(v0, 36, 0u);
    arena::stb<uint32_t>(v0, 40, 0u);
    arena::stb<uint32_t>(v0, 44, 0u);
    {
        arena::stb<uint32_t>(v0, 48, 0u);
        return v0;
    }
}

// bossCloudStart (0x13d0ab8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t bossCloudStart()
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        g::u32_01466ab4(v0);
        return v0;
    }
}

// bossDemoPlayerBreakDownAccept (0x13d0bc0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t bossDemoPlayerBreakDownAccept()
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        g::u32_01466abc(v0);
        return v0;
    }
}

// bossDemoPlayerBreakDownEnd (0x13d0bd0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t bossDemoPlayerBreakDownEnd()
{
    uint32_t v0 = 0;
    v0 = 2u;
    {
        g::u32_01466abc(v0);
        return v0;
    }
}

// AI_InitAnimalOptimize (0x13d38a0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8056
inline RetVF AI_InitAnimalOptimize(S8056 a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    at = 0x41F00000u;
    f0 = z2f::flt(at);
    v0 = 1u;
    a0.u32_0008(0u);
    a0.u32_0000(v0);
    {
        a0.f32_0004(f0);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// AI_InitAnimalWork (0x13d3a48): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8068
inline uint32_t AI_InitAnimalWork(S8068 a0, uint32_t a1)
{
    uint32_t v0 = 0;
    v0 = 0xFFFFFFFFu;
    a0.u32_0000(a1);
    a0.u32_0008(v0);
    a0.u32_0010(0u);
    a0.u32_0004(v0);
    {
        a0.u32_000c(0u);
        return v0;
    }
}

// AI_SetAnimalWorkParam (0x13d3a68): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8069
inline void AI_SetAnimalWorkParam(S8069 a0, uint32_t a1)
{
    {
        a0.u32_0010(a1);
        
        return;
    }
}

// AI_InitGexCommonWork (0x13d3a70): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8070
inline void AI_InitGexCommonWork(S8070 a0)
{
    a0.u32_000c(0u);
    a0.u32_0008(0u);
    a0.u32_0000(0u);
    {
        a0.u32_0004(0u);
        
        return;
    }
}

// AI_InitSurpriseArrow (0x13d3a88): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8071
inline void AI_InitSurpriseArrow(S8071 a0)
{
    a0.u32_0004(0u);
    {
        a0.u32_0000(0u);
        
        return;
    }
}

// AI_SetSurprisedArea (0x13d3a98): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8072
inline void AI_SetSurprisedArea(S8072 a0, float f12)
{
    {
        a0.f32_0004(f12);
        
        return;
    }
}

// AI_UpdateVelocity (0x13d3da0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7610
inline RetVF AI_UpdateVelocity(S7610 a0, float f12, float f13)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    f1 = a0.f32_0000();
    fcr31 = (pf::lt(f1, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        v1 = 1u;
        if (!c) {
            v0 = g::a_01460000;
            f0 = z2f::flt(arena::ldb<uint32_t>(v0, 22496));
            f0 = pf::mul(f13, f0);
            f1 = pf::add(f1, f0);
            fcr31 = (pf::lt(f12, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            goto L_13d3de4;
        }
    }
    v0 = g::a_01460000;
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 22496));
    f0 = pf::mul(f13, f0);
    f1 = pf::sub(f1, f0);
    fcr31 = (pf::lt(f1, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_13d3de4:
    if ((fcr31 & 0x800000u) == 0u) {
        a0.f32_0000(f1);
    } else {
        f1 = ((float)(f12));
        v1 = 0u;
        a0.f32_0000(f1);
    }
    {
        v0 = v1;
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// AI_GetAccelB (0x13d4008): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float AI_GetAccelB(float f12, float f13, float f14, float f15)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t fcr31 = 0;
    at = 0x3D080000u;
    at = at | 0xAB85u;
    f0 = z2f::flt(at);
    f2 = ((float)(f0));
    fcr31 = (pf::lt(f15, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        f3 = pf::sub(f12, f13);
        if (!c) {
            f2 = ((float)(f15));
        }
    }
    f0 = pf::div(fcr31, f14, f2);
    at = 0x40400000u;
    f1 = z2f::flt(at);
    f0 = pf::sub(f12, f0);
    f0 = ((float)(f0) * (float)(f1));
    f0 = pf::sub(f3, f0);
    f0 = pf::addFinite(f0, f0);
    f0 = pf::div(fcr31, f0, f2);
    {
        return f0;
    }
}

// AI_GetAccelA (0x13d4060): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float AI_GetAccelA(float f12, float f13, float f14, float f15)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    at = 0x3D080000u;
    at = at | 0xAB85u;
    f0 = z2f::flt(at);
    f1 = ((float)(f0));
    fcr31 = (pf::lt(f14, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        f13 = pf::sub(f13, f12);
        if (!c) {
            f1 = ((float)(f14));
        }
    }
    f0 = pf::mul(f15, f1);
    f1 = pf::mul(f1, f1);
    f0 = pf::sub(f13, f0);
    f0 = pf::addFinite(f0, f0);
    f0 = pf::div(fcr31, f0, f1);
    {
        return f0;
    }
}

// AI_GetAccelA_at0 (0x13d40a8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float AI_GetAccelA_at0(float f12, float f13, float f14)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    at = 0x3D080000u;
    at = at | 0xAB85u;
    f0 = z2f::flt(at);
    f1 = ((float)(f0));
    fcr31 = (pf::lt(f14, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        f13 = pf::sub(f13, f12);
        if (!c) {
            f1 = ((float)(f14));
        }
    }
    at = 0xC0000000u;
    f0 = z2f::flt(at);
    f1 = pf::mul(f1, f1);
    f0 = pf::mul(f13, f0);
    f0 = pf::div(fcr31, f0, f1);
    {
        return f0;
    }
}

// AI_GetAccelB_at0 (0x13d40f0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float AI_GetAccelB_at0(float f12, float f13, float f14)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    at = 0x3D080000u;
    at = at | 0xAB85u;
    f0 = z2f::flt(at);
    f13 = pf::sub(f13, f12);
    fcr31 = (pf::lt(f14, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        f13 = pf::add(f13, f13);
        if (!c) {
            f0 = ((float)(f14));
        }
    }
    f0 = pf::div(fcr31, f13, f0);
    {
        return f0;
    }
}

// AI_GetAccelA3 (0x13d4128): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float AI_GetAccelA3(float f12, float f13, float f14, float f15, float f16, float f17)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint32_t fcr31 = 0;
    at = 0x3D080000u;
    at = at | 0xAB85u;
    f0 = z2f::flt(at);
    f4 = pf::sub(f14, f13);
    fcr31 = (pf::lt(f16, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        f14 = pf::add(f17, f17);
        if (!c) {
            f16 = ((float)(f0));
        }
    }
    f3 = pf::mul(f16, f16);
    at = 0x40C00000u;
    f0 = z2f::flt(at);
    at = 0xC0000000u;
    f2 = z2f::flt(at);
    f1 = pf::div(fcr31, f0, f16);
    f0 = pf::div(fcr31, f0, f3);
    f1 = pf::mul(f1, f12);
    f2 = pf::div(fcr31, f2, f3);
    f0 = ((float)(f0) * (float)(f4));
    f0 = pf::sub(f0, f14);
    f0 = pf::subFinite(f0, f1);
    f0 = pf::sub(f0, f15);
    {
        f0 = pf::mul(f2, f0);
        return f0;
    }
}

// AI_GetAccelB3 (0x13d4298): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float AI_GetAccelB3(float f12, float f13, float f14, float f15, float f16, float f17)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint32_t fcr31 = 0;
    at = 0x3D080000u;
    at = at | 0xAB85u;
    f0 = z2f::flt(at);
    fcr31 = (pf::lt(f16, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        f15 = pf::sub(f15, f14);
        if (!c) {
            f16 = ((float)(f0));
        }
    }
    at = 0x40800000u;
    f0 = z2f::flt(at);
    f3 = pf::mul(f16, f16);
    at = 0x40400000u;
    f2 = z2f::flt(at);
    f4 = pf::mul(f17, f16);
    f0 = pf::div(fcr31, f0, f16);
    at = 0x40C00000u;
    f1 = z2f::flt(at);
    f2 = pf::mul(f12, f2);
    f1 = pf::div(fcr31, f1, f3);
    f0 = pf::mul(f0, f15);
    f0 = pf::sub(f0, f13);
    f0 = pf::subFinite(f0, f2);
    f0 = pf::subFinite(f0, f4);
    {
        f0 = pf::mul(f1, f0);
        return f0;
    }
}

// AI_GetAccelC3 (0x13d43f0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float AI_GetAccelC3(float f12, float f13, float f14, float f15, float f16, float f17)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t fcr31 = 0;
    at = 0x3D080000u;
    at = at | 0xAB85u;
    f0 = z2f::flt(at);
    f13 = pf::add(f13, f12);
    fcr31 = (pf::lt(f17, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        f15 = pf::sub(f15, f14);
        if (!c) {
            f17 = ((float)(f0));
        }
    }
    at = 0x41400000u;
    f0 = z2f::flt(at);
    f2 = pf::mul(f16, f17);
    at = 0x40C00000u;
    f1 = z2f::flt(at);
    f0 = pf::div(fcr31, f0, f17);
    f1 = ((float)(f13) * (float)(f1));
    f0 = pf::mul(f0, f15);
    f0 = pf::subFinite(f0, f1);
    f0 = pf::addFinite(f0, f2);
    f0 = pf::div(fcr31, f0, f17);
    {
        return f0;
    }
}

// AI_GetTimeFromAccelC3 (0x13d4540): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float AI_GetTimeFromAccelC3(float f12, float f13, float f14, float f15)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t fcr31 = 0;
    at = 0x3DCC0000u;
    at = at | 0xCCCCu;
    f0 = z2f::flt(at);
    fcr31 = (pf::lt(f15, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        f13 = pf::add(f13, f12);
        if (!c) {
            f15 = ((float)(f0));
        }
    }
    f1 = z2f::flt(0u);
    fcr31 = (pf::lt(f14, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        f0 = ((float)(f1));
        if (!c) {
            f14 = (-(float)(f14));
        }
    }
    at = 0x41100000u;
    f2 = z2f::flt(at);
    at = 0x41400000u;
    f1 = z2f::flt(at);
    f2 = pf::mul(f13, f2);
    f1 = pf::mul(f15, f1);
    f2 = pf::mul(f2, f13);
    f1 = pf::mul(f1, f14);
    f2 = pf::addFinite(f2, f1);
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f1 = pf::sqrt(fcr31, f2);
        at = 0xC0400000u;
        f0 = z2f::flt(at);
        f0 = pf::mul(f13, f0);
        f0 = pf::addFinite(f0, f1);
        f0 = pf::div(fcr31, f0, f15);
    }
    {
        return f0;
    }
}

// AI_GetVelocity3 (0x13d45f0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float AI_GetVelocity3(float f12, float f13, float f14, float f15, float f16)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    at = 0x40400000u;
    f1 = z2f::flt(at);
    f14 = pf::mul(f14, f16);
    at = 0x3F000000u;
    f0 = z2f::flt(at);
    f12 = pf::div(fcr31, f12, f1);
    f13 = pf::mul(f13, f0);
    f13 = pf::mul(f13, f16);
    f12 = pf::mul(f12, f16);
    f13 = pf::mul(f13, f16);
    f12 = pf::mul(f12, f16);
    f12 = pf::mul(f12, f16);
    f0 = pf::add(f15, f12);
    f0 = pf::addFinite(f0, f13);
    {
        f0 = pf::add(f0, f14);
        return f0;
    }
}

// AI_GetAreaDistScale (0x13d4ce0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float AI_GetAreaDistScale(float f12, float f13)
{
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    fcr31 = (pf::lt(f12, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        f0 = ((float)(f12));
        if (!c) {
            f0 = ((float)(f13));
        }
    }
    f0 = pf::div(fcr31, f0, f12);
    {
        f0 = pf::mul(f0, f0);
        return f0;
    }
}

// AI_GetAreaDistScale2 (0x13d4d08): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float AI_GetAreaDistScale2(float f12, float f13)
{
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    fcr31 = (pf::lt(f12, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        f0 = ((float)(f12));
        if (!c) {
            f0 = ((float)(f13));
        }
    }
    f0 = pf::div(fcr31, f0, f12);
    {
        return f0;
    }
}

// AI_GetNegaVector (0x13d5300): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8154, a1: S8155
inline float AI_GetNegaVector(S8154 a0, S8155 a1)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    f0 = a1.f32_0000();
    f0 = (-(float)(f0));
    a0.f32_0000(f0);
    f1 = a1.f32_0004();
    f1 = (-(float)(f1));
    a0.f32_0004(f1);
    f0 = a1.f32_0008();
    f0 = (-(float)(f0));
    a0.f32_0008(f0);
    f1 = a1.f32_000c();
    {
        a0.f32_000c(f1);
        return f0;
    }
}

// Kite_SetAnimalID_KitePathWork (0x13e7c00): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8260
inline void Kite_SetAnimalID_KitePathWork(S8260 a0, uint32_t a1)
{
    {
        a0.u32_0000(a1);
        
        return;
    }
}

// Kite_SetEventIDList (0x13e7c08): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t Kite_SetEventIDList(uint32_t a0, uint32_t a1, uint64_t a2)
{
    uint32_t v0 = 0;
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a2, 2))));
    (a2 = (uint64_t)(((uint64_t)a2 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
    {
        const bool c = (int64_t)a2 == 0;
        v0 = v0 + a0;
        if (!c) {
            arena::stb<uint32_t>(v0, 444, a1);
        }
    }
    {
        return v0;
    }
}

// Kite_InitEventCheck (0x13e7c28): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8261
inline uint32_t Kite_InitEventCheck(S8261 a0)
{
    uint32_t v0 = 0;
    v0 = 0xFFFFFFFFu;
    a0.u32_000c(0u);
    a0.u32_0000(v0);
    a0.u32_0004(0u);
    {
        a0.u32_0008(0u);
        return v0;
    }
}

// Kite_ResetEventFrameCheck (0x13e7c40): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8262
inline void Kite_ResetEventFrameCheck(S8262 a0)
{
    a0.u32_000c(0u);
    {
        a0.u32_0008(0u);
        
        return;
    }
}

// Kite_StartEventCheck (0x13e7c50): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8263
inline uint32_t Kite_StartEventCheck(S8263 a0, uint32_t a1)
{
    uint32_t v0 = 0;
    v0 = 1u;
    a0.u32_0000(a1);
    a0.u32_0008(v0);
    {
        a0.u32_0004(0u);
        return v0;
    }
}

// Kite_EndEventCheck (0x13e7c68): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8264
inline uint32_t Kite_EndEventCheck(S8264 a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    a0.u32_000c(v0);
    {
        a0.u32_0004(v0);
        return v0;
    }
}

// Kite_SucceedKitePathWork (0x13e7cf8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8271, a1: S8272
inline uint64_t Kite_SucceedKitePathWork(S8271 a0, S8272 a1)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)(a1.u64_0010()));
    a0.u64_0010(v0);
    (v1 = (uint64_t)(a1.u64_0018()));
    a0.u64_0018(v1);
    (v0 = (uint64_t)(a1.u64_0020()));
    a0.u64_0020(v0);
    (v1 = (uint64_t)(a1.u64_0028()));
    a0.u64_0028(v1);
    (v0 = (uint64_t)(a1.u64_0030()));
    a0.u64_0030(v0);
    (v1 = (uint64_t)(a1.u64_0038()));
    a0.u64_0038(v1);
    (v0 = (uint64_t)(a1.u64_0040()));
    a0.u64_0040(v0);
    (v1 = (uint64_t)(a1.u64_0048()));
    a0.u64_0048(v1);
    (v0 = (uint64_t)(a1.u64_0050()));
    a0.u64_0050(v0);
    (v1 = (uint64_t)(a1.u64_0058()));
    a0.u64_0058(v1);
    (v0 = (uint64_t)(a1.u64_0060()));
    a0.u64_0060(v0);
    (v1 = (uint64_t)(a1.u64_0068()));
    a0.u64_0068(v1);
    (v0 = (uint64_t)(a1.u64_0070()));
    a0.u64_0070(v0);
    (v1 = (uint64_t)(a1.u64_0078()));
    a0.u64_0078(v1);
    (v0 = (uint64_t)(a1.u64_0080()));
    a0.u64_0080(v0);
    (v1 = (uint64_t)(a1.u64_0088()));
    a0.u64_0088(v1);
    (v0 = (uint64_t)(a1.u64_0090()));
    a0.u64_0090(v0);
    (v1 = (uint64_t)(a1.u64_0098()));
    a0.u64_0098(v1);
    (v0 = (uint64_t)(a1.u64_00a0()));
    a0.u64_00a0(v0);
    (v1 = (uint64_t)(a1.u64_00a8()));
    a0.u64_00a8(v1);
    (v0 = (uint64_t)(a1.u64_00b0()));
    a0.u64_00b0(v0);
    (v1 = (uint64_t)(a1.u64_00b8()));
    a0.u64_00b8(v1);
    (v0 = (uint64_t)(a1.u64_00c0()));
    a0.u64_00c0(v0);
    (v1 = (uint64_t)(a1.u64_00c8()));
    {
        a0.u64_00c8(v1);
        return v0;
    }
}

// setSmallManagerSystemLock (0x13f0f90): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setSmallManagerSystemLock(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01200000;
    {
        g::u32_011f8520(a0);
        return v0;
    }
}

// gamecore_sub_013F1190 (0x13f1190): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7132
inline uint32_t gamecore_sub_013F1190(S7132 a0)
{
    uint32_t v0 = 0;
    v0 = 0xFFFFFFFFu;
    a0.u32_0000(0u);
    a0.u16_0052((uint16_t)v0);
    a0.u32_0004(0u);
    a0.u32_0008(0u);
    a0.u32_000c(v0);
    a0.u32_0010(0u);
    a0.u32_0054(0u);
    {
        a0.u16_0050((uint16_t)v0);
        return v0;
    }
}

// gamecore_sub_013F1938 (0x13f1938): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8315, a1: S8316
inline RetVF gamecore_sub_013F1938(S8315 a0, S8316 a1)
{
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t fcr31 = 0;
    bool df_at = false;
    v1 = a0.u32_0244();
    if (v1 == 0) {
        f0 = a1.f32_0048();
    } else {
        f1 = a0.f32_01f4();
        f0 = z2f::flt(0u);
        fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            at = 0xBF350000u; df_at = true;
            at = at | 0x4F3u; df_at = true;
            f0 = z2f::flt(at);
            fcr31 = (pf::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) != 0u) {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                goto L_13f1994;
            }
            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
            goto L_13f1994;
        }
        at = 0x3F350000u; df_at = true;
        at = at | 0x4F3u; df_at = true;
        f0 = z2f::flt(at);
        fcr31 = (pf::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        } else {
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
        }
L_13f1994:
        {
            const bool c = (int64_t)v0 == 0;
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
            if (c) {
                goto L_13f19cc;
            }
        }
        f1 = a0.f32_01c4();
        f0 = z2f::flt(0u);
        fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        goto L_13f19c4;
    }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    f1 = a0.f32_0034();
    { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
    f0 = pf::add(f0, f1);
    fcr31 = (pf::le(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_13f19c4:
    if ((fcr31 & 0x800000u) != 0u) {
        goto L_13f19d0;
    }
L_13f19cc:
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_13f19d0:
    if ((int64_t)v0 != 0) {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    } else {
        if (v1 == 0) {
            f0 = a1.f32_0048();
        } else {
            f1 = a0.f32_01f4();
            f0 = z2f::flt(0u);
            fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) != 0u) {
                at = 0xBF350000u; df_at = true;
                at = at | 0x4F3u; df_at = true;
                f0 = z2f::flt(at);
                fcr31 = (pf::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                if ((fcr31 & 0x800000u) != 0u) {
                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                    goto L_13f1a34;
                }
                (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                goto L_13f1a34;
            }
            at = 0x3F350000u; df_at = true;
            at = at | 0x4F3u; df_at = true;
            f0 = z2f::flt(at);
            fcr31 = (pf::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) == 0u) {
                (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
            } else {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
            }
L_13f1a34:
            {
                const bool c = (int64_t)v0 == 0;
                v1 = 1u;
                if (c) {
                    goto L_13f1a6c;
                }
            }
            f1 = a0.f32_01c4();
            f0 = z2f::flt(0u);
            fcr31 = (pf::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            goto L_13f1a64;
        }
        v1 = 1u;
        f1 = a0.f32_0034();
        { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
        f0 = pf::sub(f0, f1);
        fcr31 = (pf::le(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_13f1a64:
        if ((fcr31 & 0x800000u) != 0u) {
            goto L_13f1a70;
        }
L_13f1a6c:
        v1 = 0u;
L_13f1a70:
        {
            const bool c = v1 == 0;
            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
            if (!c) {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
            }
        }
    }
    {
        return RetVF{(uint64_t)v0, f0};
    }
}

// getNowExecEventScriptObj (0x13f62c8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getNowExecEventScriptObj()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_01466b0c();
        return v0;
    }
}

// setEventScriptEnable (0x13f62f0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setEventScriptEnable(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::u32_01466b18(a0);
        return v0;
    }
}

// setPlayerStatusSwitch (0x13fa530): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setPlayerStatusSwitch(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::u32_01466b28(a0);
        return v0;
    }
}

// startAttackEffect (0x13fa628): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF startAttackEffect(float f12)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    v1 = g::a_01460000;
    at = 0x3F000000u;
    f0 = z2f::flt(at);
    f1 = z2f::flt(arena::ldb<uint32_t>(v1, 22472));
    v1 = 1u;
    v0 = g::a_01200000;
    v0 = v0 - 0x79F8u;
    arena::stb<uint32_t>(v0, 12, z2f::bits(f12));
    arena::sta<uint32_t>(v0, v1);
    arena::stb<uint32_t>(v0, 8, z2f::bits(f0));
    arena::stb<uint32_t>(v0, 16, z2f::bits(f1));
    {
        arena::stb<uint32_t>(v0, 4, z2f::bits(f0));
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// bosslifebar_display (0x13fa930): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF bosslifebar_display()
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    f1 = z2f::flt(0u);
    { uint32_t bits = arena::ldb<uint32_t>((uint32_t)v0, 27560); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
            { uint32_t bits = arena::ldb<uint32_t>((uint32_t)v0, 27544); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
            fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) == 0u) {
                goto L_13fa960;
            }
        }
    }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
L_13fa960:
    {
        (v0 = (uint64_t)((uint64_t)Z2_SX64(v1) + (uint64_t)0ULL));
        return RetVF{(uint64_t)v0, f0};
    }
}

// bosslifebar_resethp (0x13fa968): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF bosslifebar_resethp(float f12, float f13)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    f13 = pf::div(fcr31, f13, f12);
    at = 0x3C230000u;
    at = at | 0xD70Au;
    f0 = z2f::flt(at);
    v0 = g::a_01460000;
    f12 = pf::mul(f12, f0);
    v0 = v0 + 0x6B90u;
    arena::stb<uint32_t>(v0, 12, 0u);
    g::f32_01466ba4(f12);
    arena::sta<uint32_t>(v0, z2f::bits(f13));
    arena::stb<uint32_t>(v0, 8, z2f::bits(f13));
    {
        arena::stb<uint32_t>(v0, 4, z2f::bits(f13));
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// PlayerSprStatusEnd (0x13fab00): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t PlayerSprStatusEnd()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::u32_01466bac(0u);
        return v0;
    }
}

// BossSprStatusEnd (0x13fab68): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t BossSprStatusEnd()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::u32_01466bb0(0u);
        return v0;
    }
}

// GetSwordFlareHitPlaneAttribute (0x13ff148): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t GetSwordFlareHitPlaneAttribute()
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)(g::u64_01466c78()));
        return v0;
    }
}

// getSelectWeapon (0x1407310): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSelectWeapon()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_01466e70();
        return v0;
    }
}

// getSprLogWorkAddress (0x140ae40): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSprLogWorkAddress()
{
    uint32_t v0 = 0;
    v0 = g::a_01200000;
    {
        v0 = v0 - 0x77D0u;
        return v0;
    }
}

// getSprLogStatusAddress (0x140ae58): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSprLogStatusAddress()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        v0 = v0 + 0x6EB0u;
        return v0;
    }
}

// initPauseMenuMap (0x140af68): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t initPauseMenuMap()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    v0 = v0 + 0x6EB0u;
    arena::stb<uint32_t>(v0, 8, 0u);
    arena::sta<uint32_t>(v0, 0u);
    {
        arena::stb<uint32_t>(v0, 4, 0u);
        return v0;
    }
}

// setLoadMapOffset (0x140afb0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setLoadMapOffset(uint32_t a0, uint32_t a1, float f12, float f13)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    g::f32_01466ed8(f12);
    g::f32_01466edc(f13);
    g::u32_01466ee0(a0);
    {
        g::u32_01466ee4(a1);
        return v0;
    }
}

// isInLoadWait (0x140b0c0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t isInLoadWait()
{
    uint32_t v0 = 0;
    v0 = g::u32_01466f38();
    {
        v0 = v0 < 1u ? 1u : 0u;
        return v0;
    }
}

// LoadWaitCancel (0x140b0d0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t LoadWaitCancel(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    g::u32_01466f3c(a0);
    {
        g::u32_01466f34(0u);
        return v0;
    }
}

// acted_camera_warp (0x140ee50): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t acted_camera_warp(uint64_t a0)
{
    uint64_t v0 = 0;
    (v0 = (uint64_t)(a0 ^ (uint64_t)(uint16_t)1));
    {
        (v0 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        return v0;
    }
}

// gamecore_sub_0140FE00 (0x140fe00): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float gamecore_sub_0140FE00(uint32_t a0, uint32_t a1, uint32_t a2)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    a2 = a2 << 2;
    a1 = a2 + a1;
    a2 = a2 + a0;
    f0 = z2f::flt(arena::lda<uint32_t>(a2));
    f1 = z2f::flt(arena::lda<uint32_t>(a1));
    f0 = pf::sub(f0, f1);
    {
        f0 = pf::mul(f0, f0);
        return f0;
    }
}

// gamecore_sub_0140FE20 (0x140fe20): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float gamecore_sub_0140FE20(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    a3 = a3 << 2;
    a0 = a3 + a0;
    a1 = a3 + a1;
    f1 = z2f::flt(arena::lda<uint32_t>(a1));
    a3 = a3 + a2;
    f0 = z2f::flt(arena::lda<uint32_t>(a0));
    f2 = z2f::flt(arena::lda<uint32_t>(a3));
    f0 = pf::sub(f0, f1);
    f1 = pf::sub(f1, f2);
    f0 = pf::addFinite(f0, f0);
    {
        f0 = pf::mul(f0, f1);
        return f0;
    }
}

// gamecore_sub_0140FE50 (0x140fe50): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float gamecore_sub_0140FE50(uint32_t a0, uint32_t a1, uint32_t a2)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    a2 = a2 << 2;
    a1 = a2 + a1;
    a2 = a2 + a0;
    f0 = z2f::flt(arena::lda<uint32_t>(a2));
    f1 = z2f::flt(arena::lda<uint32_t>(a1));
    f0 = pf::sub(f0, f1);
    {
        f0 = pf::mul(f0, f0);
        return f0;
    }
}

// gamecore_sub_0140FE70 (0x140fe70): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF gamecore_sub_0140FE70(float f12)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    bool df_at = false;
    f0 = z2f::flt(0u);
    fcr31 = (pf::le(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            at = 0x3F800000u; df_at = true;
            f0 = z2f::flt(at);
            fcr31 = (pf::lt(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            {
                const bool c = (fcr31 & 0x800000u) != 0u;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                if (!c) {
                    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                }
            }
        }
    }
    {
        return RetVF{(uint64_t)v0, f0};
    }
}

// reset_time_interp_param_camera_dist_to_look_at (0x1411448): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S2874
inline float reset_time_interp_param_camera_dist_to_look_at(S2874 a0)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    at = 0x3F800000u;
    f0 = z2f::flt(at);
    a0.u32_0070(0u);
    a0.f32_0078(f0);
    {
        a0.u32_0074(0u);
        return f0;
    }
}

// is_acting_rewind_camera_dist_to_look_at (0x1411480): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8483
inline uint32_t is_acting_rewind_camera_dist_to_look_at(S8483 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0030();
    v0 = v0 ^ 2u;
    {
        v0 = v0 < 1u ? 1u : 0u;
        return v0;
    }
}

// get_rewind_begin_dist_to_target_camera_dist_to_look_at (0x1411490): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8484
inline RetVF get_rewind_begin_dist_to_target_camera_dist_to_look_at(S8484 a0, float f12)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    v0 = a0.u32_0030();
    v0 = v0 ^ 2u;
    {
        const bool c = v0 != 0;
        f0 = ((float)(f12));
        if (!c) {
            f0 = a0.f32_0038();
        }
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// end_rewind_camera_dist_to_look_at (0x14114b0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8488
inline void end_rewind_camera_dist_to_look_at(S8488 a0)
{
    {
        a0.u32_0030(0u);
        
        return;
    }
}

// is_leave_camera_dist_to_look_at (0x14114b8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t is_leave_camera_dist_to_look_at(S1105 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0.u32_0000();
    v0 = S1105{(uint32_t)v1}.u32_0140();
    v0 = v0 ^ 2u;
    {
        v0 = v0 < 1u ? 1u : 0u;
        return v0;
    }
}

// request_end_camera_pause_rise (0x1412a60): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8518
inline uint32_t request_end_camera_pause_rise(S8518 a0)
{
    uint32_t v0 = 0;
    v0 = 2u;
    a0.u32_0004(0u);
    {
        a0.u32_0000(v0);
        return v0;
    }
}

// is_end_camera_pause_rise (0x1412a70): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8519
inline uint32_t is_end_camera_pause_rise(S8519 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0000();
    {
        v0 = v0 < 1u ? 1u : 0u;
        return v0;
    }
}

// get_begin_interp_finish_time_camera_pause_rise (0x1412a80): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF get_begin_interp_finish_time_camera_pause_rise()
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    v0 = g::a_01470000;
    {
        f0 = g::f32_0146c3b0();
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// get_place_status_camera_place_status (0x1413340): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8536
inline uint32_t get_place_status_camera_place_status(S8536 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0000();
        return v0;
    }
}

// get_manage_obj_camera_place_status (0x1413348): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8537
inline uint32_t get_manage_obj_camera_place_status(S8537 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0004();
        return v0;
    }
}

// get_hit_camera_region_camera_place_status (0x1413408): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8545
inline uint32_t get_hit_camera_region_camera_place_status(S8545 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_000c();
        return v0;
    }
}

// get_on_boss_camera_col_attr_camera_place_status (0x14134b8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8552
inline uint64_t get_on_boss_camera_col_attr_camera_place_status(S8552 a0, uint32_t a1)
{
    uint64_t v0 = 0;
    a1 = a1 + 0x150u;
    (v0 = (uint64_t)(arena::ldb<uint64_t>(a1, 16)));
    a0.u64_0000(v0);
    {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(a1, 8))));
        return v0;
    }
}

// is_approach_rise_ok_camera_place_status (0x14134d0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t is_approach_rise_ok_camera_place_status(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, 208))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a0, 8))));
    {
        const bool c = (int64_t)v0 != (int64_t)v1;
        (a0 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)a0, 16)));
        if (!c) {
            (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)61440));
            (v0 = (uint64_t)(Z2_SX64(v0) << 30));
            (a0 = (uint64_t)(a0 & v0));
            goto L_14134fc;
        }
    }
    (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_14134fc:
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    if ((int64_t)v1 == (int64_t)v0) {
        (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)49152));
        (v0 = (uint64_t)(Z2_SX64(v0) << 28));
        if ((int64_t)a0 != (int64_t)v0) {
            (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)49152));
            (v0 = (uint64_t)(Z2_SX64(v0) << 29));
            if ((int64_t)a0 != (int64_t)v0) {
                goto L_1413530;
            }
        }
        {
            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
            return v0;
        }
    }
L_1413530:
    {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
        return v0;
    }
}

// is_cliff_rise_delay_camera_place_status (0x14135b8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t is_cliff_rise_delay_camera_place_status(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, 208))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a0, 8))));
    {
        const bool c = (int64_t)v0 != (int64_t)v1;
        (a0 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)a0, 16)));
        if (!c) {
            (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)61440));
            (v0 = (uint64_t)(Z2_SX64(v0) << 30));
            (a0 = (uint64_t)(a0 & v0));
            goto L_14135e4;
        }
    }
    (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_14135e4:
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    if ((int64_t)v1 != (int64_t)v0) {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    } else {
        (v1 = (uint64_t)(0ULL | (uint64_t)(uint16_t)40960));
        (v1 = (uint64_t)(Z2_SX64(v1) << 30));
        if ((int64_t)a0 != (int64_t)v1) {
            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        } else {
        }
    }
    {
        return v0;
    }
}

// act_horse_look_at_ofst_decrease_camera_place_status (0x1413668): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t act_horse_look_at_ofst_decrease_camera_place_status(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, 208))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a0, 8))));
    {
        const bool c = (int64_t)v0 != (int64_t)v1;
        (a0 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)a0, 16)));
        if (!c) {
            (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)61440));
            (v0 = (uint64_t)(Z2_SX64(v0) << 30));
            (a0 = (uint64_t)(a0 & v0));
            goto L_1413694;
        }
    }
    (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1413694:
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    if ((int64_t)v1 != (int64_t)v0) {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    } else {
        (v1 = (uint64_t)(0ULL | (uint64_t)(uint16_t)36864));
        (v1 = (uint64_t)(Z2_SX64(v1) << 30));
        if ((int64_t)a0 != (int64_t)v1) {
            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        } else {
        }
    }
    {
        return v0;
    }
}

// act_look_at_ofst_cut_camera_place_status (0x14136b8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t act_look_at_ofst_cut_camera_place_status(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, 208))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a0, 8))));
    {
        const bool c = (int64_t)v0 != (int64_t)v1;
        (a0 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)a0, 16)));
        if (!c) {
            (v0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)61440));
            (v0 = (uint64_t)(Z2_SX64(v0) << 30));
            (a0 = (uint64_t)(a0 & v0));
            goto L_14136e4;
        }
    }
    (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_14136e4:
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    if ((int64_t)v1 != (int64_t)v0) {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    } else {
        (v1 = (uint64_t)(0ULL | (uint64_t)(uint16_t)45056));
        (v1 = (uint64_t)(Z2_SX64(v1) << 30));
        if ((int64_t)a0 != (int64_t)v1) {
            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        } else {
        }
    }
    {
        return v0;
    }
}

// gamecore_sub_01413708 (0x1413708): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8528
inline uint32_t gamecore_sub_01413708(S8528 a0)
{
    uint32_t v0 = 0;
    v0 = 0xFFFFFFFFu;
    a0.u32_0018(0u);
    a0.u64_00c0(z2f::sx64(v0));
    {
        a0.u32_001c(0u);
        return v0;
    }
}

// CAM_get_interp_slope_pitch_ofst (0x1414200): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8575
inline float CAM_get_interp_slope_pitch_ofst(S8575 a0)
{
    float f0 = 0.0f;
    f0 = a0.f32_001c();
    {
        f0 = (-(float)(f0));
        return f0;
    }
}

// gamecore_sub_014144D0 (0x14144d0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float gamecore_sub_014144D0(float f12, float f13, float f14)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    f12 = pf::sub(f12, f13);
    f1 = z2f::flt(0u);
    fcr31 = (pf::lt(f12, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        f12 = ((float)(f1));
    } else {
    }
    {
        f0 = pf::mul(f14, f12);
        return f0;
    }
}

// get_attr_camera_target_lost_angle (0x1414e60): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8598
inline uint32_t get_attr_camera_target_lost_angle(S8598 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0000();
        return v0;
    }
}

// set_parameter_camera_target_visible_angle_manager (0x1415900): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8626
inline RetVF set_parameter_camera_target_visible_angle_manager(S8626 a0, uint32_t a1, float f12, float f13)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    v0 = a1 >> 31;
    v1 = a1 - 1u;
    v0 = a1 + v0;
    a2 = a1 + 1u;
    v0 = (uint32_t)((int32_t)v0 >> 1);
    v0 = v0 << 1;
    {
        const bool c = v0 != v1;
        a0.u32_03dc(a1);
        if (!c) {
            a0.u32_03dc(a2);
        }
    }
    v1 = a0.u32_03dc();
    v0 = (int32_t)v1 < 21 ? 1u : 0u;
    {
        const bool c = v0 != 0;
        v0 = 0x14u;
        if (!c) {
            v1 = 0x14u;
            a0.u32_03dc(v0);
        }
    }
    at = 0x3C8E0000u;
    at = at | 0xFA35u;
    f0 = z2f::flt(at);
    f1 = z2f::flt(v1);
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    a0.f32_03e4(f13);
    f0 = pf::mul(f12, f0);
    f1 = pf::div(fcr31, f0, f1);
    a0.f32_03e0(f0);
    {
        a0.f32_03e8(f1);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// end_get_yaw_pitch_camera_target_visible_angle_manager (0x1415a40): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8628
inline void end_get_yaw_pitch_camera_target_visible_angle_manager(S8628 a0)
{
    {
        a0.u32_03d0(0u);
        
        return;
    }
}

// gamecore_sub_01415CA0 (0x1415ca0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8631, a1: S8632
inline RetVF gamecore_sub_01415CA0(S8631 a0, S8632 a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    a2 = a0.u32_0000();
    v1 = a1.u32_0000();
    f1 = S10021{(uint32_t)a2}.f32_0004();
    f0 = S10022{(uint32_t)v1}.f32_0004();
    fcr31 = (pf::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        v0 = 1u;
        if (!c) {
            v0 = 0xFFFFFFFFu;
        }
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// CAM_copy_camera_base_data (0x141a108): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8658, a1: S1105
inline uint64_t CAM_copy_camera_base_data(S8658 a0, S1105 a1)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)(a1.u64_0000()));
    a0.u64_0000(v0);
    (v1 = (uint64_t)(a1.u64_0008()));
    a0.u64_0008(v1);
    (v0 = (uint64_t)(a1.u64_0010()));
    a0.u64_0010(v0);
    (v1 = (uint64_t)(a1.u64_0018()));
    a0.u64_0018(v1);
    (v0 = (uint64_t)(a1.u64_0020()));
    a0.u64_0020(v0);
    (v1 = (uint64_t)(a1.u64_0028()));
    {
        a0.u64_0028(v1);
        return v0;
    }
}

// CAM_interp_reset_aim_rot_common (0x141a160): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8665
inline uint32_t CAM_interp_reset_aim_rot_common(S8665 a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        a0.u32_0020(v0);
        return v0;
    }
}

// CAM_motion_kind_is_look_around_motion_target (0x141a658): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8704
inline uint32_t CAM_motion_kind_is_look_around_motion_target(S8704 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0174();
    v0 = v0 >> 28;
    {
        v0 = v0 & 1u;
        return v0;
    }
}

// CAM_motion_kind_is_accept_auto_rot_motion_target (0x141a678): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8706
inline uint32_t CAM_motion_kind_is_accept_auto_rot_motion_target(S8706 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0174();
    v0 = v0 >> 30;
    {
        v0 = v0 & 1u;
        return v0;
    }
}

// CAM_get_target_obj (0x141a7b8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8590
inline uint32_t CAM_get_target_obj(S8590 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0000();
        return v0;
    }
}

// CAM_get_target_riding_obj (0x141a7c0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S6492
inline uint32_t CAM_get_target_riding_obj(S6492 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_02c8();
        return v0;
    }
}

// CAM_get_ground_contact_obj (0x141a7c8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint64_t CAM_get_ground_contact_obj(S1105 a0)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    v1 = a0.u32_02c8();
    {
        const bool c = v1 != 0;
        (v0 = (uint64_t)((uint64_t)z2f::sx64(v1) + (uint64_t)0ULL));
        if (!c) {
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)a0.u32_0000())));
        }
    }
    {
        return v0;
    }
}

// CAM_is_visible_now_target_visibility (0x141aa80): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8713
inline uint32_t CAM_is_visible_now_target_visibility(S8713 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0044();
    {
        v0 = v0 < 1u ? 1u : 0u;
        return v0;
    }
}

// CAM_is_return_cam_posi_target_visibility (0x141aa90): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8714
inline uint32_t CAM_is_return_cam_posi_target_visibility(S8714 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0130();
        return v0;
    }
}

// CAM_reset_camera_warp_cntrl (0x141aad0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8716
inline RetVF CAM_reset_camera_warp_cntrl(S8716 a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    v0 = g::a_01470000;
    at = 0x3F800000u;
    f0 = z2f::flt(at);
    f1 = g::f32_0146c4a0();
    a0.f32_003c(f0);
    a0.f32_0030(f1);
    a0.u32_0004(0u);
    a0.u32_0008(0u);
    a0.u32_0010(0u);
    a0.u32_0020(0u);
    a0.u32_0024(0u);
    a0.u32_0028(0u);
    a0.u32_002c(0u);
    a0.f32_0038(f1);
    {
        a0.f32_0034(f1);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// CAM_set_invisible_warp_apply_range_camera_warp_cntrl (0x141aca8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8723
inline void CAM_set_invisible_warp_apply_range_camera_warp_cntrl(S8723 a0, float f12, float f13)
{
    a0.f32_0018(f13);
    {
        a0.f32_0014(f12);
        
        return;
    }
}

// CAM_act_warp_order_camera_warp_cntrl (0x141acb8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8724
inline uint32_t CAM_act_warp_order_camera_warp_cntrl(S8724 a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        a0.u32_0028(v0);
        return v0;
    }
}

// CAM_is_acting_view_cut_avoid_cntrl (0x141b010): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8728
inline uint32_t CAM_is_acting_view_cut_avoid_cntrl(S8728 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0000();
    {
        v0 = 0u < v0 ? 1u : 0u;
        return v0;
    }
}

// CAM_set_param_view_cut_avoid_cntrl (0x141b020): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8729
inline void CAM_set_param_view_cut_avoid_cntrl(S8729 a0, float f12, float f13)
{
    a0.f32_0098(f13);
    {
        a0.f32_0094(f12);
        
        return;
    }
}

// CAM_reset_obstacle_avoid_cntrl (0x141b030): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8731
inline void CAM_reset_obstacle_avoid_cntrl(S8731 a0)
{
    a0.u32_0010(0u);
    a0.u32_0000(0u);
    a0.u32_0004(0u);
    a0.u32_0008(0u);
    {
        a0.u32_000c(0u);
        
        return;
    }
}

// gamecore_sub_0141B428 (0x141b428): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float gamecore_sub_0141B428(float f12, float f13)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    fcr31 = (pf::le(f13, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    at = 0x3F800000u;
    f0 = z2f::flt(at);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = pf::div(fcr31, f12, f13);
    }
    {
        return f0;
    }
}

// gamecore_sub_0141B480 (0x141b480): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8675
inline void gamecore_sub_0141B480(S8675 a0)
{
    {
        a0.u32_0004(0u);
        
        return;
    }
}

// gamecore_sub_0141B978 (0x141b978): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_0141B978(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = a0 - 3u;
    {
        v0 = v0 < 2u ? 1u : 0u;
        return v0;
    }
}

// gamecore_sub_0141B988 (0x141b988): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_0141B988(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = a0 - 1u;
    {
        v0 = v0 < 2u ? 1u : 0u;
        return v0;
    }
}

// gamecore_sub_0141BB20 (0x141bb20): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105, a1: S1105
inline RetVF gamecore_sub_0141BB20(S1105 a0, S1105 a1, float f12)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t fcr31 = 0;
    bool df_v1 = false;
    v0 = a0.u32_0000();
    {
        const bool c = v0 == 0;
        v0 = 1u;
        if (!c) {
            v1 = a1.u32_1834(); df_v1 = true;
            if (v1 != v0) {
                f0 = a0.f32_0008();
                goto L_141bb68;
            }
        }
    }
    at = 0x3F000000u;
    f0 = z2f::flt(at);
    f1 = a0.f32_0008();
    f0 = pf::mul(f12, f0);
    f2 = z2f::flt(0u);
    f1 = pf::sub(f1, f0);
    fcr31 = (pf::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        a0.f32_0008(f1);
        if (c) {
            goto L_141bb7c;
        }
    }
    {
        a0.f32_0008(f2);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
L_141bb68:
    at = 0x3F800000u;
    f1 = z2f::flt(at);
    f0 = pf::add(f0, f12);
    a0.f32_0004(f1);
    a0.f32_0008(f0);
L_141bb7c:
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// gamecore_sub_0141BCF8 (0x141bcf8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a1: S1105
inline uint32_t gamecore_sub_0141BCF8(S1105 a1)
{
    uint32_t v0 = 0;
    v0 = a1.u32_0564();
    {
        v0 = v0 < 1u ? 1u : 0u;
        return v0;
    }
}

// gamecore_sub_0141C0A8 (0x141c0a8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float gamecore_sub_0141C0A8(float f12, float f13, float f14)
{
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f13, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        f0 = (-(float)(f13));
        f0 = pf::div(fcr31, f0, f12);
        goto L_141c0dc;
    }
    f0 = pf::div(fcr31, f13, f12);
L_141c0dc:
    fcr31 = (pf::lt(f0, f14)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        f0 = ((float)(f14));
    } else {
    }
    {
        return f0;
    }
}

// get_view_angle_camera_view_angle_cntrl (0x141c9b0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8771
inline float get_view_angle_camera_view_angle_cntrl(S8771 a0)
{
    float f0 = 0.0f;
    {
        f0 = a0.f32_001c();
        return f0;
    }
}

// get_camera_obj (0x141cd68): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t get_camera_obj(S1105 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0000();
        return v0;
    }
}

// get_player_collision_group_cameraman (0x141ce48): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t get_player_collision_group_cameraman(S1105 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0014();
        return v0;
    }
}

// is_camera_target_change (0x141ce80): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t is_camera_target_change(S1105 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0.u32_0018();
    v0 = a0.u32_001c();
    v0 = v0 ^ v1;
    {
        v0 = 0u < v0 ? 1u : 0u;
        return v0;
    }
}

// is_camera_target_debug_move (0x141ce98): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t is_camera_target_debug_move()
{
    uint64_t v0 = 0;
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// get_main_cameraman (0x141d370): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t get_main_cameraman()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01200000;
    v1 = v1 - 0x4A00u;
    v0 = arena::lda<uint32_t>(v1);
    v0 = v0 << 2;
    v1 = v1 + v0;
    {
        v0 = arena::ldb<uint32_t>(v1, 8);
        return v0;
    }
}

// reset_game_camera (0x1424e18): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8850
inline uint32_t reset_game_camera(S8850 a0)
{
    uint32_t v0 = 0;
    v0 = 5u;
    {
        a0.u32_2c40(v0);
        return v0;
    }
}

// get_game_camera_cur_mode (0x1424e28): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t get_game_camera_cur_mode(S1105 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_1360();
        return v0;
    }
}

// is_reset_or_lws_movie_game_camera (0x1424e30): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t is_reset_or_lws_movie_game_camera(uint32_t a0)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    (a0 = (uint32_t)((int32_t)((int32_t)S8851{(uint32_t)a0}.u32_1360())));
    {
        const bool c = a0 == 0;
        v1 = 8u;
        if (!c) {
            {
                const bool c = a0 != v1;
                (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                if (c) {
                    goto L_1424e48;
                }
            }
        }
    }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
L_1424e48:
    {
        return v0;
    }
}

// reset_game_camera_standby_flag (0x1425028): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8858
inline void reset_game_camera_standby_flag(S8858 a0)
{
    {
        a0.u32_0004(0u);
        
        return;
    }
}

// set_object_interest_mode_target_game_camera (0x1425030): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8859
inline void set_object_interest_mode_target_game_camera(S8859 a0, uint32_t a1)
{
    {
        a0.u32_3110(a1);
        
        return;
    }
}

// get_object_interest_mode_target_game_camera (0x1425038): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8860
inline uint32_t get_object_interest_mode_target_game_camera(S8860 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_3110();
        return v0;
    }
}

// begin_object_interest_game_camera (0x1425040): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8861
inline uint32_t begin_object_interest_game_camera(S8861 a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        a0.u32_3114(v0);
        return v0;
    }
}

// begin_stream_lws_movie_playing_game_camera (0x14252d8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8862
inline uint32_t begin_stream_lws_movie_playing_game_camera(S8862 a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    {
        a0.u32_3574(v0);
        return v0;
    }
}

// end_stream_lws_movie_playing_game_camera (0x14252e8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8863
inline void end_stream_lws_movie_playing_game_camera(S8863 a0)
{
    {
        a0.u32_3574(0u);
        
        return;
    }
}

// is_view_angle_exist_lws_anime_mode_base (0x1425548): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8875
inline RetVF is_view_angle_exist_lws_anime_mode_base(S8875 a0)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    f1 = a0.f32_0224();
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        v0 = 1u;
        if (!c) {
            v0 = 0u;
        }
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// get_view_angle_lws_anime_mode_base (0x1425568): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8876
inline RetVF get_view_angle_lws_anime_mode_base(S8876 a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    f1 = z2f::flt(0u);
    f0 = a0.f32_0224();
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        v1 = 1u;
        if (!c) {
            v1 = 0u;
        }
    }
    v0 = 1u;
    at = 0xBF800000u;
    f0 = z2f::flt(at);
    if (v1 == v0) {
        f0 = a0.f32_0254();
    } else {
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// getBossInterestKey (0x14256a0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getBossInterestKey()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_0146726c();
        return v0;
    }
}

// getInterestKey (0x14256b0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getInterestKey()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_01467274();
        return v0;
    }
}

// getZoomKey (0x14256c0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getZoomKey()
{
    uint32_t v0 = 0;
    {
        v0 = g::u32_01467278();
        return v0;
    }
}

// setBossInterestKey (0x14256d0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setBossInterestKey(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::u32_0146726c(a0);
        return v0;
    }
}

// setInterestKey (0x14256e0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setInterestKey(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::u32_01467274(a0);
        return v0;
    }
}

// setZoomKey (0x14256f0): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setZoomKey(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    {
        g::u32_01467278(a0);
        return v0;
    }
}

// gamecore_sub_01425700 (0x1425700): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t gamecore_sub_01425700(uint32_t a0, uint64_t a1)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    bool df_v1 = false, df_a0 = false;
    {
        const bool c = (int64_t)a1 != 0;
        S8879{(uint32_t)a0}.u32_0090((uint32_t)a1);
        if (!c) {
            a0 = S8879{(uint32_t)a0}.u32_008c(); df_a0 = true;
            v1 = 4u; df_v1 = true;
            {
                const bool c = a0 == v1;
                (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                if (c) {
                    goto L_142571c;
                }
            }
        }
    }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
L_142571c:
    {
        return v0;
    }
}

// gamecore_sub_01425788 (0x1425788): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8880
inline RetVF gamecore_sub_01425788(S8880 a0)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    f1 = a0.f32_1828();
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        v0 = 1u;
        if (!c) {
            v0 = 0u;
        }
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// gamecore_sub_014257A8 (0x14257a8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8881
inline void gamecore_sub_014257A8(S8881 a0)
{
    {
        a0.u32_0000(0u);
        
        return;
    }
}

// gamecore_sub_01425AC0 (0x1425ac0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8888
inline uint32_t gamecore_sub_01425AC0(S8888 a0, uint32_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    v0 = a1 + 0x5C8u;
    v1 = a1 + 0x4Cu;
    a2 = a1 + 0x1E0u;
    a3 = a1 + 0x2ACu;
    t0 = a1 + 0x330u;
    t1 = a1 + 0x400u;
    a1 = a1 + 0x4E4u;
    a0.u32_3120(v0);
    a0.u32_1370(v1);
    a0.u32_2c44(a2);
    a0.u32_2d20(a3);
    a0.u32_2de0(t0);
    a0.u32_2ed0(t1);
    {
        a0.u32_2ff0(a1);
        return v0;
    }
}

// gamecore_sub_014262A0 (0x14262a0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a1: S8915
inline void gamecore_sub_014262A0(S8915 a1)
{
    a1.u32_0098(0u);
    {
        a1.u32_0094(0u);
        
        return;
    }
}

// gamecore_sub_01426B18 (0x1426b18): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8921
inline float gamecore_sub_01426B18(S8921 a0)
{
    float f0 = 0.0f;
    {
        f0 = a0.f32_0250();
        return f0;
    }
}

// gamecore_sub_01426B20 (0x1426b20): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8922
inline float gamecore_sub_01426B20(S8922 a0)
{
    float f0 = 0.0f;
    {
        f0 = a0.f32_0258();
        return f0;
    }
}

// gamecore_sub_01427230 (0x1427230): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t gamecore_sub_01427230(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)(((int64_t)(int64_t)a0 < (int64_t)(int32_t)2) ? 1 : 0));
    {
        const bool c = (int64_t)v0 != 0;
        (v1 = (uint64_t)(((int64_t)(int64_t)a0 < (int64_t)(int32_t)4) ? 1 : 0));
        if (!c) {
            if ((int64_t)v1 == 0) {
                (v0 = (uint64_t)(((int64_t)(int64_t)a0 < (int64_t)(int32_t)9) ? 1 : 0));
                if ((int64_t)v0 == 0) {
                    goto L_1427268;
                }
                (v0 = (uint64_t)(((int64_t)(int64_t)a0 < (int64_t)(int32_t)7) ? 1 : 0));
                if ((int64_t)v0 != 0) {
                    goto L_1427268;
                }
            }
            {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                return v0;
            }
        }
    }
L_1427268:
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// gamecore_sub_01428CD0 (0x1428cd0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8956, a1: S8957, a2: S8958
inline RetVF gamecore_sub_01428CD0(S8956 a0, S8957 a1, S8958 a2, float f12, float f13)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t fcr31 = 0;
    f2 = z2f::flt(0u);
    f0 = a1.f32_001c();
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0020();
    } else {
        f1 = a2.f32_001c();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0020();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_001c(f0);
            f0 = a1.f32_0020();
            f2 = z2f::flt(0u);
        }
    }
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0024();
    } else {
        f1 = a2.f32_0020();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0024();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0020(f0);
            f0 = a1.f32_0024();
        }
    }
    f2 = z2f::flt(0u);
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0028();
    } else {
        f1 = a2.f32_0024();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0028();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0024(f0);
            f0 = a1.f32_0028();
        }
    }
    f1 = a2.f32_0028();
    f0 = pf::mul(f12, f0);
    f1 = pf::mul(f13, f1);
    f3 = z2f::flt(0u);
    f0 = pf::addFinite(f0, f1);
    a0.f32_0028(f0);
    f1 = a1.f32_0034();
    f0 = a2.f32_0034();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0034(f1);
    f2 = a1.f32_0038();
    f0 = a2.f32_0038();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0038(f2);
    f1 = a1.f32_003c();
    f0 = a2.f32_003c();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_003c(f1);
    f2 = a1.f32_0040();
    f0 = a2.f32_0040();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0040(f2);
    f0 = a1.f32_0044();
    fcr31 = (pf::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0048();
    } else {
        f1 = a2.f32_0044();
        fcr31 = (pf::lt(f3, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0048();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0044(f0);
            f0 = a1.f32_0048();
        }
    }
    f2 = z2f::flt(0u);
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_004c();
    } else {
        f1 = a2.f32_0048();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_004c();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0048(f0);
            f0 = a1.f32_004c();
        }
    }
    f1 = a2.f32_004c();
    f0 = pf::mul(f12, f0);
    f1 = pf::mul(f13, f1);
    f3 = z2f::flt(0u);
    f0 = pf::addFinite(f0, f1);
    a0.f32_004c(f0);
    f1 = a1.f32_0050();
    f0 = a2.f32_0050();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0050(f1);
    f2 = a1.f32_0054();
    f0 = a2.f32_0054();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0054(f2);
    f1 = a1.f32_0058();
    f0 = a2.f32_0058();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0058(f1);
    f2 = a1.f32_005c();
    f0 = a2.f32_005c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_005c(f2);
    f1 = a1.f32_0060();
    f0 = a2.f32_0060();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0060(f1);
    f2 = a1.f32_0064();
    f0 = a2.f32_0064();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0064(f2);
    f1 = a1.f32_0068();
    f0 = a2.f32_0068();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0068(f1);
    f2 = a1.f32_006c();
    f0 = a2.f32_006c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_006c(f2);
    f0 = a1.f32_0070();
    fcr31 = (pf::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0074();
    } else {
        f1 = a2.f32_0070();
        fcr31 = (pf::lt(f3, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0074();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0070(f0);
            f0 = a1.f32_0074();
        }
    }
    f2 = z2f::flt(0u);
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0078();
    } else {
        f1 = a2.f32_0074();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0078();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0074(f0);
            f0 = a1.f32_0078();
        }
    }
    f1 = a2.f32_0078();
    f0 = pf::mul(f12, f0);
    f1 = pf::mul(f13, f1);
    f2 = z2f::flt(0u);
    f0 = pf::addFinite(f0, f1);
    a0.f32_0078(f0);
    f0 = a1.f32_007c();
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0080();
    } else {
        f1 = a2.f32_007c();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0080();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_007c(f0);
            f0 = a1.f32_0080();
        }
    }
    f1 = a2.f32_0080();
    f0 = pf::mul(f12, f0);
    f1 = pf::mul(f13, f1);
    f3 = z2f::flt(0u);
    f0 = pf::addFinite(f0, f1);
    a0.f32_0080(f0);
    f1 = a1.f32_0084();
    f0 = a2.f32_0084();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0084(f1);
    f2 = a1.f32_0088();
    f0 = a2.f32_0088();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0088(f2);
    f1 = a1.f32_00ac();
    f0 = a2.f32_00ac();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_00ac(f1);
    f2 = a1.f32_00b0();
    f0 = a2.f32_00b0();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_00b0(f2);
    f0 = a1.f32_00b8();
    fcr31 = (pf::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_00bc();
    } else {
        f1 = a2.f32_00b8();
        fcr31 = (pf::lt(f3, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_00bc();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_00b8(f0);
            f0 = a1.f32_00bc();
        }
    }
    f2 = z2f::flt(0u);
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_00c0();
    } else {
        f1 = a2.f32_00bc();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_00c0();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_00bc(f0);
            f0 = a1.f32_00c0();
            f2 = z2f::flt(0u);
        }
    }
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_00c4();
    } else {
        f1 = a2.f32_00c0();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_00c4();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_00c0(f0);
            f0 = a1.f32_00c4();
        }
    }
    f2 = z2f::flt(0u);
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_00d4();
    } else {
        f1 = a2.f32_00c4();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_00d4();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_00c4(f0);
            f0 = a1.f32_00d4();
            f2 = z2f::flt(0u);
        }
    }
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_00d8();
    } else {
        f1 = a2.f32_00d4();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_00d8();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_00d4(f0);
            f0 = a1.f32_00d8();
        }
    }
    f2 = z2f::flt(0u);
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_00dc();
    } else {
        f1 = a2.f32_00d8();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_00dc();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_00d8(f0);
            f0 = a1.f32_00dc();
            f2 = z2f::flt(0u);
        }
    }
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_00e0();
    } else {
        f1 = a2.f32_00dc();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_00e0();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_00dc(f0);
            f0 = a1.f32_00e0();
        }
    }
    f1 = a2.f32_00e0();
    f0 = pf::mul(f12, f0);
    f1 = pf::mul(f13, f1);
    f3 = z2f::flt(0u);
    f0 = pf::addFinite(f0, f1);
    a0.f32_00e0(f0);
    f1 = a1.f32_00e4();
    f0 = a2.f32_00e4();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_00e4(f1);
    f2 = a1.f32_00ec();
    f0 = a2.f32_00ec();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_00ec(f2);
    f1 = a1.f32_00f0();
    f0 = a2.f32_00f0();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_00f0(f1);
    f2 = a1.f32_00f4();
    f0 = a2.f32_00f4();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_00f4(f2);
    f1 = a1.f32_00f8();
    f0 = a2.f32_00f8();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_00f8(f1);
    f2 = a1.f32_0100();
    f0 = a2.f32_0100();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0100(f2);
    f1 = a1.f32_0104();
    f0 = a2.f32_0104();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0104(f1);
    f2 = a1.f32_0108();
    f0 = a2.f32_0108();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0108(f2);
    f1 = a1.f32_010c();
    f0 = a2.f32_010c();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_010c(f1);
    f2 = a1.f32_0110();
    f0 = a2.f32_0110();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0110(f2);
    f0 = a1.f32_011c();
    fcr31 = (pf::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0120();
    } else {
        f1 = a2.f32_011c();
        fcr31 = (pf::lt(f3, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0120();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_011c(f0);
            f0 = a1.f32_0120();
        }
    }
    f2 = z2f::flt(0u);
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0124();
    } else {
        f1 = a2.f32_0120();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0124();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0120(f0);
            f0 = a1.f32_0124();
            f2 = z2f::flt(0u);
        }
    }
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0128();
    } else {
        f1 = a2.f32_0124();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0128();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0124(f0);
            f0 = a1.f32_0128();
        }
    }
    f1 = a2.f32_0128();
    f0 = pf::mul(f12, f0);
    f1 = pf::mul(f13, f1);
    f3 = z2f::flt(0u);
    f0 = pf::addFinite(f0, f1);
    a0.f32_0128(f0);
    f1 = a1.f32_012c();
    f0 = a2.f32_012c();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_012c(f1);
    f2 = a1.f32_0130();
    f0 = a2.f32_0130();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0130(f2);
    f1 = a1.f32_0134();
    f0 = a2.f32_0134();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0134(f1);
    f2 = a1.f32_0138();
    f0 = a2.f32_0138();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0138(f2);
    f1 = a1.f32_013c();
    f0 = a2.f32_013c();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_013c(f1);
    f0 = a1.f32_0144();
    fcr31 = (pf::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0148();
    } else {
        f1 = a2.f32_0144();
        fcr31 = (pf::lt(f3, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0148();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0144(f0);
            f0 = a1.f32_0148();
        }
    }
    f2 = z2f::flt(0u);
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_014c();
    } else {
        f1 = a2.f32_0148();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_014c();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0148(f0);
            f0 = a1.f32_014c();
            f2 = z2f::flt(0u);
        }
    }
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        v1 = a2.u32_0140();
    } else {
        f1 = a2.f32_014c();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            v1 = a2.u32_0140();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_014c(f0);
            v1 = a2.u32_0140();
        }
    }
    v0 = 1u;
    if (v1 != v0) {
        f1 = a1.f32_0150();
    } else {
        f0 = a1.f32_0150();
        a0.f32_0150(f0);
        goto L_14294bc;
    }
    f0 = a2.f32_0150();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0150(f1);
L_14294bc:
    f0 = a1.f32_0154();
    f2 = z2f::flt(0u);
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0158();
    } else {
        f1 = a2.f32_0154();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0158();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0154(f0);
            f0 = a1.f32_0158();
            f2 = z2f::flt(0u);
        }
    }
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_015c();
    } else {
        f1 = a2.f32_0158();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_015c();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0158(f0);
            f0 = a1.f32_015c();
        }
    }
    f2 = z2f::flt(0u);
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0160();
    } else {
        f1 = a2.f32_015c();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0160();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_015c(f0);
            f0 = a1.f32_0160();
        }
    }
    f1 = a2.f32_0160();
    f0 = pf::mul(f12, f0);
    f1 = pf::mul(f13, f1);
    f3 = z2f::flt(0u);
    f0 = pf::addFinite(f0, f1);
    a0.f32_0160(f0);
    f1 = a1.f32_0164();
    f0 = a2.f32_0164();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0164(f1);
    f2 = a1.f32_0170();
    f0 = a2.f32_0170();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0170(f2);
    f0 = a1.f32_0174();
    fcr31 = (pf::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0178();
    } else {
        f1 = a2.f32_0174();
        fcr31 = (pf::lt(f3, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0178();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0174(f0);
            f0 = a1.f32_0178();
        }
    }
    f2 = z2f::flt(0u);
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_017c();
    } else {
        f1 = a2.f32_0178();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_017c();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0178(f0);
            f0 = a1.f32_017c();
            f2 = z2f::flt(0u);
        }
    }
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0180();
    } else {
        f1 = a2.f32_017c();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0180();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_017c(f0);
            f0 = a1.f32_0180();
        }
    }
    f2 = z2f::flt(0u);
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0184();
    } else {
        f1 = a2.f32_0180();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0184();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0180(f0);
            f0 = a1.f32_0184();
            f2 = z2f::flt(0u);
        }
    }
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0188();
    } else {
        f1 = a2.f32_0184();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0188();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0184(f0);
            f0 = a1.f32_0188();
        }
    }
    f2 = z2f::flt(0u);
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f1 = a1.f32_018c();
    } else {
        f1 = a2.f32_0188();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f1 = a1.f32_018c();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0188(f0);
            f1 = a1.f32_018c();
        }
    }
    f0 = a2.f32_018c();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    {
        a0.f32_018c(f1);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// gamecore_sub_014296F8 (0x14296f8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8959, a1: S8960, a2: S8961
inline RetVF gamecore_sub_014296F8(S8959 a0, S8960 a1, S8961 a2, float f12, float f13)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t fcr31 = 0;
    bool df_at = false;
    f0 = a1.f32_000c();
    f1 = a2.f32_000c();
    f0 = pf::mul(f12, f0);
    f1 = pf::mul(f13, f1);
    f3 = z2f::flt(0u);
    f0 = pf::addFinite(f0, f1);
    a0.f32_000c(f0);
    f2 = a1.f32_0014();
    fcr31 = (pf::lt(f3, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f2 = a1.f32_0018();
    } else {
        f1 = a2.f32_0014();
        fcr31 = (pf::lt(f3, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f2 = a1.f32_0018();
        } else {
            at = 0x3A830000u; df_at = true;
            at = at | 0x126Eu; df_at = true;
            f0 = z2f::flt(at);
            fcr31 = (pf::eq(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) != 0u) {
                f2 = a1.f32_0018();
            } else {
                f0 = pf::mul(f12, f2);
                f1 = pf::mul(f13, f1);
                f0 = pf::addFinite(f0, f1);
                a0.f32_0014(f0);
                f2 = a1.f32_0018();
            }
        }
    }
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_001c();
    } else {
        f1 = a2.f32_0018();
        fcr31 = (pf::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_001c();
        } else {
            at = 0x3A830000u; df_at = true;
            at = at | 0x126Eu; df_at = true;
            f0 = z2f::flt(at);
            fcr31 = (pf::eq(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) != 0u) {
                f0 = a1.f32_001c();
            } else {
                f0 = pf::mul(f12, f2);
                f1 = pf::mul(f13, f1);
                f0 = pf::addFinite(f0, f1);
                a0.f32_0018(f0);
                f0 = a1.f32_001c();
            }
        }
    }
    f2 = z2f::flt(0u);
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_0028();
    } else {
        f1 = a2.f32_001c();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_0028();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_001c(f0);
            f0 = a1.f32_0028();
            f2 = z2f::flt(0u);
        }
    }
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = a1.f32_002c();
    } else {
        f1 = a2.f32_0028();
        fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f0 = a1.f32_002c();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_0028(f0);
            f0 = a1.f32_002c();
        }
    }
    f1 = a2.f32_002c();
    f0 = pf::mul(f12, f0);
    f1 = pf::mul(f13, f1);
    f3 = z2f::flt(0u);
    f0 = pf::addFinite(f0, f1);
    a0.f32_002c(f0);
    f1 = a1.f32_0030();
    f0 = a2.f32_0030();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0030(f1);
    f2 = a1.f32_0034();
    f0 = a2.f32_0034();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0034(f2);
    f1 = a1.f32_0038();
    f0 = a2.f32_0038();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0038(f1);
    f2 = a1.f32_003c();
    f0 = a2.f32_003c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_003c(f2);
    f1 = a1.f32_0040();
    f0 = a2.f32_0040();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0040(f1);
    f2 = a1.f32_0044();
    f0 = a2.f32_0044();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0044(f2);
    f0 = a1.f32_004c();
    fcr31 = (pf::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f2 = a1.f32_0050();
    } else {
        f1 = a2.f32_004c();
        fcr31 = (pf::lt(f3, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f2 = a1.f32_0050();
        } else {
            f0 = pf::mul(f12, f0);
            f1 = pf::mul(f13, f1);
            f0 = pf::addFinite(f0, f1);
            a0.f32_004c(f0);
            f2 = a1.f32_0050();
        }
    }
    v1 = 1u;
    f0 = a2.f32_0050();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0050(f2);
    f1 = a1.f32_0054();
    f0 = a2.f32_0054();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0054(f1);
    f2 = a1.f32_0058();
    f0 = a2.f32_0058();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0058(f2);
    f1 = a1.f32_005c();
    f0 = a2.f32_005c();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_005c(f1);
    f2 = a1.f32_0060();
    f0 = a2.f32_0060();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0060(f2);
    f1 = a1.f32_0064();
    f0 = a2.f32_0064();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0064(f1);
    f2 = a1.f32_0068();
    f0 = a2.f32_0068();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0068(f2);
    f1 = a1.f32_0070();
    f0 = a2.f32_0070();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0070(f1);
    f2 = a1.f32_0074();
    f0 = a2.f32_0074();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0074(f2);
    f1 = a1.f32_0078();
    f0 = a2.f32_0078();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0078(f1);
    f2 = a1.f32_007c();
    f0 = a2.f32_007c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_007c(f2);
    f1 = a1.f32_0080();
    f0 = a2.f32_0080();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0080(f1);
    f2 = a1.f32_0084();
    f0 = a2.f32_0084();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0084(f2);
    f1 = a1.f32_0088();
    f0 = a2.f32_0088();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0088(f1);
    f2 = a1.f32_008c();
    f0 = a2.f32_008c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_008c(f2);
    f1 = a1.f32_0090();
    f0 = a2.f32_0090();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0090(f1);
    f2 = a1.f32_0094();
    f0 = a2.f32_0094();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0094(f2);
    f1 = a1.f32_0098();
    f0 = a2.f32_0098();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0098(f1);
    f2 = a1.f32_009c();
    f0 = a2.f32_009c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_009c(f2);
    f1 = a1.f32_00a0();
    f0 = a2.f32_00a0();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_00a0(f1);
    f2 = a1.f32_00a4();
    f0 = a2.f32_00a4();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_00a4(f2);
    v0 = a1.u32_00a8();
    if (v0 == v1) {
        f1 = a1.f32_00ac();
        f0 = a2.f32_00ac();
        f1 = pf::mul(f12, f1);
        f0 = pf::mul(f13, f0);
        f1 = pf::addFinite(f1, f0);
        a0.f32_00ac(f1);
        f2 = a1.f32_00b0();
        f0 = a2.f32_00b0();
        f2 = pf::mul(f12, f2);
        f0 = pf::mul(f13, f0);
        f2 = pf::addFinite(f2, f0);
        a0.f32_00b0(f2);
        f1 = a1.f32_00b4();
        f0 = a2.f32_00b4();
        f1 = pf::mul(f12, f1);
        f0 = pf::mul(f13, f0);
        f1 = pf::addFinite(f1, f0);
        a0.f32_00b4(f1);
        f2 = a1.f32_00b8();
        f0 = a2.f32_00b8();
        f2 = pf::mul(f12, f2);
        f0 = pf::mul(f13, f0);
        f2 = pf::addFinite(f2, f0);
        a0.f32_00b8(f2);
        f1 = a1.f32_00bc();
        f0 = a2.f32_00bc();
        f1 = pf::mul(f12, f1);
        f0 = pf::mul(f13, f0);
        f1 = pf::addFinite(f1, f0);
        a0.f32_00bc(f1);
        f2 = a1.f32_00c0();
        f0 = a2.f32_00c0();
        f2 = pf::mul(f12, f2);
        f0 = pf::mul(f13, f0);
        f2 = pf::addFinite(f2, f0);
        a0.f32_00c0(f2);
        f1 = a1.f32_00c4();
        f0 = a2.f32_00c4();
        f1 = pf::mul(f12, f1);
        f0 = pf::mul(f13, f0);
        f1 = pf::addFinite(f1, f0);
        a0.f32_00c4(f1);
        f2 = a1.f32_00c8();
        f0 = a2.f32_00c8();
        f2 = pf::mul(f12, f2);
        f0 = pf::mul(f13, f0);
        f2 = pf::addFinite(f2, f0);
        a0.f32_00c8(f2);
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// gamecore_sub_01429BC0 (0x1429bc0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8962, a1: S8963, a2: S8964
inline float gamecore_sub_01429BC0(S8962 a0, S8963 a1, S8964 a2, float f12, float f13)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    float f6 = 0.0f;
    uint32_t fcr31 = 0;
    f0 = a1.f32_0004();
    f1 = a2.f32_0004();
    f0 = pf::mul(f12, f0);
    f1 = pf::mul(f13, f1);
    f3 = z2f::flt(0u);
    f0 = pf::addFinite(f0, f1);
    a0.f32_0004(f0);
    f1 = a1.f32_0008();
    f0 = a2.f32_0008();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0008(f1);
    f2 = a1.f32_000c();
    f0 = a2.f32_000c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_000c(f2);
    f1 = a1.f32_0010();
    f0 = a2.f32_0010();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0010(f1);
    f2 = a1.f32_0014();
    f0 = a2.f32_0014();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0014(f2);
    f1 = a1.f32_0018();
    f0 = a2.f32_0018();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0018(f1);
    f2 = a1.f32_001c();
    f0 = a2.f32_001c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_001c(f2);
    f1 = a1.f32_0020();
    f0 = a2.f32_0020();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0020(f1);
    f2 = a1.f32_0024();
    f0 = a2.f32_0024();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0024(f2);
    f1 = a1.f32_0028();
    f0 = a2.f32_0028();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0028(f1);
    f2 = a1.f32_002c();
    f0 = a2.f32_002c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_002c(f2);
    f1 = a1.f32_0030();
    f0 = a2.f32_0030();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0030(f1);
    f2 = a1.f32_0034();
    f0 = a2.f32_0034();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0034(f2);
    f1 = a1.f32_0038();
    f0 = a2.f32_0038();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0038(f1);
    f2 = a1.f32_003c();
    f0 = a2.f32_003c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_003c(f2);
    f5 = a2.f32_0040();
    f4 = a1.f32_0040();
    f1 = ((float)(f5));
    f6 = ((float)(f4));
    f2 = pf::sub(f1, f6);
    fcr31 = (pf::lt(f2, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        at = 0xC3340000u;
        f0 = z2f::flt(at);
        fcr31 = (pf::le(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            f1 = pf::mul(f12, f4);
            goto L_1429d80;
        }
        goto L_1429d90;
    }
    at = 0x43340000u;
    f0 = z2f::flt(at);
    fcr31 = (pf::le(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        goto L_1429d90;
    }
    f1 = pf::mul(f12, f4);
L_1429d80:
    f0 = pf::mul(f13, f5);
    f1 = pf::add(f1, f0);
    goto L_1429df4;
L_1429d90:
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f4, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        at = 0x43B40000u;
        f0 = z2f::flt(at);
        f6 = pf::add(f4, f0);
        goto L_1429dc8;
    }
    fcr31 = (pf::lt(f5, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = pf::mul(f12, f6);
        goto L_1429dcc;
    }
    at = 0x43B40000u;
    f0 = z2f::flt(at);
    f1 = pf::add(f5, f0);
L_1429dc8:
    f0 = pf::mul(f12, f6);
L_1429dcc:
    at = 0x43340000u;
    f2 = z2f::flt(at);
    f1 = pf::mul(f13, f1);
    f1 = pf::add(f0, f1);
    fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        a0.f32_0040(f1);
        goto L_1429df8;
    }
    at = 0x43B40000u;
    f0 = z2f::flt(at);
    f1 = pf::subFinite(f1, f0);
L_1429df4:
    a0.f32_0040(f1);
L_1429df8:
    f3 = z2f::flt(0u);
    f1 = a1.f32_0044();
    f0 = a2.f32_0044();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0044(f1);
    f2 = a1.f32_0048();
    f0 = a2.f32_0048();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0048(f2);
    f1 = a1.f32_004c();
    f0 = a2.f32_004c();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_004c(f1);
    f2 = a1.f32_0050();
    f0 = a2.f32_0050();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0050(f2);
    f1 = a1.f32_0054();
    f0 = a2.f32_0054();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0054(f1);
    f2 = a1.f32_0058();
    f0 = a2.f32_0058();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0058(f2);
    f1 = a1.f32_005c();
    f0 = a2.f32_005c();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_005c(f1);
    f2 = a1.f32_0060();
    f0 = a2.f32_0060();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0060(f2);
    f1 = a1.f32_0064();
    f0 = a2.f32_0064();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0064(f1);
    f2 = a1.f32_0068();
    f0 = a2.f32_0068();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0068(f2);
    f1 = a1.f32_006c();
    f0 = a2.f32_006c();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_006c(f1);
    f2 = a1.f32_0070();
    f0 = a2.f32_0070();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0070(f2);
    f1 = a1.f32_0074();
    f0 = a2.f32_0074();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0074(f1);
    f2 = a1.f32_0078();
    f0 = a2.f32_0078();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0078(f2);
    f2 = a1.f32_007c();
    fcr31 = (pf::lt(f3, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f2 = a1.f32_0080();
    } else {
        f1 = a2.f32_007c();
        fcr31 = (pf::lt(f3, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) == 0u) {
            f2 = a1.f32_0080();
        } else {
            at = 0x3A830000u;
            at = at | 0x126Eu;
            f0 = z2f::flt(at);
            fcr31 = (pf::eq(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) != 0u) {
                f2 = a1.f32_0080();
            } else {
                f0 = pf::mul(f12, f2);
                f1 = pf::mul(f13, f1);
                f0 = pf::addFinite(f0, f1);
                a0.f32_007c(f0);
                f2 = a1.f32_0080();
            }
        }
    }
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        f1 = a2.f32_0080();
        fcr31 = (pf::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            at = 0x3A830000u;
            at = at | 0x126Eu;
            f0 = z2f::flt(at);
            fcr31 = (pf::eq(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) == 0u) {
                f0 = pf::mul(f12, f2);
                f1 = pf::mul(f13, f1);
                f0 = pf::addFinite(f0, f1);
                a0.f32_0080(f0);
            }
        }
    }
    {
        return f0;
    }
}

// gamecore_sub_0142B968 (0x142b968): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8968, a1: S8969, a2: S8970
inline float gamecore_sub_0142B968(S8968 a0, S8969 a1, S8970 a2, float f12, float f13)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t fcr31 = 0;
    bool df_at = false;
    f0 = a1.f32_0004();
    f1 = a2.f32_0004();
    f0 = pf::mul(f12, f0);
    f1 = pf::mul(f13, f1);
    f3 = z2f::flt(0u);
    f0 = pf::addFinite(f0, f1);
    a0.f32_0004(f0);
    f1 = a1.f32_0008();
    f0 = a2.f32_0008();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0008(f1);
    f2 = a1.f32_000c();
    f0 = a2.f32_000c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_000c(f2);
    f1 = a1.f32_0010();
    f0 = a2.f32_0010();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0010(f1);
    f2 = a1.f32_0014();
    f0 = a2.f32_0014();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0014(f2);
    f1 = a1.f32_0018();
    f0 = a2.f32_0018();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0018(f1);
    f2 = a1.f32_001c();
    f0 = a2.f32_001c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_001c(f2);
    f1 = a1.f32_0020();
    f0 = a2.f32_0020();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0020(f1);
    f2 = a1.f32_0024();
    f0 = a2.f32_0024();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0024(f2);
    f1 = a1.f32_0028();
    f0 = a2.f32_0028();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0028(f1);
    f2 = a1.f32_002c();
    f0 = a2.f32_002c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_002c(f2);
    f1 = a1.f32_0030();
    f0 = a2.f32_0030();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0030(f1);
    f2 = a1.f32_0034();
    f0 = a2.f32_0034();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0034(f2);
    f1 = a1.f32_0038();
    f0 = a2.f32_0038();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0038(f1);
    f2 = a1.f32_003c();
    f0 = a2.f32_003c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_003c(f2);
    f1 = a1.f32_0040();
    f0 = a2.f32_0040();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0040(f1);
    f2 = a1.f32_0044();
    f0 = a2.f32_0044();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0044(f2);
    f1 = a1.f32_0048();
    f0 = a2.f32_0048();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0048(f1);
    f2 = a1.f32_004c();
    f0 = a2.f32_004c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_004c(f2);
    f1 = a1.f32_0050();
    f0 = a2.f32_0050();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0050(f1);
    f2 = a1.f32_0054();
    f0 = a2.f32_0054();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0054(f2);
    f1 = a1.f32_0058();
    f0 = a2.f32_0058();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0058(f1);
    f2 = a1.f32_005c();
    f0 = a2.f32_005c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_005c(f2);
    f1 = a1.f32_0060();
    f0 = a2.f32_0060();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0060(f1);
    f2 = a1.f32_0064();
    f0 = a2.f32_0064();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0064(f2);
    f1 = a1.f32_0068();
    f0 = a2.f32_0068();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0068(f1);
    f2 = a1.f32_006c();
    f0 = a2.f32_006c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_006c(f2);
    f1 = a1.f32_0070();
    f0 = a2.f32_0070();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0070(f1);
    f2 = a1.f32_0074();
    f0 = a2.f32_0074();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0074(f2);
    f1 = a1.f32_0078();
    f0 = a2.f32_0078();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0078(f1);
    f2 = a1.f32_007c();
    f0 = a2.f32_007c();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_007c(f2);
    f1 = a1.f32_0080();
    f0 = a2.f32_0080();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    a0.f32_0080(f1);
    f2 = a1.f32_0084();
    f0 = a2.f32_0084();
    f2 = pf::mul(f12, f2);
    f0 = pf::mul(f13, f0);
    f2 = pf::addFinite(f2, f0);
    a0.f32_0084(f2);
    f2 = a1.f32_0088();
    fcr31 = (pf::lt(f3, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        f1 = a2.f32_0088();
        fcr31 = (pf::lt(f3, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            at = 0x3A830000u; df_at = true;
            at = at | 0x126Eu; df_at = true;
            f0 = z2f::flt(at);
            fcr31 = (pf::eq(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) == 0u) {
                f0 = pf::mul(f12, f2);
                f1 = pf::mul(f13, f1);
                f0 = pf::addFinite(f0, f1);
                a0.f32_0088(f0);
            }
        }
    }
    {
        return f0;
    }
}

// is_base_mode_manager_update_game_camera_param_manager (0x142c118): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8974
inline uint32_t is_base_mode_manager_update_game_camera_param_manager(S8974 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0000();
        return v0;
    }
}

// get_interp_time_game_camera_param_manager (0x142c128): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8945
inline float get_interp_time_game_camera_param_manager(S8945 a0)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    f0 = a0.f32_0020();
    f1 = z2f::flt(0u);
    fcr31 = (pf::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        f0 = a0.f32_0670();
    } else {
    }
    {
        return f0;
    }
}

// act_camera_cutout_game_camera_param_manager (0x142c248): z2 native of the A1 typed body (tools/z2_rewrite.py); views a1: S1105
inline uint32_t act_camera_cutout_game_camera_param_manager(uint32_t a0, S1105 a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    bool df_v1 = false;
    a0 = S8976{(uint32_t)a0}.u32_0008();
    v0 = 1u;
    if (a0 != v0) {
        v0 = 0u;
    } else {
        v1 = a1.u32_1360(); df_v1 = true;
        if (v1 != a0) {
            v0 = 0u;
        } else {
        }
    }
    {
        return v0;
    }
}

// drop_camera_cutout_flag_game_camera_param_manager (0x142c270): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8977
inline void drop_camera_cutout_flag_game_camera_param_manager(S8977 a0)
{
    {
        a0.u32_0008(0u);
        
        return;
    }
}

// constructor_game_camera_param_update_data_manager (0x142c278): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8978
inline void constructor_game_camera_param_update_data_manager(S8978 a0)
{
    a0.u32_0004(0u);
    {
        a0.u32_0000(0u);
        
        return;
    }
}

// is_already_set_game_camera_param_update_data_manager (0x142c398): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8979
inline uint32_t is_already_set_game_camera_param_update_data_manager(S8979 a0, uint32_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    v0 = 0x65Cu;
    v1 = a0.u32_0004();
    { int64_t result = (int64_t)(int32_t)a1 * (int64_t)(int32_t)v0; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a1 = (uint32_t)((int32_t)((int32_t)result))); }
    a1 = a1 + v1;
    v0 = arena::ldb<uint32_t>(a1, 4);
    {
        v0 = 0u < v0 ? 1u : 0u;
        return v0;
    }
}

// constructor_game_camera_mode_local_parameter (0x142c3b8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8980
inline float constructor_game_camera_mode_local_parameter(S8980 a0)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    at = 0x40000000u;
    f2 = z2f::flt(at);
    at = 0x3F000000u;
    f3 = z2f::flt(at);
    at = 0x40900000u;
    f1 = z2f::flt(at);
    at = 0x42340000u;
    f4 = z2f::flt(at);
    at = 0x3F800000u;
    f0 = z2f::flt(at);
    a0.f32_001c(f1);
    a0.f32_003c(f0);
    a0.f32_0028(f2);
    a0.f32_0034(f3);
    a0.f32_0038(f4);
    a0.u32_0000(0u);
    a0.u32_0004(0u);
    a0.u32_0008(0u);
    a0.u32_000c(0u);
    a0.u32_0010(0u);
    a0.u32_0014(0u);
    a0.u32_0018(0u);
    a0.f32_0020(f2);
    a0.f32_0024(f2);
    a0.f32_002c(f3);
    {
        a0.f32_0030(f3);
        return f0;
    }
}

// gamecore_sub_0142C440 (0x142c440): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8981, a1: S8982, a2: S8983
inline float gamecore_sub_0142C440(S8981 a0, S8982 a1, S8983 a2, float f12, float f13)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    uint32_t fcr31 = 0;
    f5 = a2.f32_00c8();
    f3 = a1.f32_00c8();
    f1 = ((float)(f5));
    f0 = z2f::flt(0u);
    f4 = ((float)(f3));
    f2 = pf::sub(f1, f4);
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        at = 0xC3340000u;
        f0 = z2f::flt(at);
        fcr31 = (pf::le(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            f1 = pf::mul(f12, f3);
            goto L_142c498;
        }
        goto L_142c4a8;
    }
    at = 0x43340000u;
    f0 = z2f::flt(at);
    fcr31 = (pf::le(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        goto L_142c4a8;
    }
    f1 = pf::mul(f12, f3);
L_142c498:
    f0 = pf::mul(f13, f5);
    f1 = pf::add(f1, f0);
    goto L_142c50c;
L_142c4a8:
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        at = 0x43B40000u;
        f0 = z2f::flt(at);
        f4 = pf::add(f3, f0);
        goto L_142c4e0;
    }
    fcr31 = (pf::lt(f5, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        f0 = pf::mul(f12, f4);
        goto L_142c4e4;
    }
    at = 0x43B40000u;
    f0 = z2f::flt(at);
    f1 = pf::add(f5, f0);
L_142c4e0:
    f0 = pf::mul(f12, f4);
L_142c4e4:
    at = 0x43340000u;
    f2 = z2f::flt(at);
    f1 = pf::mul(f13, f1);
    f1 = pf::add(f0, f1);
    fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) {
        a0.f32_00c8(f1);
        goto L_142c510;
    }
    at = 0x43B40000u;
    f0 = z2f::flt(at);
    f1 = pf::subFinite(f1, f0);
L_142c50c:
    a0.f32_00c8(f1);
L_142c510:
    f1 = a1.f32_00cc();
    f0 = a2.f32_00cc();
    f1 = pf::mul(f12, f1);
    f0 = pf::mul(f13, f0);
    f1 = pf::addFinite(f1, f0);
    {
        a0.f32_00cc(f1);
        return f0;
    }
}

// gamecore_sub_0142C530 (0x142c530): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t gamecore_sub_0142C530(uint32_t a0, uint64_t a1)
{
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t v0 = 0;
    bool df_v1 = false, df_a2 = false;
    {
        const bool c = (int64_t)a1 == 0;
        a0 = a0 + 0x4Cu;
        if (!c) {
            (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a1, 76))));
            a2 = arena::ldb<uint32_t>(a0, 140); df_a2 = true;
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a1, 140))));
            {
                const bool c = (int64_t)(int32_t)a2 != (int64_t)v0;
                (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                if (c) {
                    goto L_142c5c4;
                }
            }
            v1 = arena::ldb<uint32_t>(a0, 168); df_v1 = true;
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a1, 168))));
            {
                const bool c = (int64_t)(int32_t)v1 != (int64_t)v0;
                (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                if (c) {
                    goto L_142c5c4;
                }
            }
            v1 = 1u; df_v1 = true;
            {
                const bool c = a2 == v1;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                if (c) {
                    goto L_142c5c4;
                }
            }
            a0 = arena::ldb<uint32_t>(a0, 144);
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a1, 144))));
            {
                const bool c = (int64_t)(int32_t)a0 != (int64_t)v0;
                (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                if (c) {
                    goto L_142c5c4;
                }
            }
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(a0, 4294967196))));
            (v0 = (uint64_t)(((uint64_t)Z2_SX64(v0) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0));
            {
                const bool c = (int64_t)v0 == 0;
                (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                if (c) {
                    goto L_142c5c4;
                }
            }
            if (a2 != 0) {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 4))));
                if ((int64_t)(int32_t)a2 != (int64_t)v0) {
                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 5))));
                    if ((int64_t)(int32_t)a2 != (int64_t)v0) {
                        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 6))));
                        if ((int64_t)(int32_t)a2 != (int64_t)v0) {
                            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                            goto L_142c5c4;
                        }
                    }
                }
            }
            {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                return v0;
            }
        }
    }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_142c5c4:
    {
        return v0;
    }
}

// setBossPathColiGroup (0x1431c38): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setBossPathColiGroup(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01200000;
    {
        g::u32_011fbcc0(a0);
        return v0;
    }
}

// setHorsePathColiGroup (0x1431c48): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setHorsePathColiGroup(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01200000;
    {
        g::u32_011fbcc4(a0);
        return v0;
    }
}

// getPathColiGroupByType (0x1431c70): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getPathColiGroupByType(uint64_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    if ((int64_t)a0 != 0) {
        v0 = 1u;
    } else {
        v1 = g::a_01200000;
        {
            v0 = arena::lda<uint32_t>(v1 - 0x4340u);
            return v0;
        }
    }
    {
        const bool c = (int64_t)a0 != (int64_t)(int32_t)v0;
        v1 = g::a_01200000;
        if (!c) {
            {
                v0 = arena::lda<uint32_t>(v1 - 0x433Cu);
                return v0;
            }
        }
    }
    {
        v0 = 0u;
        return v0;
    }
}

// getPassageWork (0x1431ce0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint64_t getPassageWork(S1105 a0, uint64_t a1)
{
    uint64_t v0 = 0;
    (v0 = (uint64_t)(((int64_t)(int64_t)a1 < (int64_t)(int32_t)20) ? 1 : 0));
    if ((int64_t)v0 != 0) {
        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)a0.u32_0380())));
        (v0 = (uint64_t)(((uint64_t)a1 < (uint64_t)Z2_SX64(v0)) ? 1 : 0));
        if ((int64_t)v0 != 0) {
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a1, 5))));
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(a0.a, (uint32_t)v0))));
            {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 256))));
                return v0;
            }
        }
    }
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return v0;
    }
}

// getPassageNum (0x1431d18): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t getPassageNum(S1105 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0380();
        return v0;
    }
}

// setRealColJudgeFunc (0x1431ed0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9024
inline void setRealColJudgeFunc(S9024 a0, uint32_t a1)
{
    {
        a0.u32_3c54(a1);
        
        return;
    }
}

// getRealColJudgeFunc (0x1431ed8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t getRealColJudgeFunc(S1105 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_3c54();
        return v0;
    }
}

// setSelfColAndNearMinDist (0x1431ee0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void setSelfColAndNearMinDist(S1105 a0, uint32_t a1, float f12)
{
    a0.u32_03c4(a1);
    {
        a0.f32_03c0(f12);
        
        return;
    }
}

// setStabilizeYPathWork (0x1431f38): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void setStabilizeYPathWork(S1105 a0, uint32_t a1)
{
    {
        a0.u32_00e8(a1);
        
        return;
    }
}

// setAngleStabilizeYPathWork (0x1431f40): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void setAngleStabilizeYPathWork(S1105 a0, uint32_t a1)
{
    {
        a0.u32_00ec(a1);
        
        return;
    }
}

// setRayByRealColPathWork (0x1431f48): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void setRayByRealColPathWork(S1105 a0, uint32_t a1)
{
    {
        a0.u32_00f0(a1);
        
        return;
    }
}

// setPassageWideRayPathWork (0x1431f50): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void setPassageWideRayPathWork(S1105 a0, uint32_t a1)
{
    {
        a0.u32_00f4(a1);
        
        return;
    }
}

// setExecRayChkPathWork (0x1431f58): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void setExecRayChkPathWork(S1105 a0, uint32_t a1)
{
    {
        a0.u32_0384(a1);
        
        return;
    }
}

// setForceRouteAttrPathWork (0x1431fa8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void setForceRouteAttrPathWork(S1105 a0, uint32_t a1)
{
    {
        a0.u32_038c(a1);
        
        return;
    }
}

// setRouteColCheckPathWork (0x1431fb0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void setRouteColCheckPathWork(S1105 a0, uint32_t a1)
{
    {
        a0.u32_0390(a1);
        
        return;
    }
}

// setRouteLockPathWork (0x1431fb8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void setRouteLockPathWork(S1105 a0, uint32_t a1)
{
    {
        a0.u32_0394(a1);
        
        return;
    }
}

// setPlayerWayColCheckPathWork (0x1431fc0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void setPlayerWayColCheckPathWork(S1105 a0, uint32_t a1)
{
    {
        a0.u32_0398(a1);
        
        return;
    }
}

// setFollowModePathWork (0x1431fc8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void setFollowModePathWork(S1105 a0, uint32_t a1)
{
    {
        a0.u32_039c(a1);
        
        return;
    }
}

// setUserPathMode (0x1432018): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void setUserPathMode(S1105 a0, uint32_t a1)
{
    {
        a0.u32_03a0(a1);
        
        return;
    }
}

// setPassageRangeData (0x1432020): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void setPassageRangeData(S1105 a0, float f12, float f13)
{
    a0.f32_03d0(f13);
    {
        a0.f32_03cc(f12);
        
        return;
    }
}

// setAttainRangeStruct (0x1432050): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9031, a1: S9032
inline uint64_t setAttainRangeStruct(S9031 a0, S9032 a1)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)(a1.u64_0000()));
    a0.u64_03e0(v0);
    (v1 = (uint64_t)(a1.u64_0008()));
    a0.u64_03e8(v1);
    (v0 = (uint64_t)(a1.u64_0010()));
    a0.u64_03f0(v0);
    (v1 = (uint64_t)(a1.u64_0018()));
    {
        a0.u64_03f8(v1);
        return v0;
    }
}

// setCreateTempAttain (0x14320b0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9037
inline void setCreateTempAttain(S9037 a0, uint32_t a1)
{
    {
        a0.u32_0414(a1);
        
        return;
    }
}

// setAttainModePathWork (0x1432700): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void setAttainModePathWork(S1105 a0, uint32_t a1)
{
    {
        a0.u32_00e0(a1);
        
        return;
    }
}

// setAttainRadPathWork (0x1432708): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9048
inline void setAttainRadPathWork(S9048 a0, float f12)
{
    {
        a0.f32_00e4(f12);
        
        return;
    }
}

// getPathInfo (0x1432710): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9053
inline uint32_t getPathInfo(S9053 a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0.u32_3c50();
    v0 = v1 << 2;
    v0 = v0 + v1;
    v0 = v0 << 2;
    v0 = v0 - v1;
    v0 = v0 << 3;
    at = g::a_01200000;
    at = at + 0x10C8u;
    v0 = at + v0;
    {
        return v0;
    }
}

// getWayFinish (0x1432740): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint64_t getWayFinish(S1105 a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)a0.u32_0408())));
    {
        const bool c = (int64_t)v0 == 0;
        (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)a0.u32_0380())));
            (v1 = (uint64_t)(((uint64_t)Z2_SX64(v0) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        }
    }
    {
        (v0 = (uint64_t)((uint64_t)Z2_SX64(v1) + (uint64_t)0ULL));
        return v0;
    }
}

// getPathStatus (0x1432760): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9060
inline uint32_t getPathStatus(S9060 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    bool df_v1 = false;
    a1 = a0.u32_03a0();
    if (a1 == 0) {
        v0 = a0.u32_0380();
    } else {
        {
            const bool c = (int32_t)a1 > 0;
            v0 = 1u;
            if (!c) {
                v1 = 0xFFFFFFFFu; df_v1 = true;
                if (a1 == v1) {
                    goto L_14327c8;
                }
                {
                    v0 = 0u;
                    return v0;
                }
            }
        }
        {
            const bool c = a1 == v0;
            v0 = 0u;
            if (c) {
                goto L_14327b8;
            }
        }
        goto L_14327c8;
    }
    if (v0 == 0) {
        v0 = a0.u32_0408();
        if (v0 == 0) {
            v0 = 0u;
            goto L_14327c8;
        }
    }
    {
        v0 = 1u;
        return v0;
    }
L_14327b8:
    v1 = a0.u32_0380(); df_v1 = true;
    {
        const bool c = v1 != 0;
        v0 = 1u;
        if (!c) {
            v0 = 0u;
        }
    }
L_14327c8:
    {
        return v0;
    }
}

// getLastPassagePointIdx (0x1432808): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9064
inline uint32_t getLastPassagePointIdx(S9064 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0424();
        return v0;
    }
}

// getLastPassageAreaIdx (0x1432810): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9065
inline uint32_t getLastPassageAreaIdx(S9065 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0428();
        return v0;
    }
}

// getNowPassagePointIdx (0x1432818): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9066
inline uint32_t getNowPassagePointIdx(S9066 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_042c();
        return v0;
    }
}

// getNowPassageAreaIdx (0x1432820): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9067
inline uint32_t getNowPassageAreaIdx(S9067 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0430();
        return v0;
    }
}

// setSearchRadius (0x14328a8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline RetVF setSearchRadius(S1105 a0, float f12)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        v0 = g::a_01470000;
        if (!c) {
            f0 = g::f32_0146c70c();
            f0 = pf::sqrt(fcr31, f0);
            {
                a0.f32_03b8(f0);
                return RetVF{(uint64_t)z2f::sx64(v0), f0};
            }
        }
    }
    {
        a0.f32_03b8(f12);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// setSearchPointMax (0x14328d0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t setSearchPointMax(S1105 a0, uint64_t a1)
{
    uint32_t v0 = 0;
    {
        const bool c = (int32_t)a1 > 0;
        v0 = 0x380u;
        if (!c) {
            {
                a0.u32_03bc(v0);
                return v0;
            }
        }
    }
    {
        a0.u32_03bc((uint32_t)a1);
        return v0;
    }
}

// setPathRayWideParam (0x14328e8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void setPathRayWideParam(S1105 a0, uint32_t a1, float f12)
{
    a0.u32_3c40(a1);
    {
        a0.f32_3c3c(f12);
        
        return;
    }
}

// resetPassageWork (0x1433120): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline void resetPassageWork(S1105 a0)
{
    {
        a0.u32_0380(0u);
        
        return;
    }
}

// getColiGroupByUserPathWork (0x1433f60): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t getColiGroupByUserPathWork(S1105 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0.u32_3c50();
    if (v1 != 0) {
        v0 = 1u;
    } else {
        v0 = g::a_01460000;
        {
            v0 = v0 + 0x5888u;
            return v0;
        }
    }
    if (v1 == v0) {
        v0 = g::a_01460000;
        {
            v0 = v0 + 0x5884u;
            return v0;
        }
    }
    {
        v0 = 0u;
        return v0;
    }
}

// gamecore_sub_01434CF8 (0x1434cf8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint64_t gamecore_sub_01434CF8(uint64_t a0)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    uint64_t a1 = 0;
    (a1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    (v1 = (uint32_t)((int32_t)((int32_t)S1105{(uint32_t)a1}.u32_3c50())));
    {
        const bool c = (int64_t)(int32_t)v1 != (int64_t)a0;
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)S1105{(uint32_t)a1}.u32_0398())));
            {
                const bool c = (int64_t)v0 == 0;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)323 << 16))));
                if (!c) {
                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)288 << 16))));
                    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 4908))));
                    if ((int64_t)v0 == 0) {
                        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)323 << 16))));
                    } else {
                        (v1 = (uint32_t)((int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 1456))));
                        {
                            const bool c = v1 != 0;
                            (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                            if (c) {
                                goto L_1434d3c;
                            }
                        }
                        (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)323 << 16))));
                    }
                }
            }
            (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 20416))));
        }
    }
L_1434d3c:
    {
        return v0;
    }
}

// gamecore_sub_01434F90 (0x1434f90): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9108
inline RetVF gamecore_sub_01434F90(S9108 a0)
{
    uint32_t v1 = 0;
    uint64_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    bool df_v1 = false;
    f1 = z2f::flt(0u);
    f0 = a0.f32_3c3c();
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) == 0u;
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        if (!c) {
            v1 = a0.u32_3c40(); df_v1 = true;
            {
                const bool c = (int32_t)v1 > 0;
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                if (!c) {
                    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
                }
            }
        }
    }
    {
        return RetVF{(uint64_t)v0, f0};
    }
}

// setUserPathExMode (0x14359c8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9114
inline void setUserPathExMode(S9114 a0, uint32_t a1)
{
    {
        a0.u32_3c60(a1);
        
        return;
    }
}

// setUserPathGroupID (0x14359d0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9115
inline void setUserPathGroupID(S9115 a0, uint32_t a1, uint32_t a2)
{
    a0.u32_3c6c(a2);
    {
        a0.u32_3c68(a1);
        
        return;
    }
}

// setGPSelectMode (0x1435a50): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9119
inline void setGPSelectMode(S9119 a0, uint32_t a1)
{
    {
        a0.u32_3c78(a1);
        
        return;
    }
}

// setForceInitPathEx (0x1435a58): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9120
inline void setForceInitPathEx(S9120 a0, uint32_t a1)
{
    {
        a0.u32_3c7c(a1);
        
        return;
    }
}

// setGpReferencePathEx (0x1435a60): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9121
inline void setGpReferencePathEx(S9121 a0, uint32_t a1)
{
    {
        a0.u32_3c80(a1);
        
        return;
    }
}

// gamecore_sub_01435EF0 (0x1435ef0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t gamecore_sub_01435EF0(S1105 a0)
{
    uint32_t v0 = 0;
    v0 = 0xFFFFFFFFu;
    a0.u32_3c9c(v0);
    {
        a0.u32_3c98(v0);
        return v0;
    }
}

// _setExecBaseMoveWork (0x1437a60): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S7758
inline void _setExecBaseMoveWork(S7758 a0, uint32_t a1)
{
    {
        a0.u32_0004(a1);
        
        return;
    }
}

// _setStopCtrlModeBaseMoveWork (0x1437a68): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8240
inline void _setStopCtrlModeBaseMoveWork(S8240 a0, uint32_t a1)
{
    {
        a0.u32_0020(a1);
        
        return;
    }
}

// _getStopCtrlModeBaseMoveWork (0x1437a70): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9142
inline uint32_t _getStopCtrlModeBaseMoveWork(S9142 a0)
{
    uint32_t v0 = 0;
    {
        v0 = a0.u32_0020();
        return v0;
    }
}

// _setBackVolumeBaseMoveWork (0x1437a78): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9143
inline void _setBackVolumeBaseMoveWork(S9143 a0, uint32_t a1)
{
    {
        a0.u32_0024(a1);
        
        return;
    }
}

// _setSlideVolumeBaseMoveWork (0x1437a80): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9144
inline void _setSlideVolumeBaseMoveWork(S9144 a0, uint32_t a1)
{
    {
        a0.u32_0028(a1);
        
        return;
    }
}

// _setAttainFlagBaseMoveWork (0x1437b88): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8240
inline void _setAttainFlagBaseMoveWork(S8240 a0, uint32_t a1)
{
    {
        a0.u32_0000(a1);
        
        return;
    }
}

// gamecore_sub_01438448 (0x1438448): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9165
inline RetVF gamecore_sub_01438448(S9165 a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    v0 = g::a_01470000;
    at = 0x3F800000u;
    f1 = z2f::flt(at);
    f0 = g::f32_0146c810();
    a0.f32_001c(f1);
    a0.f32_0018(f0);
    a0.f32_0010(f0);
    {
        a0.f32_0014(f0);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// resetRouteAttackBirdCtrlWork (0x143d5c8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9192
inline void resetRouteAttackBirdCtrlWork(S9192 a0)
{
    a0.u32_0154(0u);
    {
        a0.u32_0030(0u);
        
        return;
    }
}

// setFlapWingBirdCtrlWork (0x143d5d8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9193
inline void setFlapWingBirdCtrlWork(S9193 a0, uint32_t a1)
{
    {
        a0.u32_0034(a1);
        
        return;
    }
}

// setHoveringBirdCtrlWork (0x143d5e0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9194
inline void setHoveringBirdCtrlWork(S9194 a0, uint32_t a1)
{
    {
        a0.u32_0038(a1);
        
        return;
    }
}

// setHoverAttackBirdCtrlWork (0x143d5e8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9195
inline void setHoverAttackBirdCtrlWork(S9195 a0, uint32_t a1)
{
    {
        a0.u32_003c(a1);
        
        return;
    }
}

// gamecore_sub_0143D660 (0x143d660): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9196
inline RetVF gamecore_sub_0143D660(S9196 a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    v0 = g::a_01470000;
    at = 0x3F800000u;
    f1 = z2f::flt(at);
    f0 = g::f32_0146c864();
    a0.f32_005c(f1);
    a0.f32_0058(f0);
    a0.u32_0040(0u);
    a0.u32_0060(0u);
    a0.u32_0044(0u);
    a0.f32_0050(f0);
    {
        a0.f32_0054(f0);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// setDashFastLegCtrlWork (0x1440ef0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9210
inline void setDashFastLegCtrlWork(S9210 a0, uint32_t a1)
{
    {
        a0.u32_0034(a1);
        
        return;
    }
}

// setFinalAttainWalkFastLegCtrlWork (0x1440ef8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9211
inline void setFinalAttainWalkFastLegCtrlWork(S9211 a0, uint32_t a1)
{
    {
        a0.u32_0030(a1);
        
        return;
    }
}

// setAllowMaxSpeedFastLegCtrlWork (0x1440f00): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9212
inline float setAllowMaxSpeedFastLegCtrlWork(S9212 a0, float f12)
{
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    f0 = a0.f32_007c();
    fcr31 = (pf::lt(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        a0.f32_0050(f12);
    } else {
    }
    {
        return f0;
    }
}

// setBackFastLegCtrlWork (0x1440f18): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9213
inline void setBackFastLegCtrlWork(S9213 a0, uint32_t a1)
{
    {
        a0.u32_0038(a1);
        
        return;
    }
}

// setNotFastTurnFastLegCtrlWork (0x1440f20): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9214
inline void setNotFastTurnFastLegCtrlWork(S9214 a0, uint32_t a1)
{
    {
        a0.u32_003c(a1);
        
        return;
    }
}

// setRunStopTurnFastLegCtrlWork (0x1440f28): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9215
inline void setRunStopTurnFastLegCtrlWork(S9215 a0, uint32_t a1)
{
    {
        a0.u32_0040(a1);
        
        return;
    }
}

// setWalkStopTurnFastLegCtrlWork (0x1440f30): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9216
inline void setWalkStopTurnFastLegCtrlWork(S9216 a0, uint32_t a1)
{
    {
        a0.u32_0044(a1);
        
        return;
    }
}

// setCurveCollisionFastLegCtrlWork (0x1440f38): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9217
inline void setCurveCollisionFastLegCtrlWork(S9217 a0, uint32_t a1)
{
    {
        a0.u32_0048(a1);
        
        return;
    }
}

// setExecGazeCtrlWork (0x14418d0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9227
inline void setExecGazeCtrlWork(S9227 a0, uint32_t a1)
{
    {
        a0.u32_0000(a1);
        
        return;
    }
}

// setViewJudgeGazeCtrlWork (0x14418d8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9228
inline void setViewJudgeGazeCtrlWork(S9228 a0, uint32_t a1)
{
    {
        a0.u32_0004(a1);
        
        return;
    }
}

// setNextDistGazeCtrlWork (0x14418e0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9229
inline void setNextDistGazeCtrlWork(S9229 a0, float f12)
{
    {
        a0.f32_0008(f12);
        
        return;
    }
}

// setValidPosGazeCtrlWork (0x14418e8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9230
inline void setValidPosGazeCtrlWork(S9230 a0, uint32_t a1)
{
    {
        a0.u32_0014(a1);
        
        return;
    }
}

// setBirdModeGazeCtrlWork (0x1441968): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9234
inline void setBirdModeGazeCtrlWork(S9234 a0, uint32_t a1)
{
    {
        a0.u32_000c(a1);
        
        return;
    }
}

// setGazeCoffGazeCtrlWork (0x1441970): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9235
inline void setGazeCoffGazeCtrlWork(S9235 a0, float f12)
{
    {
        a0.f32_0010(f12);
        
        return;
    }
}

// setDashHorseCtrlWork (0x14444d0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9244
inline void setDashHorseCtrlWork(S9244 a0, uint32_t a1)
{
    {
        a0.u32_0034(a1);
        
        return;
    }
}

// setWallStopHorseCtrlWork (0x14444d8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9245
inline void setWallStopHorseCtrlWork(S9245 a0, uint32_t a1)
{
    {
        a0.u32_0038(a1);
        
        return;
    }
}

// setLimitModeHorseCtrlWork (0x14444e0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9246
inline void setLimitModeHorseCtrlWork(S9246 a0, uint32_t a1)
{
    {
        a0.u32_0044(a1);
        
        return;
    }
}

// setFinalAttainWalkHorseCtrlWork (0x14444e8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9247
inline void setFinalAttainWalkHorseCtrlWork(S9247 a0, uint32_t a1)
{
    {
        a0.u32_0030(a1);
        
        return;
    }
}

// setAllowMaxSpeedHorseCtrlWork (0x14444f0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9248
inline RetVF setAllowMaxSpeedHorseCtrlWork(S9248 a0, float f12)
{
    uint32_t v0 = 0;
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    v0 = a0.u32_0078();
    f0 = S10110{(uint32_t)v0}.f32_0000();
    fcr31 = (pf::lt(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        a0.f32_0040(f12);
    } else {
    }
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// setFreezeHorseCtrlWork (0x1444510): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9249
inline void setFreezeHorseCtrlWork(S9249 a0, uint32_t a1)
{
    {
        a0.u32_003c(a1);
        
        return;
    }
}

// chkMoveAngle (0x14460a8): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline RetVF chkMoveAngle(float f12, float f13)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    f0 = pf::add(f12, f13);
    at = 0x3C8E0000u;
    at = at | 0xFA35u;
    f1 = z2f::flt(at);
    f0 = std::fabs((float)(f0));
    fcr31 = (pf::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        v0 = 1u;
        if (!c) {
            f0 = z2f::flt(0u);
            fcr31 = (pf::le(f0, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) != 0u) {
                fcr31 = (pf::le(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
                if ((fcr31 & 0x800000u) != 0u) {
                    f1 = std::fabs((float)(f12));
                    goto L_1446100;
                }
            }
            fcr31 = (pf::le(f13, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            {
                const bool c = (fcr31 & 0x800000u) == 0u;
                v0 = 0u;
                if (c) {
                    goto L_1446114;
                }
            }
            fcr31 = (pf::le(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) == 0u) {
                goto L_1446114;
            }
            f1 = std::fabs((float)(f12));
L_1446100:
            f0 = std::fabs((float)(f13));
            fcr31 = (pf::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            {
                const bool c = (fcr31 & 0x800000u) != 0u;
                v0 = 1u;
                if (!c) {
                    v0 = 0u;
                }
            }
        }
    }
L_1446114:
    {
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// adjustAngleForLimit (0x1446868): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline float adjustAngleForLimit(float f12, float f13)
{
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    fcr31 = (pf::lt(f13, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    {
        const bool c = (fcr31 & 0x800000u) != 0u;
        f0 = ((float)(f13));
        if (!c) {
            f0 = (-(float)(f13));
            fcr31 = (pf::lt(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
            if ((fcr31 & 0x800000u) == 0u) {
                f0 = ((float)(f12));
            } else {
            }
        }
    }
    {
        return f0;
    }
}

// setDashSlowLegCtrlWork (0x1449810): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9298
inline void setDashSlowLegCtrlWork(S9298 a0, uint32_t a1)
{
    {
        a0.u32_0030(a1);
        
        return;
    }
}

// setStabilizeYSlowLegCtrlWork (0x1449818): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9299
inline void setStabilizeYSlowLegCtrlWork(S9299 a0, uint32_t a1)
{
    {
        a0.u32_003c(a1);
        
        return;
    }
}

// setMoveModeSlowLegCtrlWork (0x1449820): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9300
inline void setMoveModeSlowLegCtrlWork(S9300 a0, uint32_t a1)
{
    {
        a0.u32_0034(a1);
        
        return;
    }
}

// setMotScaleMaxSlowLegCtrlWork (0x1449828): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9301
inline void setMotScaleMaxSlowLegCtrlWork(S9301 a0, float f12)
{
    {
        a0.f32_0038(f12);
        
        return;
    }
}

// setGuardModeSlowLegCtrlWork (0x1449838): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9303
inline void setGuardModeSlowLegCtrlWork(S9303 a0, uint32_t a1)
{
    {
        a0.u32_009c(a1);
        
        return;
    }
}

// gamecore_sub_014498B8 (0x14498b8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8240
inline void gamecore_sub_014498B8(S8240 a0)
{
    {
        a0.u32_0094(0u);
        
        return;
    }
}

// setAttainSpeedWormCtrlWork (0x144cc60): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9324
inline RetVF setAttainSpeedWormCtrlWork(S9324 a0, float f12)
{
    uint64_t v0 = 0;
    float f0 = 0.0f;
    uint32_t fcr31 = 0;
    f0 = z2f::flt(0u);
    fcr31 = (pf::le(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) {
        f0 = a0.f32_0058();
        fcr31 = (pf::le(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
        if ((fcr31 & 0x800000u) != 0u) {
            a0.f32_00b0(f12);
            {
                (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
                return RetVF{(uint64_t)v0, f0};
            }
        }
    }
    {
        (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
        return RetVF{(uint64_t)v0, f0};
    }
}

// setAttackParamWormCtrlWork (0x144cc98): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9325
inline void setAttackParamWormCtrlWork(S9325 a0, float f12)
{
    {
        a0.f32_00b8(f12);
        
        return;
    }
}

// setRotParamWormCtrlWork (0x144cd18): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9327
inline float setRotParamWormCtrlWork(S9327 a0, float f12, float f13)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    at = 0x3C8E0000u;
    at = at | 0xFA35u;
    f0 = z2f::flt(at);
    a0.f32_006c(f12);
    f13 = pf::mul(f13, f0);
    {
        a0.f32_0070(f13);
        return f0;
    }
}

// setChkKeepHitWormCtrlWork (0x144cd38): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9328
inline void setChkKeepHitWormCtrlWork(S9328 a0, uint32_t a1)
{
    {
        a0.u32_00d0(a1);
        
        return;
    }
}

// setRotColCheckWormCtrlWork (0x144cd40): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9329
inline void setRotColCheckWormCtrlWork(S9329 a0, uint32_t a1)
{
    {
        a0.u32_00d8(a1);
        
        return;
    }
}

// setObstacleWormCtrlWork (0x144cd50): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9331
inline void setObstacleWormCtrlWork(S9331 a0, uint32_t a1)
{
    {
        a0.u32_00e0(a1);
        
        return;
    }
}

// setSelfEvasionUpWormCtrlWork (0x144cd58): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9332
inline void setSelfEvasionUpWormCtrlWork(S9332 a0, uint32_t a1)
{
    {
        a0.u32_00e4(a1);
        
        return;
    }
}

// setTypeWormCtrlWork (0x144cd60): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9333
inline void setTypeWormCtrlWork(S9333 a0, uint32_t a1)
{
    {
        a0.u32_00ec(a1);
        
        return;
    }
}

// setFallGravCoffWormCtrlWork (0x144cd68): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9334
inline void setFallGravCoffWormCtrlWork(S9334 a0, float f12)
{
    {
        a0.f32_0088(f12);
        
        return;
    }
}

// setMaxFallSpeedWormCtrlWork (0x144cd70): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9335
inline void setMaxFallSpeedWormCtrlWork(S9335 a0, float f12)
{
    {
        a0.f32_008c(f12);
        
        return;
    }
}

// setGroundFrictionCoffWormCtrlWork (0x144cd78): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9336
inline void setGroundFrictionCoffWormCtrlWork(S9336 a0, float f12)
{
    {
        a0.f32_0090(f12);
        
        return;
    }
}

// setUnderFrictionCoffWormCtrlWork (0x144cd80): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9337
inline void setUnderFrictionCoffWormCtrlWork(S9337 a0, float f12)
{
    {
        a0.f32_0094(f12);
        
        return;
    }
}

// setWorldPitchLimitWormCtrlWork (0x144cd88): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9338
inline float setWorldPitchLimitWormCtrlWork(S9338 a0, float f12, float f13)
{
    uint32_t at = 0;
    float f0 = 0.0f;
    at = 0x3C8E0000u;
    at = at | 0xFA35u;
    f0 = z2f::flt(at);
    f12 = pf::mul(f12, f0);
    f13 = pf::mul(f13, f0);
    f12 = std::fabs((float)(f12));
    f13 = std::fabs((float)(f13));
    f12 = (-(float)(f12));
    a0.f32_0078(f13);
    {
        a0.f32_0074(f12);
        return f0;
    }
}

// setColOffsetJudgeFunc (0x144cde8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9340
inline void setColOffsetJudgeFunc(S9340 a0, uint32_t a1)
{
    {
        a0.u32_00f0(a1);
        
        return;
    }
}

// gamecore_sub_0144CEA8 (0x144cea8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S8240
inline RetVF gamecore_sub_0144CEA8(S8240 a0)
{
    uint32_t at = 0;
    uint32_t v0 = 0;
    float f0 = 0.0f;
    float f1 = 0.0f;
    v0 = g::a_01470000;
    at = 0x3F800000u;
    f1 = z2f::flt(at);
    f0 = g::f32_0146ca58();
    a0.f32_004c(f1);
    a0.f32_0048(f0);
    a0.u32_0030(0u);
    a0.u32_0050(0u);
    a0.u32_0034(0u);
    a0.f32_0040(f0);
    {
        a0.f32_0044(f0);
        return RetVF{(uint64_t)z2f::sx64(v0), f0};
    }
}

// createArrowThrustWork (0x144d3a0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a1: S9344
inline void createArrowThrustWork(S9344 a1, uint32_t a2)
{
    a1.u32_0000(a2);
    {
        a1.u32_0004(0u);
        
        return;
    }
}

// SCRConditionChkDisplayOmakeCompleteAlert (0x1459a50): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t SCRConditionChkDisplayOmakeCompleteAlert(uint64_t a1)
{
    uint32_t v0 = 0;
    if ((int64_t)a1 == 0) {
        v0 = g::a_01460000;
    } else {
        v0 = g::a_01460000;
        {
            v0 = arena::ldb<uint32_t>(v0, 26756);
            return v0;
        }
    }
    {
        v0 = arena::ldb<uint32_t>(v0, 26752);
        return v0;
    }
}

// setScrDemoMangerFinishCallback (0x145ae68): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t setScrDemoMangerFinishCallback(uint32_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    g::u32_014673f0(a0);
    {
        g::u32_014673f4(a1);
        return v0;
    }
}

// initInterestWork (0x145c100): z2 native of the A1 typed body (tools/z2_rewrite.py); views a1: S9394
inline uint32_t initInterestWork(S9394 a1)
{
    uint32_t v0 = 0;
    v0 = 0xFFFFFFFFu;
    a1.u32_000c(0u);
    a1.u32_0008(v0);
    a1.u32_0000(0u);
    {
        a1.u32_0004(0u);
        return v0;
    }
}

// getInterestExec (0x145c118): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9395
inline uint32_t getInterestExec(S9395 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0000();
    {
        v0 = 0u < v0 ? 1u : 0u;
        return v0;
    }
}

// setPerceptionParam (0x145c990): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9397
inline void setPerceptionParam(S9397 a0, uint32_t a1)
{
    {
        a0.u32_0040(a1);
        
        return;
    }
}

// setGoingAngleGazeIKWork (0x14617b8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9420
inline uint32_t setGoingAngleGazeIKWork(S9420 a0, float f12)
{
    uint32_t v0 = 0;
    v0 = a0.u32_110c();
    if (v0 != 0) {
        S10158{(uint32_t)v0}.f32_0040(f12);
    } else {
    }
    {
        return v0;
    }
}

// setSubParamGazeIKWork (0x14617f0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9423
inline uint32_t setSubParamGazeIKWork(S9423 a0, uint32_t a1)
{
    uint32_t v0 = 0;
    v0 = a0.u32_110c();
    if (v0 != 0) {
        S10160{(uint32_t)v0}.u32_00bc(a1);
    } else {
    }
    {
        return v0;
    }
}

// setGazeModeGazeIKWork (0x1461808): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9424
inline uint32_t setGazeModeGazeIKWork(S9424 a0, uint32_t a1)
{
    uint32_t v0 = 0;
    v0 = a0.u32_110c();
    if (v0 != 0) {
        S10161{(uint32_t)v0}.u32_0060(a1);
    } else {
    }
    {
        return v0;
    }
}

// setExecRootQuatGazeIKWork (0x1461820): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9425
inline uint32_t setExecRootQuatGazeIKWork(S9425 a0, uint32_t a1)
{
    uint32_t v0 = 0;
    v0 = a0.u32_110c();
    if (v0 != 0) {
        S10162{(uint32_t)v0}.u32_00b0(a1);
    } else {
    }
    {
        return v0;
    }
}

// setExecGazeIKWork (0x1461838): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9426
inline uint32_t setExecGazeIKWork(S9426 a0, uint32_t a1)
{
    uint32_t v0 = 0;
    v0 = a0.u32_110c();
    if (v0 != 0) {
        S10163{(uint32_t)v0}.u32_0030(a1);
    } else {
    }
    {
        return v0;
    }
}

// initTailIKWork (0x14621b8): z2 native of the A1 typed body (tools/z2_rewrite.py); views a2: S9431
inline void initTailIKWork(S9431 a2)
{
    a2.u32_03c4(0u);
    a2.u32_03c0(0u);
    {
        a2.u32_03c8(0u);
        
        return;
    }
}

// setWormIKBoundDynamics (0x14647e0): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9455
inline void setWormIKBoundDynamics(S9455 a0, float f12, float f13, float f14)
{
    a0.f32_1288(f14);
    a0.f32_1280(f12);
    {
        a0.f32_1284(f13);
        
        return;
    }
}

// setWormIKBankInterpSec (0x1464820): z2 native of the A1 typed body (tools/z2_rewrite.py); views a0: S9457
inline void setWormIKBankInterpSec(S9457 a0, float f12)
{
    {
        a0.f32_128c(f12);
        
        return;
    }
}

// getSScriptWork (0x1465308): z2 native of the A1 typed body (tools/z2_rewrite.py)
inline uint32_t getSScriptWork()
{
    uint32_t v0 = 0;
    v0 = g::a_01200000;
    {
        v0 = v0 + 0x1440u;
        return v0;
    }
}

// DEBUG_set_update_position_method_pointer (0x107c750): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t DEBUG_set_update_position_method_pointer(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    { g::u32_01185cfc(a0); return v0; }
    __builtin_unreachable();
}

// DEBUG_is_locking_debug_camera (0x107c760): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t DEBUG_is_locking_debug_camera()
{
    uint32_t v0 = 0;
    { v0 = g::u32_01185cf4(); return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_get_move_limit_position (0x107fc50): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline float GAMEUTIL_get_move_limit_position(uint64_t a0, float f12, float f13, float f14, float f15)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t fcr31 = 0;
    f2 = pf::sub(f13, f12);
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (pf::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f1 = pf::mul(f14, f15); if (c) goto L_107fc80; }
    f0 = (-(float)(f2));
    fcr31 = (pf::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_107fc8c;
    goto L_107fcc8;
L_107fc80:;
    fcr31 = (pf::le(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_107fcc8;
L_107fc8c:;
    if ((int64_t)a0 == 0) goto L_107fcc0;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (pf::eq(f15, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { float f = f14; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 0, bits); } goto L_107fcc0; }
    f14 = pf::div(fcr31, f2, f15);
    fcr31 = (pf::lt(f14, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f14 = (-(float)(f14)); goto L_107fcbc; }
L_107fcbc:;
    { float f = f14; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 0, bits); }
L_107fcc0:;
    { f0 = ((float)(f13)); return f0; }
L_107fcc8:;
    if ((int64_t)a0 != 0) { { float f = f14; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 0, bits); } goto L_107fcd0; }
L_107fcd0:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (pf::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_107fce8;
    { f0 = pf::add(f12, f1); return f0; }
L_107fce8:;
    { f0 = pf::sub(f12, f1); return f0; }
    __builtin_unreachable();
}

// GAMEUTIL_get_vel_limit_position (0x107fdf0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline float GAMEUTIL_get_vel_limit_position(float f12, float f13, float f14, float f15)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    f0 = z2f::flt(0u);
    fcr31 = (pf::le(f0, f14)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_107fe60;
    f1 = pf::sub(f13, f12);
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f14 = pf::mul(f14, f15); if (c) goto L_107fe28; }
    f0 = (-(float)(f1));
    fcr31 = (pf::le(f0, f14)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_107fe34;
    goto L_107fe40;
L_107fe28:;
    fcr31 = (pf::le(f1, f14)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_107fe40;
L_107fe34:;
    { f0 = ((float)(f13)); return f0; }
L_107fe40:;
    f0 = z2f::flt(0u);
    fcr31 = (pf::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_107fe58;
    { f0 = pf::sub(f12, f14); return f0; }
L_107fe58:;
    { f0 = pf::add(f12, f14); return f0; }
L_107fe60:;
    { f0 = ((float)(f13)); return f0; }
    __builtin_unreachable();
}

// GAMEUTIL_is_max_input (0x10802c0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline RetVF GAMEUTIL_is_max_input(float f12, float f13)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t fcr31 = 0;
    f12 = pf::mul(f12, f12);
    at = 0x3F7D0000u;
    at = at | 0x70A3u;
    f0 = z2f::flt(at);
    f13 = pf::mul(f13, f13);
    f12 = pf::addFinite(f12, f13);
    fcr31 = (pf::lt(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; v0 = 1u; if (c) goto L_10802e8; }
    v0 = 0u;
L_10802e8:;
    { return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// GAMEUTIL_is_between_yaw_and_yaw_extend_abs (0x1080c28): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline RetVF GAMEUTIL_is_between_yaw_and_yaw_extend_abs(float f12, float f13, float f14, float f15)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a0 = 0;
    uint32_t fcr31 = 0;
    f1 = pf::sub(f13, f14);
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1080c60; }
    at = 0xC0490000u;
    at = at | 0xFDAu;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1)))); goto L_1080c78; }
    goto L_1080c78;
L_1080c60:;
    at = 0x40490000u;
    at = at | 0xFDAu;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (pf::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1)))); goto L_1080c78; }
L_1080c78:;
    fcr31 = (pf::le(f13, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1080c90;
    fcr31 = (pf::le(f12, f14)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v1 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0)); if (c) goto L_1080cac; }
L_1080c90:;
    fcr31 = (pf::le(f14, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v1 = (uint64_t)(((uint64_t)0ULL < (uint64_t)v0) ? 1 : 0)); if (c) goto L_1080cac; }
    fcr31 = (pf::le(f12, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1)))); goto L_1080cb0; }
    (v1 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
L_1080cac:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
L_1080cb0:;
    { const bool c = (int64_t)v1 == (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1)))); if (c) goto L_1080d50; }
    f1 = pf::sub(f13, f15);
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1080cf0; }
    at = 0xC0490000u;
    at = at | 0xFDAu;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1)))); goto L_1080d08; }
    goto L_1080d08;
L_1080cf0:;
    at = 0x40490000u;
    at = at | 0xFDAu;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (pf::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1)))); goto L_1080d08; }
L_1080d08:;
    fcr31 = (pf::le(f13, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1080d20;
    fcr31 = (pf::le(f12, f15)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (a0 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0)); if (c) goto L_1080d40; }
L_1080d20:;
    fcr31 = (pf::le(f15, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (a0 = (uint64_t)(((uint64_t)0ULL < (uint64_t)v0) ? 1 : 0)); if (c) goto L_1080d40; }
    fcr31 = (pf::le(f12, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1)))); if (c) goto L_1080d44; }
    (a0 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
    goto L_1080d44;
L_1080d40:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
L_1080d44:;
    { const bool c = (int64_t)a0 != (int64_t)v1; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1080d50; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
L_1080d50:;
    { return RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GAMEUTIL_get_dist_ratio_by_dist_squ (0x1083700): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline float GAMEUTIL_get_dist_ratio_by_dist_squ(float f12, float f13, float f14)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint32_t fcr31 = 0;
    f1 = pf::mul(f13, f13);
    f0 = z2f::flt(0u);
    fcr31 = (pf::le(f12, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_1083744;
    f1 = pf::mul(f14, f14);
    at = 0x3F800000u;
    f0 = z2f::flt(at);
    fcr31 = (pf::le(f1, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_1083744;
    f0 = pf::sqrt(fcr31, f12);
    f1 = pf::sub(f14, f13);
    f0 = pf::sub(f0, f13);
    f0 = pf::div(fcr31, f0, f1);
L_1083744:;
    { return f0; }
    __builtin_unreachable();
}

// getBgAntiLevel (0x10853e8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getBgAntiLevel()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    { v0 = v0 + 0x6258u; return v0; }
    __builtin_unreachable();
}

// fogEffectSetParam (0x1088b10): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t fogEffectSetParam(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    { g::u32_011862f4(a0); return v0; }
    __builtin_unreachable();
}

// getCurrentFsEffect (0x1089278): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getCurrentFsEffect()
{
    uint32_t v0 = 0;
    { v0 = g::u32_011862f0(); return v0; }
    __builtin_unreachable();
}

// GetNowFogColorR (0x10898c8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GetNowFogColorR()
{
    uint32_t v0 = 0;
    { v0 = g::u32_012147f4(); return v0; }
    __builtin_unreachable();
}

// GetNowFogColorG (0x10898d8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GetNowFogColorG()
{
    uint32_t v0 = 0;
    { v0 = g::u32_012147f8(); return v0; }
    __builtin_unreachable();
}

// GetNowFogColorB (0x10898e8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GetNowFogColorB()
{
    uint32_t v0 = 0;
    { v0 = g::u32_012147f8(); return v0; }
    __builtin_unreachable();
}

// getFogRate (0x1089948): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getFogRate()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x47C4u; return v0; }
    __builtin_unreachable();
}

// UnlockBgColor (0x1089a28): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t UnlockBgColor()
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    { g::u32_0118632c(0u); return v0; }
    __builtin_unreachable();
}

// skipBlur (0x108b960): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t skipBlur(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01180000;
    { g::u32_01186330(a0); return v0; }
    __builtin_unreachable();
}

// glGetZTest (0x108ed40): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t glGetZTest()
{
    uint32_t v0 = 0;
    { v0 = g::u32_011863c4(); return v0; }
    __builtin_unreachable();
}

// glLightVector (0x108f420): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3089
inline RetVF glLightVector(S3089 a0, uint64_t a1)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a2 = 0;
    v0 = g::a_01180000;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a1, 2))));
    v0 = v0 + 0x6390u;
    (v1 = (uint32_t)((int32_t)((int32_t)Z2_ADD32((uint32_t)a1, v0))));
    f1 = z2f::flt(arena::ldb<uint32_t>(v1, 304));
    (a2 = (uint64_t)((uint64_t)z2f::sx64(v1) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)Z2_SX64(a2) + (uint64_t)0ULL));
    a0.f32_0000(f1);
    { uint32_t bits = arena::ldb<uint32_t>((uint32_t)a2, 320); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    a0.f32_0004(f0);
    { uint32_t bits = arena::ldb<uint32_t>((uint32_t)a1, 336); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { a0.f32_0008(f1); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// glGetZWrite (0x108f838): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t glGetZWrite()
{
    uint32_t v0 = 0;
    { v0 = g::u32_011863c8(); return v0; }
    __builtin_unreachable();
}

// glGetLineSmooth (0x108f848): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t glGetLineSmooth()
{
    uint32_t v0 = 0;
    { v0 = g::u32_011863b0(); return v0; }
    __builtin_unreachable();
}

// LockFullScreenEffect (0x108faf8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t LockFullScreenEffect()
{
    uint32_t v0 = 0;
    v0 = 1u;
    { g::u32_0118b8c8(v0); return v0; }
    __builtin_unreachable();
}

// UnlockFullScreenEffect (0x108fb08): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t UnlockFullScreenEffect()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { g::u32_0118b8c8(0u); return v0; }
    __builtin_unreachable();
}

// setMBlur (0x108fbb8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t setMBlur(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { g::u32_0118b740(a0); return v0; }
    __builtin_unreachable();
}

// graphFrameBufferReInitializeRequest (0x108fbd8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t graphFrameBufferReInitializeRequest()
{
    uint32_t v0 = 0;
    v0 = 1u;
    { g::u32_0118b8c4(v0); return v0; }
    __builtin_unreachable();
}

// getFullScreenEffect (0x108fe40): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getFullScreenEffect()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x48B8u; return v0; }
    __builtin_unreachable();
}

// getFBOfsU (0x108fe50): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getFBOfsU()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x48B0u; return v0; }
    __builtin_unreachable();
}

// getFBOfsV (0x108fe60): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getFBOfsV()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x48ACu; return v0; }
    __builtin_unreachable();
}

// getFBOfsX (0x108fe70): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getFBOfsX()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x48A8u; return v0; }
    __builtin_unreachable();
}

// getFBOfsY (0x108fe80): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getFBOfsY()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x48A4u; return v0; }
    __builtin_unreachable();
}

// kColor (0x1091708): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t kColor(uint32_t a0, float f12, float f13, float f14, float f15)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    v0 = v0 - 0x4700u;
    arena::stb<uint32_t>(v0, 160, a0);
    arena::stb<uint32_t>(v0, 144, z2f::bits(f12));
    arena::stb<uint32_t>(v0, 148, z2f::bits(f13));
    arena::stb<uint32_t>(v0, 152, z2f::bits(f14));
    { arena::stb<uint32_t>(v0, 156, z2f::bits(f15)); return v0; }
    __builtin_unreachable();
}

// iosSetKPrintfColorContext (0x1091910): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3131
inline void iosSetKPrintfColorContext(S3131 a0, uint32_t a1, float f12, float f13, float f14, float f15)
{
    a0.u32_0030(a1);
    a0.f32_0020(f12);
    a0.f32_0024(f13);
    a0.f32_0028(f14);
    { a0.f32_002c(f15); return; }
    __builtin_unreachable();
}

// iosSetKPrintfLocateContext (0x1091928): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3132
inline void iosSetKPrintfLocateContext(S3132 a0, float f12, float f13)
{
    a0.f32_0000(f12);
    a0.f32_0004(f13);
    a0.f32_0008(f12);
    { a0.f32_000c(f13); return; }
    __builtin_unreachable();
}

// iosSetKPrintfLocateContextRelativePosition (0x1091940): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3133
inline float iosSetKPrintfLocateContextRelativePosition(S3133 a0, float f12, float f13)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    f3 = a0.f32_0000();
    f1 = a0.f32_0008();
    f2 = a0.f32_0004();
    f3 = pf::sub(f3, f12);
    f0 = a0.f32_000c();
    f1 = pf::sub(f1, f12);
    f2 = pf::sub(f2, f13);
    f0 = pf::sub(f0, f13);
    a0.f32_0000(f3);
    a0.f32_0008(f1);
    a0.f32_0004(f2);
    { a0.f32_000c(f0); return f0; }
    __builtin_unreachable();
}

// iosSetKPrintfDynamicsContext (0x1091978): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3134
inline void iosSetKPrintfDynamicsContext(S3134 a0, uint32_t a1)
{
    { a0.u32_0034(a1); return; }
    __builtin_unreachable();
}

// iosSetKPrintfDlContext (0x1091980): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3135
inline void iosSetKPrintfDlContext(S3135 a0, uint32_t a1)
{
    { a0.u32_0038(a1); return; }
    __builtin_unreachable();
}

// iosSetKPrintfScaleContext (0x1091988): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3136
inline void iosSetKPrintfScaleContext(S3136 a0, float f12)
{
    { a0.f32_003c(f12); return; }
    __builtin_unreachable();
}

// getFontBoard (0x1091990): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getFontBoard()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x46F8u; return v0; }
    __builtin_unreachable();
}

// setSpecularity (0x1092480): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t setSpecularity(float f12)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { g::f32_0118ba60(f12); return v0; }
    __builtin_unreachable();
}

// lightsw0 (0x10924d8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t lightsw0()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5B60u; return v0; }
    __builtin_unreachable();
}

// getlc0_r (0x10924e8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlc0_r()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5B20u; return v0; }
    __builtin_unreachable();
}

// getlc0_g (0x10924f8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlc0_g()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5B24u; return v0; }
    __builtin_unreachable();
}

// getlc0_b (0x1092508): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlc0_b()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5B28u; return v0; }
    __builtin_unreachable();
}

// getlv0_h (0x1092518): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlv0_h()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x4590u; return v0; }
    __builtin_unreachable();
}

// getlv0_p (0x1092528): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlv0_p()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x458Cu; return v0; }
    __builtin_unreachable();
}

// getlv0_b (0x1092538): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlv0_b()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x4588u; return v0; }
    __builtin_unreachable();
}

// lightsw1 (0x1092548): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t lightsw1()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5B64u; return v0; }
    __builtin_unreachable();
}

// getlc1_r (0x1092558): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlc1_r()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5B30u; return v0; }
    __builtin_unreachable();
}

// getlc1_g (0x1092568): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlc1_g()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5B34u; return v0; }
    __builtin_unreachable();
}

// getlc1_b (0x1092578): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlc1_b()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5B38u; return v0; }
    __builtin_unreachable();
}

// getlv1_h (0x1092588): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlv1_h()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x4580u; return v0; }
    __builtin_unreachable();
}

// getlv1_p (0x1092598): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlv1_p()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x457Cu; return v0; }
    __builtin_unreachable();
}

// getlv1_b (0x10925a8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlv1_b()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x4578u; return v0; }
    __builtin_unreachable();
}

// lightsw2 (0x10925b8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t lightsw2()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5B68u; return v0; }
    __builtin_unreachable();
}

// getlc2_r (0x10925c8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlc2_r()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5B40u; return v0; }
    __builtin_unreachable();
}

// getlc2_g (0x10925d8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlc2_g()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5B44u; return v0; }
    __builtin_unreachable();
}

// getlc2_b (0x10925e8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlc2_b()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5B48u; return v0; }
    __builtin_unreachable();
}

// getlv2_h (0x10925f8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlv2_h()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x4570u; return v0; }
    __builtin_unreachable();
}

// getlv2_p (0x1092608): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlv2_p()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x456Cu; return v0; }
    __builtin_unreachable();
}

// getlv2_b (0x1092618): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getlv2_b()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x4568u; return v0; }
    __builtin_unreachable();
}

// lightsw3 (0x1092628): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t lightsw3()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5B6Cu; return v0; }
    __builtin_unreachable();
}

// getamb_r (0x1092638): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getamb_r()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5B50u; return v0; }
    __builtin_unreachable();
}

// getamb_g (0x1092648): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getamb_g()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5B54u; return v0; }
    __builtin_unreachable();
}

// getamb_b (0x1092658): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getamb_b()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5B58u; return v0; }
    __builtin_unreachable();
}

// modelNameByObj (0x1099420): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3186
inline uint32_t modelNameByObj(S3186 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0.u32_0020();
    { v0 = S9570{(uint32_t)v1}.u32_0070(); return v0; }
    __builtin_unreachable();
}

// modelNameByHeader (0x1099430): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3187
inline uint32_t modelNameByHeader(S3187 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_0070(); return v0; }
    __builtin_unreachable();
}

// modelGetTextureObjByIndex (0x1099560): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3189
inline uint32_t modelGetTextureObjByIndex(S3189 a0, uint32_t a1)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0040();
    a1 = a1 << 5;
    a1 = a1 + v0;
    { v0 = arena::ldb<uint32_t>(a1, 16); return v0; }
    __builtin_unreachable();
}

// modelGetTextureResourceByIndex (0x1099578): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3190
inline uint32_t modelGetTextureResourceByIndex(S3190 a0, uint32_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a0.u32_0040();
    a1 = a1 << 5;
    a1 = a1 + v0;
    v1 = arena::ldb<uint32_t>(a1, 16);
    { v0 = arena::ldb<uint32_t>(v1, 32); return v0; }
    __builtin_unreachable();
}

// modelGetLinkCount (0x10995d0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t modelGetLinkCount(uint64_t a0)
{
    uint64_t v0 = 0;
    (v0 = (uint64_t)(S3192{(uint32_t)a0}.u64_0018()));
    (v0 = (uint64_t)(v0 << 23));
    (v0 = (uint64_t)((int64_t)v0 >> (32 + 0)));
    { (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)32767)); return v0; }
    __builtin_unreachable();
}

// modelIncLinkCount (0x10995e8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t modelIncLinkCount(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    (v1 = (uint64_t)(S3193{(uint32_t)a0}.u64_0018()));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)65280 << 16))));
    (a1 = (uint64_t)(Z2_SX64(a1) | (uint64_t)(uint16_t)511));
    (v0 = (uint64_t)(v1 << 23));
    (v0 = (uint64_t)((int64_t)v0 >> (32 + 0)));
    (v1 = (uint64_t)(v1 & Z2_SX64(a1)));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)32767));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 1))));
    (v0 = (uint64_t)(Z2_SX64(v0) & (uint64_t)(uint16_t)32767));
    (v0 = (uint64_t)(Z2_SX64(v0) << 9));
    (v1 = (uint64_t)(v1 | v0));
    { S3193{(uint32_t)a0}.u64_0018(v1); return v0; }
    __builtin_unreachable();
}

// modelDecLinkCount (0x1099620): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t modelDecLinkCount(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    (v1 = (uint64_t)(S3194{(uint32_t)a0}.u64_0018()));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)65280 << 16))));
    (a1 = (uint64_t)(Z2_SX64(a1) | (uint64_t)(uint16_t)511));
    (v0 = (uint64_t)(v1 << 23));
    (v0 = (uint64_t)((int64_t)v0 >> (32 + 0)));
    (v1 = (uint64_t)(v1 & Z2_SX64(a1)));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)32767));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 4294967295))));
    (v0 = (uint64_t)(Z2_SX64(v0) & (uint64_t)(uint16_t)32767));
    (v0 = (uint64_t)(Z2_SX64(v0) << 9));
    (v1 = (uint64_t)(v1 | v0));
    { S3194{(uint32_t)a0}.u64_0018(v1); return v0; }
    __builtin_unreachable();
}

// modelGetName (0x1099750): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3196
inline uint32_t modelGetName(S3196 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_0070(); return v0; }
    __builtin_unreachable();
}

// meshGetWorkSize (0x109acc8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t meshGetWorkSize(uint32_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    v0 = a1 << 6;
    v0 = v0 + 0x10u;
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)a0; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint32_t)((int32_t)((int32_t)result))); }
    v0 = v0 << 1;
    { v0 = v0 + 0x289u; return v0; }
    __builtin_unreachable();
}

// getShadowDebug (0x109de88): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getShadowDebug()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3F78u; return v0; }
    __builtin_unreachable();
}

// setShadowIntensity (0x109de98): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t setShadowIntensity(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { g::u32_0118c084(a0); return v0; }
    __builtin_unreachable();
}

// getShadowDispFlag (0x109e290): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getShadowDispFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3F84u; return v0; }
    __builtin_unreachable();
}

// getSolarFlarePanelZ (0x10a17a8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSolarFlarePanelZ()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3F6Cu; return v0; }
    __builtin_unreachable();
}

// getSolarFlareReduceOfsU (0x10a17b8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSolarFlareReduceOfsU()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x48B0u; return v0; }
    __builtin_unreachable();
}

// getSolarFlareReduceOfsV (0x10a17c8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSolarFlareReduceOfsV()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x48ACu; return v0; }
    __builtin_unreachable();
}

// getSolarFlareZoomOfsU (0x10a17d8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSolarFlareZoomOfsU()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x48A8u; return v0; }
    __builtin_unreachable();
}

// getSolarFlareZoomOfsV (0x10a17e8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSolarFlareZoomOfsV()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x48A4u; return v0; }
    __builtin_unreachable();
}

// getSpriteDispFlag (0x10a54e0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSpriteDispFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3EB0u; return v0; }
    __builtin_unreachable();
}

// texGetCSM1Idx (0x10aac78): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t texGetCSM1Idx(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    v0 = v0 + a0;
    v0 = arena::ldb<uint8_t>(v0, 9072);
    { return v0; }
    __builtin_unreachable();
}

// texGetTexByteSize (0x10aac90): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t texGetTexByteSize(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    v1 = a2 << 1;
    { int64_t result = (int64_t)(int32_t)a0 * (int64_t)(int32_t)a1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint32_t)((int32_t)((int32_t)result))); }
    v1 = v1 + a2;
    v1 = v1 << 2;
    a0 = g::a_01190000;
    a0 = a0 + v1;
    a0 = arena::lda<uint32_t>(a0 - 0x3E70u);
    v0 = (uint32_t)((int32_t)v0 >> (a0 & 31));
    { v0 = v0 << 2; return v0; }
    __builtin_unreachable();
}

// texGetTextureModuleGroup (0x10ab088): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t texGetTextureModuleGroup()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5E40u; return v0; }
    __builtin_unreachable();
}

// getTexTransEnableFlag (0x10ab6b0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getTexTransEnableFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3BB4u; return v0; }
    __builtin_unreachable();
}

// texSetModelName (0x10ab6c0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t texSetModelName(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { g::u32_0118c450(a0); return v0; }
    __builtin_unreachable();
}

// getZFogWidth (0x10ac410): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getZFogWidth()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3B90u; return v0; }
    __builtin_unreachable();
}

// getZFogFarMargin (0x10ac420): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getZFogFarMargin()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3B8Cu; return v0; }
    __builtin_unreachable();
}

// getZFogFar (0x10ac430): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getZFogFar()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3B80u; return v0; }
    __builtin_unreachable();
}

// getBgFogOffset (0x10ac450): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getBgFogOffset()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3B84u; return v0; }
    __builtin_unreachable();
}

// SetMotionDynamicCallFunc (0x10b7640): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3597
inline void SetMotionDynamicCallFunc(S3597 a0, uint32_t a1, uint32_t a2)
{
    a0.u32_00d0(a2);
    { a0.u32_00cc(a1); return; }
    __builtin_unreachable();
}

// is_doing_motion_ik_interest (0x10ba138): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3658
inline uint32_t is_doing_motion_ik_interest(S3658 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_0004(); return v0; }
    __builtin_unreachable();
}

// request_end_neck_turn (0x10ba5b0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3672
inline uint32_t request_end_neck_turn(S3672 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0030();
    { const bool c = v0 == 0; v0 = 1u; if (c) goto L_10ba5c8; }
    { a0.u32_0034(v0); return v0; }
L_10ba5c8:;
    { a0.u32_0034(0u); return v0; }
    __builtin_unreachable();
}

// is_doit_neck_turn_need (0x10ba5d0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3673
inline uint32_t is_doit_neck_turn_need(S3673 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_0030(); return v0; }
    __builtin_unreachable();
}

// manager_sub_010BA688 (0x10ba688): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3665
inline float manager_sub_010BA688(S3665 a0, float f12, float f13, float f14)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    float f6 = 0.0f;
    uint32_t at = 0;
    uint32_t fcr31 = 0;
    at = 0x3C8E0000u;
    at = at | 0xFA35u;
    f0 = z2f::flt(at);
    f1 = a0.f32_0010();
    f4 = a0.f32_0014();
    f1 = pf::mul(f1, f0);
    f2 = a0.f32_001c();
    f5 = pf::mul(f4, f0);
    f3 = a0.f32_0020();
    f6 = pf::mul(f2, f0);
    f2 = a0.f32_0018();
    f3 = pf::mul(f3, f0);
    f4 = ((float)(f1));
    f2 = pf::mul(f2, f0);
    fcr31 = (pf::lt(f12, f4)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; f1 = ((float)(f6)); if (c) goto L_10ba6d4; }
    f0 = pf::mul(f5, f14);
    f4 = pf::add(f12, f0);
L_10ba6d4:;
    fcr31 = (pf::lt(f13, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_10ba704;
    f1 = pf::div(fcr31, f13, f2);
    at = 0x3F800000u;
    f0 = z2f::flt(at);
    f0 = pf::subFinite(f0, f1);
    f1 = ((float)(f1) * (float)(f6));
    f0 = ((float)(f0) * (float)(f3));
    f1 = pf::addFinite(f1, f0);
L_10ba704:;
    fcr31 = (pf::lt(f1, f4)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f4 = ((float)(f1)); goto L_10ba710; }
L_10ba710:;
    { f0 = ((float)(f4)); return f0; }
    __builtin_unreachable();
}

// GetAnimationDefObjLeaveType (0x10bb050): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t GetAnimationDefObjLeaveType(uint64_t a0)
{
    uint64_t v0 = 0;
    (v0 = (uint64_t)(a0 ^ (uint64_t)(uint16_t)3));
    { (v0 = (uint64_t)(((uint64_t)0ULL < (uint64_t)v0) ? 1 : 0)); return v0; }
    __builtin_unreachable();
}

// GetAnimationDefObjWorkSize (0x10bb238): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GetAnimationDefObjWorkSize(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = S3708{(uint32_t)a0}.u32_0000();
    v1 = S9611{(uint32_t)v0}.u32_0020();
    a0 = arena::ldb<uint32_t>(v1, 20);
    v0 = a0 << 1;
    v0 = v0 + a0;
    v0 = v0 << 2;
    { v0 = v0 + 0x33u; return v0; }
    __builtin_unreachable();
}

// GetCharacterClassInitParamNbNodes (0x10c0c58): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3756
inline uint32_t GetCharacterClassInitParamNbNodes(S3756 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0.u32_0084();
    if (v1 == 0) goto L_10c0c70;
    v0 = S9620{(uint32_t)v1}.u32_0020();
    { v0 = arena::ldb<uint32_t>(v0, 4); return v0; }
L_10c0c70:;
    { v0 = a0.u32_0004(); return v0; }
    __builtin_unreachable();
}

// getMotionDebugPrintMode (0x10c2e60): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMotionDebugPrintMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3B0Cu; return v0; }
    __builtin_unreachable();
}

// getAddMotionEnableFlag (0x10c2e70): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getAddMotionEnableFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3B20u; return v0; }
    __builtin_unreachable();
}

// getIkControlEnableFlag (0x10c2e80): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getIkControlEnableFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3B1Cu; return v0; }
    __builtin_unreachable();
}

// getRootMoveDisableFlag (0x10c2e90): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getRootMoveDisableFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3B18u; return v0; }
    __builtin_unreachable();
}

// dispCollisionFinderFlag (0x10c2ea0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t dispCollisionFinderFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3B10u; return v0; }
    __builtin_unreachable();
}

// dispCollisionKeepAreaFlag (0x10c2eb0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t dispCollisionKeepAreaFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3B14u; return v0; }
    __builtin_unreachable();
}

// getCollisionDisableAtDirectPlayFlag (0x10c2ec0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getCollisionDisableAtDirectPlayFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3B04u; return v0; }
    __builtin_unreachable();
}

// getMotionPrintTarget (0x10cc6e8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMotionPrintTarget()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3640u; return v0; }
    __builtin_unreachable();
}

// getLocalAccelDispFlag (0x10cc6f8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getLocalAccelDispFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x361Cu; return v0; }
    __builtin_unreachable();
}

// getScriptSwitchDispSw (0x10cc708): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getScriptSwitchDispSw()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3618u; return v0; }
    __builtin_unreachable();
}

// resetOutsideScriptCtrlStatus (0x10cc718): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S3992
inline void resetOutsideScriptCtrlStatus(S3992 a0)
{
    { a0.u64_0928(0ULL); return; }
    __builtin_unreachable();
}

// GetPadControlFlag (0x10cc720): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GetPadControlFlag()
{
    uint32_t v0 = 0;
    v0 = g::u32_0118c9ec();
    { v0 = 0u < v0 ? 1u : 0u; return v0; }
    __builtin_unreachable();
}

// RequestCharacterClassMotionChange (0x10d2ab0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S4030
inline uint32_t RequestCharacterClassMotionChange(S4030 a0, uint32_t a1, uint32_t a2)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0.a + 0xC40u;
    a0.u32_0c44(a1);
    a0.u32_0c48(a2);
    v0 = (uint32_t)(int8_t)arena::lda<uint8_t>(v1);
    { const bool c = (int32_t)v0 > 0; a1 = arena::lda<uint8_t>(v1); if (c) goto L_10d2ad0; }
    v0 = a1 + 1u;
    arena::sta<uint8_t>(v1, (uint8_t)v0);
L_10d2ad0:;
    a0.u32_0c50(0u);
    { a0.u8_0c4c((uint8_t)0u); return v0; }
    __builtin_unreachable();
}

// RequestCharacterClassMotionDirectionByGPAirBalanceDir (0x10d2b80): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S4032
inline uint32_t RequestCharacterClassMotionDirectionByGPAirBalanceDir(S4032 a0)
{
    uint32_t v0 = 0;
    v0 = 5u;
    { a0.u32_0c54(v0); return v0; }
    __builtin_unreachable();
}

// CancelCharacterClassMotionChange (0x10d2cd8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S4034
inline void CancelCharacterClassMotionChange(S4034 a0)
{
    a0.u32_0c50(0u);
    a0.u8_0c40((uint8_t)0u);
    { a0.u8_0c4c((uint8_t)0u); return; }
    __builtin_unreachable();
}

// getMotionInterpMode (0x10d2fc8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMotionInterpMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x360Cu; return v0; }
    __builtin_unreachable();
}

// getJumpSpeedLimitEnableFlag (0x10d2fd8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getJumpSpeedLimitEnableFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3608u; return v0; }
    __builtin_unreachable();
}

// charrootdyn_setEdgeUpperPlaneInfoFlag (0x10dde08): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S4169
inline uint32_t charrootdyn_setEdgeUpperPlaneInfoFlag(S4169 a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    { a0.u32_0020(v0); return v0; }
    __builtin_unreachable();
}

// charrootdyn_resetEdgeUpperPlaneInfoFlag (0x10dde18): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S4170
inline void charrootdyn_resetEdgeUpperPlaneInfoFlag(S4170 a0)
{
    { a0.u32_0020(0u); return; }
    __builtin_unreachable();
}

// charrootdyn_getForceLimitMode (0x10de340): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S4189, a1: S4190
inline RetVF charrootdyn_getForceLimitMode(S4189 a0, S4190 a1)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    at = 0x3FC90000u;
    at = at | 0xFDAu;
    f0 = z2f::flt(at);
    v0 = 2u;
    a0.u32_0000(v0);
    a0.f32_0004(f0);
    v0 = a1.u32_0c30();
    { a0.u32_0008(v0); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// getEdgeHangDebugFlag (0x10df560): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getEdgeHangDebugFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x35F0u; return v0; }
    __builtin_unreachable();
}

// getAirResistEnableFlag (0x10df570): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getAirResistEnableFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x35ECu; return v0; }
    __builtin_unreachable();
}

// getDisableExtendWallFlag (0x10df580): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getDisableExtendWallFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x35E8u; return v0; }
    __builtin_unreachable();
}

// manager_sub_010E0010 (0x10e0010): z2 native of the A6 typed body (tools/z2_rewrite.py); views a1: S4222
inline uint32_t manager_sub_010E0010(uint64_t a0, S4222 a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a1.u32_0040();
    { const bool c = (int64_t)a0 == (int64_t)(int32_t)v0; v0 = 0u; if (c) goto L_10e002c; }
    v1 = a1.u32_0044();
    { const bool c = (int64_t)a0 != (int64_t)(int32_t)v1; v0 = 1u; if (c) goto L_10e002c; }
    v0 = 0u;
L_10e002c:;
    { return v0; }
    __builtin_unreachable();
}

// getIkExpressionSwBool (0x10e1eb8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getIkExpressionSwBool()
{
    uint32_t v0 = 0;
    { v0 = g::u32_0118caa8(); return v0; }
    __builtin_unreachable();
}

// getRootFittingEnableFlag (0x10e1ec8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getRootFittingEnableFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3560u; return v0; }
    __builtin_unreachable();
}

// getRootFittingMode (0x10e1ed8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getRootFittingMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x355Cu; return v0; }
    __builtin_unreachable();
}

// getIkExpressionSw (0x10e1ee8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getIkExpressionSw()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3558u; return v0; }
    __builtin_unreachable();
}

// GetFogColMan (0x10ed538): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GetFogColMan()
{
    uint32_t v0 = 0;
    v0 = g::a_01210000;
    { v0 = v0 + 0x5E80u; return v0; }
    __builtin_unreachable();
}

// ForceFogColFlagEnvelope (0x10ed568): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S4332
inline uint32_t ForceFogColFlagEnvelope(S4332 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a0.u32_0040();
    v1 = 0xFFFFFBFFu;
    v0 = v0 | 0x800u;
    v0 = v0 & v1;
    { a0.u32_0040(v0); return v0; }
    __builtin_unreachable();
}

// getSeqNo (0x10f3450): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSeqNo()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    v1 = g::a_01190000;
    v1 = v1 - 0x3510u;
    v0 = arena::lda<uint16_t>(v1);
    a0 = v0 + 1u;
    v0 = v0 & 0xFFFFu;
    { arena::sta<uint16_t>(v1, (uint16_t)a0); return v0; }
    __builtin_unreachable();
}

// getSubObjDispSw (0x10f5b08): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSubObjDispSw()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x350Cu; return v0; }
    __builtin_unreachable();
}

// getMotionBlurSw (0x10f5b18): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMotionBlurSw()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3504u; return v0; }
    __builtin_unreachable();
}

// motionBlurTestType (0x10f5b28): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t motionBlurTestType()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x34FCu; return v0; }
    __builtin_unreachable();
}

// getColLightDebugSts (0x10f6570): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getColLightDebugSts()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x34ECu; return v0; }
    __builtin_unreachable();
}

// GetColLightDebugSts (0x10f6580): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GetColLightDebugSts()
{
    uint32_t v0 = 0;
    { v0 = g::u32_0118cb14(); return v0; }
    __builtin_unreachable();
}

// GameLightCalcOutSideParam (0x10f7830): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S4568
inline float GameLightCalcOutSideParam(S4568 a0)
{
    float f0 = 0.0f;
    f0 = a0.f32_0028();
    f0 = pf::mul(f0, f0);
    { a0.f32_0034(f0); return f0; }
    __builtin_unreachable();
}

// GameLightCalcImpact (0x10f78c0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S4572
inline float GameLightCalcImpact(S4572 a0, float f12)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint32_t fcr31 = 0;
    f1 = a0.f32_0028();
    at = 0x3F800000u;
    f0 = z2f::flt(at);
    f12 = pf::div(fcr31, f12, f1);
    f3 = a0.f32_0040();
    f2 = z2f::flt(0u);
    f0 = pf::subFinite(f0, f12);
    f0 = pf::mul(f3, f0);
    fcr31 = (pf::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f0 = (-(float)(f0)); goto L_10f78f4; }
L_10f78f4:;
    { return f0; }
    __builtin_unreachable();
}

// GetNextWorkLightClass (0x10f9270): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t GetNextWorkLightClass(uint64_t a0)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    (a1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)S4596{(uint32_t)a1}.u32_0530())));
    (v1 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 6))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)(((int64_t)(int64_t)Z2_SX64(v0) < (int64_t)(int32_t)3) ? 1 : 0));
    (v1 = (uint32_t)((int32_t)((int32_t)Z2_ADD32((uint32_t)a1, v1))));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, (uint32_t)a1)))); if (c) goto L_10f92a8; }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(v1, 1104))));
    arena::stb<uint32_t>((uint32_t)a0, 1332, (uint32_t)a2);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)S4596{(uint32_t)a1}.u32_0530())));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 1))));
    S4596{(uint32_t)a1}.u32_0530((uint32_t)v0);
L_10f92a8:;
    { (v0 = (uint64_t)((uint64_t)Z2_SX64(a2) + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// AddObjectManagerCollisionWorkSizeBoss (0x1101690): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t AddObjectManagerCollisionWorkSizeBoss(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01210000;
    v1 = v1 + 0x6D00u;
    v0 = arena::ldb<uint32_t>(v1, 8);
    v0 = v0 + a0;
    { arena::stb<uint32_t>(v1, 8, v0); return v0; }
    __builtin_unreachable();
}

// AddObjectManagerCollisionWorkSizeStage (0x11016a8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t AddObjectManagerCollisionWorkSizeStage(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01210000;
    v1 = v1 + 0x6D00u;
    v0 = arena::ldb<uint32_t>(v1, 16);
    v0 = v0 + a0;
    { arena::stb<uint32_t>(v1, 16, v0); return v0; }
    __builtin_unreachable();
}

// AddObjectManagerGameObjectSize (0x11016d8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t AddObjectManagerGameObjectSize(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01210000;
    v1 = v1 + 0x6D00u;
    v0 = arena::ldb<uint32_t>(v1, 44);
    v0 = v0 + a0;
    { arena::stb<uint32_t>(v1, 44, v0); return v0; }
    __builtin_unreachable();
}

// AddObjectManagerSeamlessWorkSize (0x11016f0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t AddObjectManagerSeamlessWorkSize(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01210000;
    v1 = v1 + 0x6D00u;
    v0 = arena::ldb<uint32_t>(v1, 32);
    v0 = v0 + a0;
    { arena::stb<uint32_t>(v1, 32, v0); return v0; }
    __builtin_unreachable();
}

// getObjInitMessageDebugSw (0x1101708): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getObjInitMessageDebugSw()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x34DCu; return v0; }
    __builtin_unreachable();
}

// GetModelObjGroup (0x1101728): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GetModelObjGroup()
{
    uint32_t v0 = 0;
    v0 = g::u32_0118cb20();
    { v0 = v0 + 4u; return v0; }
    __builtin_unreachable();
}

// getMemoryInfoMode (0x11023d0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMemoryInfoMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3430u; return v0; }
    __builtin_unreachable();
}

// getMemoryInfoLightSw (0x11023e0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMemoryInfoLightSw()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x342Cu; return v0; }
    __builtin_unreachable();
}

// getStackViewFlag (0x1102c78): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getStackViewFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3398u; return v0; }
    __builtin_unreachable();
}

// manager_sub_011030A8 (0x11030a8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t manager_sub_011030A8(uint64_t a0)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    { const bool c = (int64_t)a0 == 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_11030c8; }
    v1 = 0xA5A50000u;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)S4763{(uint32_t)a0}.u32_0000())));
    v1 = v1 | 0xA5A4u;
    { const bool c = (int64_t)a0 == (int64_t)(int32_t)v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1)))); if (c) goto L_11030c8; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_11030c8:;
    { return v0; }
    __builtin_unreachable();
}

// getLWSDebugMode (0x110a828): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getLWSDebugMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3350u; return v0; }
    __builtin_unreachable();
}

// getLWSDebugMode2 (0x110c130): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getLWSDebugMode2()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x334Cu; return v0; }
    __builtin_unreachable();
}

// getExternalLWSFlag (0x110c140): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getExternalLWSFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x3348u; return v0; }
    __builtin_unreachable();
}

// GetMotionResourceTime (0x110c7e8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S4849
inline RetVF GetMotionResourceTime(S4849 a0, float f12)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t fcr31 = 0;
    v0 = a0.u32_0004();
    at = 0x3F800000u;
    f2 = z2f::flt(at);
    v0 = v0 >> 20;
    if (v0 == 0) goto L_110c838;
    { const bool c = (int32_t)v0 < 0; v1 = v0 >> 1; if (c) goto L_110c818; }
    f1 = z2f::flt(v0);
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    goto L_110c82c;
L_110c818:;
    v0 = v0 & 1u;
    v0 = v0 | v1;
    f1 = z2f::flt(v0);
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    f1 = pf::add(f1, f1);
L_110c82c:;
    at = 0x39800000u;
    f0 = z2f::flt(at);
    f2 = pf::mul(f1, f0);
L_110c838:;
    at = 0x3F800000u;
    f1 = z2f::flt(at);
    v0 = (uint32_t)(int16_t)a0.u16_0004();
    f1 = pf::div(fcr31, f1, f12);
    v0 = v0 - 1u;
    f0 = z2f::flt(v0);
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f0 = pf::mul(f0, f1);
    f0 = pf::div(fcr31, f0, f2);
    { return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// SetScriptLwsOrientObjDefaultScriptFunc (0x110d9f0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t SetScriptLwsOrientObjDefaultScriptFunc(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { g::u32_0118cd84(a0); return v0; }
    __builtin_unreachable();
}

// GetSpriteObjWorkSize (0x1114258): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S5001
inline uint32_t GetSpriteObjWorkSize(S5001 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0.u32_0008();
    v0 = v1 << 4;
    v0 = v0 + v1;
    v0 = v0 << 3;
    v0 = v0 - v1;
    { v0 = v0 + 0x33u; return v0; }
    __builtin_unreachable();
}

// getMicroCodeAddress (0x1114b38): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMicroCodeAddress(uint32_t a0)
{
    uint32_t v0 = 0;
    a0 = a0 << 2;
    v0 = g::a_01190000;
    v0 = v0 + a0;
    v0 = arena::lda<uint32_t>(v0 - 0x3270u);
    { return v0; }
    __builtin_unreachable();
}

// ResetCollisionDebug (0x11240a0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t ResetCollisionDebug()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { g::u32_0118ce00(0u); return v0; }
    __builtin_unreachable();
}

// CopyCollisionEdgePointer (0x11280c0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S5278, a1: S5279
inline uint32_t CopyCollisionEdgePointer(S5278 a0, S5279 a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a1.u32_0000();
    a0.u32_0000(v0);
    v1 = a1.u32_0004();
    a0.u32_0004(v1);
    v0 = a1.u32_0008();
    { a0.u32_0008(v0); return v0; }
    __builtin_unreachable();
}

// getVolumeCollisionDebugMode (0x1128cb0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getVolumeCollisionDebugMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x31FCu; return v0; }
    __builtin_unreachable();
}

// getCollisionDebugGraphMode (0x1128cc0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getCollisionDebugGraphMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x31F8u; return v0; }
    __builtin_unreachable();
}

// getCollisionVirtualWallDispFlag (0x1128cd0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getCollisionVirtualWallDispFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x31F4u; return v0; }
    __builtin_unreachable();
}

// GetColMultiDepVtxInfoVertexNormal (0x1129068): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GetColMultiDepVtxInfoVertexNormal(uint32_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    v1 = S5316{(uint32_t)a1}.u32_0000();
    v0 = 0xFFFFFFFFu;
    a1 = S5316{(uint32_t)a1}.u32_0004();
    { const bool c = v1 == v0; a2 = v1 << 1; if (c) goto L_11290a0; }
    a0 = S5315{(uint32_t)a0}.u32_0174();
    v1 = a2 + v1;
    v1 = v1 << 5;
    a1 = a1 << 4;
    v0 = arena::ldb<uint32_t>(a0, 36);
    v1 = v1 + v0;
    v0 = arena::ldb<uint32_t>(v1, 44);
    { v0 = v0 + a1; return v0; }
L_11290a0:;
    v1 = S5315{(uint32_t)a0}.u32_0174();
    a0 = a1 << 4;
    v0 = arena::ldb<uint32_t>(v1, 84);
    { v0 = v0 + a0; return v0; }
    __builtin_unreachable();
}

// GetColMultiDepVtxInfoVertexNormalWork (0x11290b8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a1: S5318
inline uint32_t GetColMultiDepVtxInfoVertexNormalWork(uint64_t a0, S5318 a1, uint32_t a2)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a3 = 0;
    v0 = S5319{(uint32_t)a2}.u32_0004();
    (a3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    a2 = S5319{(uint32_t)a2}.u32_0000();
    v1 = 0xFFFFFFFFu;
    S5317{(uint32_t)a3}.u32_0000(v0);
    { const bool c = a2 == v1; v0 = a2 << 1; if (c) goto L_11290f8; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)a1.u32_0174())));
    v1 = v0 + a2;
    v1 = v1 << 5;
    (v0 = (uint32_t)((int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a0, 36))));
    v0 = v0 + v1;
    v0 = v0 + 0x18u;
    { S5317{(uint32_t)a3}.u32_0004(v0); return v0; }
L_11290f8:;
    v0 = a1.u32_0174();
    v0 = v0 + 0x40u;
    { S5317{(uint32_t)a3}.u32_0004(v0); return v0; }
    __builtin_unreachable();
}

// SetColDebug (0x1129248): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t SetColDebug(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { g::u32_0118ce10(a0); return v0; }
    __builtin_unreachable();
}

// manager_sub_01129400 (0x1129400): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t manager_sub_01129400(uint64_t a0, uint64_t a1)
{
    uint64_t v0 = 0;
    (v0 = (uint64_t)(a0 ^ a1));
    { (v0 = (uint64_t)(((uint64_t)0ULL < (uint64_t)v0) ? 1 : 0)); return v0; }
    __builtin_unreachable();
}

// MakeGeometryPointerGlobalInfo (0x1129628): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S5332
inline void MakeGeometryPointerGlobalInfo(S5332 a0)
{
    { a0.u32_0030(0u); return; }
    __builtin_unreachable();
}

// objfilter (0x1129af0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t objfilter(uint64_t a0, uint64_t a1)
{
    uint64_t v0 = 0;
    (v0 = (uint64_t)(a0 ^ a1));
    { (v0 = (uint64_t)(((uint64_t)0ULL < (uint64_t)v0) ? 1 : 0)); return v0; }
    __builtin_unreachable();
}

// DebugSetCollisionWideAreaSearchGroup (0x112a4e0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t DebugSetCollisionWideAreaSearchGroup(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { g::u32_0118ce90(a0); return v0; }
    __builtin_unreachable();
}

// manager_sub_01131D70 (0x1131d70): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t manager_sub_01131D70(uint64_t a0, uint64_t a1)
{
    uint64_t v0 = 0;
    (v0 = (uint64_t)(a0 ^ a1));
    { (v0 = (uint64_t)(((uint64_t)0ULL < (uint64_t)v0) ? 1 : 0)); return v0; }
    __builtin_unreachable();
}

// GetYDifferenceOfPlaneXZProjection (0x1134348): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S5460, a1: S5461
inline float GetYDifferenceOfPlaneXZProjection(S5460 a0, S5461 a1)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint32_t fcr31 = 0;
    f2 = a1.f32_0000();
    f3 = a1.f32_0008();
    f0 = a0.f32_0000();
    f1 = a0.f32_0008();
    f0 = pf::mul(f0, f2);
    f2 = a0.f32_0004();
    f1 = pf::mul(f1, f3);
    f3 = a1.f32_0004();
    f4 = a0.f32_000c();
    f0 = pf::addFinite(f0, f1);
    f0 = pf::add(f0, f4);
    f0 = (-(float)(f0));
    f0 = pf::div(fcr31, f0, f2);
    { f0 = pf::sub(f0, f3); return f0; }
    __builtin_unreachable();
}

// GetCrossPositionOf3Plane (0x1134ab8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S5491, a1: S5492, a2: S5493, a3: S5494
inline float GetCrossPositionOf3Plane(S5491 a0, S5492 a1, S5493 a2, S5494 a3)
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
    float f12 = 0.0f;
    float f13 = 0.0f;
    float f14 = 0.0f;
    float f15 = 0.0f;
    float f16 = 0.0f;
    uint32_t at = 0;
    uint32_t fcr31 = 0;
    f9 = a2.f32_0004();
    f4 = a3.f32_0008();
    f6 = a3.f32_0004();
    f2 = a2.f32_0008();
    f10 = pf::mul(f9, f4);
    f5 = a2.f32_0000();
    f11 = a3.f32_0000();
    f0 = pf::mul(f6, f2);
    f14 = pf::mul(f5, f4);
    f13 = a2.f32_000c();
    f15 = pf::mul(f11, f2);
    f12 = a3.f32_000c();
    f16 = pf::mul(f5, f6);
    f1 = a1.f32_0004();
    f10 = pf::subFinite(f10, f0);
    f3 = a1.f32_0000();
    f0 = pf::mul(f11, f9);
    f8 = a1.f32_0008();
    f14 = pf::subFinite(f14, f15);
    at = 0x3F800000u;
    f15 = z2f::flt(at);
    f2 = pf::mul(f12, f2);
    f7 = a1.f32_000c();
    f4 = pf::mul(f13, f4);
    f16 = pf::subFinite(f16, f0);
    f3 = pf::mul(f3, f10);
    f0 = pf::mul(f1, f14);
    f4 = pf::subFinite(f4, f2);
    f6 = pf::mul(f13, f6);
    f2 = pf::mul(f8, f16);
    f3 = pf::subFinite(f3, f0);
    f9 = pf::mul(f12, f9);
    f7 = pf::mul(f7, f10);
    f1 = pf::mul(f1, f4);
    f3 = pf::addFinite(f3, f2);
    f6 = pf::subFinite(f6, f9);
    f5 = pf::mul(f5, f12);
    f1 = pf::subFinite(f1, f7);
    f3 = pf::div(fcr31, f15, f3);
    f8 = pf::mul(f8, f6);
    f11 = pf::mul(f11, f13);
    f1 = pf::subFinite(f1, f8);
    f5 = pf::subFinite(f5, f11);
    f1 = ((float)(f1) * (float)(f3));
    a0.f32_0000(f1);
    f0 = a1.f32_000c();
    f2 = a1.f32_0000();
    f0 = pf::mul(f0, f14);
    f1 = a1.f32_0008();
    f2 = pf::mul(f2, f4);
    f1 = pf::mul(f1, f5);
    f0 = pf::subFinite(f0, f2);
    f0 = pf::subFinite(f0, f1);
    f0 = ((float)(f0) * (float)(f3));
    a0.f32_0004(f0);
    f1 = a1.f32_0004();
    f2 = a1.f32_0000();
    f1 = pf::mul(f1, f5);
    f0 = a1.f32_000c();
    f2 = pf::mul(f2, f6);
    a0.f32_000c(f15);
    f0 = pf::mul(f0, f16);
    f1 = pf::addFinite(f1, f2);
    f1 = pf::subFinite(f1, f0);
    f1 = ((float)(f1) * (float)(f3));
    { a0.f32_0008(f1); return f0; }
    __builtin_unreachable();
}

// mcSetGameClearFlag (0x114a310): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t mcSetGameClearFlag()
{
    uint32_t v0 = 0;
    v0 = 1u;
    { g::u32_0118d620(v0); return v0; }
    __builtin_unreachable();
}

// mcReqSync (0x114a5d8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S5837
inline uint32_t mcReqSync(S5837 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0000();
    { v0 = v0 < 1u ? 1u : 0u; return v0; }
    __builtin_unreachable();
}

// mouseClearStatus (0x114ad50): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S5855
inline float mouseClearStatus(S5855 a0)
{
    float f0 = 0.0f;
    f0 = z2f::flt(0u);
    a0.u32_001c(0u);
    a0.f32_0008(f0);
    a0.u32_0018(0u);
    a0.u32_0014(0u);
    a0.u32_0040(0u);
    a0.u32_003c(0u);
    a0.u32_0038(0u);
    a0.u32_0028(0u);
    a0.u32_0024(0u);
    a0.u32_0020(0u);
    a0.u32_0034(0u);
    a0.u32_0030(0u);
    a0.u32_002c(0u);
    a0.f32_0010(f0);
    { a0.f32_000c(f0); return f0; }
    __builtin_unreachable();
}

// usbdevKeybdGetStatus (0x114b6f0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t usbdevKeybdGetStatus(uint64_t a0, uint64_t a1, uint64_t a2)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t a3 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 1))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)290 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a0))));
    (a3 = (uint32_t)((int32_t)((int32_t)Z2_ADD32((uint32_t)v1, 4294946992))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, a3))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 0))));
    (v1 = (uint64_t)(Z2_SX64(v1) & a1));
    { const bool c = (int64_t)v1 == 0; (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_114b728; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(a3, -4))));
    (v0 = (uint64_t)(Z2_SX64(v1) & a2));
    (v0 = (uint64_t)(v0 ^ Z2_SX64(v1)));
    (a0 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
L_114b728:;
    { (v0 = (uint64_t)((uint64_t)Z2_SX64(a0) + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// manager_sub_0114FB10 (0x114fb10): z2 native of the A6 typed body (tools/z2_rewrite.py); views a1: S5916
inline uint32_t manager_sub_0114FB10(S5916 a1)
{
    uint32_t v0 = 0;
    v0 = a1.u32_03e0();
    { S9850{(uint32_t)v0}.u32_0024(0u); return v0; }
    __builtin_unreachable();
}

// windowDisplayMode (0x1155b60): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t windowDisplayMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x52Cu; return v0; }
    __builtin_unreachable();
}

// windowFontColor (0x1155b70): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S4694, a1: S5942
inline uint64_t windowFontColor(S4694 a0, S5942 a1)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)(a1.u64_0000()));
    a0.u64_01f0(v0);
    (v1 = (uint64_t)(a1.u64_0008()));
    a0.u64_01f8(v1);
    (v0 = (uint64_t)(a1.u64_0010()));
    a0.u64_0200(v0);
    (v1 = (uint64_t)(a1.u64_0018()));
    { a0.u64_0208(v1); return v0; }
    __builtin_unreachable();
}

// windowGetMouseStatus (0x11560e8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t windowGetMouseStatus()
{
    uint32_t v0 = 0;
    { v0 = g::u32_0118fa94(); return v0; }
    __builtin_unreachable();
}

// windowCloseRequest (0x11561b0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t windowCloseRequest(uint64_t a0)
{
    uint32_t v0 = 0;
    { const bool c = (int64_t)a0 == 0; v0 = 1u; if (c) goto L_11561bc; }
    S5890{(uint32_t)a0}.u32_01cc(v0);
L_11561bc:;
    { return v0; }
    __builtin_unreachable();
}

// manager_sub_01157CC0 (0x1157cc0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t manager_sub_01157CC0()
{
    uint32_t v0 = 0;
    v0 = 1u;
    { g::u32_0118fb08(v0); return v0; }
    __builtin_unreachable();
}

// manager_sub_01157CD0 (0x1157cd0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t manager_sub_01157CD0()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { g::u32_0118fb08(0u); return v0; }
    __builtin_unreachable();
}

// manager_sub_01157CE0 (0x1157ce0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t manager_sub_01157CE0()
{
    uint32_t v0 = 0;
    v0 = 2u;
    { g::u32_0118fb08(v0); return v0; }
    __builtin_unreachable();
}

// manager_sub_01157CF0 (0x1157cf0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t manager_sub_01157CF0()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x4F4u; return v0; }
    __builtin_unreachable();
}

// manager_sub_01157E90 (0x1157e90): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t manager_sub_01157E90()
{
    uint64_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a0 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 4294966552))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a2, 0))));
    { const bool c = (int32_t)a1 < 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 4294967295)))); if (c) goto L_1157ed4; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1376))));
    { int64_t result = (int64_t)(int32_t)a1 * (int64_t)(int32_t)v0; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    arena::stb<uint32_t>((uint32_t)a2, 0, (uint32_t)v1);
    (a0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
    (a0 = (uint64_t)(Z2_SX64(a0) << 22));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)290 << 16))));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)at, 4294950104))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)at, (uint32_t)v0))));
    (v1 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)v0, 56)));
    arena::stb<uint32_t>((uint32_t)v0, 68, 0u);
    (v1 = (uint64_t)(v1 | a0));
    arena::stb<uint64_t>((uint32_t)v0, 56, v1);
L_1157ed4:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    { arena::stb<uint32_t>((uint32_t)v0, -1276, 0u); return v0; }
    __builtin_unreachable();
}

// manager_sub_01157F38 (0x1157f38): z2 native of the A6 typed body (tools/z2_rewrite.py); views a3: S5995
inline uint32_t manager_sub_01157F38(S5995 a3)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = g::a_01190000;
    v1 = arena::lda<uint32_t>(v0 - 0x4F8u);
    { const bool c = v1 == 0; v0 = 1u; if (c) goto L_1157f58; }
    { const bool c = v1 == v0; v0 = g::a_01190000; if (c) goto L_1157f88; }
    v0 = v0 - 0x4F0u;
    goto L_1157f68;
L_1157f58:;
    v0 = 0xFFFFFFFEu;
    { a3.u32_0000(v0); return v0; }
L_1157f68:;
    v1 = arena::lda<uint32_t>(v0);
    { const bool c = v1 == 0; arena::sta<uint32_t>(v0, 0u); if (c) goto L_1157f88; }
    v0 = g::a_01190000;
    v1 = arena::lda<uint32_t>(v0 - 0x4F4u);
    { a3.u32_0000(v1); return v0; }
L_1157f88:;
    v0 = 0xFFFFFFFFu;
    { a3.u32_0000(v0); return v0; }
    __builtin_unreachable();
}

// seSetDebugTrigFunc (0x1158848): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t seSetDebugTrigFunc(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { g::u32_0118fd7c(a0); return v0; }
    __builtin_unreachable();
}

// sheetIdToName (0x115ec28): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t sheetIdToName(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01190000;
    a0 = a0 << 2;
    v0 = arena::lda<uint32_t>(v1 - 0x1E0u);
    a0 = a0 + v0;
    v1 = arena::lda<uint32_t>(a0);
    a0 = arena::ldb<uint32_t>(v1, 56);
    { v0 = arena::lda<uint32_t>(a0); return v0; }
    __builtin_unreachable();
}

// getSheetDebugNoLoadMode (0x115fe30): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSheetDebugNoLoadMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x1E4u; return v0; }
    __builtin_unreachable();
}

// getDebPcWinSw (0x1160160): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getDebPcWinSw()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x1C0u; return v0; }
    __builtin_unreachable();
}

// GetDebPcWinSw (0x1160170): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GetDebPcWinSw()
{
    uint32_t v0 = 0;
    { v0 = g::u32_0118fe40(); return v0; }
    __builtin_unreachable();
}

// getDebPcWinType (0x1160180): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getDebPcWinType()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x1BCu; return v0; }
    __builtin_unreachable();
}

// GetDebPcWinType (0x1160190): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GetDebPcWinType()
{
    uint32_t v0 = 0;
    { v0 = g::u32_0118fe44(); return v0; }
    __builtin_unreachable();
}

// getDebPcWinCategory (0x11601a0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getDebPcWinCategory()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x1B8u; return v0; }
    __builtin_unreachable();
}

// GetDebPcWinCategory (0x11601b0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GetDebPcWinCategory()
{
    uint32_t v0 = 0;
    { v0 = g::u32_0118fe48(); return v0; }
    __builtin_unreachable();
}

// SetDefaultViewContext (0x1160c58): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S6158
inline float SetDefaultViewContext(S6158 a0, uint32_t a1, uint32_t a2)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    float f6 = 0.0f;
    uint32_t at = 0;
    at = 0x45000000u;
    f6 = z2f::flt(at);
    at = 0x3F700000u;
    at = at | 0xA3D7u;
    f1 = z2f::flt(at);
    at = 0x43FA0000u;
    f2 = z2f::flt(at);
    at = 0x3E800000u;
    f3 = z2f::flt(at);
    at = 0x4B7F0000u;
    at = at | 0xE3D0u;
    f4 = z2f::flt(at);
    at = 0x3D4C0000u;
    at = at | 0xCCCCu;
    f5 = z2f::flt(at);
    at = 0x47800000u;
    f0 = z2f::flt(at);
    a0.u32_0000(a1);
    a0.f32_0030(f0);
    a0.u32_0004(a2);
    a0.f32_0008(f1);
    a0.f32_0010(f2);
    a0.f32_0020(f6);
    a0.f32_0024(f3);
    a0.f32_0028(f4);
    a0.f32_002c(f5);
    { a0.f32_001c(f6); return f0; }
    __builtin_unreachable();
}

// SetViewContext (0x1160cc8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S6159
inline float SetViewContext(S6159 a0, uint32_t a1, uint32_t a2, float f12, float f13, float f14, float f15, float f16)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t fcr31 = 0;
    f0 = z2f::flt(a1);
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    a0.f32_0030(f16);
    f1 = z2f::flt(a2);
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    a0.f32_000c(f12);
    a0.f32_0024(f13);
    a0.f32_0028(f14);
    a0.f32_002c(f15);
    f0 = pf::div(fcr31, f0, f1);
    a0.u32_0000(a1);
    a0.u32_0004(a2);
    { a0.f32_0008(f0); return f0; }
    __builtin_unreachable();
}

// is_camera_lws_animation_using (0x1161c88): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S6187
inline uint32_t is_camera_lws_animation_using(S6187 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0000();
    { v0 = 0u < v0 ? 1u : 0u; return v0; }
    __builtin_unreachable();
}

// get_motion_data_camera_lws_animation (0x1161f50): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t get_motion_data_camera_lws_animation(uint64_t a0)
{
    uint64_t v0 = 0;
    { const bool c = (int64_t)a0 == 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1161f5c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)S6194{(uint32_t)a0}.u32_0044())));
L_1161f5c:;
    { return v0; }
    __builtin_unreachable();
}

// is_main_type_camera_lws_animation (0x1161f88): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S6196
inline uint32_t is_main_type_camera_lws_animation(S6196 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0010();
    v0 = v0 >> 3;
    v0 = v0 & 7u;
    { v0 = v0 < 1u ? 1u : 0u; return v0; }
    __builtin_unreachable();
}

// is_interest_type_camera_lws_animation (0x1161fb8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S1105
inline uint32_t is_interest_type_camera_lws_animation(S1105 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0010();
    v0 = v0 >> 3;
    v0 = v0 & 7u;
    v0 = v0 ^ 2u;
    { v0 = v0 < 1u ? 1u : 0u; return v0; }
    __builtin_unreachable();
}

// is_fixed_point_type_camera_lws_animation (0x1161fd0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S6197
inline uint32_t is_fixed_point_type_camera_lws_animation(S6197 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0010();
    v0 = v0 >> 3;
    v0 = v0 & 7u;
    v0 = v0 ^ 3u;
    { v0 = v0 < 1u ? 1u : 0u; return v0; }
    __builtin_unreachable();
}

// get_col_attr_cam_region_select_flag (0x11641c0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t get_col_attr_cam_region_select_flag()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x1A4u; return v0; }
    __builtin_unreachable();
}

// get_col_attr_cam_region_select_index (0x11641d0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t get_col_attr_cam_region_select_index()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x1A0u; return v0; }
    __builtin_unreachable();
}

// get_screen_size_scale_screen_matrix (0x1164848): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t get_screen_size_scale_screen_matrix()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x194u; return v0; }
    __builtin_unreachable();
}

// SetDamageClassJudgeExternalFunc (0x1166e40): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S6365
inline uint32_t SetDamageClassJudgeExternalFunc(S6365 a0, uint32_t a1)
{
    uint32_t v0 = 0;
    a0.u32_0094(a1);
    { v0 = 1u; return v0; }
    __builtin_unreachable();
}

// GetLetterKindVariableData (0x1167098): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t GetLetterKindVariableData(uint64_t a0)
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// getSETriggerTestMode (0x11694d8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSETriggerTestMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { v0 = v0 - 0x17Cu; return v0; }
    __builtin_unreachable();
}

// AnimeTableInfoDebugMode (0x11694e8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t AnimeTableInfoDebugMode(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01190000;
    { g::u32_0118fe80(a0); return v0; }
    __builtin_unreachable();
}

// getEditWorkDebugHeader (0x1169c50): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getEditWorkDebugHeader(uint64_t a0)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    { const bool c = (int64_t)a0 == 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1169c68; }
    (v1 = (uint32_t)((int32_t)((int32_t)S6396{(uint32_t)a0}.u32_000c())));
    { const bool c = v1 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, v1)))); if (c) goto L_1169c68; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1169c68:;
    { return v0; }
    __builtin_unreachable();
}

// getEditWorkDebugData (0x1169c70): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getEditWorkDebugData(uint64_t a0)
{
    uint32_t v0 = 0;
    if ((int64_t)a0 == 0) goto L_1169c90;
    (v0 = (uint32_t)((int32_t)((int32_t)S6397{(uint32_t)a0}.u32_000c())));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)a0, v0)))); if (c) goto L_1169c90; }
    { (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32((uint32_t)a0, 32)))); return v0; }
L_1169c90:;
    { v0 = 0u; return v0; }
    __builtin_unreachable();
}

// DebugGetMutekiMode (0x1341310): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t DebugGetMutekiMode()
{
    uint32_t v0 = 0;
    { v0 = g::u32_01465410(); return v0; }
    __builtin_unreachable();
}

// getForceMemoryAllocSize (0x1341650): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getForceMemoryAllocSize()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x53F0u; return v0; }
    __builtin_unreachable();
}

// getStatusMode (0x13416f8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getStatusMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x53F8u; return v0; }
    __builtin_unreachable();
}

// getDispCollisionPerfFlag (0x1341708): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getDispCollisionPerfFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x53FCu; return v0; }
    __builtin_unreachable();
}

// getPrintfPerfWarning (0x1341718): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getPrintfPerfWarning()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x5400u; return v0; }
    __builtin_unreachable();
}

// is_disp_debug_object_info (0x1341758): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t is_disp_debug_object_info()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x5408u; return v0; }
    __builtin_unreachable();
}

// getCollisionDispMode (0x1341768): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getCollisionDispMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x540Cu; return v0; }
    __builtin_unreachable();
}

// getGetMutekiMode (0x1341778): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getGetMutekiMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x5410u; return v0; }
    __builtin_unreachable();
}

// getPlayerPowerDisp (0x1341788): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getPlayerPowerDisp()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x5414u; return v0; }
    __builtin_unreachable();
}

// getPlayerPowerMax (0x1341798): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getPlayerPowerMax()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x5418u; return v0; }
    __builtin_unreachable();
}

// getGripCalcCancelMode (0x13417a8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getGripCalcCancelMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x541Cu; return v0; }
    __builtin_unreachable();
}

// getSnapShotSize (0x1341910): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSnapShotSize()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x5448u; return v0; }
    __builtin_unreachable();
}

// getSnapShotNum (0x1341930): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSnapShotNum()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x5450u; return v0; }
    __builtin_unreachable();
}

// getSnapShotRotation (0x1341940): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSnapShotRotation()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x5454u; return v0; }
    __builtin_unreachable();
}

// getSnapShotAspect (0x1341950): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSnapShotAspect()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x5458u; return v0; }
    __builtin_unreachable();
}

// getDebugSnapShotSizeX (0x1341960): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getDebugSnapShotSizeX()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x545Cu; return v0; }
    __builtin_unreachable();
}

// getFreezeBossFlag (0x1341a48): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getFreezeBossFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x5590u; return v0; }
    __builtin_unreachable();
}

// getDispGpsMarker (0x1341c08): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getDispGpsMarker()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x5598u; return v0; }
    __builtin_unreachable();
}

// getGpsGridWidth (0x1341c18): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getGpsGridWidth()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x559Cu; return v0; }
    __builtin_unreachable();
}

// convert_from_button_value_to_bool (0x1342a40): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t convert_from_button_value_to_bool(uint64_t a0)
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)(((uint64_t)0ULL < (uint64_t)a0) ? 1 : 0)); return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_set_sight_on_reverse_cntrlLR (0x1342b20): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GAMEUTIL_set_sight_on_reverse_cntrlLR(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { g::u32_01465610(a0); return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_get_sight_on_reverse_cntrlLR_int (0x1342b30): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GAMEUTIL_get_sight_on_reverse_cntrlLR_int()
{
    uint32_t v0 = 0;
    { v0 = g::u32_01465610(); return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_set_sight_on_reverse_cntrlUD (0x1342b50): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GAMEUTIL_set_sight_on_reverse_cntrlUD(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { g::u32_01465614(a0); return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_get_sight_on_reverse_cntrlUD_int (0x1342b60): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GAMEUTIL_get_sight_on_reverse_cntrlUD_int()
{
    uint32_t v0 = 0;
    { v0 = g::u32_01465614(); return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_set_sight_on_angle_vel_ratio (0x1342b80): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GAMEUTIL_set_sight_on_angle_vel_ratio(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { g::u32_01465618(a0); return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_get_sight_on_angle_vel_ratio_int (0x1342b90): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GAMEUTIL_get_sight_on_angle_vel_ratio_int()
{
    uint32_t v0 = 0;
    { v0 = g::u32_01465618(); return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR (0x1342c50): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { g::u32_0146561c(a0); return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int (0x1342c60): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int()
{
    uint32_t v0 = 0;
    { v0 = g::u32_0146561c(); return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD (0x1342c80): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { g::u32_01465620(a0); return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int (0x1342c90): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int()
{
    uint32_t v0 = 0;
    { v0 = g::u32_01465620(); return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio (0x1342cb0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { g::u32_01465624(a0); return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int (0x1342cc0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int()
{
    uint32_t v0 = 0;
    { v0 = g::u32_01465624(); return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_is_sign_change (0x1343388): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t GAMEUTIL_is_sign_change(float f12, float f13)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint64_t v0 = 0;
    uint32_t fcr31 = 0;
    fcr31 = (pf::eq(f12, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_13433ac; }
    f1 = pf::mul(f12, f13);
    f0 = z2f::flt(0u);
    fcr31 = (pf::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1)))); if (c) goto L_13433ac; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_13433ac:;
    { return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_constructor_record_info (0x13443b0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S6574
inline void GAMEUTIL_constructor_record_info(S6574 a0)
{
    a0.u32_000c(0u);
    a0.u32_0000(0u);
    a0.u32_0004(0u);
    { a0.u32_0008(0u); return; }
    __builtin_unreachable();
}

// GAMEUTIL_reset_record_info (0x13444a8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S6577
inline void GAMEUTIL_reset_record_info(S6577 a0)
{
    { a0.u32_000c(0u); return; }
    __builtin_unreachable();
}

// GAMEUTIL_reset_status_continue_time_status_manager (0x1344620): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S6590
inline void GAMEUTIL_reset_status_continue_time_status_manager(S6590 a0)
{
    { a0.u32_000c(0u); return; }
    __builtin_unreachable();
}

// getSightOnAngleVelRatio (0x1344688): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSightOnAngleVelRatio()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x5618u; return v0; }
    __builtin_unreachable();
}

// getCullingScreenSize (0x1345190): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getCullingScreenSize()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x59D0u; return v0; }
    __builtin_unreachable();
}

// getScissoringScreenSize (0x13451a0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getScissoringScreenSize()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x59D4u; return v0; }
    __builtin_unreachable();
}

// getPlayerAliveInPauseFlag (0x13451b0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getPlayerAliveInPauseFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x59D8u; return v0; }
    __builtin_unreachable();
}

// PauseAI (0x1345d50): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t PauseAI()
{
    uint32_t v0 = 0;
    v0 = 1u;
    { g::u32_01465960(v0); return v0; }
    __builtin_unreachable();
}

// ReleaseAI (0x1345d60): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t ReleaseAI()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { g::u32_01465960(0u); return v0; }
    __builtin_unreachable();
}

// getGameAnimeTimeScaleRatio (0x1345e68): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getGameAnimeTimeScaleRatio()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x59E0u; return v0; }
    __builtin_unreachable();
}

// getDummyCount (0x1345ec0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getDummyCount()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)(g::u64_014659f0())); return v0; }
    __builtin_unreachable();
}

// setLayerFade (0x13461c0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t setLayerFade(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { g::u32_01465a54(a0); return v0; }
    __builtin_unreachable();
}

// setFadeValue (0x1346220): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t setFadeValue(float f12)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { g::f32_01465a50(f12); return v0; }
    __builtin_unreachable();
}

// getDemoBarSw (0x1346230): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getDemoBarSw()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x5A70u; return v0; }
    __builtin_unreachable();
}

// set_base_vel_nico_yaw_pitch_cntrl (0x1347368): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S6697
inline void set_base_vel_nico_yaw_pitch_cntrl(S6697 a0, float f12, float f13)
{
    a0.f32_0060(f13);
    { a0.f32_0054(f12); return; }
    __builtin_unreachable();
}

// is_doing_nico_yaw_pitch_cntrl (0x1347590): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S6700
inline uint32_t is_doing_nico_yaw_pitch_cntrl(S6700 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_002c(); return v0; }
    __builtin_unreachable();
}

// get_offset_yaw_nico_yaw_pitch_cntrl (0x1347828): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S6716
inline float get_offset_yaw_nico_yaw_pitch_cntrl(S6716 a0)
{
    float f0 = 0.0f;
    { f0 = a0.f32_0040(); return f0; }
    __builtin_unreachable();
}

// get_offset_pitch_nico_yaw_pitch_cntrl (0x1347830): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S6717
inline float get_offset_pitch_nico_yaw_pitch_cntrl(S6717 a0)
{
    float f0 = 0.0f;
    { f0 = a0.f32_0050(); return f0; }
    __builtin_unreachable();
}

// get_base_pitch_move_nico_yaw_pitch_cntrl (0x1347850): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S6719
inline float get_base_pitch_move_nico_yaw_pitch_cntrl(S6719 a0)
{
    float f0 = 0.0f;
    { f0 = a0.f32_0064(); return f0; }
    __builtin_unreachable();
}

// activedemoflowDemoEnd (0x13487b0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t activedemoflowDemoEnd()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01460000;
    v1 = v1 + 0x5AC0u;
    v0 = arena::lda<uint32_t>(v1);
    v0 = v0 | 2u;
    { arena::sta<uint32_t>(v1, v0); return v0; }
    __builtin_unreachable();
}

// getActivedemoStage (0x13487c8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getActivedemoStage()
{
    uint32_t v0 = 0;
    { v0 = g::u32_01465ac8(); return v0; }
    __builtin_unreachable();
}

// chkActiveDemoStart (0x13487d8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t chkActiveDemoStart()
{
    uint32_t v0 = 0;
    v0 = g::u32_01465ac0();
    { v0 = v0 & 1u; return v0; }
    __builtin_unreachable();
}

// activeDemoCancel (0x1348958): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t activeDemoCancel(uint64_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01460000;
    v1 = v1 + 0x5AC0u;
    v0 = arena::ldb<uint32_t>(v1, 12);
    if (v0 == 0) goto L_1348984;
    v0 = arena::ldb<uint32_t>(v1, 8);
    if ((int64_t)(int32_t)v0 != (int64_t)a0) goto L_1348984;
    v0 = arena::lda<uint32_t>(v1);
    v0 = v0 | 4u;
    arena::sta<uint32_t>(v1, v0);
L_1348984:;
    { return v0; }
    __builtin_unreachable();
}

// SkipCutDemoCameraOrient (0x134b250): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S6832
inline uint32_t SkipCutDemoCameraOrient(S6832 a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    { a0.u32_0030(v0); return v0; }
    __builtin_unreachable();
}

// SetCaptionPauseFlag (0x134baf0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t SetCaptionPauseFlag(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { g::u32_01465b2c(a0); return v0; }
    __builtin_unreachable();
}

// SetDefaultStageLoad (0x134c6d8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t SetDefaultStageLoad(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { g::u32_01465b3c(a0); return v0; }
    __builtin_unreachable();
}

// endingflowDemoEnd (0x134d850): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t endingflowDemoEnd()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01460000;
    v1 = v1 + 0x5B58u;
    v0 = arena::lda<uint32_t>(v1);
    v0 = v0 | 1u;
    { arena::sta<uint32_t>(v1, v0); return v0; }
    __builtin_unreachable();
}

// fadeCheck (0x134dc10): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t fadeCheck()
{
    uint32_t v0 = 0;
    { v0 = g::u32_01465b60(); return v0; }
    __builtin_unreachable();
}

// _optionWorkCls (0x134ef68): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline void _optionWorkCls(uint32_t a0)
{
    uint32_t at = 0;
    a0 = a0 << 2;
    at = g::a_011e0000;
    at = at + a0;
    arena::sta<uint32_t>(at - 0x8B8u, 0u);
    { return; }
    __builtin_unreachable();
}

// _gameWorkCls (0x134f0f0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline void _gameWorkCls(uint32_t a0)
{
    uint32_t at = 0;
    a0 = a0 << 2;
    at = g::a_011e0000;
    at = at + a0;
    arena::sta<uint32_t>(at - 0x7E0u, 0u);
    { return; }
    __builtin_unreachable();
}

// getGameDataExistIcoData (0x134f218): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getGameDataExistIcoData()
{
    uint32_t v0 = 0;
    { v0 = g::u32_011e0078(); return v0; }
    __builtin_unreachable();
}

// getGameDataExistIcoDataAdrs (0x134f228): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getGameDataExistIcoDataAdrs()
{
    uint32_t v0 = 0;
    v0 = g::a_011e0000;
    { v0 = v0 + 0x78u; return v0; }
    __builtin_unreachable();
}

// getBossIndexTimeAttackBestTime (0x134f248): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline float getBossIndexTimeAttackBestTime(uint32_t a0)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    a0 = a0 << 2;
    at = g::a_011e0000;
    at = at + a0;
    f0 = z2f::flt(arena::ldb<uint32_t>(at, 136));
    { return f0; }
    __builtin_unreachable();
}

// setBossIndexTimeAttackBestTime (0x134f260): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline void setBossIndexTimeAttackBestTime(uint32_t a0, float f12)
{
    uint32_t at = 0;
    a0 = a0 << 2;
    at = g::a_011e0000;
    at = at + a0;
    arena::stb<uint32_t>(at, 136, z2f::bits(f12));
    { return; }
    __builtin_unreachable();
}

// getGameClearCntAdrs (0x134f288): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getGameClearCntAdrs()
{
    uint32_t v0 = 0;
    v0 = g::a_011e0000;
    { v0 = v0 + 0x74u; return v0; }
    __builtin_unreachable();
}

// setGmaeClearCnt (0x134f298): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t setGmaeClearCnt(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_011e0000;
    { g::u32_011e0074(a0); return v0; }
    __builtin_unreachable();
}

// getGameHardModeAdrs (0x134f2b8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getGameHardModeAdrs()
{
    uint32_t v0 = 0;
    v0 = g::a_011e0000;
    { v0 = v0 + 0x7Cu; return v0; }
    __builtin_unreachable();
}

// getSavedGameTime (0x134f2f0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSavedGameTime()
{
    uint32_t v0 = 0;
    { v0 = g::u32_011e006c(); return v0; }
    __builtin_unreachable();
}

// setSavedGameTime (0x134f300): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t setSavedGameTime(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_011e0000;
    { g::u32_011e006c(a0); return v0; }
    __builtin_unreachable();
}

// getSavedClock (0x134f310): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7003
inline uint32_t getSavedClock(S7003 a0)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    v0 = g::a_011e0000;
    (v1 = (uint64_t)(g::u64_011e0080()));
    { a0.u64_0000(v1); return v0; }
    __builtin_unreachable();
}

// setSavedPlaceId (0x134f340): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t setSavedPlaceId(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_011e0000;
    { g::u8_011e0058((uint8_t)a0); return v0; }
    __builtin_unreachable();
}

// tailsFlagClr (0x134f798): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t tailsFlagClr(uint64_t a0, uint64_t a1, uint32_t a3)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint32_t t0 = 0;
    v0 = g::a_011e0000;
    (v1 = (uint64_t)(((int64_t)(int64_t)a0 < (int64_t)(int32_t)100) ? 1 : 0));
    (a2 = (uint64_t)(((int64_t)(int64_t)a1 < (int64_t)(int32_t)64) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; t0 = v0 - 0x5E8u; if (c) goto L_134f7b4; }
    if ((int64_t)a2 != 0) { (v0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 6)))); goto L_134f7c0; }
L_134f7b4:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_134f7d0;
L_134f7c0:;
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(v0, (uint32_t)a1))));
    (v1 = (uint64_t)((int64_t)(int32_t)(Z2_SRA32((int32_t)v0, 3))));
    a3 = v0 & 7u;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v1, t0))));
L_134f7d0:;
    { const bool c = (int64_t)a1 == 0; v0 = a3 & 7u; if (c) goto L_134f7f0; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    (a0 = (uint64_t)(uint32_t)((uint8_t)arena::ldb<uint8_t>((uint32_t)a1, 0)));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v1, v0 & 0x1F))));
    (v1 = (uint64_t)(~(0ULL | Z2_SX64(v1))));
    (a0 = (uint64_t)(Z2_SX64(a0) & v1));
    arena::stb<uint8_t>((uint32_t)a1, 0, (uint8_t)(uint32_t)a0);
L_134f7f0:;
    { return v0; }
    __builtin_unreachable();
}

// gexsFlagSet (0x134f880): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t gexsFlagSet(uint64_t a0, uint64_t a1, uint32_t a3)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint32_t t0 = 0;
    v0 = g::a_011e0000;
    (v1 = (uint64_t)(((int64_t)(int64_t)a0 < (int64_t)(int32_t)100) ? 1 : 0));
    (a2 = (uint64_t)(((int64_t)(int64_t)a1 < (int64_t)(int32_t)64) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; t0 = v0 - 0x2C8u; if (c) goto L_134f89c; }
    if ((int64_t)a2 != 0) { (v0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 6)))); goto L_134f8a8; }
L_134f89c:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_134f8b8;
L_134f8a8:;
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(v0, (uint32_t)a1))));
    (v1 = (uint64_t)((int64_t)(int32_t)(Z2_SRA32((int32_t)v0, 3))));
    a3 = v0 & 7u;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v1, t0))));
L_134f8b8:;
    { const bool c = (int64_t)a0 == 0; v0 = 1u; if (c) goto L_134f8d0; }
    (v1 = (uint64_t)(uint32_t)((uint8_t)arena::ldb<uint8_t>((uint32_t)a0, 0)));
    v0 = v0 << (a3 & 31);
    (v1 = (uint64_t)(Z2_SX64(v1) | z2f::sx64(v0)));
    arena::stb<uint8_t>((uint32_t)a0, 0, (uint8_t)(uint32_t)v1);
L_134f8d0:;
    { return v0; }
    __builtin_unreachable();
}

// gexsFlagClr (0x134f8d8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t gexsFlagClr(uint64_t a0, uint64_t a1, uint32_t a3)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint32_t t0 = 0;
    v0 = g::a_011e0000;
    (v1 = (uint64_t)(((int64_t)(int64_t)a0 < (int64_t)(int32_t)100) ? 1 : 0));
    (a2 = (uint64_t)(((int64_t)(int64_t)a1 < (int64_t)(int32_t)64) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; t0 = v0 - 0x2C8u; if (c) goto L_134f8f4; }
    if ((int64_t)a2 != 0) { (v0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 6)))); goto L_134f900; }
L_134f8f4:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_134f910;
L_134f900:;
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(v0, (uint32_t)a1))));
    (v1 = (uint64_t)((int64_t)(int32_t)(Z2_SRA32((int32_t)v0, 3))));
    a3 = v0 & 7u;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v1, t0))));
L_134f910:;
    { const bool c = (int64_t)a1 == 0; v0 = a3 & 7u; if (c) goto L_134f930; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    (a0 = (uint64_t)(uint32_t)((uint8_t)arena::ldb<uint8_t>((uint32_t)a1, 0)));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v1, v0 & 0x1F))));
    (v1 = (uint64_t)(~(0ULL | Z2_SX64(v1))));
    (a0 = (uint64_t)(Z2_SX64(a0) & v1));
    arena::stb<uint8_t>((uint32_t)a1, 0, (uint8_t)(uint32_t)a0);
L_134f930:;
    { return v0; }
    __builtin_unreachable();
}

// setClearGameHotStartFlag (0x134fba8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t setClearGameHotStartFlag(uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (a0 = (uint64_t)(a0 & (uint64_t)(uint16_t)1));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v1, 88))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 4294967039))));
    (v0 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)v1, 0)));
    (a0 = (uint64_t)(Z2_SX64(a0) << 8));
    (v0 = (uint64_t)(v0 & Z2_SX64(a1)));
    (v0 = (uint64_t)(v0 | a0));
    { arena::stb<uint64_t>((uint32_t)v1, 0, v0); return v0; }
    __builtin_unreachable();
}

// getClearGameHotStartFlag (0x134fbd0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getClearGameHotStartFlag()
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (v0 = (uint64_t)(arena::ldb<uint64_t>((uint32_t)v1, 88)));
    (v0 = (uint64_t)(v0 << 24));
    (v0 = (uint64_t)((int64_t)v0 >> (32 + 0)));
    { (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)1)); return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01352760 (0x1352760): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_01352760()
{
    uint32_t v0 = 0;
    v0 = 4u;
    { g::u32_011e0150(v0); return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01352780 (0x1352780): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_01352780()
{
    uint32_t v0 = 0;
    v0 = 6u;
    { g::u32_011e0150(v0); return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01352790 (0x1352790): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_01352790()
{
    uint32_t v0 = 0;
    v0 = 7u;
    { g::u32_011e0150(v0); return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01352878 (0x1352878): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_01352878()
{
    uint32_t v0 = 0;
    v0 = 8u;
    { g::u32_011e0150(v0); return v0; }
    __builtin_unreachable();
}

// gStatGObjDispOn (0x13535b0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7086
inline uint32_t gStatGObjDispOn(S7086 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0010();
    v0 = v0 | 1u;
    { a0.u32_0010(v0); return v0; }
    __builtin_unreachable();
}

// gStatGObjDispOff (0x13535c0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7087
inline uint32_t gStatGObjDispOff(S7087 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a0.u32_0010();
    v1 = 0xFFFFFFFEu;
    v0 = v0 & v1;
    { a0.u32_0010(v0); return v0; }
    __builtin_unreachable();
}

// gstatBootMcChkExistNicoData (0x1353dd8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7115
inline uint32_t gstatBootMcChkExistNicoData(S7115 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a0.u32_0000();
    if (v0 == 0) { v1 = g::a_01460000; goto L_1353df4; }
    v0 = g::a_01460000;
    v1 = arena::ldb<uint32_t>(v0, 24028);
    a0.u32_0000(v1);
    v1 = g::a_01460000;
L_1353df4:;
    { v0 = arena::ldb<uint32_t>(v1, 24024); return v0; }
    __builtin_unreachable();
}

// checkBoot (0x1356678): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t checkBoot()
{
    uint32_t v0 = 0;
    { v0 = g::u32_01465e00(); return v0; }
    __builtin_unreachable();
}

// getPlayerO2 (0x1358700): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline RetVF getPlayerO2()
{
    float f0 = 0.0f;
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { f0 = g::f32_01465e44(); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// setPlayerO2 (0x1358710): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline RetVF setPlayerO2(float f12)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t fcr31 = 0;
    at = 0x42C80000u;
    f0 = z2f::flt(at);
    fcr31 = (pf::lt(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; v0 = g::a_01460000; if (c) goto L_1358738; }
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { f0 = ((float)(f12)); goto L_1358738; }
    v0 = g::a_01460000;
L_1358738:;
    { arena::stb<uint32_t>(v0, 24132, z2f::bits(f0)); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// addPlayerO2 (0x1358740): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline RetVF addPlayerO2(float f12)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t fcr31 = 0;
    v0 = g::a_01460000;
    at = 0x42C80000u;
    f0 = z2f::flt(at);
    f1 = g::f32_01465e44();
    f1 = pf::add(f1, f12);
    fcr31 = (pf::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_1358770;
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { f0 = ((float)(f1)); goto L_1358770; }
L_1358770:;
    { g::f32_01465e44(f0); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// SetSeamlessZFogDist (0x135da20): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t SetSeamlessZFogDist(uint64_t a0, uint64_t a1)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t fcr31 = 0;
    v0 = g::a_01460000;
    (t0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    t2 = v0 + 0x5E5Cu;
    (a3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    v1 = arena::lda<uint32_t>(t2);
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32((uint32_t)t0, (uint32_t)a3))));
    { const bool c = (int64_t)(int32_t)v1 != (int64_t)t0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(v0, 4294967295)))); if (c) goto L_135da58; }
    t1 = g::a_01460000;
    v0 = arena::ldb<uint32_t>(t1, 24160);
    if ((int64_t)(int32_t)v0 == (int64_t)a3) goto L_135dabc;
    arena::stb<uint32_t>(t2, 0, (uint32_t)t0);
    goto L_135da60;
L_135da58:;
    t1 = g::a_01460000;
    arena::stb<uint32_t>(t2, 0, (uint32_t)t0);
L_135da60:;
    { uint32_t bits = (uint32_t)a0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16128 << 16))));
    { uint32_t bits = at; std::memcpy(&f3, &bits, sizeof(bits)); }
    { uint32_t bits = arena::ldb<uint32_t>((uint32_t)a1, 24256); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    { uint32_t bits = arena::ldb<uint32_t>((uint32_t)a0, 24304); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f1 = pf::mul(f0, f1);
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16752 << 16))));
    { uint32_t bits = at; std::memcpy(&f4, &bits, sizeof(bits)); }
    f0 = pf::mul(f0, f3);
    v1 = g::a_01460000;
    v0 = 0xFu;
    arena::stb<uint32_t>(t1, 24160, (uint32_t)a3);
    arena::stb<uint32_t>(v1, 24308, v0);
    f0 = pf::addFinite(f0, f1);
    f0 = pf::sub(f0, f2);
    f0 = pf::div(fcr31, f0, f4);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); g::u32_011e3eec(bits); }
L_135dabc:;
    { return v0; }
    __builtin_unreachable();
}

// getSeamlessStageHighModelDispDist (0x135dac8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSeamlessStageHighModelDispDist()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x5E54u; return v0; }
    __builtin_unreachable();
}

// getSeamlessStageMiddleModelDispDist (0x135dad8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSeamlessStageMiddleModelDispDist()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x5E58u; return v0; }
    __builtin_unreachable();
}

// getStageChipIDReal (0x135db08): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7218, a1: S7219, a2: S7220
inline RetVF getStageChipIDReal(S7218 a0, S7219 a1, S7220 a2)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t v0 = 0;
    uint32_t fcr31 = 0;
    f1 = a0.f32_0000();
    v0 = g::a_01460000;
    v0 = v0 + 0x5E80u;
    f1 = (-(float)(f1));
    f2 = z2f::flt(arena::ldb<uint32_t>(v0, 80));
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 64));
    f1 = pf::sub(f1, f2);
    f1 = pf::div(fcr31, f1, f0);
    { int32_t tmp = pf::cvtw(f1); std::memcpy(&f0, &tmp, sizeof(tmp)); }
    a1.f32_0000(f0);
    f0 = a0.f32_0008();
    f2 = z2f::flt(arena::ldb<uint32_t>(v0, 84));
    f0 = (-(float)(f0));
    f1 = z2f::flt(arena::ldb<uint32_t>(v0, 68));
    f0 = pf::sub(f0, f2);
    f0 = pf::div(fcr31, f0, f1);
    { int32_t tmp = pf::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    a2.f32_0000(f1);
    { return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// getStageChipIDWithOffset (0x135db68): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7221, a1: S7222, a2: S7223, a3: S7224, t0: S7225
inline RetVF getStageChipIDWithOffset(S7221 a0, S7222 a1, S7223 a2, S7224 a3, S7225 t0)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    uint32_t v0 = 0;
    uint32_t fcr31 = 0;
    f2 = a0.f32_0008();
    v0 = g::a_01460000;
    f1 = a0.f32_0000();
    v0 = v0 + 0x5E80u;
    f2 = (-(float)(f2));
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 84));
    f1 = (-(float)(f1));
    f5 = z2f::flt(arena::ldb<uint32_t>(v0, 80));
    f4 = z2f::flt(arena::ldb<uint32_t>(v0, 68));
    f3 = z2f::flt(arena::ldb<uint32_t>(v0, 64));
    f2 = pf::sub(f2, f0);
    f1 = pf::sub(f1, f5);
    f2 = pf::div(fcr31, f2, f4);
    f1 = pf::div(fcr31, f1, f3);
    { int32_t tmp = pf::cvtw(f1); std::memcpy(&f0, &tmp, sizeof(tmp)); }
    a1.f32_0000(f0);
    { int32_t tmp = pf::cvtw(f2); std::memcpy(&f0, &tmp, sizeof(tmp)); }
    a2.f32_0000(f0);
    f0 = a1.f32_0000();
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f1 = pf::sub(f1, f0);
    a3.f32_0000(f1);
    f0 = a2.f32_0000();
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f2 = pf::sub(f2, f0);
    { t0.f32_0000(f2); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// getStageNormalizePosition (0x135dbe8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7226, a1: S7227, a2: S7228
inline RetVF getStageNormalizePosition(S7226 a0, S7227 a1, S7228 a2)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t v0 = 0;
    uint32_t fcr31 = 0;
    f1 = a0.f32_0000();
    v0 = g::a_01460000;
    v0 = v0 + 0x5E80u;
    f1 = (-(float)(f1));
    f2 = z2f::flt(arena::ldb<uint32_t>(v0, 80));
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 64));
    f1 = pf::sub(f1, f2);
    f1 = pf::div(fcr31, f1, f0);
    a1.f32_0000(f1);
    f0 = a0.f32_0008();
    f2 = z2f::flt(arena::ldb<uint32_t>(v0, 84));
    f0 = (-(float)(f0));
    f1 = z2f::flt(arena::ldb<uint32_t>(v0, 68));
    f0 = pf::sub(f0, f2);
    f0 = pf::div(fcr31, f0, f1);
    { a2.f32_0000(f0); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// getCameraPosOnMap (0x135dc40): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7229, a1: S7230
inline RetVF getCameraPosOnMap(S7229 a0, S7230 a1)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t fcr31 = 0;
    v1 = g::a_01460000;
    v0 = g::a_01460000;
    v1 = v1 + 0x5990u;
    v0 = v0 + 0x5E80u;
    f0 = z2f::flt(arena::lda<uint32_t>(v1));
    f1 = z2f::flt(arena::ldb<uint32_t>(v0, 40));
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    f2 = z2f::flt(arena::ldb<uint32_t>(v0, 80));
    f0 = (-(float)(f0));
    f0 = pf::mul(f0, f1);
    f0 = pf::div(fcr31, f0, f2);
    a0.f32_0000(f0);
    f1 = z2f::flt(arena::ldb<uint32_t>(v1, 8));
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 44));
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f2 = z2f::flt(arena::ldb<uint32_t>(v0, 84));
    f1 = (-(float)(f1));
    f1 = pf::mul(f1, f0);
    f1 = pf::div(fcr31, f1, f2);
    { a1.f32_0000(f1); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// getSeamlessStageCenter (0x135dca8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7231
inline RetVF getSeamlessStageCenter(S7231 a0, uint32_t a1)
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
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t fcr31 = 0;
    f2 = S7232{(uint32_t)a1}.f32_0000();
    v1 = g::a_01460000;
    v1 = v1 + 0x5E80u;
    f1 = S7232{(uint32_t)a1}.f32_0008();
    f2 = (-(float)(f2));
    f7 = z2f::flt(arena::ldb<uint32_t>(v1, 80));
    f3 = z2f::flt(arena::ldb<uint32_t>(v1, 64));
    f1 = (-(float)(f1));
    f5 = z2f::flt(arena::ldb<uint32_t>(v1, 84));
    f0 = z2f::flt(arena::ldb<uint32_t>(v1, 68));
    f2 = pf::sub(f2, f7);
    at = 0x3F000000u;
    f4 = z2f::flt(at);
    f1 = pf::sub(f1, f5);
    f6 = pf::mul(f3, f4);
    f2 = pf::div(fcr31, f2, f3);
    f1 = pf::div(fcr31, f1, f0);
    { int32_t tmp = pf::cvtw(f2); std::memcpy(&f0, &tmp, sizeof(tmp)); }
    v0 = z2f::bits(f0);
    f0 = z2f::flt(v0);
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    { int32_t tmp = pf::cvtw(f1); std::memcpy(&f2, &tmp, sizeof(tmp)); }
    a1 = z2f::bits(f2);
    f0 = pf::mul(f0, f3);
    f1 = z2f::flt(a1);
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    f0 = pf::addFinite(f0, f6);
    f0 = pf::add(f0, f7);
    f0 = (-(float)(f0));
    a0.f32_0000(f0);
    f2 = z2f::flt(arena::ldb<uint32_t>(v1, 68));
    f0 = z2f::flt(arena::ldb<uint32_t>(v1, 84));
    f4 = pf::mul(f2, f4);
    f1 = pf::mul(f1, f2);
    f1 = pf::addFinite(f1, f4);
    f1 = pf::add(f1, f0);
    f1 = (-(float)(f1));
    { a0.f32_0008(f1); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// getStageLayout (0x135dd68): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getStageLayout(uint64_t a0, uint64_t a1, uint64_t a2)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    { const bool c = (int32_t)a0 < 0; t1 = g::a_01460000; if (c) goto L_135dda8; }
    a3 = t1 + 0x5E80u;
    v1 = arena::ldb<uint32_t>(a3, 72);
    (v0 = (uint64_t)(((int64_t)(int64_t)a0 < (int64_t)(int64_t)z2f::sx64(v1)) ? 1 : 0));
    if ((int64_t)v0 == 0) { v1 = 0xFFFFFFFFu; goto L_135ddac; }
    if ((int32_t)a1 < 0) { v1 = 0xFFFFFFFFu; goto L_135ddac; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(a3, 76))));
    { int64_t result = (int64_t)(int32_t)a1 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a3 = (uint32_t)((int32_t)((int32_t)result))); }
    (v0 = (uint64_t)(((int64_t)(int64_t)a1 < (int64_t)(int64_t)Z2_SX64(v0)) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (v1 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(a3, (uint32_t)a0)))); if (c) goto L_135ddac; }
    v1 = 0xFFFFFFFFu;
    goto L_135ddac;
L_135dda8:;
    v1 = 0xFFFFFFFFu;
L_135ddac:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32(v1, 1))));
    a3 = t1 + 0x5E80u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, v1))));
    v1 = arena::ldb<uint32_t>(a3, 8);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 3))));
    (t0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a2, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, t0))));
    (v1 = (uint32_t)((int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 0))));
    { const bool c = v1 == 0; (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_135de30; }
    { const bool c = (int32_t)a0 < 0; v1 = 0xFFFFFFFFu; if (c) goto L_135de0c; }
    v1 = arena::ldb<uint32_t>(a3, 72);
    (v0 = (uint64_t)(((int64_t)(int64_t)a0 < (int64_t)(int64_t)z2f::sx64(v1)) ? 1 : 0));
    if ((int64_t)v0 == 0) { v1 = 0xFFFFFFFFu; goto L_135de0c; }
    { const bool c = (int32_t)a1 < 0; { int64_t result = (int64_t)(int32_t)a1 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); } if (c) goto L_135de08; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(a3, 76))));
    (v0 = (uint64_t)(((int64_t)(int64_t)a1 < (int64_t)(int64_t)Z2_SX64(v0)) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (v1 = (uint32_t)((int32_t)((int32_t)Z2_ADD32((uint32_t)a2, (uint32_t)a0)))); if (c) goto L_135de0c; }
L_135de08:;
    v1 = 0xFFFFFFFFu;
L_135de0c:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32(v1, 1))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(t1, 24192))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, v1))));
    (v1 = (uint32_t)((int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a0, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)v0, 3))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, t0))));
    (v1 = (uint32_t)((int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 0))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(v1, 12))));
L_135de30:;
    { (v0 = (uint64_t)((uint64_t)Z2_SX64(a2) + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// getStageStat (0x135de38): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getStageStat(uint64_t a0, uint64_t a1, uint32_t a2)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a3 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    { const bool c = (int32_t)a0 < 0; v0 = g::a_01460000; if (c) goto L_135de70; }
    a3 = v0 + 0x5E80u;
    v1 = arena::ldb<uint32_t>(a3, 72);
    (v0 = (uint32_t)(((int64_t)(int64_t)a0 < (int64_t)(int64_t)z2f::sx64(v1)) ? 1 : 0));
    if (v0 == 0) { v1 = 0xFFFFFFFFu; goto L_135de74; }
    if ((int32_t)a1 < 0) { v1 = 0xFFFFFFFFu; goto L_135de74; }
    v0 = arena::ldb<uint32_t>(a3, 76);
    { int64_t result = (int64_t)(int32_t)a1 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a3 = (uint32_t)((int32_t)((int32_t)result))); }
    (v0 = (uint32_t)(((int64_t)(int64_t)a1 < (int64_t)(int64_t)z2f::sx64(v0)) ? 1 : 0));
    { const bool c = v0 != 0; (v1 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(a3, (uint32_t)a0)))); if (c) goto L_135de74; }
L_135de70:;
    v1 = 0xFFFFFFFFu;
L_135de74:;
    v0 = 0xFFFFFFFFu;
    { const bool c = v1 == v0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16)))); if (c) goto L_135dea8; }
    v0 = v1 << 1;
    v0 = v0 + v1;
    (v1 = (uint32_t)((int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a0, 24200))));
    v0 = v0 << 3;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32(a2, 2))));
    v0 = v0 + v1;
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(v0, (uint32_t)a1))));
    v1 = arena::ldb<uint32_t>(v0, 8);
    { v0 = v1 & 0xFu; return v0; }
L_135dea8:;
    { v0 = 7u; return v0; }
    __builtin_unreachable();
}

// GetLoadAreaGroupData (0x135deb0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GetLoadAreaGroupData()
{
    uint32_t v0 = 0;
    { v0 = g::u32_01465e50(); return v0; }
    __builtin_unreachable();
}

// UpdateSeamlessStageLoad (0x135dfa8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t UpdateSeamlessStageLoad()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    v0 = g::a_01460000;
    a0 = v0 + 0x5E80u;
    v1 = arena::ldb<uint32_t>(a0, 8);
    { const bool c = v1 == 0; v0 = 1u; if (c) goto L_135dfc0; }
    arena::sta<uint32_t>(a0, v0);
L_135dfc0:;
    { return v0; }
    __builtin_unreachable();
}

// GetStageChipNum (0x135e068): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t GetStageChipNum()
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    a0 = g::a_01460000;
    a0 = a0 + 0x5E80u;
    v1 = arena::ldb<uint32_t>(a0, 8);
    { const bool c = v1 == 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_135e080; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(a0, 88))));
L_135e080:;
    { return v0; }
    __builtin_unreachable();
}

// DeleteSeamlessStageObject (0x135e088): z2 native of the A6 typed body (tools/z2_rewrite.py); views a2: S7241
inline uint64_t DeleteSeamlessStageObject(uint32_t a0, uint64_t a1, S7241 a2)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint32_t t1 = 0;
    uint64_t t2 = 0;
    uint32_t t3 = 0;
    (t0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    (t3 = (uint32_t)((int32_t)((int32_t)Z2_ADD32((uint32_t)v0, 24192))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32((uint32_t)t0, 1))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v1, (uint32_t)t0))));
    (a3 = (uint64_t)((uint64_t)z2f::sx64(t3) + (uint64_t)0ULL));
    (t1 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a1, 3))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a3, 8))));
    (v0 = (uint64_t)((uint64_t)z2f::sx64(t1) + (uint64_t)0ULL));
    (t2 = (uint64_t)((uint64_t)Z2_SX64(a3) + (uint64_t)0ULL));
    (v1 = (uint64_t)((uint64_t)Z2_SX64(v0) + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a1))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SLL32(a0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 0))));
    { const bool c = (int64_t)v0 == 0; (a3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_135e0d0; }
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 12))));
L_135e0d0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 4294967295))));
    if ((int64_t)t0 == (int64_t)v0) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 7)))); goto L_135e0f0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)t2, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v1, (uint32_t)v0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32((uint32_t)v0, (uint32_t)a1))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)v0, 8))));
    (v1 = (uint64_t)(Z2_SX64(v1) & (uint64_t)(uint16_t)15));
L_135e0f0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 5))));
    if ((int64_t)v1 != (int64_t)v0) { a0 = arena::ldb<uint32_t>(t3, 8); goto L_135e108; }
    a2.u32_0000(0u);
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
L_135e108:;
    (v0 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    a0 = t1 + a0;
    (a0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(a0, (uint32_t)a1))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(a0, 8))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_SRL32((uint32_t)v1, 4))));
    { a2.u32_0000((uint32_t)v1); return v0; }
    __builtin_unreachable();
}

// GetSeamlessStageObjectGroup (0x135e128): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t GetSeamlessStageObjectGroup()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x5EECu; return v0; }
    __builtin_unreachable();
}

// getChipNo (0x135e238): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getChipNo(uint64_t a0, uint64_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    { const bool c = (int32_t)a0 < 0; v0 = 0xFFFFFFFFu; if (c) goto L_135e278; }
    v0 = g::a_01460000;
    a2 = v0 + 0x5E80u;
    v1 = arena::ldb<uint32_t>(a2, 72);
    (v0 = (uint32_t)(((int64_t)(int64_t)a0 < (int64_t)(int64_t)z2f::sx64(v1)) ? 1 : 0));
    { const bool c = v0 == 0; v0 = 0xFFFFFFFFu; if (c) goto L_135e278; }
    if ((int32_t)a1 < 0) goto L_135e278;
    { int64_t result = (int64_t)(int32_t)a1 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a3 = (uint32_t)((int32_t)((int32_t)result))); }
    v1 = arena::ldb<uint32_t>(a2, 76);
    (v1 = (uint32_t)(((int64_t)(int64_t)a1 < (int64_t)(int64_t)z2f::sx64(v1)) ? 1 : 0));
    { const bool c = v1 != 0; (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(a3, (uint32_t)a0)))); if (c) goto L_135e278; }
    v0 = 0xFFFFFFFFu;
L_135e278:;
    { return v0; }
    __builtin_unreachable();
}

// getStageStatByChipNo (0x135e310): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getStageStatByChipNo(uint64_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)a0, 1))));
    v1 = 0xFFFFFFFFu;
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_ADD32(v0, (uint32_t)a0))));
    a1 = a1 << 2;
    { const bool c = (int64_t)a0 == (int64_t)(int32_t)v1; a2 = v0 << 3; if (c) goto L_135e348; }
    v0 = g::a_01460000;
    v1 = arena::ldb<uint32_t>(v0, 24200);
    v1 = a2 + v1;
    v1 = v1 + a1;
    v0 = arena::ldb<uint32_t>(v1, 8);
    { v0 = v0 & 0xFu; return v0; }
L_135e348:;
    { v0 = 7u; return v0; }
    __builtin_unreachable();
}

// getStageChipIDFloat (0x135e410): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7247, a1: S7248, a2: S7249
inline RetVF getStageChipIDFloat(S7247 a0, S7248 a1, S7249 a2)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t v0 = 0;
    uint32_t fcr31 = 0;
    f1 = a0.f32_0000();
    v0 = g::a_01460000;
    v0 = v0 + 0x5E80u;
    f1 = (-(float)(f1));
    f2 = z2f::flt(arena::ldb<uint32_t>(v0, 80));
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 64));
    f1 = pf::sub(f1, f2);
    f1 = pf::div(fcr31, f1, f0);
    a1.f32_0000(f1);
    f0 = a0.f32_0008();
    f2 = z2f::flt(arena::ldb<uint32_t>(v0, 84));
    f0 = (-(float)(f0));
    f1 = z2f::flt(arena::ldb<uint32_t>(v0, 68));
    f0 = pf::sub(f0, f2);
    f0 = pf::div(fcr31, f0, f1);
    { a2.f32_0000(f0); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// RestartSeamlessStage (0x135e940): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t RestartSeamlessStage()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    v0 = g::a_01460000;
    a0 = v0 + 0x5E80u;
    v1 = arena::ldb<uint32_t>(a0, 8);
    { const bool c = v1 == 0; v0 = 1u; if (c) goto L_135e958; }
    arena::sta<uint32_t>(a0, v0);
L_135e958:;
    { return v0; }
    __builtin_unreachable();
}

// stagemanager_GetStageAlignParam (0x1366660): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t stagemanager_GetStageAlignParam()
{
    uint32_t v0 = 0;
    { v0 = g::u32_014663a8(); return v0; }
    __builtin_unreachable();
}

// stagemanager_getNbWorldLayoutDatas (0x1366858): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t stagemanager_getNbWorldLayoutDatas()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    v0 = g::a_01460000;
    a0 = arena::ldb<uint32_t>(v0, 25512);
    if (a0 == 0) goto L_1366888;
    v0 = g::a_01460000;
    v1 = arena::ldb<uint32_t>(v0, 25516);
    if (v1 == 0) goto L_1366888;
    v1 = arena::ldb<uint32_t>(a0, 56);
    v0 = arena::ldb<uint32_t>(a0, 52);
    { { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint32_t)((int32_t)((int32_t)result))); } return v0; }
L_1366888:;
    { v0 = 0u; return v0; }
    __builtin_unreachable();
}

// getWorldLayoutHead (0x1366ce0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getWorldLayoutHead()
{
    uint32_t v0 = 0;
    { v0 = g::u32_014663ac(); return v0; }
    __builtin_unreachable();
}

// deleteWorldLayout (0x1366d10): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t deleteWorldLayout()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { g::u32_014663c4(0u); return v0; }
    __builtin_unreachable();
}

// getBossExtControl (0x1367b78): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getBossExtControl()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6460u; return v0; }
    __builtin_unreachable();
}

// getTargetAIControlMode (0x1367b88): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getTargetAIControlMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6464u; return v0; }
    __builtin_unreachable();
}

// time_attack_get_best_time (0x1367e30): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline RetVF time_attack_get_best_time()
{
    float f0 = 0.0f;
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { f0 = g::f32_01466468(); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// time_attack_get_boss_status (0x1367e68): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t time_attack_get_boss_status()
{
    uint32_t v0 = 0;
    { v0 = g::u32_0146646c(); return v0; }
    __builtin_unreachable();
}

// time_attack_end (0x1367e78): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t time_attack_end()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    g::u32_01465d38(0u);
    { g::u32_01465d3c(0u); return v0; }
    __builtin_unreachable();
}

// bgmScriptSendSoundSignal (0x136a198): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t bgmScriptSendSoundSignal(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    a1 = g::a_011e0000;
    v1 = 1u;
    a1 = a1 + 0x41C0u;
    v1 = v1 << (a0 & 31);
    v0 = arena::lda<uint32_t>(a1);
    v0 = v0 | v1;
    { arena::sta<uint32_t>(a1, v0); return v0; }
    __builtin_unreachable();
}

// bgmScriptRecvSoundSignal (0x136a1b8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t bgmScriptRecvSoundSignal(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    v0 = g::a_011e0000;
    a2 = v0 + 0x41C0u;
    a1 = arena::lda<uint32_t>(a2);
    v1 = (uint32_t)((int32_t)a1 >> (a0 & 31));
    v1 = v1 & 1u;
    { const bool c = v1 == 0; v0 = v1; if (c) goto L_136a1e4; }
    v1 = 1u;
    v1 = v1 << (a0 & 31);
    v1 = a1 ^ v1;
    arena::sta<uint32_t>(a2, v1);
L_136a1e4:;
    { return v0; }
    __builtin_unreachable();
}

// scriptNormalHook (0x136a3f8): z2 native of the A6 typed body (tools/z2_rewrite.py); views t0: S7375
inline uint32_t scriptNormalHook(S7375 t0)
{
    uint32_t v0 = 0;
    v0 = t0.u32_0014();
    v0 = v0 + 1u;
    { t0.u32_0014(v0); return v0; }
    __builtin_unreachable();
}

// demoNormalHook (0x136a410): z2 native of the A6 typed body (tools/z2_rewrite.py); views t0: S7376
inline uint32_t demoNormalHook(S7376 t0)
{
    uint32_t v0 = 0;
    v0 = t0.u32_0014();
    v0 = v0 + 1u;
    { t0.u32_0014(v0); return v0; }
    __builtin_unreachable();
}

// bootmccheckscriptNoBoot (0x136fd68): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t bootmccheckscriptNoBoot()
{
    uint32_t v0 = 0;
    v0 = g::a_011e0000;
    { g::u32_011e5db8(0u); return v0; }
    __builtin_unreachable();
}

// GetBossPartsDamage (0x1379220): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7508
inline RetVF GetBossPartsDamage(S7508 a0, uint32_t a1)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t fcr31 = 0;
    v0 = a1 << 1;
    a3 = a0.u32_0010();
    v0 = v0 + a1;
    a2 = a0.u32_00e8();
    v0 = v0 << 2;
    v1 = a1 << 3;
    v0 = v0 - a1;
    v1 = v1 + a2;
    v0 = v0 << 3;
    f2 = z2f::flt(arena::ldb<uint32_t>(v1, 36));
    v0 = v0 + a3;
    f1 = a0.f32_0068();
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 28));
    f0 = pf::sub(f0, f2);
    f0 = pf::div(fcr31, f0, f1);
    { return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// getDebugDispType (0x137c2c0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getDebugDispType()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// getDebugMotionStop (0x137c2c8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getDebugMotionStop()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// getDebugScrDataPrintf (0x137c2d0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getDebugScrDataPrintf()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// getDebugHorseRoute (0x137c2d8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getDebugHorseRoute()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// getDebugHorseBikko (0x137c2e0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getDebugHorseBikko()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// getDebugParentAttrReset (0x137c2e8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getDebugParentAttrReset()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// getDebugTrigerPrintf (0x137c2f0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getDebugTrigerPrintf()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// getDebugHorseInsurance (0x137c2f8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getDebugHorseInsurance()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// getDebugHorsePathVirtual (0x137c300): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getDebugHorsePathVirtual()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// getDebugViewDisp (0x137c308): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getDebugViewDisp()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// GetDebugMotionStop (0x137c318): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t GetDebugMotionStop()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// GetDebugScrDataPrintf (0x137c320): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t GetDebugScrDataPrintf()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// GetDebugViewDisp (0x137c328): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t GetDebugViewDisp()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// getBosstatusDispMode (0x137e238): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getBosstatusDispMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x64E0u; return v0; }
    __builtin_unreachable();
}

// getBoneCollisionDebugMode (0x137e2a8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getBoneCollisionDebugMode()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x64E4u; return v0; }
    __builtin_unreachable();
}

// AI_GetDeathTentWorkSize (0x1384e98): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7636
inline uint32_t AI_GetDeathTentWorkSize(S7636 a0, uint64_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = a0.u32_001c();
    v0 = a0.u32_0014();
    (a1 = (uint64_t)(((int64_t)(int64_t)a1 < (int64_t)(int64_t)z2f::sx64(v1)) ? 1 : 0));
    v0 = v0 << 5;
    { const bool c = (int64_t)a1 != 0; v1 = v0 + 0x429u; if (c) goto L_1384eb8; }
    v0 = a0.u32_004c();
    v1 = v1 + v0;
L_1384eb8:;
    { v0 = v1; return v0; }
    __builtin_unreachable();
}

// AI_GetBaseWorkSize (0x1384f30): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t AI_GetBaseWorkSize(uint32_t a0, uint64_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a0 << 1;
    v1 = a0 << 2;
    v0 = v0 + a0;
    v1 = v1 + 0xD6u;
    { const bool c = (int32_t)a1 <= 0; v0 = v0 << 4; if (c) goto L_1384f50; }
    v0 = v1 + v0;
    v1 = v0 + 0x33u;
L_1384f50:;
    { v0 = v1; return v0; }
    __builtin_unreachable();
}

// getDynamicsTestType (0x13862c0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getDynamicsTestType()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x64F4u; return v0; }
    __builtin_unreachable();
}

// getPendulumGravityRatio (0x13862d0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getPendulumGravityRatio()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x64F8u; return v0; }
    __builtin_unreachable();
}

// getPendulumAirResistRatio (0x13862e0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getPendulumAirResistRatio()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x64FCu; return v0; }
    __builtin_unreachable();
}

// getPendulumSideFriction (0x13862f0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getPendulumSideFriction()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6500u; return v0; }
    __builtin_unreachable();
}

// getBloodEffectEnableFlag (0x1388618): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getBloodEffectEnableFlag()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6534u; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01388628 (0x1388628): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_01388628()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6520u; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01388638 (0x1388638): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_01388638()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6524u; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01388648 (0x1388648): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_01388648()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6528u; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01388658 (0x1388658): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_01388658()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6510u; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01388668 (0x1388668): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_01388668()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6514u; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01388678 (0x1388678): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_01388678()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6518u; return v0; }
    __builtin_unreachable();
}

// getWeakGlowSpeed (0x1388688): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getWeakGlowSpeed()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x66E4u; return v0; }
    __builtin_unreachable();
}

// getWeakGlowTime (0x1388698): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getWeakGlowTime()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x66E8u; return v0; }
    __builtin_unreachable();
}

// getTrigGlowTime (0x13886a8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getTrigGlowTime()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x66ECu; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_013888E0 (0x13888e0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_013888E0(uint32_t a0)
{
    uint32_t v0 = 0;
    a0 = a0 + 0x5Cu;
    v0 = arena::lda<uint32_t>(a0);
    if (v0 == 0) goto L_13888fc;
    arena::stb<uint32_t>(a0, 8, 0u);
    arena::sta<uint32_t>(a0, 0u);
    arena::stb<uint32_t>(a0, 4, 0u);
L_13888fc:;
    { return v0; }
    __builtin_unreachable();
}

// gamecore_sub_0138B8E8 (0x138b8e8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a1: S7710
inline void gamecore_sub_0138B8E8(S7710 a1, uint32_t a2)
{
    a2 = a2 & 3u;
    if (a2 != 0) { a1.u32_0000(0u); goto L_138b8f4; }
L_138b8f4:;
    { return; }
    __builtin_unreachable();
}

// gamecore_sub_0138F180 (0x138f180): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline void gamecore_sub_0138F180(uint32_t a2, uint64_t a3)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    a2 = a2 & 1u;
    if (a2 == 0) goto L_138f1b4;
    { const bool c = (int64_t)a3 == 0; v0 = 1u; if (c) goto L_138f1a8; }
    { const bool c = (int64_t)a3 != (int64_t)(int32_t)v0; v1 = g::a_01460000; if (c) goto L_138f1b4; }
    v0 = 6u;
    { arena::stb<uint32_t>(v1, 26360, v0); return; }
L_138f1a8:;
    v1 = g::a_01460000;
    v0 = 7u;
    arena::stb<uint32_t>(v1, 26360, v0);
L_138f1b4:;
    { return; }
    __builtin_unreachable();
}

// gamecore_sub_0138F978 (0x138f978): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_0138F978()
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = g::a_01460000;
    v1 = 1u;
    g::u32_014666fc(v1);
    { g::u32_01466700(0u); return v0; }
    __builtin_unreachable();
}

// setbar (0x139a0f0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7789
inline float setbar(S7789 a0, float f12)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint32_t at = 0;
    uint32_t fcr31 = 0;
    f0 = a0.f32_0048();
    fcr31 = (pf::eq(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_139a18c;
    f1 = a0.f32_0040();
    a0.f32_0048(f12);
    fcr31 = (pf::lt(f12, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    f4 = ((float)(f1));
    { const bool c = (fcr31 & 0x800000u) == 0u; a0.f32_0044(f1); if (c) goto L_139a174; }
    f0 = z2f::flt(0u);
    fcr31 = (pf::lt(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f3 = a0.f32_0038(); if (c) goto L_139a144; }
    f0 = pf::sub(f1, f12);
    f1 = a0.f32_0030();
    f0 = pf::div(fcr31, f0, f3);
    f0 = pf::mul(f0, f1);
    a0.f32_004c(f0);
L_139a144:;
    f4 = a0.f32_0044();
    f12 = a0.f32_0048();
    f0 = a0.f32_0034();
    f1 = pf::sub(f4, f12);
    at = 0x3F800000u;
    f2 = z2f::flt(at);
    f1 = pf::div(fcr31, f1, f3);
    f1 = pf::mul(f1, f0);
    f1 = pf::addFinite(f1, f2);
    a0.f32_0054(f1);
L_139a174:;
    f0 = pf::sub(f4, f12);
    at = 0x3CF50000u;
    at = at | 0xC28Fu;
    f1 = z2f::flt(at);
    f0 = pf::mul(f0, f1);
    a0.f32_0050(f0);
L_139a18c:;
    { return f0; }
    __builtin_unreachable();
}

// SpriteSetStatus (0x139a198): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7790
inline uint32_t SpriteSetStatus(S7790 a0, uint32_t a1)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t fcr31 = 0;
    f2 = a0.f32_0008();
    f1 = a0.f32_0000();
    fcr31 = (pf::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; v0 = a1 + 1u; if (c) goto L_139a1dc; }
    at = 0x3C230000u;
    at = at | 0xD70Au;
    f0 = z2f::flt(at);
    f0 = pf::sub(f2, f0);
    f2 = ((float)(f1));
    fcr31 = (pf::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; a0.f32_0008(f0); if (c) goto L_139a1d8; }
    a0.f32_0008(f1);
    v0 = 0u;
    goto L_139a1dc;
L_139a1d8:;
    f2 = ((float)(f0));
L_139a1dc:;
    fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_139a20c;
    at = 0x3C230000u;
    at = at | 0xD70Au;
    f0 = z2f::flt(at);
    f0 = pf::add(f2, f0);
    fcr31 = (pf::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; a0.f32_0008(f0); if (c) goto L_139a20c; }
    a0.f32_0008(f1);
    v0 = 0u;
L_139a20c:;
    { return v0; }
    __builtin_unreachable();
}

// Init_TimeFloatInter (0x139a218): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7791
inline void Init_TimeFloatInter(S7791 a0, float f12, float f13, float f14, float f15)
{
    a0.f32_0010(f15);
    a0.f32_0000(f14);
    a0.f32_0008(f12);
    a0.f32_000c(f13);
    { a0.f32_0004(f13); return; }
    __builtin_unreachable();
}

// Update_TimeFloatInter (0x139a230): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7792
inline RetVF Update_TimeFloatInter(S7792 a0)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    float f6 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t fcr31 = 0;
    f6 = z2f::flt(0u);
    f0 = a0.f32_0010();
    fcr31 = (pf::lt(f6, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; v0 = g::a_01460000; if (c) goto L_139a294; }
    f4 = a0.f32_0000();
    f1 = g::f32_014657d0();
    at = 0x3F800000u;
    f3 = z2f::flt(at);
    f1 = pf::sub(f0, f1);
    f5 = a0.f32_0008();
    f2 = a0.f32_0004();
    f0 = pf::sub(f4, f1);
    a0.f32_0010(f1);
    fcr31 = (pf::le(f1, f6)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    f0 = pf::div(fcr31, f0, f4);
    f3 = pf::subFinite(f3, f0);
    f0 = pf::mul(f5, f0);
    f2 = pf::mul(f2, f3);
    f0 = pf::addFinite(f0, f2);
    { const bool c = (fcr31 & 0x800000u) == 0u; a0.f32_000c(f0); if (c) goto L_139a294; }
    a0.f32_000c(f5);
L_139a294:;
    { return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// Init_TimeFloatSpeed (0x139a348): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7797
inline void Init_TimeFloatSpeed(S7797 a0, float f12, float f13, float f14)
{
    a0.f32_000c(f14);
    a0.f32_0004(f12);
    a0.f32_0008(f13);
    { a0.f32_0000(f13); return; }
    __builtin_unreachable();
}

// Update_TimeFloatSpeed (0x139a360): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7798
inline RetVF Update_TimeFloatSpeed(S7798 a0)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t fcr31 = 0;
    f4 = a0.f32_0004();
    f0 = a0.f32_0000();
    at = 0x3F800000u;
    f5 = z2f::flt(at);
    fcr31 = (pf::lt(f4, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f0 = a0.f32_000c(); if (c) goto L_139a384; }
    at = 0xBF800000u;
    f5 = z2f::flt(at);
L_139a384:;
    v0 = g::a_01460000;
    f2 = g::f32_014657d0();
    f0 = pf::mul(f0, f5);
    f3 = a0.f32_0008();
    f1 = z2f::flt(0u);
    fcr31 = (pf::lt(f1, f5)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    f0 = pf::mul(f0, f2);
    f3 = pf::add(f3, f0);
    { const bool c = (fcr31 & 0x800000u) == 0u; a0.f32_0008(f3); if (c) goto L_139a3b8; }
    fcr31 = (pf::lt(f4, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    goto L_139a3bc;
L_139a3b8:;
    fcr31 = (pf::lt(f3, f4)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_139a3bc:;
    if ((fcr31 & 0x800000u) != 0u) { a0.f32_0008(f4); goto L_139a3c4; }
L_139a3c4:;
    { return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// ColCont_IsColStatus (0x139a928): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7806
inline uint64_t ColCont_IsColStatus(S7806 a0, uint64_t a1, uint64_t a2)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 4294967295))));
    if ((int64_t)a2 == (int64_t)v0) { (v1 = (uint64_t)(a0.u64_0000())); goto L_139a950; }
    (v0 = (uint64_t)(a0.u64_0000()));
    (v0 = (uint64_t)(v0 & a1));
    if ((int64_t)v0 != (int64_t)a2) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_139a960; }
    { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1)))); return v0; }
L_139a950:;
    (v1 = (uint64_t)(v1 & a1));
    { const bool c = (int64_t)v1 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1)))); if (c) goto L_139a960; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_139a960:;
    { return v0; }
    __builtin_unreachable();
}

// ColCont2_EventAttrReset (0x139a9f8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7809
inline void ColCont2_EventAttrReset(S7809 a0)
{
    { a0.u64_0008(0ULL); return; }
    __builtin_unreachable();
}

// gamecore_sub_013A6FB0 (0x13a6fb0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t gamecore_sub_013A6FB0(uint64_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    v1 = g::a_01460000;
    (a1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    v0 = arena::ldb<uint32_t>(v1, 26740);
    { const bool c = (int64_t)(int32_t)v0 == (int64_t)a1; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16)))); if (c) goto L_13a6fd0; }
    (v1 = (uint32_t)((int32_t)((int32_t)arena::ldb<uint32_t>((uint32_t)a0, 26744))));
    { const bool c = (int64_t)(int32_t)v1 != (int64_t)a1; v0 = 1u; if (c) goto L_13a6fd4; }
L_13a6fd0:;
    v0 = 0u;
L_13a6fd4:;
    { return v0; }
    __builtin_unreachable();
}

// get_ofst_yaw_nico_sight_on (0x13aa390): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7887
inline float get_ofst_yaw_nico_sight_on(S7887 a0)
{
    float f0 = 0.0f;
    { f0 = a0.f32_0248(); return f0; }
    __builtin_unreachable();
}

// get_ofst_pitch_nico_sight_on (0x13aa398): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline float get_ofst_pitch_nico_sight_on()
{
    float f0 = 0.0f;
    f0 = z2f::flt(0u);
    { return f0; }
    __builtin_unreachable();
}

// get_base_yaw_nico_sight_on (0x13aa3a8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7888
inline float get_base_yaw_nico_sight_on(S7888 a0)
{
    float f0 = 0.0f;
    { f0 = a0.f32_0280(); return f0; }
    __builtin_unreachable();
}

// get_base_pitch_nico_sight_on (0x13aa408): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7889
inline float get_base_pitch_nico_sight_on(S7889 a0)
{
    float f0 = 0.0f;
    { f0 = a0.f32_0284(); return f0; }
    __builtin_unreachable();
}

// get_hope_yaw_nico_sight_on (0x13aa478): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7892
inline float get_hope_yaw_nico_sight_on(S7892 a0)
{
    float f0 = 0.0f;
    { f0 = a0.f32_0208(); return f0; }
    __builtin_unreachable();
}

// get_hope_pitch_nico_sight_on (0x13aa480): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7893
inline float get_hope_pitch_nico_sight_on(S7893 a0)
{
    float f0 = 0.0f;
    { f0 = a0.f32_0204(); return f0; }
    __builtin_unreachable();
}

// player_AutoHorseCtrlOff (0x13b5360): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t player_AutoHorseCtrlOff(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { g::u32_014669cc(a0); return v0; }
    __builtin_unreachable();
}

// player_IsHorseCtrlOff (0x13b5a78): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t player_IsHorseCtrlOff()
{
    uint32_t v0 = 0;
    { v0 = g::u32_014669cc(); return v0; }
    __builtin_unreachable();
}

// nico_setPlayerDemoAdditionClothCollisionFloorTable (0x13ba560): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionFloorTable()
{
    uint32_t v0 = 0;
    v0 = g::a_013c0000;
    v0 = v0 - 0x4F88u;
    g::u32_01466a00(v0);
    g::u32_014669e0(v0);
    g::u32_014669e4(0u);
    g::u32_014669e8(0u);
    g::u32_014669ec(0u);
    { g::u32_01466a04(0u); return v0; }
    __builtin_unreachable();
}

// nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor (0x13ba5a0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor()
{
    uint32_t v0 = 0;
    v0 = g::a_013c0000;
    v0 = v0 - 0x4DE8u;
    g::u32_01466a00(v0);
    g::u32_014669e0(v0);
    g::u32_014669e4(0u);
    g::u32_014669e8(v0);
    g::u32_014669ec(0u);
    { g::u32_01466a04(0u); return v0; }
    __builtin_unreachable();
}

// nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor (0x13ba5e0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor(uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_013c0000;
    v0 = g::a_013c0000;
    v0 = v0 - 0x4DE8u;
    v1 = v1 - 0x4D80u;
    g::u32_014669e0(v1);
    g::u32_014669e4(a0);
    g::u32_01466a00(v0);
    g::u32_014669e8(v0);
    g::u32_014669ec(0u);
    { g::u32_01466a04(0u); return v0; }
    __builtin_unreachable();
}

// nico_setPlayerDemoAdditionClothCollisionEvisFloor (0x13ba628): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionEvisFloor()
{
    uint32_t v0 = 0;
    v0 = g::a_013c0000;
    v0 = v0 - 0x4B90u;
    g::u32_01466a00(v0);
    g::u32_014669e0(v0);
    g::u32_014669e4(0u);
    g::u32_014669e8(v0);
    g::u32_014669ec(0u);
    { g::u32_01466a04(0u); return v0; }
    __builtin_unreachable();
}

// nico_setPlayerDemoAdditionClothCollisionRightHand (0x13ba668): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionRightHand(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_013c0000;
    v0 = v0 - 0x4B60u;
    g::u32_014669e0(v0);
    g::u32_014669e4(a0);
    g::u32_014669e8(0u);
    g::u32_014669ec(0u);
    g::u32_01466a00(0u);
    { g::u32_01466a04(0u); return v0; }
    __builtin_unreachable();
}

// nico_setPlayerDemoAdditionClothCollisionRightHandY (0x13ba6a8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionRightHandY(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_013c0000;
    v0 = v0 - 0x49D0u;
    g::u32_014669e0(v0);
    g::u32_014669e4(a0);
    g::u32_014669e8(0u);
    g::u32_014669ec(0u);
    g::u32_01466a00(0u);
    { g::u32_01466a04(0u); return v0; }
    __builtin_unreachable();
}

// nico_setPlayerDemoAdditionClothCollisionHand (0x13ba6e8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionHand(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_013c0000;
    v0 = v0 - 0x4668u;
    g::u32_014669e0(v0);
    g::u32_014669e4(a0);
    g::u32_014669e8(0u);
    g::u32_014669ec(0u);
    g::u32_01466a00(0u);
    { g::u32_01466a04(0u); return v0; }
    __builtin_unreachable();
}

// nico_setPlayerDemoAdditionClothCollisionLeftHandY (0x13ba728): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionLeftHandY(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_013c0000;
    v0 = v0 - 0x4370u;
    g::u32_014669e0(v0);
    g::u32_014669e4(a0);
    g::u32_014669e8(0u);
    g::u32_014669ec(0u);
    g::u32_01466a00(0u);
    { g::u32_01466a04(0u); return v0; }
    __builtin_unreachable();
}

// gamecore_sub_013BB470 (0x13bb470): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7955
inline RetVF gamecore_sub_013BB470(S7955 a0)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t fcr31 = 0;
    at = 0xC12D0000u;
    at = at | 0x1EB8u;
    f1 = z2f::flt(at);
    f0 = a0.f32_0004();
    fcr31 = (pf::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_13bb494; }
    a0.f32_0004(f1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
L_13bb494:;
    { return RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// getBossCloudObj (0x13d0aa8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getBossCloudObj()
{
    uint32_t v0 = 0;
    { v0 = g::u32_01466ab8(); return v0; }
    __builtin_unreachable();
}

// AI_UpdateVelocityXYZ (0x13d2580): z2 native of the A6 typed body (tools/z2_rewrite.py); views a1: S8039, a2: S8040
inline RetVF AI_UpdateVelocityXYZ(uint32_t a0, S8039 a1, S8040 a2)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a3 = 0;
    uint32_t fcr31 = 0;
    f2 = a1.f32_0000();
    f1 = S8038{(uint32_t)a0}.f32_0000();
    fcr31 = (pf::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f3 = a2.f32_0000(); if (c) goto L_13d25b8; }
    a3 = g::a_01460000;
    v0 = a3 + 0x5650u;
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 400));
    f0 = pf::mul(f3, f0);
    f1 = pf::add(f1, f0);
    fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    goto L_13d25d0;
L_13d25b8:;
    a3 = g::a_01460000;
    v0 = a3 + 0x5650u;
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 400));
    f0 = pf::mul(f3, f0);
    f1 = pf::sub(f1, f0);
    fcr31 = (pf::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_13d25d0:;
    if ((fcr31 & 0x800000u) != 0u) { f1 = ((float)(f2)); goto L_13d25d8; }
L_13d25d8:;
    S8038{(uint32_t)a0}.f32_0000(f1);
    v1 = a0 + 4u;
    f2 = a1.f32_0004();
    f1 = z2f::flt(arena::lda<uint32_t>(v1));
    fcr31 = (pf::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f3 = a2.f32_0004(); if (c) goto L_13d2610; }
    v0 = a3 + 0x5650u;
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 400));
    f0 = pf::mul(f3, f0);
    f1 = pf::add(f1, f0);
    fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    goto L_13d2624;
L_13d2610:;
    v0 = a3 + 0x5650u;
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 400));
    f0 = pf::mul(f3, f0);
    f1 = pf::sub(f1, f0);
    fcr31 = (pf::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_13d2624:;
    if ((fcr31 & 0x800000u) != 0u) { f1 = ((float)(f2)); goto L_13d262c; }
L_13d262c:;
    arena::sta<uint32_t>(v1, z2f::bits(f1));
    a0 = a0 + 8u;
    f2 = a1.f32_0008();
    f1 = S8038{(uint32_t)a0}.f32_0000();
    fcr31 = (pf::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f3 = a2.f32_0008(); if (c) goto L_13d2668; }
    v0 = a3 + 0x5650u;
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 400));
    f0 = pf::mul(f3, f0);
    f1 = pf::add(f1, f0);
    fcr31 = (pf::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    goto L_13d267c;
L_13d2668:;
    v0 = a3 + 0x5650u;
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 400));
    f0 = pf::mul(f3, f0);
    f1 = pf::sub(f1, f0);
    fcr31 = (pf::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_13d267c:;
    if ((fcr31 & 0x800000u) != 0u) { f1 = ((float)(f2)); goto L_13d2684; }
L_13d2684:;
    { S8038{(uint32_t)a0}.f32_0000(f1); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// AI_UpdateVelocity2 (0x13d3e00): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline RetVF AI_UpdateVelocity2(float f12, float f13, float f14, float f15)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    float f6 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t fcr31 = 0;
    v0 = g::a_01460000;
    f6 = pf::sub(f13, f12);
    f4 = g::f32_014657e0();
    fcr31 = (pf::lt(f15, f4)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f5 = pf::sub(f12, f13); if (c) goto L_13d3e1c; }
    f15 = ((float)(f4));
L_13d3e1c:;
    at = 0x3D080000u;
    at = at | 0xAB85u;
    f0 = z2f::flt(at);
    f3 = ((float)(f0));
    fcr31 = (pf::lt(f15, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { f3 = ((float)(f15)); goto L_13d3e38; }
L_13d3e38:;
    f0 = pf::div(fcr31, f14, f3);
    at = 0x40400000u;
    f2 = z2f::flt(at);
    at = 0x3D080000u;
    at = at | 0xAB85u;
    f1 = z2f::flt(at);
    fcr31 = (pf::lt(f15, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    f0 = pf::sub(f12, f0);
    f0 = ((float)(f0) * (float)(f2));
    f0 = pf::sub(f5, f0);
    f0 = pf::addFinite(f0, f0);
    f3 = pf::div(fcr31, f0, f3);
    if ((fcr31 & 0x800000u) == 0u) { f1 = ((float)(f15)); goto L_13d3e80; }
L_13d3e80:;
    f0 = pf::mul(f3, f1);
    at = 0x3F000000u;
    f2 = z2f::flt(at);
    f1 = pf::mul(f1, f1);
    f3 = pf::mul(f3, f4);
    f0 = pf::subFinite(f6, f0);
    f0 = pf::addFinite(f0, f0);
    f0 = pf::div(fcr31, f0, f1);
    f0 = ((float)(f0) * (float)(f2));
    f0 = pf::mul(f0, f4);
    f0 = pf::mul(f0, f4);
    f0 = pf::add(f12, f0);
    { f0 = pf::add(f0, f3); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// AIDebug_GetFirstObjOfMyGroup (0x13d5958): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t AIDebug_GetFirstObjOfMyGroup()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// AIDebug_GetAnimalMode (0x13d5960): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t AIDebug_GetAnimalMode()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// AIDebug_CheckPlayerParent (0x13d5968): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t AIDebug_CheckPlayerParent()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// AIDebug_SetID (0x13d5970): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t AIDebug_SetID()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// AIDebug_GetAnimalDispType (0x13d5978): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t AIDebug_GetAnimalDispType()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// AIDebug_GetAnimalDispID (0x13d5980): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t AIDebug_GetAnimalDispID()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// AIDebug_GetAdvertiseLoopFlag (0x13d5988): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t AIDebug_GetAdvertiseLoopFlag()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// AIDebug_GetAdvertisePauseFlag (0x13d5990): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t AIDebug_GetAdvertisePauseFlag()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// getDebugAdvertiseLoopFlag (0x13d59a0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getDebugAdvertiseLoopFlag()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// getDebugAnimalMode (0x13d59a8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getDebugAnimalMode()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// getDebugAnimalDispType (0x13d59b0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getDebugAnimalDispType()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// getDebugAnimalDispID (0x13d59b8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getDebugAnimalDispID()
{
    uint64_t v0 = 0;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// Kite_SetKiteObj (0x13e7cb8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8268
inline void Kite_SetKiteObj(S8268 a0, uint32_t a1)
{
    a0.u32_01e8(a1);
    { a0.u32_00f0(a1); return; }
    __builtin_unreachable();
}

// setSObjNodeLock (0x13f0e50): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8302
inline void setSObjNodeLock(S8302 a0, uint32_t a1)
{
    { a0.u32_0054(a1); return; }
    __builtin_unreachable();
}

// setLoadingCheckFunc (0x13f62d8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t setLoadingCheckFunc(uint32_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    g::u32_01466b14(a0);
    { g::u32_01466b10(a1); return v0; }
    __builtin_unreachable();
}

// setPlayerStatusDisableFadeCompareSwitch (0x13fa540): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t setPlayerStatusDisableFadeCompareSwitch(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { g::u32_01466b2c(a0); return v0; }
    __builtin_unreachable();
}

// getMinAmbient (0x13ff158): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMinAmbient()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6BE0u; return v0; }
    __builtin_unreachable();
}

// getMaxAmbient (0x13ff168): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMaxAmbient()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6BE4u; return v0; }
    __builtin_unreachable();
}

// getMinAmbientLine (0x13ff178): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMinAmbientLine()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6BE8u; return v0; }
    __builtin_unreachable();
}

// getMaxAmbientLine (0x13ff188): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMaxAmbientLine()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6BECu; return v0; }
    __builtin_unreachable();
}

// getMinAngle (0x13ff198): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMinAngle()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6BF0u; return v0; }
    __builtin_unreachable();
}

// getMaxAngle (0x13ff1a8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMaxAngle()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6BF4u; return v0; }
    __builtin_unreachable();
}

// getMaxLineAngle (0x13ff1b8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMaxLineAngle()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6BF8u; return v0; }
    __builtin_unreachable();
}

// getMinAmbientWeak (0x13ff1c8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMinAmbientWeak()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6BFCu; return v0; }
    __builtin_unreachable();
}

// getMaxAmbientWeak (0x13ff1d8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMaxAmbientWeak()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6C00u; return v0; }
    __builtin_unreachable();
}

// getMinAmbientLineWeak (0x13ff1e8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMinAmbientLineWeak()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6C04u; return v0; }
    __builtin_unreachable();
}

// getMaxAmbientLineWeak (0x13ff1f8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMaxAmbientLineWeak()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6C08u; return v0; }
    __builtin_unreachable();
}

// getMinAngleWeak (0x13ff208): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMinAngleWeak()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6C0Cu; return v0; }
    __builtin_unreachable();
}

// getMaxAngleWeak (0x13ff218): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMaxAngleWeak()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6C10u; return v0; }
    __builtin_unreachable();
}

// getMaxLineAngleWeak (0x13ff228): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMaxLineAngleWeak()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6C14u; return v0; }
    __builtin_unreachable();
}

// getMaxFogMulVal (0x13ff238): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getMaxFogMulVal()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6C18u; return v0; }
    __builtin_unreachable();
}

// getFogChangeSpeed (0x13ff248): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getFogChangeSpeed()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6C1Cu; return v0; }
    __builtin_unreachable();
}

// getSwordLineWidthMax (0x13ff258): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSwordLineWidthMax()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6C20u; return v0; }
    __builtin_unreachable();
}

// getSwordLineChangeSpeed (0x13ff268): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSwordLineChangeSpeed()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6C24u; return v0; }
    __builtin_unreachable();
}

// getSwordLlineChangeThreshold (0x13ff278): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSwordLlineChangeThreshold()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6C28u; return v0; }
    __builtin_unreachable();
}

// getBossHPRatioBase (0x13ff288): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getBossHPRatioBase()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6C30u; return v0; }
    __builtin_unreachable();
}

// getSwordGlowDistMin (0x13ff348): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSwordGlowDistMin()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6CF4u; return v0; }
    __builtin_unreachable();
}

// getSwordGlowDistMax (0x13ff358): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getSwordGlowDistMax()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6CF8u; return v0; }
    __builtin_unreachable();
}

// getCollisionGlowSpeed (0x13ff368): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getCollisionGlowSpeed()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6D08u; return v0; }
    __builtin_unreachable();
}

// getCollisionGlowTime (0x13ff378): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getCollisionGlowTime()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6D0Cu; return v0; }
    __builtin_unreachable();
}

// getCollisionPosOffset (0x13ff388): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getCollisionPosOffset()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6D10u; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_013FF398 (0x13ff398): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8375
inline void gamecore_sub_013FF398(S8375 a0)
{
    { a0.u32_0000(0u); return; }
    __builtin_unreachable();
}

// gamecore_sub_013FF3A0 (0x13ff3a0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t gamecore_sub_013FF3A0(uint64_t a0, uint64_t a1)
{
    uint64_t v0 = 0;
    (v0 = (uint64_t)(a0 ^ a1));
    { (v0 = (uint64_t)(((uint64_t)0ULL < (uint64_t)v0) ? 1 : 0)); return v0; }
    __builtin_unreachable();
}

// timeAttackTimeScriptEnd (0x13ff560): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline RetVF timeAttackTimeScriptEnd()
{
    float f0 = 0.0f;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = g::a_01460000;
    v1 = v1 + 0x6D30u;
    v0 = arena::ldb<uint32_t>(v1, 12);
    f0 = z2f::flt(arena::ldb<uint32_t>(v1, 24));
    v0 = v0 | 0x20u;
    { arena::stb<uint32_t>(v1, 12, v0); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// GetTimeAttackTimer (0x14020c8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline RetVF GetTimeAttackTimer()
{
    float f0 = 0.0f;
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { f0 = g::f32_01466d48(); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// SetTimeAttackTimeFlag (0x14020d8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t SetTimeAttackTimeFlag(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { g::u32_01466d40(a0); return v0; }
    __builtin_unreachable();
}

// GetTimeAttackTimeLimit (0x14020e8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline RetVF GetTimeAttackTimeLimit()
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    v0 = v0 + 0x6D30u;
    f1 = z2f::flt(arena::ldb<uint32_t>(v0, 24));
    f0 = z2f::flt(arena::ldb<uint32_t>(v0, 20));
    { f0 = pf::sub(f0, f1); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// CloseTimeAttackMenu (0x1402420): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t CloseTimeAttackMenu(uint64_t a0)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
    { const bool c = (int64_t)a0 != (int64_t)v0; v1 = g::a_01460000; if (c) goto L_1402440; }
    v1 = v1 + 0x6D30u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(v1, 12))));
    (v0 = (uint64_t)(Z2_SX64(v0) | (uint64_t)(uint16_t)254));
    { arena::stb<uint32_t>(v1, 12, (uint32_t)v0); return v0; }
L_1402440:;
    v1 = v1 + 0x6D30u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(v1, 12))));
    (v0 = (uint64_t)(Z2_SX64(v0) | a0));
    { arena::stb<uint32_t>(v1, 12, (uint32_t)v0); return v0; }
    __builtin_unreachable();
}

// SetMapLogDispMode (0x140ae28): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t SetMapLogDispMode(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { g::u32_01466ebc(a0); return v0; }
    __builtin_unreachable();
}

// getLogLineColorR (0x140ae68): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getLogLineColorR()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6EC0u; return v0; }
    __builtin_unreachable();
}

// getLogLineColorG (0x140ae78): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getLogLineColorG()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6EC4u; return v0; }
    __builtin_unreachable();
}

// getLogLineColorB (0x140ae88): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getLogLineColorB()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6EC8u; return v0; }
    __builtin_unreachable();
}

// getLogLineColorA (0x140ae98): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t getLogLineColorA()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x6ECCu; return v0; }
    __builtin_unreachable();
}

// begin_time_interp_camera_dist_to_look_at (0x1411460): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8480
inline void begin_time_interp_camera_dist_to_look_at(S8480 a0, float f12, float f13)
{
    a0.f32_0078(f13);
    a0.f32_0070(f12);
    { a0.u32_0074(0u); return; }
    __builtin_unreachable();
}

// set_stretch_phase_ratio_camera_dist_to_look_at (0x1411470): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8481
inline void set_stretch_phase_ratio_camera_dist_to_look_at(S8481 a0, float f12)
{
    { a0.f32_007c(f12); return; }
    __builtin_unreachable();
}

// get_stretch_phase_ratio_camera_dist_to_look_at (0x1411478): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8482
inline float get_stretch_phase_ratio_camera_dist_to_look_at(S8482 a0)
{
    float f0 = 0.0f;
    { f0 = a0.f32_007c(); return f0; }
    __builtin_unreachable();
}

// get_end_interp_finish_time_camera_pause_rise (0x1412a90): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline RetVF get_end_interp_finish_time_camera_pause_rise()
{
    float f0 = 0.0f;
    uint32_t v0 = 0;
    v0 = g::a_01470000;
    { f0 = g::f32_0146c428(); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// get_cam_region_col_attr_camera_place_status (0x14134a0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8550
inline uint64_t get_cam_region_col_attr_camera_place_status(S8550 a0, uint32_t a1)
{
    uint64_t v0 = 0;
    a1 = a1 + 0xD0u;
    (v0 = (uint64_t)(arena::ldb<uint64_t>(a1, 16)));
    a0.u64_0000(v0);
    { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)arena::ldb<uint32_t>(a1, 8)))); return v0; }
    __builtin_unreachable();
}

// is_exist_camera_target_lost_angle (0x1414e68): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8599
inline uint32_t is_exist_camera_target_lost_angle(S8599 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0000();
    { v0 = 0u < v0 ? 1u : 0u; return v0; }
    __builtin_unreachable();
}

// is_exist_camera_target_visible_angle (0x14158b8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8617
inline uint32_t is_exist_camera_target_visible_angle(S8617 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_0000(); return v0; }
    __builtin_unreachable();
}

// CAM_is_reach_aim_yaw (0x1419898): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t CAM_is_reach_aim_yaw(uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t fcr31 = 0;
    fcr31 = (pf::eq(f12, f15)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_141991c; }
    fcr31 = (pf::eq(f14, f15)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1)))); if (c) goto L_141991c; }
    if ((int64_t)a1 != (int64_t)v0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 4294967295)))); goto L_14198e8; }
    fcr31 = (pf::lt(f15, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f1 = ((float)(f15)); if (c) goto L_14198d4; }
    at = 0x40C90000u;
    at = at | 0xFDAu;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    f1 = pf::add(f15, f0);
L_14198d4:;
    f0 = pf::add(f12, f13);
    fcr31 = (pf::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    goto L_1419914;
L_14198e8:;
    if ((int64_t)a1 != (int64_t)v0) goto L_1419924;
    fcr31 = (pf::lt(f12, f15)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f1 = ((float)(f15)); if (c) goto L_141990c; }
    at = 0x40C90000u;
    at = at | 0xFDAu;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    f1 = pf::sub(f15, f0);
L_141990c:;
    f0 = pf::sub(f12, f13);
    fcr31 = (pf::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_1419914:;
    if ((fcr31 & 0x800000u) == 0u) goto L_1419924;
L_141991c:;
    f14 = ((float)(f15));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
L_1419924:;
    if ((int64_t)a0 != 0) { { float f = f14; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 0, bits); } goto L_141992c; }
L_141992c:;
    { (v0 = (uint64_t)((uint64_t)v1 + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// CAM_is_reach_aim_pitch (0x1419938): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t CAM_is_reach_aim_pitch(uint64_t a0, uint64_t a1, float f12, float f14, float f15)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t fcr31 = 0;
    fcr31 = (pf::eq(f12, f15)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_141997c; }
    fcr31 = (pf::eq(f14, f15)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1)))); if (c) goto L_141997c; }
    { const bool c = (int64_t)a1 != (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 4294967295)))); if (c) goto L_1419968; }
    fcr31 = (pf::lt(f15, f14)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    goto L_1419974;
L_1419968:;
    if ((int64_t)a1 != (int64_t)v0) goto L_1419984;
    fcr31 = (pf::lt(f14, f15)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_1419974:;
    if ((fcr31 & 0x800000u) == 0u) goto L_1419984;
L_141997c:;
    f14 = ((float)(f15));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
L_1419984:;
    if ((int64_t)a0 != 0) { { float f = f14; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); arena::stb<uint32_t>((uint32_t)a0, 0, bits); } goto L_141998c; }
L_141998c:;
    { (v0 = (uint64_t)((uint64_t)v1 + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// CAM_set_clip_max_rot_vel_aim_rot_common (0x141a170): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8666
inline float CAM_set_clip_max_rot_vel_aim_rot_common(S8666 a0, float f12)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    at = 0x3C8E0000u;
    at = at | 0xFA35u;
    f0 = z2f::flt(at);
    f12 = pf::mul(f12, f0);
    { a0.f32_000c(f12); return f0; }
    __builtin_unreachable();
}

// CAM_set_yaw_shortest_rot_flag_aim_rot_common (0x141a188): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8667
inline void CAM_set_yaw_shortest_rot_flag_aim_rot_common(S8667 a0, uint32_t a1)
{
    { a0.u32_0010(a1); return; }
    __builtin_unreachable();
}

// CAM_is_inside_of_stop_region_aim_rot_common (0x141a1f0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8673
inline uint32_t CAM_is_inside_of_stop_region_aim_rot_common(S8673 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_0008(); return v0; }
    __builtin_unreachable();
}

// CAM_is_motion_kind_change_target (0x141a620): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8696
inline uint32_t CAM_is_motion_kind_change_target(S8696 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_0004(); return v0; }
    __builtin_unreachable();
}

// CAM_motion_kind_act_auto_yaw_rot_target (0x141a668): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8705
inline uint32_t CAM_motion_kind_act_auto_yaw_rot_target(S8705 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0174();
    v0 = v0 >> 29;
    { v0 = v0 & 1u; return v0; }
    __builtin_unreachable();
}

// CAM_motion_kind_is_accept_follow_rot_motion_target (0x141a688): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8707
inline uint32_t CAM_motion_kind_is_accept_follow_rot_motion_target(S8707 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0174();
    { v0 = v0 >> 31; return v0; }
    __builtin_unreachable();
}

// CAM_motion_kind_is_mode_lock_target (0x141a6e0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8708
inline uint32_t CAM_motion_kind_is_mode_lock_target(S8708 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0178();
    v0 = v0 >> 5;
    { v0 = v0 & 1u; return v0; }
    __builtin_unreachable();
}

// CAM_is_use_obstacle_target_ofst_interp_coe (0x141b0f8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t CAM_is_use_obstacle_target_ofst_interp_coe(float f12, float f13)
{
    uint32_t v0 = 0;
    uint32_t fcr31 = 0;
    fcr31 = (pf::lt(f12, f13)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; v0 = 1u; if (c) goto L_141b108; }
    v0 = 0u;
L_141b108:;
    { return v0; }
    __builtin_unreachable();
}

// set_camera_mode (0x141cd70): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8781
inline void set_camera_mode(S8781 a0, uint32_t a1)
{
    { a0.u32_0004(a1); return; }
    __builtin_unreachable();
}

// get_cur_camera_mode (0x141cd78): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8782
inline uint32_t get_cur_camera_mode(S8782 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_0004(); return v0; }
    __builtin_unreachable();
}

// get_camera_mode_name (0x141cd80): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t get_camera_mode_name(uint64_t a0)
{
    uint32_t v0 = 0;
    if ((int64_t)a0 != 0) { v0 = 1u; goto L_141cd98; }
    v0 = g::a_01470000;
    { v0 = v0 - 0x3B38u; return v0; }
L_141cd98:;
    if ((int64_t)a0 != (int64_t)(int32_t)v0) { v0 = 2u; goto L_141cdb0; }
    v0 = g::a_01470000;
    { v0 = v0 - 0x3B18u; return v0; }
L_141cdb0:;
    if ((int64_t)a0 != (int64_t)(int32_t)v0) { v0 = 3u; goto L_141cdc8; }
    v0 = g::a_01470000;
    { v0 = v0 - 0x3AF8u; return v0; }
L_141cdc8:;
    if ((int64_t)a0 != (int64_t)(int32_t)v0) { v0 = 4u; goto L_141cde0; }
    v0 = g::a_01470000;
    { v0 = v0 - 0x3AD8u; return v0; }
L_141cde0:;
    if ((int64_t)a0 != (int64_t)(int32_t)v0) { v0 = 5u; goto L_141cdf8; }
    v0 = g::a_01470000;
    { v0 = v0 - 0x3AB0u; return v0; }
L_141cdf8:;
    if ((int64_t)a0 != (int64_t)(int32_t)v0) { v0 = 6u; goto L_141ce10; }
    v0 = g::a_01470000;
    { v0 = v0 - 0x3A88u; return v0; }
L_141ce10:;
    if ((int64_t)a0 != (int64_t)(int32_t)v0) { v0 = g::a_01470000; goto L_141ce28; }
    v0 = g::a_01470000;
    { v0 = v0 - 0x3A58u; return v0; }
L_141ce28:;
    { v0 = v0 - 0x3A38u; return v0; }
    __builtin_unreachable();
}

// get_camera_target_group (0x141ce30): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8783
inline uint32_t get_camera_target_group(S8783 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_0008(); return v0; }
    __builtin_unreachable();
}

// get_lws_animation_collision_group_cameraman (0x141ce50): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8785
inline uint32_t get_lws_animation_collision_group_cameraman(S8785 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_0014(); return v0; }
    __builtin_unreachable();
}

// is_game_camera_mode_now (0x141ce70): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8792
inline uint32_t is_game_camera_mode_now(S8792 a0)
{
    uint32_t v0 = 0;
    v0 = a0.u32_0004();
    { v0 = v0 < 2u ? 1u : 0u; return v0; }
    __builtin_unreachable();
}

// change_camera_target (0x141cea0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8799
inline uint64_t change_camera_target(S8799 a0, uint64_t a1)
{
    uint64_t v0 = 0;
    if ((int64_t)a1 == 0) goto L_141ceb8;
    a0.u32_001c((uint32_t)a1);
    { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1)))); return v0; }
L_141ceb8:;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// get_main_cameraman_id (0x141d4b0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t get_main_cameraman_id()
{
    uint32_t v0 = 0;
    { v0 = g::u32_011fb600(); return v0; }
    __builtin_unreachable();
}

// is_main_cameraman_exist (0x141d4c0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t is_main_cameraman_exist()
{
    uint32_t v0 = 0;
    v0 = g::u32_011fb600();
    v0 = ~(0u | v0);
    { v0 = 0u < v0 ? 1u : 0u; return v0; }
    __builtin_unreachable();
}

// get_total_cameraman (0x141d4d8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t get_total_cameraman()
{
    uint32_t v0 = 0;
    { v0 = g::u32_011fb604(); return v0; }
    __builtin_unreachable();
}

// get_debug_camera_view_angle (0x141e630): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline RetVF get_debug_camera_view_angle()
{
    float f0 = 0.0f;
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { f0 = g::f32_01467250(); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// get_debug_camera_view_angle_pointer (0x141e640): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t get_debug_camera_view_angle_pointer()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x7250u; return v0; }
    __builtin_unreachable();
}

// is_disp_game_camera_model_ok (0x141e650): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t is_disp_game_camera_model_ok()
{
    uint32_t v0 = 0;
    { v0 = g::u32_01467254(); return v0; }
    __builtin_unreachable();
}

// is_disp_game_camera_model_ok_pointer (0x141e660): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t is_disp_game_camera_model_ok_pointer()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x7254u; return v0; }
    __builtin_unreachable();
}

// get_debug_camera_dist_to_look_at_pointer (0x141e670): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t get_debug_camera_dist_to_look_at_pointer()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x7258u; return v0; }
    __builtin_unreachable();
}

// set_debug_camera_move_diff (0x141e680): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t set_debug_camera_move_diff(float f12, float f13)
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    g::f32_014671d8(f12);
    { g::f32_014671dc(f13); return v0; }
    __builtin_unreachable();
}

// jack_game_camera (0x1424f78): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8854
inline uint32_t jack_game_camera(S8854 a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    { a0.u32_0000(v0); return v0; }
    __builtin_unreachable();
}

// is_game_camera_standby_ok (0x1425020): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8857
inline uint32_t is_game_camera_standby_ok(S8857 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_0004(); return v0; }
    __builtin_unreachable();
}

// get_look_lws_anime_camera_flag (0x14250f0): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t get_look_lws_anime_camera_flag()
{
    uint32_t v0 = 0;
    v0 = g::a_01460000;
    { v0 = v0 + 0x7264u; return v0; }
    __builtin_unreachable();
}

// get_cur_base_mode_condition_game_camera_param_manager (0x142c108): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8972
inline uint32_t get_cur_base_mode_condition_game_camera_param_manager(S8972 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_130c(); return v0; }
    __builtin_unreachable();
}

// get_cur_base_mode_manager_game_camera_param_manager (0x142c110): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8973
inline uint32_t get_cur_base_mode_manager_game_camera_param_manager(S8973 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_0664(); return v0; }
    __builtin_unreachable();
}

// gamecore_sub_0142C8B0 (0x142c8b0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S8989, a1: S8990, a2: S8991, a3: S8992, t2: S8993
inline RetVF gamecore_sub_0142C8B0(S8989 a0, S8990 a1, S8991 a2, S8992 a3, uint64_t t0, uint32_t t1, S8993 t2, float f12)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    (v0 = (uint32_t)((int32_t)((int32_t)Z2_SLL32((uint32_t)t0, 2))));
    v0 = v0 + t2.a;
    { const bool c = (int64_t)t0 != 0; v1 = v0 + 4u; if (c) goto L_142c8f8; }
    v0 = t2.u32_0000();
    f0 = S10049{(uint32_t)v0}.f32_0000();
    f0 = pf::mul(f0, f12);
    a0.f32_0000(f0);
    v0 = t2.u32_0000();
    v0 = v0 + 8u;
    a1.u32_0000(v0);
    v1 = t2.u32_0004();
    f0 = S10050{(uint32_t)v1}.f32_0000();
    f0 = pf::mul(f0, f12);
    a2.f32_0000(f0);
    v0 = t2.u32_0004();
    goto L_142c91c;
L_142c8f8:;
    at = 0x3F800000u;
    f0 = z2f::flt(at);
    a0.f32_0000(f0);
    a1.u32_0000(t1);
    v0 = S10050{(uint32_t)v1}.u32_0000();
    f0 = z2f::flt(arena::lda<uint32_t>(v0));
    f0 = pf::mul(f0, f12);
    a2.f32_0000(f0);
    v0 = S10050{(uint32_t)v1}.u32_0000();
L_142c91c:;
    v0 = v0 + 8u;
    { a3.u32_0000(v0); return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// setPassageCallBack (0x1431fd0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S9028
inline void setPassageCallBack(S9028 a0, uint32_t a1, uint32_t a2)
{
    a0.u32_3c48(a1);
    { a0.u32_3c44(a2); return; }
    __builtin_unreachable();
}

// useTempAttain (0x14327d0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S9061
inline uint32_t useTempAttain(S9061 a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a0.u32_03a0();
    { const bool c = v0 != 0; v0 = 0u; if (c) goto L_14327ec; }
    v1 = a0.u32_0410();
    { const bool c = v1 != 0; v0 = 1u; if (c) goto L_14327ec; }
    v0 = 0u;
L_14327ec:;
    { return v0; }
    __builtin_unreachable();
}

// getWayForRoute (0x14327f8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S9062
inline uint32_t getWayForRoute(S9062 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_040c(); return v0; }
    __builtin_unreachable();
}

// getLastAttainUpdate (0x1432800): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S9063
inline uint32_t getLastAttainUpdate(S9063 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_0090(); return v0; }
    __builtin_unreachable();
}

// getUserPathExMode (0x14359e0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S9116
inline uint32_t getUserPathExMode(S9116 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_3c60(); return v0; }
    __builtin_unreachable();
}

// getPPointPasasgeNum (0x1435a30): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint64_t getPPointPasasgeNum(uint64_t a0)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    (a1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 9))));
    (v1 = (uint32_t)((int32_t)((int32_t)S9118{(uint32_t)a1}.u32_3c60())));
    { const bool c = (int64_t)(int32_t)v1 != (int64_t)a0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1435a48; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)S9118{(uint32_t)a1}.u32_3cb0())));
L_1435a48:;
    { return v0; }
    __builtin_unreachable();
}

// changedDPGroupID (0x1435b28): z2 native of the A6 typed body (tools/z2_rewrite.py); views a1: S9123
inline uint64_t changedDPGroupID(S9123 a1, uint64_t a2, uint64_t a3)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)a1.u32_3c68())));
    { const bool c = (int64_t)a2 != (int64_t)v0; (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1435b40; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)a1.u32_3c6c())));
    if ((int64_t)a3 == (int64_t)v0) goto L_1435b44;
L_1435b40:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)Z2_ADD32(0u, 1))));
L_1435b44:;
    { (v0 = (uint64_t)((uint64_t)Z2_SX64(v1) + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// setGpCalcDist (0x1435b50): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S9124
inline void setGpCalcDist(S9124 a0, float f12)
{
    { a0.f32_3c84(f12); return; }
    __builtin_unreachable();
}

// _getExecBaseMoveWork (0x1437b80): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S9153
inline uint32_t _getExecBaseMoveWork(S9153 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_0004(); return v0; }
    __builtin_unreachable();
}

// setRouteAttackBirdCtrlWork (0x143d5b8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S9191
inline uint32_t setRouteAttackBirdCtrlWork(S9191 a0)
{
    uint32_t v0 = 0;
    v0 = 1u;
    a0.u32_0154(v0);
    { a0.u32_0030(v0); return v0; }
    __builtin_unreachable();
}

// getChkColWidth (0x1440f40): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S9218
inline float getChkColWidth(S9218 a0)
{
    float f0 = 0.0f;
    { f0 = a0.f32_00cc(); return f0; }
    __builtin_unreachable();
}

// chkGazeTool (0x1441a68): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t chkGazeTool()
{
    uint32_t v0 = 0;
    { v0 = g::u32_014673b0(); return v0; }
    __builtin_unreachable();
}

// setDashHumanCtrlWork (0x14454a8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S7758
inline void setDashHumanCtrlWork(S7758 a0, uint32_t a1)
{
    { a0.u32_0030(a1); return; }
    __builtin_unreachable();
}

// chkMoveAngle2 (0x1446120): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline RetVF chkMoveAngle2(float f12, float f13)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t fcr31 = 0;
    f12 = pf::add(f12, f13);
    at = 0x3C8E0000u;
    at = at | 0xFA35u;
    f0 = z2f::flt(at);
    f12 = std::fabs((float)(f12));
    fcr31 = (pf::le(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; v0 = 1u; if (c) goto L_1446144; }
    v0 = 0u;
L_1446144:;
    { return RetVF{(uint64_t)z2f::sx64(v0), f0}; }
    __builtin_unreachable();
}

// setAttainMotScaleSlowLegCtrlWork (0x1449830): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S9302
inline void setAttainMotScaleSlowLegCtrlWork(S9302 a0, float f12)
{
    { a0.f32_0040(f12); return; }
    __builtin_unreachable();
}

// setMiddleTargetWormCtrlWork (0x144cd48): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S9330
inline void setMiddleTargetWormCtrlWork(S9330 a0, uint32_t a1)
{
    { a0.u32_00dc(a1); return; }
    __builtin_unreachable();
}

// setAcceleParamWormCtrlWork (0x144cdd8): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S9339
inline void setAcceleParamWormCtrlWork(S9339 a0, float f12, float f13)
{
    a0.f32_0060(f13);
    { a0.f32_005c(f12); return; }
    __builtin_unreachable();
}

// getBuryingWormCtrlWork (0x144cdf0): z2 native of the A6 typed body (tools/z2_rewrite.py); views a0: S9341
inline uint32_t getBuryingWormCtrlWork(S9341 a0)
{
    uint32_t v0 = 0;
    { v0 = a0.u32_00e8(); return v0; }
    __builtin_unreachable();
}

// setConditionResultBoss (0x1456378): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t setConditionResultBoss(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01200000;
    { g::u32_01201350(a0); return v0; }
    __builtin_unreachable();
}

// setConditionResultHorse (0x1456388): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t setConditionResultHorse(uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = g::a_01200000;
    { g::u32_01201354(a0); return v0; }
    __builtin_unreachable();
}

// SCRConditionResultBoss (0x1456398): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t SCRConditionResultBoss()
{
    uint32_t v0 = 0;
    { v0 = g::u32_01201350(); return v0; }
    __builtin_unreachable();
}

// SCRConditionResultHorse (0x14563a8): z2 native of the A6 typed body (tools/z2_rewrite.py)
inline uint32_t SCRConditionResultHorse()
{
    uint32_t v0 = 0;
    { v0 = g::u32_01201354(); return v0; }
    __builtin_unreachable();
}
