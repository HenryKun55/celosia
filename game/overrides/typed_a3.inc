// typed_a3.inc: round A3's typed functions (tools/typed_lift2.py, stage 3). Generated: do not edit. Included inside a namespace (typed_a3.h: namespace typed), after typed_a2.inc.
// RelocateElfInfoHeader (0x1004b8): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2)
inline uint32_t RelocateElfInfoHeader(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint64_t t1 = 0;
    uint32_t t2 = 0;
    (t1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t1, 92))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 64))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t1, v0))));
    { const bool c = (int32_t)a0 <= 0; A1_W32B((uint32_t)t1, 48, v0); if (c) goto L_1004f4; }
    (v1 = (uint64_t)((uint64_t)a1_sx64(v0) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)RC_U64X(a0) + (uint64_t)0ULL));
L_1004d8:;
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 28))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 4294967295))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t1, v0))));
    A1_W32B((uint32_t)v1, 4, v0);
    { const bool c = (int64_t)a1 != 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32)))); if (c) { A3_BACK(); goto L_1004d8; } }
L_1004f4:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 84))));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t1, 96))));
    (a3 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t1, 88))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, (uint32_t)a1))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 80))));
    (a2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t1, a2))));
    (t0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t1, 100))));
    (a3 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t1, a3))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 108))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, (uint32_t)a0))));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t1, 104))));
    (t0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t1, t0))));
    (t2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t1, 56))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, (uint32_t)v1))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t1, v0))));
    A1_W32B((uint32_t)t1, 40, (uint32_t)a1);
    A1_W32B((uint32_t)t1, 52, a2);
    A1_W32B((uint32_t)t1, 44, a3);
    A1_W32B((uint32_t)t1, 32, (uint32_t)a0);
    A1_W32B((uint32_t)t1, 72, (uint32_t)v1);
    A1_W32B((uint32_t)t1, 68, v0);
    { const bool c = (int32_t)t2 <= 0; A1_W32B((uint32_t)t1, 60, t0); if (c) goto L_10057c; }
    (a0 = (uint64_t)((uint64_t)a1_sx64(t0) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)a1_sx64(t2) + (uint64_t)0ULL));
L_100558:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 20))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 4294967295))));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 24))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, (uint32_t)v1))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t1, v0))));
    A1_W32B((uint32_t)a0, 12, (uint32_t)v1);
    A1_W32B((uint32_t)a0, 16, v0);
    { const bool c = (int64_t)a1 != 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 28)))); if (c) { A3_BACK(); goto L_100558; } }
L_10057c:;
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t1, 20))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t1, v0))));
    { A1_W32B((uint32_t)t1, 24, v0); if (xo) { xo[0] = a1_sx64(a3); xo[1] = a1_sx64(t0); xo[2] = t1; xo[3] = a1_sx64(t2); } return v0; }
    __builtin_unreachable();
}

// LoaderSysEntryExternalIntcHandlerList (0x102730): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1) // z3: the body is z2::LoaderSysEntryExternalIntcHandlerList (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t LoaderSysEntryExternalIntcHandlerList(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::LoaderSysEntryExternalIntcHandlerList(rt, a0, a1, xo);
    return z2::LoaderSysEntryExternalIntcHandlerList(a0, a1, xo);
}

// LoaderSysEntryExternalThreadList (0x102790): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0) // z3: the body is z2::LoaderSysEntryExternalThreadList (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t LoaderSysEntryExternalThreadList(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::LoaderSysEntryExternalThreadList(rt, a0, xo);
    return z2::LoaderSysEntryExternalThreadList(a0, xo);
}

// LoaderSysEntryExternalSemaList (0x1027e0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::LoaderSysEntryExternalSemaList (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t LoaderSysEntryExternalSemaList(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::LoaderSysEntryExternalSemaList(rt, a0);
    return z2::LoaderSysEntryExternalSemaList(a0);
}

// LoaderSysEntryExternalIopMemoryList (0x102830): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::LoaderSysEntryExternalIopMemoryList (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t LoaderSysEntryExternalIopMemoryList(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::LoaderSysEntryExternalIopMemoryList(rt, a0, xo);
    return z2::LoaderSysEntryExternalIopMemoryList(a0, xo);
}

// LoaderSysDeleteExternalIntcHandlerList (0x1028a0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::LoaderSysDeleteExternalIntcHandlerList (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t LoaderSysDeleteExternalIntcHandlerList(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::LoaderSysDeleteExternalIntcHandlerList(rt, a0);
    return z2::LoaderSysDeleteExternalIntcHandlerList(a0);
}

// LoaderSysDeleteExternalThreadList (0x1028f0): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::LoaderSysDeleteExternalThreadList (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t LoaderSysDeleteExternalThreadList(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::LoaderSysDeleteExternalThreadList(rt, a0, xo);
    return z2::LoaderSysDeleteExternalThreadList(a0, xo);
}

// LoaderSysDeleteExternalSemaList (0x102930): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::LoaderSysDeleteExternalSemaList (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t LoaderSysDeleteExternalSemaList(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::LoaderSysDeleteExternalSemaList(rt, a0, xo);
    return z2::LoaderSysDeleteExternalSemaList(a0, xo);
}

// LoaderSysDeleteExternalIopMemoryList (0x102970): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0) // z3: the body is z2::LoaderSysDeleteExternalIopMemoryList (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t LoaderSysDeleteExternalIopMemoryList(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::LoaderSysDeleteExternalIopMemoryList(rt, a0, xo);
    return z2::LoaderSysDeleteExternalIopMemoryList(a0, xo);
}

// LoaderSysInitExternalIntcHandlerList (0x1029c8): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::LoaderSysInitExternalIntcHandlerList (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t LoaderSysInitExternalIntcHandlerList(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::LoaderSysInitExternalIntcHandlerList(rt);
    return z2::LoaderSysInitExternalIntcHandlerList();
}

// LoaderSysInitExternalSemaList (0x102a00): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::LoaderSysInitExternalSemaList (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t LoaderSysInitExternalSemaList(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::LoaderSysInitExternalSemaList(rt);
    return z2::LoaderSysInitExternalSemaList();
}

// LoaderSysInitExternalThreadList (0x102a40): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::LoaderSysInitExternalThreadList (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t LoaderSysInitExternalThreadList(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::LoaderSysInitExternalThreadList(rt);
    return z2::LoaderSysInitExternalThreadList();
}

// LoaderSysInitExternalIopMemoryList (0x102c58): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::LoaderSysInitExternalIopMemoryList (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t LoaderSysInitExternalIopMemoryList(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::LoaderSysInitExternalIopMemoryList(rt);
    return z2::LoaderSysInitExternalIopMemoryList();
}

// LoaderSysGetMemoryInfo (0x103110): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1 xo[6]=t2 xo[7]=t3) // z3: the body is z2::LoaderSysGetMemoryInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t LoaderSysGetMemoryInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t gp, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::LoaderSysGetMemoryInfo(rt, a0, gp, xo);
    return z2::LoaderSysGetMemoryInfo(a0, xo);
}

// ScrollDisplay (0x106390): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::ScrollDisplay (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t ScrollDisplay(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t gp)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ScrollDisplay(rt, gp);
    return z2::ScrollDisplay();
}

// ClearDisplay (0x106430): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::ClearDisplay (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t ClearDisplay(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t gp)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ClearDisplay(rt, gp);
    return z2::ClearDisplay();
}

// sub_00109640 (0x109640): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::sub_00109640 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t sub_00109640(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_00109640(rt, a0, a1);
    return z2::sub_00109640(a0, a1);
}

// sub_0010F370 (0x10f370): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::sub_0010F370 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t sub_0010F370(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_0010F370(rt, a0, a1, a2);
    return z2::sub_0010F370(a0, a1, a2);
}

// sub_0010FC08 (0x10fc08): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::sub_0010FC08 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t sub_0010FC08(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_0010FC08(rt, a0, a1, a2);
    return z2::sub_0010FC08(a0, a1, a2);
}

// sub_0010FC40 (0x10fc40): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::sub_0010FC40 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sub_0010FC40(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_0010FC40(rt, a0, a1, a2);
    return z2::sub_0010FC40(a0, a1, a2);
}

// sub_0010FE50 (0x10fe50): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::sub_0010FE50 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t sub_0010FE50(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_0010FE50(rt, a0, a1, a2);
    return z2::sub_0010FE50(a0, a1, a2);
}

// sub_0010FFC0 (0x10ffc0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::sub_0010FFC0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t sub_0010FFC0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_0010FFC0(rt, a0, a1, a2);
    return z2::sub_0010FFC0(a0, a1, a2);
}

// sub_00110270 (0x110270): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::sub_00110270 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t sub_00110270(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_00110270(rt, a0, a1, a2);
    return z2::sub_00110270(a0, a1, a2);
}

// sub_00110910 (0x110910): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1) // z3: the body is z2::sub_00110910 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sub_00110910(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_00110910(rt, a0, xo);
    return z2::sub_00110910(a0, xo);
}

// iGetTimerSystemTime (0x110c78): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=t0 xo[2]=t1 xo[3]=t2) // z3: the body is z2::iGetTimerSystemTime (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iGetTimerSystemTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iGetTimerSystemTime(rt, xo);
    return z2::iGetTimerSystemTime(xo);
}

// iAllocTimerCounter (0x110d48): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3) // z3: the body is z2::iAllocTimerCounter (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t iAllocTimerCounter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iAllocTimerCounter(rt, xo);
    return z2::iAllocTimerCounter(xo);
}

// iGetTimerBaseTime (0x111288): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::iGetTimerBaseTime (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iGetTimerBaseTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iGetTimerBaseTime(rt, a0, xo);
    return z2::iGetTimerBaseTime(a0, xo);
}

// ps2__InitAlarm (0x111700): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::ps2__InitAlarm (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t ps2__InitAlarm(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ps2__InitAlarm(rt);
    return z2::ps2__InitAlarm();
}

// sceVif1PkAddGsData (0x113368): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::sceVif1PkAddGsData (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sceVif1PkAddGsData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sceVif1PkAddGsData(rt, a0, a1, xo);
    return z2::sceVif1PkAddGsData(a0, a1, xo);
}

// sceGsSetDefAlphaEnv (0x114020): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1) // z3: the body is z2::sceGsSetDefAlphaEnv (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sceGsSetDefAlphaEnv(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sceGsSetDefAlphaEnv(rt, a0, a1, xo);
    return z2::sceGsSetDefAlphaEnv(a0, a1, xo);
}

// sceGsSetHalfOffset (0x114080): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3) // z3: the body is z2::sceGsSetHalfOffset (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sceGsSetHalfOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sceGsSetHalfOffset(rt, a0, a1, a2, a3, xo);
    return z2::sceGsSetHalfOffset(a0, a1, a2, a3, xo);
}

// sub_001157D8 (0x1157d8): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::sub_001157D8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sub_001157D8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_001157D8(rt, a0, a1);
    return z2::sub_001157D8(a0, a1);
}

// sub_0011BAE8 (0x11bae8): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a2) // z3: the body is z2::sub_0011BAE8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t sub_0011BAE8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_0011BAE8(rt, a0, a1, xo);
    return z2::sub_0011BAE8(a0, a1, xo);
}

// sub_0011BBB8 (0x11bbb8): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a2) // z3: the body is z2::sub_0011BBB8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t sub_0011BBB8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_0011BBB8(rt, a0, xo);
    return z2::sub_0011BBB8(a0, xo);
}

// sub_0011BF68 (0x11bf68): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::sub_0011BF68 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sub_0011BF68(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_0011BF68(rt, a0);
    return z2::sub_0011BF68(a0);
}

// _sceMcFatInit (0x11c138): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t2) // z3: the body is z2::_sceMcFatInit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t _sceMcFatInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_sceMcFatInit(rt, xo);
    return z2::_sceMcFatInit(xo);
}

// _sceMcFatInit2 (0x11c198): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2 xo[6]=t3) // z3: the body is z2::_sceMcFatInit2 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t _sceMcFatInit2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_sceMcFatInit2(rt, a0, xo);
    return z2::_sceMcFatInit2(a0, xo);
}

// _sceMcpInit (0x120438): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::_sceMcpInit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t _sceMcpInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_sceMcpInit(rt);
    return z2::_sceMcpInit();
}

// _sceMcpIsSpeckOutBlock (0x120d10): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::_sceMcpIsSpeckOutBlock (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t _sceMcpIsSpeckOutBlock(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_sceMcpIsSpeckOutBlock(rt, a0, a1);
    return z2::_sceMcpIsSpeckOutBlock(a0, a1);
}

// sub_00121EC0 (0x121ec0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::sub_00121EC0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sub_00121EC0(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_00121EC0(rt);
    return z2::sub_00121EC0();
}

// sceNetcnfifGetResult (0x122378): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0) // z3: the body is z2::sceNetcnfifGetResult (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sceNetcnfifGetResult(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sceNetcnfifGetResult(rt, a0, xo);
    return z2::sceNetcnfifGetResult(a0, xo);
}

// sub_00125080 (0x125080): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::sub_00125080 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sub_00125080(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_00125080(rt, a0, a1, a2);
    return z2::sub_00125080(a0, a1, a2);
}

// sub_00125998 (0x125998): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a2 xo[1]=a3) // z3: the body is z2::sub_00125998 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t sub_00125998(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_00125998(rt, a0, a1, xo);
    return z2::sub_00125998(a0, z2::S0842{a1}, xo);
}

// sub_001259E0 (0x1259e0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::sub_001259E0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t sub_001259E0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_001259E0(rt, a0, a1);
    return z2::sub_001259E0(a0, z2::S0849{a1});
}

// sub_00125A38 (0x125a38): typed by tools/typed_lift2.py (round A3; loop frame leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2 xo[6]=t3, frame 16 bytes, 0 slot accesses) // z3: the body is z2::sub_00125A38 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sub_00125A38(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_00125A38(rt, a0, a1, xo);
    return z2::sub_00125A38(a0, a1, xo);
}

// sub_001262B8 (0x1262b8): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::sub_001262B8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sub_001262B8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_001262B8(rt, a0, xo);
    return z2::sub_001262B8(a0, xo);
}

// sub_00126388 (0x126388): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a2 xo[1]=a3) // z3: the body is z2::sub_00126388 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sub_00126388(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sub_00126388(rt, a0, a1, xo);
    return z2::sub_00126388(a0, a1, xo);
}

// ps2___unpack_d (0x1271b0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3) // z3: the body is z2::ps2___unpack_d (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t ps2___unpack_d(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ps2___unpack_d(rt, a0, a1, xo);
    return z2::ps2___unpack_d(a0, a1, xo);
}

// ps2__Bfree (0x12e890): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=v0) // z3: the body is z2::ps2__Bfree (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void ps2__Bfree(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ps2__Bfree(rt, a0, a1, xo);
    z2::ps2__Bfree(a0, a1, xo);
}

// ps2___mcmp (0x12f0d8): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2) // z3: the body is z2::ps2___mcmp (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t ps2___mcmp(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ps2___mcmp(rt, a0, a1, xo);
    return z2::ps2___mcmp(a0, a1, xo);
}

// _ulp (0x12f2d0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2) // z3: the body is z2::_ulp (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t _ulp(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_ulp(rt, a0, a1, xo);
    return z2::_ulp(a0, a1, xo);
}

// iosCdStStart (0x1acdf8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3) // z3: the body is z2::iosCdStStart (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosCdStStart(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosCdStStart(rt, a0, xo);
    return z2::iosCdStStart(a0, xo);
}

// iosGetTCountExtension (0x1ad528): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::iosGetTCountExtension (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosGetTCountExtension(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetTCountExtension(rt, xo);
    return z2::iosGetTCountExtension(xo);
}

// iosResetCpuRapCounter (0x1ad628): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::iosResetCpuRapCounter (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t iosResetCpuRapCounter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosResetCpuRapCounter(rt, a0, xo);
    return z2::iosResetCpuRapCounter(a0, xo);
}

// iosPadRead (0x1b27b0): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0) // z3: the body is z2::iosPadRead (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosPadRead(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosPadRead(rt, a0, a1, xo);
    return z2::iosPadRead(a0, a1, xo);
}

// iosMemToSprDmaAdrCopy (0x1b2a18): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2 xo[4]=t3) // z3: the body is z2::iosMemToSprDmaAdrCopy (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t iosMemToSprDmaAdrCopy(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosMemToSprDmaAdrCopy(rt, a0, a1, a2, xo);
    return z2::iosMemToSprDmaAdrCopy(a0, a1, a2, xo);
}

// Init_Shock (0x1b3c50): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::Init_Shock (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Init_Shock(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Init_Shock(rt);
    return z2::Init_Shock();
}

// kernel_sub_001B40D0 (0x1b40d0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::kernel_sub_001B40D0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t kernel_sub_001B40D0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::kernel_sub_001B40D0(rt, a0);
    return z2::kernel_sub_001B40D0(a0);
}

// iosLoaderGetFileSize (0x1b7500): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a3) // z3: the body is z2::iosLoaderGetFileSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t iosLoaderGetFileSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosLoaderGetFileSize(rt, a0, xo);
    return z2::iosLoaderGetFileSize(a0, xo);
}

// initDldSys (0x1b7550): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a0) // z3: the body is z2::initDldSys (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t initDldSys(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initDldSys(rt, xo);
    return z2::initDldSys(xo);
}

// kernel_sub_001BA690 (0x1ba690): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=v0) // z3: the body is z2::kernel_sub_001BA690 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float kernel_sub_001BA690(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::kernel_sub_001BA690(rt, a0, a1, xo);
    return z2::kernel_sub_001BA690(a0, a1, xo);
}

// iosGetTableCos (0x1be570): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::iosGetTableCos (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF iosGetTableCos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetTableCos(rt, a0, xo);
    const z2::RetVF r = z2::iosGetTableCos(a0, xo);
    return a1::RetVF{r.v0, r.f0};
}

// iosSetDCViewPortCenter (0x1bf160): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=t1 xo[1]=t2 xo[2]=t3) // z3: the body is z2::iosSetDCViewPortCenter (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosSetDCViewPortCenter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t t2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosSetDCViewPortCenter(rt, a0, a1, a2, a3, t0, t1, t2, xo);
    return z2::iosSetDCViewPortCenter(a0, a1, a2, a3, t0, t1, t2, xo);
}

// iosUsedPacketBufferSize (0x1bfad8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1) // z3: the body is z2::iosUsedPacketBufferSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF iosUsedPacketBufferSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosUsedPacketBufferSize(rt, xo);
    const z2::RetVF r = z2::iosUsedPacketBufferSize(xo);
    return a1::RetVF{r.v0, r.f0};
}

// iosAllocPacketPtrPath1 (0x1bfc08): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::iosAllocPacketPtrPath1 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t iosAllocPacketPtrPath1(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosAllocPacketPtrPath1(rt, a0, xo);
    return z2::iosAllocPacketPtrPath1(a0, xo);
}

// iosDlChainTail (0x1bfcf8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1) // z3: the body is z2::iosDlChainTail (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosDlChainTail(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosDlChainTail(rt, a0, a1, xo);
    return z2::iosDlChainTail(a0, a1, xo);
}

// kernel_sub_001C1538 (0x1c1538): typed by tools/typed_lift2.py (round A3; frame leaf, extra outputs xo[0]=t2 xo[1]=t3 xo[2]=t4 xo[3]=t5 xo[4]=t6 xo[5]=t7, frame 16 bytes, 0 slot accesses) // z3: the body is z2::kernel_sub_001C1538 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t kernel_sub_001C1538(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::kernel_sub_001C1538(rt, xo);
    return z2::kernel_sub_001C1538(xo);
}

// iosGsSetMode (0x1c15f8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=t0 xo[1]=t1 xo[2]=t2 xo[3]=t3) // z3: the body is z2::iosGsSetMode (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t iosGsSetMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGsSetMode(rt, xo);
    return z2::iosGsSetMode(xo);
}

// iosChkGpDlTransExec (0x1c35e8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::iosChkGpDlTransExec (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosChkGpDlTransExec(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosChkGpDlTransExec(rt, xo);
    return z2::iosChkGpDlTransExec(xo);
}

// getTWH (0x1c5e00): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::getTWH (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t getTWH(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getTWH(rt, a0);
    return z2::getTWH(a0);
}

// isysGetLinkNum (0x1c7948): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::isysGetLinkNum (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t isysGetLinkNum(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::isysGetLinkNum(rt);
    return z2::isysGetLinkNum();
}

// getVIntrDiffTime (0x1c7dc8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::getVIntrDiffTime (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF getVIntrDiffTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getVIntrDiffTime(rt, a0, xo);
    const z2::RetVF r = z2::getVIntrDiffTime(z2::S2031{a0}, xo);
    return a1::RetVF{r.v0, r.f0};
}

// addVIntrTime (0x1c7e30): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f12 xo[1]=a1) // z3: the body is z2::addVIntrTime (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF addVIntrTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::addVIntrTime(rt, a0, f12, xo);
    const z2::RetVF r = z2::addVIntrTime(z2::S2032{a0}, f12, xo);
    return a1::RetVF{r.v0, r.f0};
}

// ischedStop (0x1c7fb0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::ischedStop (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t ischedStop(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ischedStop(rt, xo);
    return z2::ischedStop(xo);
}

// get_next_letter_in_post (0x1c8910): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=v1) // z3: the body is z2::get_next_letter_in_post (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t get_next_letter_in_post(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_next_letter_in_post(rt, a0, xo);
    return z2::get_next_letter_in_post(z2::S2080{a0}, xo);
}

// entry_new_letter_type (0x1c8af0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::entry_new_letter_type (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t entry_new_letter_type(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::entry_new_letter_type(rt, a0);
    return z2::entry_new_letter_type(a0);
}

// init_letter_type_store (0x1c8b30): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::init_letter_type_store (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t init_letter_type_store(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::init_letter_type_store(rt);
    return z2::init_letter_type_store();
}

// kernel_sub_001C8B98 (0x1c8b98): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::kernel_sub_001C8B98 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t kernel_sub_001C8B98(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::kernel_sub_001C8B98(rt, a0);
    return z2::kernel_sub_001C8B98(a0);
}

// iosGetFontInfo (0x1c9678): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3) // z3: the body is z2::iosGetFontInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t iosGetFontInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetFontInfo(rt, a0, a1, xo);
    return z2::iosGetFontInfo(a0, a1, xo);
}

// sndSepPlayerSrh (0x1cab80): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2) // z3: the body is z2::sndSepPlayerSrh (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sndSepPlayerSrh(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sndSepPlayerSrh(rt, a0, a1, a2, xo);
    return z2::sndSepPlayerSrh(a0, a1, a2, xo);
}

// sndSepPlayerSrh2 (0x1cac08): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=t1) // z3: the body is z2::sndSepPlayerSrh2 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sndSepPlayerSrh2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sndSepPlayerSrh2(rt, a0, a1, xo);
    return z2::sndSepPlayerSrh2(a0, a1, xo);
}

// sndSepSetVol (0x1cac98): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2)
inline a1::RetVF sndSepSetVol(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    at = 0x42FE0000u;
    f1 = a1_flt(at);
    a2 = 0x7Fu;
    f0 = a1_flt(A1_R32B(a0, 28));
    f12 = a1f::mul(f12, f1);
    f12 = a1f::mul(f12, f0);
    { int32_t tmp = a1f::cvtw(f12); std::memcpy(&f0, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (v1 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v0) < (int64_t)(int32_t)128) ? 1 : 0));
    (a1 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v0) < (int64_t)(int32_t)0) ? 1 : 0));
    if (RC_U64X(a1) != 0) v0 = (uint64_t)0;;
    (v1 = (uint64_t)(RC_U64X(v1) ^ (uint64_t)(uint16_t)0));
    if (RC_U64X(v1) == 0) v0 = (uint64_t)(a1_sx64(a2));;
    { A1_W16B(a0, 40, (uint16_t)(uint32_t)v0); if (xo) { xo[0] = a1; xo[1] = a1_sx64(a2); } return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// sndSepSetPan (0x1cacd8): typed by tools/typed_lift2.py (round A3; leaf)
inline a1::RetVF sndSepSetPan(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t fcr31 = 0;
    at = 0x3F800000u;
    f0 = a1_flt(at);
    fcr31 = (a1f::lt(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f12 = ((float)(f0)); goto L_1cad00; }
    at = 0xBF800000u;
    f0 = a1_flt(at);
    fcr31 = (a1f::lt(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f12 = ((float)(f0)); goto L_1cad00; }
L_1cad00:;
    at = 0x427C0000u;
    f0 = a1_flt(at);
    at = 0x42800000u;
    f1 = a1_flt(at);
    f0 = a1f::mul(f12, f0);
    f0 = a1f::addFinite(f0, f1);
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    v0 = a1_bits(f1);
    f1 = a1_flt(v0);
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    { A1_W32B(a0, 36, a1_bits(f1)); return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// sndSepStopTypeAll (0x1cadf8): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::sndSepStopTypeAll (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sndSepStopTypeAll(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sndSepStopTypeAll(rt, a0);
    return z2::sndSepStopTypeAll(a0);
}

// sndVabCreate (0x1caf10): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2) // z3: the body is z2::sndVabCreate (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t sndVabCreate(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sndVabCreate(rt, xo);
    return z2::sndVabCreate(xo);
}

// sndVabInit (0x1cb170): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::sndVabInit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t sndVabInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sndVabInit(rt);
    return z2::sndVabInit();
}

// AddStrHashKey (0x1cbd70): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3) // z3: the body is z2::AddStrHashKey (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t AddStrHashKey(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AddStrHashKey(rt, a0, a1, xo);
    return z2::AddStrHashKey(z2::S2246{a0}, z2::S2247{a1}, xo);
}

// Sg2CtrlEntryTickProcById (0x1cc0c8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a2 xo[2]=a3 xo[3]=t0) // z3: the body is z2::Sg2CtrlEntryTickProcById (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2CtrlEntryTickProcById(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2CtrlEntryTickProcById(rt, a0, a1, xo);
    return z2::Sg2CtrlEntryTickProcById(a0, a1, xo);
}

// Sg2DspInit (0x1cc7f8): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::Sg2DspInit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Sg2DspInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2DspInit(rt);
    return z2::Sg2DspInit();
}

// ps2_____VolPerBackup (0x1cd448): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::ps2_____VolPerBackup (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t ps2_____VolPerBackup(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ps2_____VolPerBackup(rt, a0, a1);
    return z2::ps2_____VolPerBackup(a0, a1);
}

// kernel_sub_001CDDE8 (0x1cdde8): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2 xo[4]=t3) // z3: the body is z2::kernel_sub_001CDDE8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t kernel_sub_001CDDE8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::kernel_sub_001CDDE8(rt, a0, xo);
    return z2::kernel_sub_001CDDE8(a0, xo);
}

// kernel_sub_001CDF38 (0x1cdf38): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::kernel_sub_001CDF38 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t kernel_sub_001CDF38(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::kernel_sub_001CDF38(rt, a0);
    return z2::kernel_sub_001CDF38(a0);
}

// Sg2SepMidiOut (0x1d2da0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::Sg2SepMidiOut (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2SepMidiOut(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SepMidiOut(rt, a0, a1, a2);
    return z2::Sg2SepMidiOut(a0, a1, a2);
}

// Sg2SlotGetSlotClassIdx (0x1d3b08): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::Sg2SlotGetSlotClassIdx (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2SlotGetSlotClassIdx(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotGetSlotClassIdx(rt, xo);
    return z2::Sg2SlotGetSlotClassIdx(xo);
}

// Sg2SlotBlock (0x1d5cb8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2 xo[6]=t3) // z3: the body is z2::Sg2SlotBlock (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Sg2SlotBlock(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotBlock(rt, a0, a1, xo);
    return z2::Sg2SlotBlock(a0, a1, xo);
}

// Sg2SlotCheckSlotClass (0x1d5d58): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a2) // z3: the body is z2::Sg2SlotCheckSlotClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2SlotCheckSlotClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotCheckSlotClass(rt, a0, xo);
    return z2::Sg2SlotCheckSlotClass(a0, xo);
}

// Sg2SlotFindLoop (0x1d5db0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::Sg2SlotFindLoop (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2SlotFindLoop(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotFindLoop(rt, a0);
    return z2::Sg2SlotFindLoop(a0);
}

// Sg2SlotFindVab (0x1d5df8): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::Sg2SlotFindVab (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2SlotFindVab(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotFindVab(rt, a0, a1);
    return z2::Sg2SlotFindVab(a0, a1);
}

// Sg2SlotFindVabCh (0x1d5e48): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::Sg2SlotFindVabCh (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2SlotFindVabCh(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotFindVabCh(rt, a0, a1, a2);
    return z2::Sg2SlotFindVabCh(a0, a1, a2);
}

// Sg2SlotFindVabChNote (0x1d5ea8): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::Sg2SlotFindVabChNote (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2SlotFindVabChNote(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2, uint64_t a3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotFindVabChNote(rt, a0, a1, a2, a3);
    return z2::Sg2SlotFindVabChNote(a0, a1, a2, a3);
}

// Sg2SlotFindVabChSsaBaseNote (0x1d5f10): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::Sg2SlotFindVabChSsaBaseNote (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2SlotFindVabChSsaBaseNote(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotFindVabChSsaBaseNote(rt, a0, a1, a2, a3, t0);
    return z2::Sg2SlotFindVabChSsaBaseNote(a0, a1, a2, a3, t0);
}

// Sg2SlotFindSlotClass (0x1d5f88): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a0 xo[1]=a2 xo[2]=a3) // z3: the body is z2::Sg2SlotFindSlotClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2SlotFindSlotClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotFindSlotClass(rt, a0, a1, xo);
    return z2::Sg2SlotFindSlotClass(a0, a1, xo);
}

// Sg2SlotFindSlotClassCh (0x1d5fd8): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a0 xo[1]=a3 xo[2]=t0) // z3: the body is z2::Sg2SlotFindSlotClassCh (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2SlotFindSlotClassCh(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotFindSlotClassCh(rt, a0, a1, a2, xo);
    return z2::Sg2SlotFindSlotClassCh(a0, a1, a2, xo);
}

// Sg2SlotFindSlotClassChNote (0x1d6038): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::Sg2SlotFindSlotClassChNote (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2SlotFindSlotClassChNote(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2, uint64_t a3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotFindSlotClassChNote(rt, a0, a1, a2, a3);
    return z2::Sg2SlotFindSlotClassChNote(a0, a1, a2, a3);
}

// Sg2SlotFindSlotClassChSsaBaseNote (0x1d60a0): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a0 xo[1]=t1 xo[2]=t2) // z3: the body is z2::Sg2SlotFindSlotClassChSsaBaseNote (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2SlotFindSlotClassChSsaBaseNote(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotFindSlotClassChSsaBaseNote(rt, a0, a1, a2, a3, t0, xo);
    return z2::Sg2SlotFindSlotClassChSsaBaseNote(a0, a1, a2, a3, t0, xo);
}

// Sg2SlotSetMasVol (0x1d62f0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2) // z3: the body is z2::Sg2SlotSetMasVol (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Sg2SlotSetMasVol(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotSetMasVol(rt, a0, a1, a2, xo);
    return z2::Sg2SlotSetMasVol(a0, a1, a2, xo);
}

// Sg2SlotSetSeMasVol (0x1d6360): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3) // z3: the body is z2::Sg2SlotSetSeMasVol (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Sg2SlotSetSeMasVol(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotSetSeMasVol(rt, a0, a1, xo);
    return z2::Sg2SlotSetSeMasVol(a0, a1, xo);
}

// Sg2SlotSetBaseVol (0x1d63b8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a3) // z3: the body is z2::Sg2SlotSetBaseVol (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Sg2SlotSetBaseVol(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotSetBaseVol(rt, a0, a1, xo);
    return z2::Sg2SlotSetBaseVol(a0, a1, xo);
}

// Sg2SlotSetVol (0x1d6410): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::Sg2SlotSetVol (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Sg2SlotSetVol(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotSetVol(rt, a0, a1, xo);
    return z2::Sg2SlotSetVol(a0, a1, xo);
}

// Sg2SlotSetMasPan (0x1d6440): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3) // z3: the body is z2::Sg2SlotSetMasPan (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Sg2SlotSetMasPan(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotSetMasPan(rt, a0, a1, xo);
    return z2::Sg2SlotSetMasPan(a0, a1, xo);
}

// Sg2SlotSetBasePan (0x1d64a0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a3) // z3: the body is z2::Sg2SlotSetBasePan (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Sg2SlotSetBasePan(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotSetBasePan(rt, a0, a1, xo);
    return z2::Sg2SlotSetBasePan(a0, a1, xo);
}

// Sg2SlotSetPan (0x1d64f8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::Sg2SlotSetPan (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Sg2SlotSetPan(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotSetPan(rt, a0, a1, xo);
    return z2::Sg2SlotSetPan(a0, a1, xo);
}

// Sg2SlotSetMasTune (0x1d66a0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::Sg2SlotSetMasTune (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Sg2SlotSetMasTune(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotSetMasTune(rt, a0, a1, xo);
    return z2::Sg2SlotSetMasTune(a0, a1, xo);
}

// Sg2SlotSetVolPhase (0x1d6720): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a3 xo[2]=t0) // z3: the body is z2::Sg2SlotSetVolPhase (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2SlotSetVolPhase(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotSetVolPhase(rt, a0, a1, a2, xo);
    return z2::Sg2SlotSetVolPhase(a0, a1, a2, xo);
}

// Sg2SlotSetLfoPitchTbl (0x1d67a8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3) // z3: the body is z2::Sg2SlotSetLfoPitchTbl (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2SlotSetLfoPitchTbl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotSetLfoPitchTbl(rt, a0, a1, xo);
    return z2::Sg2SlotSetLfoPitchTbl(a0, a1, xo);
}

// Sg2SlotSetLfoPitchDepth (0x1d68a8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2) // z3: the body is z2::Sg2SlotSetLfoPitchDepth (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2SlotSetLfoPitchDepth(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotSetLfoPitchDepth(rt, a0, a1, xo);
    return z2::Sg2SlotSetLfoPitchDepth(a0, a1, xo);
}

// Sg2SlotSetPoltamentParam (0x1d6cf0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f12) // z3: the body is z2::Sg2SlotSetPoltamentParam (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Sg2SlotSetPoltamentParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotSetPoltamentParam(rt, a0, a1, f12, xo);
    return z2::Sg2SlotSetPoltamentParam(a0, a1, f12, xo);
}

// Sg2SlotTbl (0x1d8000): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::Sg2SlotTbl (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Sg2SlotTbl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SlotTbl(rt, a0, a1);
    return z2::Sg2SlotTbl(a0, a1);
}

// Sg2SmfpMidiOut (0x1d8de0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::Sg2SmfpMidiOut (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Sg2SmfpMidiOut(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SmfpMidiOut(rt, a0, a1, a2);
    return z2::Sg2SmfpMidiOut(a0, a1, a2);
}

// get_vabid (0x1d9ec8): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a2) // z3: the body is z2::get_vabid (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t get_vabid(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_vabid(rt, xo);
    return z2::get_vabid(xo);
}

// kernel_sub_001D9F08 (0x1d9f08): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::kernel_sub_001D9F08 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t kernel_sub_001D9F08(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::kernel_sub_001D9F08(rt, a0, a1, xo);
    return z2::kernel_sub_001D9F08(z2::S2431{a0}, a1, xo);
}

// kernel_sub_001DAAB0 (0x1daab0): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=f0 xo[1]=v0 xo[2]=a2 xo[3]=a3 xo[4]=t0) // z3: the body is z2::kernel_sub_001DAAB0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void kernel_sub_001DAAB0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::kernel_sub_001DAAB0(rt, a0, a1, xo);
    z2::kernel_sub_001DAAB0(a0, a1, xo);
}

// kernel_sub_001DAC18 (0x1dac18): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=f0 xo[1]=f1 xo[2]=a2) // z3: the body is z2::kernel_sub_001DAC18 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t kernel_sub_001DAC18(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::kernel_sub_001DAC18(rt, a0, a1, a2, xo);
    return z2::kernel_sub_001DAC18(z2::S2463{a0}, z2::S2464{a1}, a2, xo);
}

// kernel_sub_001DB678 (0x1db678): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a2) // z3: the body is z2::kernel_sub_001DB678 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t kernel_sub_001DB678(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::kernel_sub_001DB678(rt, xo);
    return z2::kernel_sub_001DB678(xo);
}

// IirFilter (0x1dcb48): typed by tools/typed_lift2.py (round A3; loop frame leaf, frame 16 bytes, 8 slot accesses) // z3: the body is z2::IirFilter (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF IirFilter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::IirFilter(rt, a0, a1, a2);
    const z2::RetVF r = z2::IirFilter(z2::S2512{a0}, a1, z2::S2513{a2});
    return a1::RetVF{r.v0, r.f0};
}

// ps2___ieee754_fmodf (0x1de720): typed by tools/typed_lift2.py (round A3; loop frame leaf, frame 16 bytes, 2 slot accesses) // z3: the body is z2::ps2___ieee754_fmodf (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF ps2___ieee754_fmodf(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ps2___ieee754_fmodf(rt, f12, f13);
    const z2::RetVF r = z2::ps2___ieee754_fmodf(f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_inc_or_dec_for_near_to_aim_pitch (0x107da28): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f0) // z3: the body is z2::GAMEUTIL_inc_or_dec_for_near_to_aim_pitch (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(rt, a0, a1, f12, f13, f14, f15, f16, xo);
    return z2::GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(a0, a1, f12, f13, f14, f15, f16, xo);
}

// GAMEUTIL_get_interp_pitch (0x107dd80): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f13 xo[1]=v0) // z3: the body is z2::GAMEUTIL_get_interp_pitch (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float GAMEUTIL_get_interp_pitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_interp_pitch(rt, f12, f13, f14, xo);
    return z2::GAMEUTIL_get_interp_pitch(f12, f13, f14, xo);
}

// GAMEUTIL_is_diff_nearly_equal_zero (0x107ed30): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f12) // z3: the body is z2::GAMEUTIL_is_diff_nearly_equal_zero (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GAMEUTIL_is_diff_nearly_equal_zero(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_diff_nearly_equal_zero(rt, f12, f13, f14, xo);
    const z2::RetVF r = z2::GAMEUTIL_is_diff_nearly_equal_zero(f12, f13, f14, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor (0x107eec8): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=t1 xo[1]=t2) // z3: the body is z2::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(rt, a0, a1, a2, a3, t0, f12, xo);
    const z2::RetVF r = z2::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(a0, z2::S2638{a1}, a2, a3, t0, f12, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_segment_num_and_data (0x107f078): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::GAMEUTIL_get_segment_num_and_data (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t GAMEUTIL_get_segment_num_and_data(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_segment_num_and_data(rt, a0, a1, xo);
    return z2::GAMEUTIL_get_segment_num_and_data(a0, a1, xo);
}

// GAMEUTIL_get_new_velocity (0x107fa60): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=v0) // z3: the body is z2::GAMEUTIL_get_new_velocity (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float GAMEUTIL_get_new_velocity(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_new_velocity(rt, f12, f13, f14, f15, f16, xo);
    return z2::GAMEUTIL_get_new_velocity(f12, f13, f14, f15, f16, xo);
}

// GAMEUTIL_increase_pitch (0x10806a8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f14 xo[1]=f15) // z3: the body is z2::GAMEUTIL_increase_pitch (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GAMEUTIL_increase_pitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_increase_pitch(rt, a0, a1, f12, f13, f14, f15, xo);
    const z2::RetVF r = z2::GAMEUTIL_increase_pitch(a0, a1, f12, f13, f14, f15, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_difference_yaw_and_yaw (0x1080968): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f13) // z3: the body is z2::GAMEUTIL_get_difference_yaw_and_yaw (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float GAMEUTIL_get_difference_yaw_and_yaw(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_difference_yaw_and_yaw(rt, f12, f13, xo);
    return z2::GAMEUTIL_get_difference_yaw_and_yaw(f12, f13, xo);
}

// GAMEUTIL_is_reach_aim_pitch_angle (0x1081090): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f0) // z3: the body is z2::GAMEUTIL_is_reach_aim_pitch_angle (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t GAMEUTIL_is_reach_aim_pitch_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_reach_aim_pitch_angle(rt, a0, f12, f13, f14, xo);
    return z2::GAMEUTIL_is_reach_aim_pitch_angle(a0, f12, f13, f14, xo);
}

// GAMEUTIL_reset_interp_ratio_cntrl (0x10842a0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f0) // z3: the body is z2::GAMEUTIL_reset_interp_ratio_cntrl (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t GAMEUTIL_reset_interp_ratio_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_reset_interp_ratio_cntrl(rt, a0, xo);
    return z2::GAMEUTIL_reset_interp_ratio_cntrl(z2::S2867{a0}, xo);
}

// reset_double_spring_interp_cntrl3D (0x10846a8): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0) // z3: the body is z2::reset_double_spring_interp_cntrl3D (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF reset_double_spring_interp_cntrl3D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::reset_double_spring_interp_cntrl3D(rt, a0, a1, xo);
    const z2::RetVF r = z2::reset_double_spring_interp_cntrl3D(a0, a1, xo);
    return a1::RetVF{r.v0, r.f0};
}

// endBossDeathEffect (0x10871d8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::endBossDeathEffect (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t endBossDeathEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::endBossDeathEffect(rt, xo);
    return z2::endBossDeathEffect(xo);
}

// fsEffectSetParam (0x1088a38): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::fsEffectSetParam (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t fsEffectSetParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::fsEffectSetParam(rt, a0, xo);
    return z2::fsEffectSetParam(a0, xo);
}

// fsEffectManagerSetDemoParam (0x1088d60): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3) // z3: the body is z2::fsEffectManagerSetDemoParam (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t fsEffectManagerSetDemoParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::fsEffectManagerSetDemoParam(rt, a0, xo);
    return z2::fsEffectManagerSetDemoParam(a0, xo);
}

// fsEffectManagerInit (0x1088eb8): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::fsEffectManagerInit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t fsEffectManagerInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::fsEffectManagerInit(rt);
    return z2::fsEffectManagerInit();
}

// initFsEffect (0x1088f80): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::initFsEffect (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t initFsEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initFsEffect(rt, a0);
    return z2::initFsEffect(a0);
}

// setFogParamDefault (0x1089aa0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0) // z3: the body is z2::setFogParamDefault (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t setFogParamDefault(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setFogParamDefault(rt, xo);
    return z2::setFogParamDefault(xo);
}

// glBlendFunc (0x108d150): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0) // z3: the body is z2::glBlendFunc (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t glBlendFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glBlendFunc(rt, a0, a1, xo);
    return z2::glBlendFunc(a0, a1, xo);
}

// glBlendFuncParticle (0x108d290): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3) // z3: the body is z2::glBlendFuncParticle (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t glBlendFuncParticle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glBlendFuncParticle(rt, a0, xo);
    return z2::glBlendFuncParticle(a0, xo);
}

// glColor4f (0x108e8b8): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f15 xo[4]=a0) // z3: the body is z2::glColor4f (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF glColor4f(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glColor4f(rt, f12, f13, f14, f15, xo);
    const z2::RetVF r = z2::glColor4f(f12, f13, f14, f15, xo);
    return a1::RetVF{r.v0, r.f0};
}

// glColor4fv (0x108e938): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=f2 xo[1]=f3 xo[2]=f4 xo[3]=f5 xo[4]=a1) // z3: the body is z2::glColor4fv (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF glColor4fv(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glColor4fv(rt, a0, xo);
    const z2::RetVF r = z2::glColor4fv(z2::S1105{a0}, xo);
    return a1::RetVF{r.v0, r.f0};
}

// modelGetDlLayer (0x1096a80): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::modelGetDlLayer (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t modelGetDlLayer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::modelGetDlLayer(rt, a0, a1, a2, xo);
    return z2::modelGetDlLayer(a0, a1, a2, xo);
}

// modelResetSurface (0x10993c8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::modelResetSurface (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t modelResetSurface(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::modelResetSurface(rt, a0, xo);
    return z2::modelResetSurface(a0, xo);
}

// modelSetMatrixTransTag (0x1099438): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=t1 xo[1]=t2 xo[2]=t3) // z3: the body is z2::modelSetMatrixTransTag (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t modelSetMatrixTransTag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::modelSetMatrixTransTag(rt, a1, a2, a3, xo);
    return z2::modelSetMatrixTransTag(a1, a2, a3, xo);
}

// ptclmanBuildMatPacket (0x1099e00): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1 xo[6]=t2 xo[7]=t3) // z3: the body is z2::ptclmanBuildMatPacket (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF ptclmanBuildMatPacket(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ptclmanBuildMatPacket(rt, a0, f12, f13, xo);
    const z2::RetVF r = z2::ptclmanBuildMatPacket(a0, f12, f13, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetMeshClass (0x109aa48): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::GetMeshClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GetMeshClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetMeshClass(rt, a0, xo);
    return z2::GetMeshClass(a0, xo);
}

// meshFlip (0x109abc8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::meshFlip (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t meshFlip(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::meshFlip(rt, a0, xo);
    return z2::meshFlip(a0, xo);
}

// spriteSetTextureCoordinateST (0x10a52e0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f14 xo[1]=f15) // z3: the body is z2::spriteSetTextureCoordinateST (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t spriteSetTextureCoordinateST(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::spriteSetTextureCoordinateST(rt, a0, f12, f13, f14, f15, xo);
    return z2::spriteSetTextureCoordinateST(a0, f12, f13, f14, f15, xo);
}

// spriteSetBlendMode (0x10a5440): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0) // z3: the body is z2::spriteSetBlendMode (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t spriteSetBlendMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::spriteSetBlendMode(rt, a0, a1, a2, a3, xo);
    return z2::spriteSetBlendMode(a0, a1, a2, a3, xo);
}

// texGetTexTBPSize (0x10aacb8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a3) // z3: the body is z2::texGetTexTBPSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t texGetTexTBPSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint32_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::texGetTexTBPSize(rt, a0, a1, a2, xo);
    return z2::texGetTexTBPSize(a0, a1, a2, xo);
}

// manager_sub_010AE658 (0x10ae658): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=f0 xo[1]=t1 xo[2]=t2) // z3: the body is z2::manager_sub_010AE658 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t manager_sub_010AE658(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint32_t a2, float f12, float f13, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010AE658(rt, a0, a1, a2, f12, f13, xo);
    return z2::manager_sub_010AE658(z2::S3402{a0}, a1, a2, f12, f13, xo);
}

// getBlendBaseMotion (0x10b2790): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1) // z3: the body is z2::getBlendBaseMotion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t getBlendBaseMotion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getBlendBaseMotion(rt, a0, xo);
    return z2::getBlendBaseMotion(a0, xo);
}

// GetMotionFrameDirectResource (0x10b62f0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::GetMotionFrameDirectResource (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GetMotionFrameDirectResource(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, float f12, float f13)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetMotionFrameDirectResource(rt, a0, a1, a2, f12, f13);
    const z2::RetVF r = z2::GetMotionFrameDirectResource(z2::S3533{a0}, z2::S3534{a1}, a2, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// GetMotionOptionNodeParentId (0x10b63c0): typed by tools/typed_lift2.py (round A3; leaf) // z3: the body is z2::GetMotionOptionNodeParentId (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t GetMotionOptionNodeParentId(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetMotionOptionNodeParentId(rt, a0, a1);
    return z2::GetMotionOptionNodeParentId(z2::S1409{a0}, a1);
}

// InitMotionBoolInfo (0x10b7618): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a3) // z3: the body is z2::InitMotionBoolInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t InitMotionBoolInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::InitMotionBoolInfo(rt, a0, xo);
    return z2::InitMotionBoolInfo(z2::S3596{a0}, xo);
}

// ResetCharacterClassIKInfo (0x10c1158): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=f0) // z3: the body is z2::ResetCharacterClassIKInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t ResetCharacterClassIKInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ResetCharacterClassIKInfo(rt, a0, xo);
    return z2::ResetCharacterClassIKInfo(a0, xo);
}

// GetCharacterClassCurAnimationCurFrame (0x10c1a80): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::GetCharacterClassCurAnimationCurFrame (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float GetCharacterClassCurAnimationCurFrame(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetCharacterClassCurAnimationCurFrame(rt, a0, xo);
    return z2::GetCharacterClassCurAnimationCurFrame(a0, xo);
}

// SetCharacterObjControlBypassFunc (0x10c1d38): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2) // z3: the body is z2::SetCharacterObjControlBypassFunc (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SetCharacterObjControlBypassFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetCharacterObjControlBypassFunc(rt, a0, a1, xo);
    return z2::SetCharacterObjControlBypassFunc(a0, a1, xo);
}

// SetCharacterObjParentPlaneDiscontinuousJudgeFunc (0x10c2910): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2) // z3: the body is z2::SetCharacterObjParentPlaneDiscontinuousJudgeFunc (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SetCharacterObjParentPlaneDiscontinuousJudgeFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetCharacterObjParentPlaneDiscontinuousJudgeFunc(rt, a0, a1, xo);
    return z2::SetCharacterObjParentPlaneDiscontinuousJudgeFunc(a0, a1, xo);
}

// SetCharacterObjParentPointXZFitGpChangeJudgeFunc (0x10c2940): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a3) // z3: the body is z2::SetCharacterObjParentPointXZFitGpChangeJudgeFunc (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SetCharacterObjParentPointXZFitGpChangeJudgeFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetCharacterObjParentPointXZFitGpChangeJudgeFunc(rt, a0, a1, a2, xo);
    return z2::SetCharacterObjParentPointXZFitGpChangeJudgeFunc(a0, a1, a2, xo);
}

// manager_sub_010C9888 (0x10c9888): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f0) // z3: the body is z2::manager_sub_010C9888 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t manager_sub_010C9888(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010C9888(rt, a0, a1, xo);
    return z2::manager_sub_010C9888(z2::S3952{a0}, a1, xo);
}

// InitScriptControlButtonCallBack (0x10cc4f0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3) // z3: the body is z2::InitScriptControlButtonCallBack (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t InitScriptControlButtonCallBack(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::InitScriptControlButtonCallBack(rt, a0, xo);
    return z2::InitScriptControlButtonCallBack(a0, xo);
}

// manager_sub_010CD400 (0x10cd400): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f0 xo[1]=v0 xo[2]=a1) // z3: the body is z2::manager_sub_010CD400 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void manager_sub_010CD400(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010CD400(rt, a0, f12, xo);
    z2::manager_sub_010CD400(z2::S4012{a0}, f12, xo);
}

// RequestCharacterClassMotionChangeWithParam (0x10d2b18): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::RequestCharacterClassMotionChangeWithParam (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t RequestCharacterClassMotionChangeWithParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::RequestCharacterClassMotionChangeWithParam(rt, a0, a1, a2, f12, xo);
    return z2::RequestCharacterClassMotionChangeWithParam(z2::S3946{a0}, a1, a2, f12, xo);
}

// charrootdyn_getLimitMode (0x10de398): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f0) // z3: the body is z2::charrootdyn_getLimitMode (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t charrootdyn_getLimitMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::charrootdyn_getLimitMode(rt, a0, a1, xo);
    return z2::charrootdyn_getLimitMode(z2::S4199{a0}, z2::S1623{a1}, xo);
}

// resetExpressionLocalHeightDiff (0x10e2170): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::resetExpressionLocalHeightDiff (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t resetExpressionLocalHeightDiff(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::resetExpressionLocalHeightDiff(rt, a0);
    return z2::resetExpressionLocalHeightDiff(z2::S4235{a0});
}

// GetDemoOrientNext (0x10ebb90): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1) // z3: the body is z2::GetDemoOrientNext (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t GetDemoOrientNext(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetDemoOrientNext(rt, a0, xo);
    return z2::GetDemoOrientNext(a0, xo);
}

// UpdateFogCol (0x10ed440): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=v0) // z3: the body is z2::UpdateFogCol (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float UpdateFogCol(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::UpdateFogCol(rt, a0, a1, xo);
    return z2::UpdateFogCol(z2::S4326{a0}, z2::S4327{a1}, xo);
}

// IsEnvelopeDistantLightType (0x10f8f90): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::IsEnvelopeDistantLightType (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t IsEnvelopeDistantLightType(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::IsEnvelopeDistantLightType(rt, a0, a1);
    return z2::IsEnvelopeDistantLightType(a0, a1);
}

// globalLightCalcLightNum (0x10f8ff0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2) // z3: the body is z2::globalLightCalcLightNum (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t globalLightCalcLightNum(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::globalLightCalcLightNum(rt, a0, a1, xo);
    return z2::globalLightCalcLightNum(z2::S4593{a0}, a1, xo);
}

// GetImpactWorstWorkLightClass (0x10f92b0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::GetImpactWorstWorkLightClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t GetImpactWorstWorkLightClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetImpactWorstWorkLightClass(rt, a0);
    return z2::GetImpactWorstWorkLightClass(a0);
}

// GetLwsOrientNodeNum (0x10fc1f0): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a3 xo[1]=t0) // z3: the body is z2::GetLwsOrientNodeNum (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t GetLwsOrientNodeNum(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetLwsOrientNodeNum(rt, a0, xo);
    return z2::GetLwsOrientNodeNum(a0, xo);
}

// manager_sub_010FC618 (0x10fc618): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2 xo[4]=t3) // z3: the body is z2::manager_sub_010FC618 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t manager_sub_010FC618(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010FC618(rt, a0, xo);
    return z2::manager_sub_010FC618(a0, xo);
}

// initAnimationObjResource (0x1100af8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2) // z3: the body is z2::initAnimationObjResource (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t initAnimationObjResource(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initAnimationObjResource(rt, a0, xo);
    return z2::initAnimationObjResource(a0, xo);
}

// InitBinarySize (0x1101650): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::InitBinarySize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t InitBinarySize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::InitBinarySize(rt);
    return z2::InitBinarySize();
}

// SetScriptAnimationGlobalBaseInfo (0x110a670): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3) // z3: the body is z2::SetScriptAnimationGlobalBaseInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SetScriptAnimationGlobalBaseInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetScriptAnimationGlobalBaseInfo(rt, a0, xo);
    return z2::SetScriptAnimationGlobalBaseInfo(a0, xo);
}

// CopyScriptAnimationWindGeometryPointer (0x110a7d8): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=t0) // z3: the body is z2::CopyScriptAnimationWindGeometryPointer (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t CopyScriptAnimationWindGeometryPointer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CopyScriptAnimationWindGeometryPointer(rt, a0, a1, xo);
    return z2::CopyScriptAnimationWindGeometryPointer(a0, a1, xo);
}

// GetSpriteMenuClass (0x1111998): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::GetSpriteMenuClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GetSpriteMenuClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetSpriteMenuClass(rt, a0, xo);
    return z2::GetSpriteMenuClass(a0, xo);
}

// SpriteMenuSetPadEventCallback (0x11119d8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a3) // z3: the body is z2::SpriteMenuSetPadEventCallback (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SpriteMenuSetPadEventCallback(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuSetPadEventCallback(rt, a0, a1, a2, xo);
    return z2::SpriteMenuSetPadEventCallback(a0, a1, a2, xo);
}

// SpriteSubMenuSetPadEventCallback (0x1111a08): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a3) // z3: the body is z2::SpriteSubMenuSetPadEventCallback (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SpriteSubMenuSetPadEventCallback(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteSubMenuSetPadEventCallback(rt, a0, a1, a2, xo);
    return z2::SpriteSubMenuSetPadEventCallback(a0, a1, a2, xo);
}

// SpriteMenuSetDispFlag (0x1111a38): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a3) // z3: the body is z2::SpriteMenuSetDispFlag (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SpriteMenuSetDispFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuSetDispFlag(rt, a0, a1, a2, xo);
    return z2::SpriteMenuSetDispFlag(a0, a1, a2, xo);
}

// SpriteMenuSetDispFlagByHash (0x1111b78): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2 xo[5]=t3) // z3: the body is z2::SpriteMenuSetDispFlagByHash (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SpriteMenuSetDispFlagByHash(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuSetDispFlagByHash(rt, a0, a1, a2, xo);
    return z2::SpriteMenuSetDispFlagByHash(a0, a1, a2, xo);
}

// SpriteMenuSetLayer (0x1111e20): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a2 xo[2]=a3 xo[3]=t0) // z3: the body is z2::SpriteMenuSetLayer (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SpriteMenuSetLayer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuSetLayer(rt, a0, a1, xo);
    return z2::SpriteMenuSetLayer(a0, a1, xo);
}

// SpriteMenuGetLayerStatus (0x1111f60): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2) // z3: the body is z2::SpriteMenuGetLayerStatus (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SpriteMenuGetLayerStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetLayerStatus(rt, a0, a1, xo);
    return z2::SpriteMenuGetLayerStatus(a0, a1, xo);
}

// SpriteMenuGetLayerByHash (0x1111f90): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1) // z3: the body is z2::SpriteMenuGetLayerByHash (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SpriteMenuGetLayerByHash(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetLayerByHash(rt, a0, a1, xo);
    return z2::SpriteMenuGetLayerByHash(a0, a1, xo);
}

// SpriteMenuGetLayerNoByHash (0x1112008): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a0 xo[1]=a2 xo[2]=a3 xo[3]=t0) // z3: the body is z2::SpriteMenuGetLayerNoByHash (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SpriteMenuGetLayerNoByHash(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetLayerNoByHash(rt, a0, a1, xo);
    return z2::SpriteMenuGetLayerNoByHash(a0, a1, xo);
}

// SpriteMenuGetMenuIdByHash (0x1112c88): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2 xo[5]=t3) // z3: the body is z2::SpriteMenuGetMenuIdByHash (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SpriteMenuGetMenuIdByHash(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetMenuIdByHash(rt, a0, a1, a2, xo);
    return z2::SpriteMenuGetMenuIdByHash(a0, a1, a2, xo);
}

// SpriteMenuGetSelectMenuIdBySpriteMenuClass (0x1112e68): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::SpriteMenuGetSelectMenuIdBySpriteMenuClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SpriteMenuGetSelectMenuIdBySpriteMenuClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetSelectMenuIdBySpriteMenuClass(rt, a0, xo);
    return z2::SpriteMenuGetSelectMenuIdBySpriteMenuClass(z2::S4952{a0}, xo);
}

// SpriteMenuSetSelectMenuId (0x1112ef0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::SpriteMenuSetSelectMenuId (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SpriteMenuSetSelectMenuId(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuSetSelectMenuId(rt, a0, a1, xo);
    return z2::SpriteMenuSetSelectMenuId(a0, a1, xo);
}

// SpriteMenuGetSelectMenuMode (0x1113088): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::SpriteMenuGetSelectMenuMode (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SpriteMenuGetSelectMenuMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetSelectMenuMode(rt, a0, xo);
    return z2::SpriteMenuGetSelectMenuMode(a0, xo);
}

// SpriteMenuSetDefaultSelectMenu (0x1113130): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3) // z3: the body is z2::SpriteMenuSetDefaultSelectMenu (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SpriteMenuSetDefaultSelectMenu(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuSetDefaultSelectMenu(rt, a0, a1, a2, xo);
    return z2::SpriteMenuSetDefaultSelectMenu(a0, a1, a2, xo);
}

// SpriteMenuSetNumPartsFormatByPartsParam (0x11137b8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2) // z3: the body is z2::SpriteMenuSetNumPartsFormatByPartsParam (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t SpriteMenuSetNumPartsFormatByPartsParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, uint32_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuSetNumPartsFormatByPartsParam(rt, a1, a2, xo);
    return z2::SpriteMenuSetNumPartsFormatByPartsParam(z2::S4968{a1}, a2, xo);
}

// SpriteMenuSetAnimParam (0x11137e0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=v0) // z3: the body is z2::SpriteMenuSetAnimParam (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void SpriteMenuSetAnimParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, uint64_t a3, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuSetAnimParam(rt, a0, a1, a2, a3, f12, xo);
    z2::SpriteMenuSetAnimParam(a0, a1, a2, a3, f12, xo);
}

// GetSpriteClass (0x1114170): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::GetSpriteClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t GetSpriteClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetSpriteClass(rt, a0, xo);
    return z2::GetSpriteClass(a0, xo);
}

// ChangeCollisionResourceAttribute (0x1128778): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::ChangeCollisionResourceAttribute (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t ChangeCollisionResourceAttribute(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t t2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ChangeCollisionResourceAttribute(rt, a0, a1, a2, a3, t0, t1, t2);
    return z2::ChangeCollisionResourceAttribute(a0, a1, a2, a3, t0, t1, t2);
}

// ConstructorCollisionObjectJudgeCallbackData (0x1128898): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::ConstructorCollisionObjectJudgeCallbackData (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t ConstructorCollisionObjectJudgeCallbackData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ConstructorCollisionObjectJudgeCallbackData(rt, a0);
    return z2::ConstructorCollisionObjectJudgeCallbackData(a0);
}

// CopyCollisionFinder (0x112a350): typed by tools/typed_lift2.py (round A3; leaf)
inline uint64_t CopyCollisionFinder(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    { uint32_t addr = ADD32((uint32_t)a1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v0 = (uint64_t)((v0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v0 = (uint64_t)((v0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v1 = (uint64_t)((v1 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v1 = (uint64_t)((v1 & keepMask) | (mem >> shift))); }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 16))));
    { uint32_t addr = ADD32((uint32_t)a0, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { A1_W32B((uint32_t)a0, 16, (uint32_t)a2); return v0; }
    __builtin_unreachable();
}

// GetGeometryPointerObjectParentNodeId (0x1132a00): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::GetGeometryPointerObjectParentNodeId (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t GetGeometryPointerObjectParentNodeId(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetGeometryPointerObjectParentNodeId(rt, a0, xo);
    return z2::GetGeometryPointerObjectParentNodeId(a0, xo);
}

// GetClothWorkSize (0x1139128): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::GetClothWorkSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t GetClothWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetClothWorkSize(rt, a0);
    return z2::GetClothWorkSize(a0);
}

// manager_sub_01140630 (0x1140630): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a3 xo[2]=t0) // z3: the body is z2::manager_sub_01140630 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t manager_sub_01140630(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01140630(rt, xo);
    return z2::manager_sub_01140630(xo);
}

// manager_sub_011408E0 (0x11408e0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1)
inline uint64_t manager_sub_011408E0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    bool a3xw1 = false;
    (t1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t1, 280))));
    (t0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    a2 = A1_R32B(a1, 212);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 3))));
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, -12304))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    { const bool c = a1 == 0; (a2 = (uint32_t)((int32_t)((int32_t)ADD32(a2, (uint32_t)v0)))); if (c) goto L_11409a0; }
    v1 = A1_R32B(a2, 12);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    { const bool c = (int64_t)(int32_t)v1 == (int64_t)v0; a3 = 1u; a3xw1 = true; if (c) goto L_114095c; }
    (v0 = (uint64_t)(((uint64_t)a1_sx64(v1) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 3)))); if (c) goto L_1140940; }
    { const bool c = v1 == a3; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_1140950; }
    goto L_1140964;
L_1140940:;
    { const bool c = (int64_t)(int32_t)v1 == (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_114095c; }
    goto L_1140964;
L_1140950:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a2, 396))));
    { const bool c = (int64_t)v0 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_1140964; }
L_114095c:;
    a3 = 0u; a3xw1 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_1140964:;
    if ((int64_t)(int32_t)a3 != (int64_t)v0) { (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); goto L_11409a0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t1, 292))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294954996))));
    v1 = 0x1190000u;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    a1 = A1_R32(v1 - 0x3008u);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, a2))));
    { const bool c = a1 != a3; A1_W32B((uint32_t)v0, 0, (uint32_t)a0); if (c) goto L_114099c; }
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(a0) < (int64_t)(int32_t)128) ? 1 : 0));
    if ((int64_t)v0 == 0) goto L_11409a0;
L_114099c:;
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_11409a0:;
    { (v0 = (uint64_t)((uint64_t)RC_U64X(t0) + (uint64_t)0ULL)); if (xo) { xo[0] = a1_sx64(a2); if (a3xw1) xo[1] = a1_sx64(a3); xo[2] = t0; xo[3] = t1; } return v0; }
    __builtin_unreachable();
}

// manager_sub_01140E60 (0x1140e60): typed by tools/typed_lift2.py (round A3; leaf)
inline uint32_t manager_sub_01140E60(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t fcr31 = 0;
    v0 = A1_R32B(a0, 272);
    if (v0 != 0) goto L_1140ea0;
    v0 = A1_R32B(a1, 100);
    if (v0 != 0) goto L_1140e98;
    v1 = A1_R32B(a1, 176);
    v0 = 1u;
    if (v1 == v0) goto L_1140e98;
    v1 = A1_R32B(a2, 356);
    v0 = 2u;
    if (v1 != v0) goto L_1140ea0;
L_1140e98:;
    { v0 = 1u; return v0; }
L_1140ea0:;
    { v0 = 0u; return v0; }
    __builtin_unreachable();
}

// manager_sub_01140FD8 (0x1140fd8): typed by tools/typed_lift2.py (round A3; leaf)
inline a1::RetVF manager_sub_01140FD8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = A1_R32B(a1, 348);
    v0 = 1u;
    if (v1 == v0) { f0 = a1_flt(A1_R32B(a1, 180)); goto L_1141020; }
    { const bool c = v1 == 0; v0 = 2u; if (c) goto L_1141000; }
    { const bool c = v1 == v0; f0 = a1_flt(A1_R32B(a1, 180)); if (c) goto L_1141018; }
    f1 = a1_flt(A1_R32B(a0, 332));
    goto L_114101c;
L_1141000:;
    at = 0x4B180000u;
    at = at | 0x9680u;
    f0 = a1_flt(at);
    A1_W32B(a0, 336, a1_bits(f0));
    goto L_1141024;
L_1141018:;
    f1 = a1_flt(A1_R32B(a0, 20));
L_114101c:;
    f0 = a1f::add(f0, f1);
L_1141020:;
    A1_W32B(a0, 336, a1_bits(f0));
L_1141024:;
    v1 = A1_R32B(a1, 352);
    v0 = 1u;
    if (v1 == v0) { f0 = a1_flt(A1_R32B(a1, 320)); goto L_1141070; }
    if (v1 == 0) goto L_1141050;
    v0 = 2u;
    { const bool c = v1 == v0; f0 = a1_flt(A1_R32B(a1, 320)); if (c) goto L_1141068; }
    f1 = a1_flt(A1_R32B(a0, 332));
    goto L_114106c;
L_1141050:;
    at = 0xCB180000u;
    at = at | 0x9680u;
    f0 = a1_flt(at);
    A1_W32B(a0, 340, a1_bits(f0));
    goto L_1141074;
L_1141068:;
    f1 = a1_flt(A1_R32B(a0, 20));
L_114106c:;
    f0 = a1f::add(f0, f1);
L_1141070:;
    A1_W32B(a0, 340, a1_bits(f0));
L_1141074:;
    { v0 = 1u; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// manager_sub_011418D8 (0x11418d8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f0)
inline uint32_t manager_sub_011418D8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = A1_R32B(a2, 200);
    v0 = 1u;
    if (v1 == v0) { f0 = a1_flt(A1_R32B(a1, 332)); goto L_1141900; }
    { const bool c = v1 == 0; v0 = 2u; if (c) goto L_11418f8; }
    if (v1 == v0) { v0 = 0x1210000u; goto L_1141908; }
L_11418f8:;
    { return v0; }
L_1141900:;
    { A1_W32B(a0, 4, a1_bits(f0)); if (xo) { xo[0] = a1_bits(f0); } return v0; }
L_1141908:;
    f0 = a1_flt(A1_R32B(v0, 28356));
    A1_W32B(a0, 4, a1_bits(f0));
    { if (xo) { xo[0] = a1_bits(f0); } return v0; }
    __builtin_unreachable();
}

// manager_sub_01141E80 (0x1141e80): typed by tools/typed_lift2.py (round A3; leaf)
inline uint32_t manager_sub_01141E80(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = A1_R32B(a0, 52);
    v1 = 1u;
    { const bool c = v0 != v1; v0 = 2u; if (c) goto L_1141ea0; }
    v1 = A1_R32B(a0, 220);
    { const bool c = v1 == 0; v0 = 1u; if (c) goto L_1141ea0; }
    v0 = 2u;
L_1141ea0:;
    { return v0; }
    __builtin_unreachable();
}

// get_particle_parameter_blend_disp (0x1145ba8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=t0 xo[1]=t1) // z3: the body is z2::get_particle_parameter_blend_disp (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF get_particle_parameter_blend_disp(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, uint64_t a3, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_particle_parameter_blend_disp(rt, a0, a1, a2, a3, f12, xo);
    const z2::RetVF r = z2::get_particle_parameter_blend_disp(z2::S5729{a0}, a1, a2, a3, f12, xo);
    return a1::RetVF{r.v0, r.f0};
}

// InitTwoWayLink (0x1147a78): typed by tools/typed_lift2.py (round A3; leaf)
inline void InitTwoWayLink(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    A1_W32B(a0, 8, a1);
    A1_W32B(a0, 4, 0u);
    { A1_W32(a0, 0u); return; }
    __builtin_unreachable();
}

// AddTwoWayLinkNext (0x1147a88): typed by tools/typed_lift2.py (round A3; leaf)
inline uint32_t AddTwoWayLinkNext(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    v0 = A1_R32B(a0, 4);
    A1_W32(a1, a0);
    A1_W32B(a1, 4, v0);
    v0 = A1_R32B(a0, 4);
    if (v0 != 0) { A1_W32(v0, a1); goto L_1147aa0; }
L_1147aa0:;
    A1_W32B(a0, 4, a1);
    { v0 = 1u; return v0; }
    __builtin_unreachable();
}

// DeleteTwoWayLink (0x1147ab0): typed by tools/typed_lift2.py (round A3; leaf)
inline uint32_t DeleteTwoWayLink(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = A1_R32B(a0, 4);
    if (v1 == 0) { v1 = A1_R32(a0); goto L_1147ac8; }
    v0 = A1_R32(a0);
    A1_W32(v1, v0);
    v1 = A1_R32(a0);
L_1147ac8:;
    if (v1 == 0) { A1_W32B(a0, 4, 0u); goto L_1147adc; }
    v0 = A1_R32B(a0, 4);
    A1_W32B(v1, 4, v0);
    A1_W32B(a0, 4, 0u);
L_1147adc:;
    v0 = 1u;
    { A1_W32(a0, 0u); return v0; }
    __builtin_unreachable();
}

// adpcmSetPan (0x1157a98): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::adpcmSetPan (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t adpcmSetPan(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::adpcmSetPan(rt, a0, f12, xo);
    return z2::adpcmSetPan(a0, f12, xo);
}

// dsysFileInit (0x115a060): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=t0 xo[1]=t1) // z3: the body is z2::dsysFileInit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t dsysFileInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::dsysFileInit(rt, xo);
    return z2::dsysFileInit(xo);
}

// sheetFileGetDataAdrs (0x115cf90): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::sheetFileGetDataAdrs (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t sheetFileGetDataAdrs(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sheetFileGetDataAdrs(rt, a0, xo);
    return z2::sheetFileGetDataAdrs(a0, xo);
}

// sheetMgrSheetHeaderSearchSheetDataObj (0x115ec60): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::sheetMgrSheetHeaderSearchSheetDataObj (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t sheetMgrSheetHeaderSearchSheetDataObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sheetMgrSheetHeaderSearchSheetDataObj(rt, a0, a1);
    return z2::sheetMgrSheetHeaderSearchSheetDataObj(a0, a1);
}

// manager_sub_011629E8 (0x11629e8): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a2) // z3: the body is z2::manager_sub_011629E8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t manager_sub_011629E8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_011629E8(rt, a0, xo);
    return z2::manager_sub_011629E8(a0, xo);
}

// get_hit_region_ofst_camera_region (0x1163848): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=v0) // z3: the body is z2::get_hit_region_ofst_camera_region (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float get_hit_region_ofst_camera_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_hit_region_ofst_camera_region(rt, a0, xo);
    return z2::get_hit_region_ofst_camera_region(a0, xo);
}

// set_scissor_screen_size (0x11644d0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::set_scissor_screen_size (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t set_scissor_screen_size(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::set_scissor_screen_size(rt, a0, a1, a2, a3, xo);
    return z2::set_scissor_screen_size(a0, a1, a2, a3, xo);
}

// DecreaseDamageLockTime (0x1166e50): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f0) // z3: the body is z2::DecreaseDamageLockTime (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t DecreaseDamageLockTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::DecreaseDamageLockTime(rt, a0, f12, xo);
    return z2::DecreaseDamageLockTime(z2::S6366{a0}, f12, xo);
}

// GetDamagerClassDamageSheetType (0x1166e98): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::GetDamagerClassDamageSheetType (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t GetDamagerClassDamageSheetType(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetDamagerClassDamageSheetType(rt, a0, xo);
    return z2::GetDamagerClassDamageSheetType(z2::S6367{a0}, xo);
}

// ResetAnimeFrameTableInfo (0x11692a8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0) // z3: the body is z2::ResetAnimeFrameTableInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t ResetAnimeFrameTableInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ResetAnimeFrameTableInfo(rt, a0, a1, a2, xo);
    return z2::ResetAnimeFrameTableInfo(a0, a1, a2, xo);
}

// rintf (0x116ad80): typed by tools/typed_lift2.py (round A3; frame leaf, extra outputs xo[0]=f12 xo[1]=a0 xo[2]=a1 xo[3]=a2 xo[4]=a3 xo[5]=t0 xo[6]=t1, frame 16 bytes, 4 slot accesses) // z3: the body is z2::rintf (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF rintf(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::rintf(rt, f12, xo);
    const z2::RetVF r = z2::rintf(f12, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_set_parameter_look_at_vs_offset (0x1343eb8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14) // z3: the body is z2::GAMEUTIL_set_parameter_look_at_vs_offset (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float GAMEUTIL_set_parameter_look_at_vs_offset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_set_parameter_look_at_vs_offset(rt, a0, f12, f13, f14, f15, f16, xo);
    return z2::GAMEUTIL_set_parameter_look_at_vs_offset(z2::S6548{a0}, f12, f13, f14, f15, f16, xo);
}

// GAMEUTIL_doit_status_manager (0x13445d8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f0) // z3: the body is z2::GAMEUTIL_doit_status_manager (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t GAMEUTIL_doit_status_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_doit_status_manager(rt, a0, a1, a2, f12, xo);
    return z2::GAMEUTIL_doit_status_manager(z2::S1105{a0}, a1, a2, f12, xo);
}

// ReleaseGame (0x1345ce0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::ReleaseGame (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t ReleaseGame(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ReleaseGame(rt, a0, xo);
    return z2::ReleaseGame(a0, xo);
}

// getDemoBarFade (0x1346300): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f1) // z3: the body is z2::getDemoBarFade (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF getDemoBarFade(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getDemoBarFade(rt, xo);
    const z2::RetVF r = z2::getDemoBarFade(xo);
    return a1::RetVF{r.v0, r.f0};
}

// set_base_pitch_parameter_nico_yaw_pitch_cntrl (0x1347028): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f14 xo[1]=f15 xo[2]=f16) // z3: the body is z2::set_base_pitch_parameter_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float set_base_pitch_parameter_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13, float f14, float f15, float f16, float f17, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::set_base_pitch_parameter_nico_yaw_pitch_cntrl(rt, a0, a1, f12, f13, f14, f15, f16, f17, xo);
    return z2::set_base_pitch_parameter_nico_yaw_pitch_cntrl(z2::S6682{a0}, a1, f12, f13, f14, f15, f16, f17, xo);
}

// gamecore_sub_01347B28 (0x1347b28): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=f0) // z3: the body is z2::gamecore_sub_01347B28 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t gamecore_sub_01347B28(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01347B28(rt, a0, f12, f13, xo);
    return z2::gamecore_sub_01347B28(z2::S2788{a0}, f12, f13, xo);
}

// gamecore_sub_01347B88 (0x1347b88): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=v0 xo[1]=a3) // z3: the body is z2::gamecore_sub_01347B88 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float gamecore_sub_01347B88(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01347B88(rt, a0, a1, a2, xo);
    return z2::gamecore_sub_01347B88(z2::S6739{a0}, z2::S6740{a1}, z2::S2788{a2}, xo);
}

// backStageCheckPointSave (0x1349318): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0) // z3: the body is z2::backStageCheckPointSave (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t backStageCheckPointSave(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::backStageCheckPointSave(rt, a0, xo);
    return z2::backStageCheckPointSave(a0, xo);
}

// backStageCheckPointLoad (0x13493e0): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0) // z3: the body is z2::backStageCheckPointLoad (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t backStageCheckPointLoad(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::backStageCheckPointLoad(rt, a0, xo);
    return z2::backStageCheckPointLoad(a0, xo);
}

// _optionWorkSet (0x134ef50): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::_optionWorkSet (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void _optionWorkSet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_optionWorkSet(rt, a0, a1, xo);
    z2::_optionWorkSet(a0, a1, xo);
}

// _gameFlagSet (0x134efb0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=at xo[1]=a0 xo[2]=a1 xo[3]=a2) // z3: the body is z2::_gameFlagSet (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t _gameFlagSet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_gameFlagSet(rt, a0, xo);
    return z2::_gameFlagSet(a0, xo);
}

// _gameFlagCls (0x134eff0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2) // z3: the body is z2::_gameFlagCls (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t _gameFlagCls(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_gameFlagCls(rt, a0, xo);
    return z2::_gameFlagCls(a0, xo);
}

// _gameFlagChk (0x134f030): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1) // z3: the body is z2::_gameFlagChk (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t _gameFlagChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_gameFlagChk(rt, a0, xo);
    return z2::_gameFlagChk(a0, xo);
}

// _gameWorkSet (0x134f0a8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=at) // z3: the body is z2::_gameWorkSet (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void _gameWorkSet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_gameWorkSet(rt, a0, a1, xo);
    z2::_gameWorkSet(a0, a1, xo);
}

// _gameFWorkSet (0x134f0c0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::_gameFWorkSet (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t _gameFWorkSet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_gameFWorkSet(rt, a0, f12, xo);
    return z2::_gameFWorkSet(a0, f12, xo);
}

// _gameFWorkChk (0x134f120): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::_gameFWorkChk (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF _gameFWorkChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_gameFWorkChk(rt, a0, xo);
    const z2::RetVF r = z2::_gameFWorkChk(a0, xo);
    return a1::RetVF{r.v0, r.f0};
}

// fruitsFlagChk (0x134f1b0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0) // z3: the body is z2::fruitsFlagChk (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t fruitsFlagChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::fruitsFlagChk(rt, a0, a1, a3, xo);
    return z2::fruitsFlagChk(a0, a1, a3, xo);
}

// gameFlagCheckPointLoad (0x134f350): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2 xo[6]=t3) // z3: the body is z2::gameFlagCheckPointLoad (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t gameFlagCheckPointLoad(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gameFlagCheckPointLoad(rt, a0, a1, a2, a3, t0, t1, xo);
    return z2::gameFlagCheckPointLoad(a0, a1, a2, a3, t0, t1, xo);
}

// tailsFlagChk (0x134f820): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=t0) // z3: the body is z2::tailsFlagChk (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t tailsFlagChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::tailsFlagChk(rt, a0, a1, a3, xo);
    return z2::tailsFlagChk(a0, a1, a3, xo);
}

// gexsFlagChk (0x134f938): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0) // z3: the body is z2::gexsFlagChk (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gexsFlagChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gexsFlagChk(rt, a0, a1, a3, xo);
    return z2::gexsFlagChk(a0, a1, a3, xo);
}

// _omakeGetFlagChk (0x134fa18): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::_omakeGetFlagChk (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t _omakeGetFlagChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_omakeGetFlagChk(rt, a0, xo);
    return z2::_omakeGetFlagChk(a0, xo);
}

// _omakeSelectFlagChk (0x134fb28): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1) // z3: the body is z2::_omakeSelectFlagChk (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t _omakeSelectFlagChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_omakeSelectFlagChk(rt, a0, xo);
    return z2::_omakeSelectFlagChk(a0, xo);
}

// gameflowBossEyeCameraDisable (0x1352030): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::gameflowBossEyeCameraDisable (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gameflowBossEyeCameraDisable(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gameflowBossEyeCameraDisable(rt, a0, xo);
    return z2::gameflowBossEyeCameraDisable(a0, xo);
}

// gameModeSet (0x1352b30): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2) // z3: the body is z2::gameModeSet (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t gameModeSet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gameModeSet(rt, a0, xo);
    return z2::gameModeSet(a0, xo);
}

// gameModeCls (0x1352b88): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=v0 xo[1]=a0 xo[2]=a1 xo[3]=a2 xo[4]=a3 xo[5]=t0 xo[6]=t1) // z3: the body is z2::gameModeCls (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void gameModeCls(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gameModeCls(rt, a0, xo);
    z2::gameModeCls(a0, xo);
}

// gStatPlaceIdToSavePoint (0x1353440): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3) // z3: the body is z2::gStatPlaceIdToSavePoint (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gStatPlaceIdToSavePoint(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gStatPlaceIdToSavePoint(rt, a0, xo);
    return z2::gStatPlaceIdToSavePoint(a0, xo);
}

// gstatBootMcSetLastSaveOmakeStat (0x1353e18): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a2 xo[1]=t0) // z3: the body is z2::gstatBootMcSetLastSaveOmakeStat (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gstatBootMcSetLastSaveOmakeStat(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gstatBootMcSetLastSaveOmakeStat(rt, a0, xo);
    return z2::gstatBootMcSetLastSaveOmakeStat(a0, xo);
}

// opflowSetDemoFrame (0x13576d8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f12) // z3: the body is z2::opflowSetDemoFrame (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF opflowSetDemoFrame(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::opflowSetDemoFrame(rt, f12, xo);
    const z2::RetVF r = z2::opflowSetDemoFrame(f12, xo);
    return a1::RetVF{r.v0, r.f0};
}

// getStageChipID (0x1358888): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a3) // z3: the body is z2::getStageChipID (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF getStageChipID(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getStageChipID(rt, a0, a1, a2, xo);
    const z2::RetVF r = z2::getStageChipID(z2::S7165{a0}, z2::S7166{a1}, z2::S7167{a2}, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01358A68 (0x1358a68): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0) // z3: the body is z2::gamecore_sub_01358A68 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_01358A68(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01358A68(rt, a0, xo);
    return z2::gamecore_sub_01358A68(a0, xo);
}

// stagemanager_checkstageAlreadyLoadRequestedByStrptr (0x1365ab0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3) // z3: the body is z2::stagemanager_checkstageAlreadyLoadRequestedByStrptr (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t stagemanager_checkstageAlreadyLoadRequestedByStrptr(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::stagemanager_checkstageAlreadyLoadRequestedByStrptr(rt, a0, xo);
    return z2::stagemanager_checkstageAlreadyLoadRequestedByStrptr(a0, xo);
}

// gcGetStageData (0x1365d18): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::gcGetStageData (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gcGetStageData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gcGetStageData(rt, a0, xo);
    return z2::gcGetStageData(a0, xo);
}

// stagemanager_getStageNumberWithStageDataStrptr (0x13663d0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2) // z3: the body is z2::stagemanager_getStageNumberWithStageDataStrptr (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t stagemanager_getStageNumberWithStageDataStrptr(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::stagemanager_getStageNumberWithStageDataStrptr(rt, a0, xo);
    return z2::stagemanager_getStageNumberWithStageDataStrptr(a0, xo);
}

// PauseStageBoundaryManager (0x13678e8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1 xo[6]=t2 xo[7]=t3) // z3: the body is z2::PauseStageBoundaryManager (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t PauseStageBoundaryManager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::PauseStageBoundaryManager(rt, a0, xo);
    return z2::PauseStageBoundaryManager(a0, xo);
}

// initBgmScript (0x136a2e0): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2) // z3: the body is z2::initBgmScript (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t initBgmScript(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initBgmScript(rt, xo);
    return z2::initBgmScript(xo);
}

// gamecore_sub_0136A328 (0x136a328): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::gamecore_sub_0136A328 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_0136A328(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0136A328(rt, a0);
    return z2::gamecore_sub_0136A328(a0);
}

// GetBossPartsDamagePerParts (0x1379270): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3) // z3: the body is z2::GetBossPartsDamagePerParts (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF GetBossPartsDamagePerParts(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetBossPartsDamagePerParts(rt, a0, a1, xo);
    const z2::RetVF r = z2::GetBossPartsDamagePerParts(z2::S7509{a0}, a1, xo);
    return a1::RetVF{r.v0, r.f0};
}

// getexpressiondatapoint (0x137def8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::getexpressiondatapoint (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float getexpressiondatapoint(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getexpressiondatapoint(rt, a0, a1, xo);
    return z2::getexpressiondatapoint(a0, a1, xo);
}

// controllerAlertDisable (0x137e828): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::controllerAlertDisable (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t controllerAlertDisable(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::controllerAlertDisable(rt, a0, xo);
    return z2::controllerAlertDisable(a0, xo);
}

// gamecore_sub_01386B98 (0x1386b98): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=f0) // z3: the body is z2::gamecore_sub_01386B98 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_01386B98(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01386B98(rt, xo);
    return z2::gamecore_sub_01386B98(xo);
}

// fadeout_weakpoint_effect (0x13883b0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::fadeout_weakpoint_effect (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t fadeout_weakpoint_effect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::fadeout_weakpoint_effect(rt);
    return z2::fadeout_weakpoint_effect();
}

// cancel_fadeout_weakpoint_effect (0x13883f8): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::cancel_fadeout_weakpoint_effect (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t cancel_fadeout_weakpoint_effect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::cancel_fadeout_weakpoint_effect(rt);
    return z2::cancel_fadeout_weakpoint_effect();
}

// set_node_data_expression (0x138be30): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=v0 xo[1]=a0 xo[2]=a3) // z3: the body is z2::set_node_data_expression (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void set_node_data_expression(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint32_t a2, float f12, float f13, float f14, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::set_node_data_expression(rt, a0, a1, a2, f12, f13, f14, xo);
    z2::set_node_data_expression(a0, a1, a2, f12, f13, f14, xo);
}

// constructor_expression_change (0x138bec8): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::constructor_expression_change (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t constructor_expression_change(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::constructor_expression_change(rt, a0);
    return z2::constructor_expression_change(a0);
}

// EnableArrowWater (0x138eab0): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::EnableArrowWater (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t EnableArrowWater(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::EnableArrowWater(rt, a0, xo);
    return z2::EnableArrowWater(a0, xo);
}

// EndArrowWater (0x138eaf8): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::EndArrowWater (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t EndArrowWater(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::EndArrowWater(rt, a0, xo);
    return z2::EndArrowWater(a0, xo);
}

// gamecore_sub_01393E58 (0x1393e58): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2) // z3: the body is z2::gamecore_sub_01393E58 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_01393E58(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01393E58(rt, a0, a1, a2, a3, f12, xo);
    const z2::RetVF r = z2::gamecore_sub_01393E58(a0, a1, a2, a3, f12, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0139F3B0 (0x139f3b0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::gamecore_sub_0139F3B0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t gamecore_sub_0139F3B0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0139F3B0(rt, a0);
    return z2::gamecore_sub_0139F3B0(a0);
}

// AI_GetPosition3 (0x13d46d8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f13 xo[1]=f14 xo[2]=f16 xo[3]=f17) // z3: the body is z2::AI_GetPosition3 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float AI_GetPosition3(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetPosition3(rt, f12, f13, f14, f15, f16, f17, xo);
    return z2::AI_GetPosition3(f12, f13, f14, f15, f16, f17, xo);
}

// AI_GetInterRatio (0x13d4a28): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f14) // z3: the body is z2::AI_GetInterRatio (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float AI_GetInterRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetInterRatio(rt, f12, f13, f14, f15, f16, xo);
    return z2::AI_GetInterRatio(f12, f13, f14, f15, f16, xo);
}

// AI_GetInterRatioOutCut (0x13d4a60): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f14) // z3: the body is z2::AI_GetInterRatioOutCut (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float AI_GetInterRatioOutCut(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetInterRatioOutCut(rt, f12, f13, f14, f15, f16, xo);
    return z2::AI_GetInterRatioOutCut(f12, f13, f14, f15, f16, xo);
}

// Kite_CmpPathPoint (0x13e79c8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::Kite_CmpPathPoint (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t Kite_CmpPathPoint(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Kite_CmpPathPoint(rt, a0, a1, xo);
    return z2::Kite_CmpPathPoint(a0, z2::S8247{a1}, xo);
}

// gamecore_sub_013EF210 (0x13ef210): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::gamecore_sub_013EF210 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_013EF210(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013EF210(rt, a0, a1, a2);
    const z2::RetVF r = z2::gamecore_sub_013EF210(a0, a1, a2);
    return a1::RetVF{r.v0, r.f0};
}

// getSObjNode (0x13f0d60): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2 xo[6]=t3) // z3: the body is z2::getSObjNode (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t getSObjNode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getSObjNode(rt, a0, xo);
    return z2::getSObjNode(a0, xo);
}

// gamecore_sub_013F1290 (0x13f1290): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::gamecore_sub_013F1290 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_013F1290(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013F1290(rt, a0, xo);
    return z2::gamecore_sub_013F1290(z2::S8309{a0}, xo);
}

// gamecore_sub_013F12F0 (0x13f12f0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::gamecore_sub_013F12F0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t gamecore_sub_013F12F0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013F12F0(rt, a0, a1);
    return z2::gamecore_sub_013F12F0(a0, a1);
}

// gamecore_sub_013F1330 (0x13f1330): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1) // z3: the body is z2::gamecore_sub_013F1330 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t gamecore_sub_013F1330(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013F1330(rt, a0, xo);
    return z2::gamecore_sub_013F1330(a0, xo);
}

// gamecore_sub_013F1370 (0x13f1370): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=t0 xo[2]=t1 xo[3]=t2 xo[4]=t3) // z3: the body is z2::gamecore_sub_013F1370 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t gamecore_sub_013F1370(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013F1370(rt, a0, xo);
    return z2::gamecore_sub_013F1370(a0, xo);
}

// gamecore_sub_013F13E0 (0x13f13e0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::gamecore_sub_013F13E0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_013F13E0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013F13E0(rt, a0, a1);
    return z2::gamecore_sub_013F13E0(a0, a1);
}

// gamecore_sub_013F1430 (0x13f1430): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a3) // z3: the body is z2::gamecore_sub_013F1430 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t gamecore_sub_013F1430(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013F1430(rt, a0, a1, a2, xo);
    return z2::gamecore_sub_013F1430(a0, a1, a2, xo);
}

// gamecore_sub_013F2558 (0x13f2558): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f0) // z3: the body is z2::gamecore_sub_013F2558 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_013F2558(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013F2558(rt, a0, xo);
    return z2::gamecore_sub_013F2558(z2::S7469{a0}, xo);
}

// initWeaponSpriteStatus (0x13f95a0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::initWeaponSpriteStatus (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF initWeaponSpriteStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initWeaponSpriteStatus(rt);
    const z2::RetVF r = z2::initWeaponSpriteStatus();
    return a1::RetVF{r.v0, r.f0};
}

// get_camera_collision_data_base_filter_radius (0x140f418): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f13) // z3: the body is z2::get_camera_collision_data_base_filter_radius (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float get_camera_collision_data_base_filter_radius(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_camera_collision_data_base_filter_radius(rt, f12, f13, f14, xo);
    return z2::get_camera_collision_data_base_filter_radius(f12, f13, f14, xo);
}

// is_cliff_rise_ok_camera_place_status (0x1413538): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1) // z3: the body is z2::is_cliff_rise_ok_camera_place_status (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t is_cliff_rise_ok_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_cliff_rise_ok_camera_place_status(rt, a0, a1, xo);
    return z2::is_cliff_rise_ok_camera_place_status(a0, a1, xo);
}

// act_local_vs_ofst_camera_place_status (0x1413608): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::act_local_vs_ofst_camera_place_status (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t act_local_vs_ofst_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::act_local_vs_ofst_camera_place_status(rt, a0, a1, xo);
    return z2::act_local_vs_ofst_camera_place_status(a0, a1, xo);
}

// gamecore_sub_014144F0 (0x14144f0): typed by tools/typed_lift2.py (round A3; leaf) // z3: the body is z2::gamecore_sub_014144F0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float gamecore_sub_014144F0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_014144F0(rt, f12, f13, f14);
    return z2::gamecore_sub_014144F0(f12, f13, f14);
}

// gamecore_sub_01414E78 (0x1414e78): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f0) // z3: the body is z2::gamecore_sub_01414E78 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_01414E78(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01414E78(rt, a0, xo);
    return z2::gamecore_sub_01414E78(z2::S8591{a0}, xo);
}

// gamecore_sub_0141B6C0 (0x141b6c0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::gamecore_sub_0141B6C0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t gamecore_sub_0141B6C0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141B6C0(rt, a0, a3);
    return z2::gamecore_sub_0141B6C0(a0, a3);
}

// gamecore_sub_0141B900 (0x141b900): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f0) // z3: the body is z2::gamecore_sub_0141B900 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_0141B900(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141B900(rt, a0, a1, xo);
    return z2::gamecore_sub_0141B900(z2::S8746{a0}, a1, xo);
}

// gamecore_sub_0141BA40 (0x141ba40): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f0) // z3: the body is z2::gamecore_sub_0141BA40 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_0141BA40(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141BA40(rt, a0, f12, xo);
    return z2::gamecore_sub_0141BA40(z2::S1105{a0}, f12, xo);
}

// gamecore_sub_0141BC78 (0x141bc78): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f0) // z3: the body is z2::gamecore_sub_0141BC78 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_0141BC78(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141BC78(rt, a0, a1, f12, f13, xo);
    return z2::gamecore_sub_0141BC78(z2::S8753{a0}, z2::S8754{a1}, f12, f13, xo);
}

// add_camera_mode_common_param_segment (0x14255a0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::add_camera_mode_common_param_segment (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void add_camera_mode_common_param_segment(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::add_camera_mode_common_param_segment(rt, a0);
    z2::add_camera_mode_common_param_segment(a0);
}

// add_camera_mode_manager_segment (0x14255f0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::add_camera_mode_manager_segment (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void add_camera_mode_manager_segment(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::add_camera_mode_manager_segment(rt, a0);
    z2::add_camera_mode_manager_segment(a0);
}

// is_base_default_dir_attr_change_game_camera_param_manager (0x142c1a0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2) // z3: the body is z2::is_base_default_dir_attr_change_game_camera_param_manager (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t is_base_default_dir_attr_change_game_camera_param_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_base_default_dir_attr_change_game_camera_param_manager(rt, a0, xo);
    return z2::is_base_default_dir_attr_change_game_camera_param_manager(a0, xo);
}

// gamecore_sub_0142C7A0 (0x142c7a0): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=f0) // z3: the body is z2::gamecore_sub_0142C7A0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_0142C7A0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0142C7A0(rt, a0, a1, a2, xo);
    return z2::gamecore_sub_0142C7A0(z2::S8987{a0}, z2::S8988{a1}, a2, xo);
}

// gamecore_sub_01430248 (0x1430248): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=f0 xo[1]=f12 xo[2]=a3 xo[3]=t2 xo[4]=t3) // z3: the body is z2::gamecore_sub_01430248 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_01430248(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t a3, uint64_t t0, uint32_t t1, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01430248(rt, a0, a1, a2, a3, t0, t1, f12, xo);
    return z2::gamecore_sub_01430248(a0, z2::S9017{a1}, a2, a3, t0, t1, f12, xo);
}

// getPathDataAddr (0x1433340): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0) // z3: the body is z2::getPathDataAddr (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t getPathDataAddr(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getPathDataAddr(rt, a0, a1, xo);
    return z2::getPathDataAddr(a0, a1, xo);
}

// gamecore_sub_01434610 (0x1434610): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2) // z3: the body is z2::gamecore_sub_01434610 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_01434610(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01434610(rt, a0, a1, a2, xo);
    return z2::gamecore_sub_01434610(a0, a1, a2, xo);
}

// calcDownSpeedRatio (0x1437f28): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f12 xo[1]=f13) // z3: the body is z2::calcDownSpeedRatio (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float calcDownSpeedRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::calcDownSpeedRatio(rt, f12, f13, f14, xo);
    return z2::calcDownSpeedRatio(f12, f13, f14, xo);
}

// gamecore_sub_0143D6F8 (0x143d6f8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::gamecore_sub_0143D6F8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_0143D6F8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0143D6F8(rt, a0, xo);
    return z2::gamecore_sub_0143D6F8(z2::S9022{a0}, xo);
}

// setRunStopTurnAngleFastLegCtrlWork (0x1440f48): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f12) // z3: the body is z2::setRunStopTurnAngleFastLegCtrlWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float setRunStopTurnAngleFastLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setRunStopTurnAngleFastLegCtrlWork(rt, a0, f12, xo);
    return z2::setRunStopTurnAngleFastLegCtrlWork(z2::S9219{a0}, f12, xo);
}

// gamecore_sub_01441020 (0x1441020): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::gamecore_sub_01441020 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_01441020(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01441020(rt, a0, xo);
    return z2::gamecore_sub_01441020(a0, xo);
}

// gamecore_sub_01441210 (0x1441210): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2) // z3: the body is z2::gamecore_sub_01441210 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_01441210(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01441210(rt, a0, a1, xo);
    return z2::gamecore_sub_01441210(z2::S9222{a0}, a1, xo);
}

// gamecore_sub_01444370 (0x1444370): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f0 xo[1]=a2) // z3: the body is z2::gamecore_sub_01444370 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t gamecore_sub_01444370(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01444370(rt, a0, a1, xo);
    return z2::gamecore_sub_01444370(z2::S9243{a0}, a1, xo);
}

// adjustAnglePI (0x1446f80): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f12) // z3: the body is z2::adjustAnglePI (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float adjustAnglePI(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::adjustAnglePI(rt, f12, xo);
    return z2::adjustAnglePI(f12, xo);
}

// initBeardIKWork (0x145f0e8): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::initBeardIKWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t initBeardIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initBeardIKWork(rt, a2);
    return z2::initBeardIKWork(a2);
}

// setRatioGazeIKWork (0x1461758): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f0) // z3: the body is z2::setRatioGazeIKWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t setRatioGazeIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setRatioGazeIKWork(rt, a0, f12, f13, f14, xo);
    return z2::setRatioGazeIKWork(z2::S9419{a0}, f12, f13, f14, xo);
}

// setWormIKNodeLimit (0x14647f0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::setWormIKNodeLimit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t setWormIKNodeLimit(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setWormIKNodeLimit(rt, a0, f12);
    return z2::setWormIKNodeLimit(a0, f12);
}

// kernel_sub_001AD958 (0x1ad958): typed by tools/typed_lift2.py (round A3; loop frame calls, frame 112 bytes, 24 slot accesses) // z3: the body is z2::kernel_sub_001AD958 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t kernel_sub_001AD958(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::kernel_sub_001AD958(rt, a0, a1, a2);
    return z2::kernel_sub_001AD958(a0, a1, a2);
}

// Sg2CtrlInit (0x1cc278): typed by tools/typed_lift2.py (round A3; loop frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::Sg2CtrlInit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t Sg2CtrlInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2CtrlInit(rt);
    return z2::Sg2CtrlInit();
}

// GAMEUTIL_reset_interp_value_cntrl (0x1084428): typed by tools/typed_lift2.py (round A3; frame calls, extra outputs xo[0]=v0, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_reset_interp_value_cntrl (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float GAMEUTIL_reset_interp_value_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_reset_interp_value_cntrl(rt, a0, f12, xo);
    return z2::GAMEUTIL_reset_interp_value_cntrl(a0, f12, xo);
}

// constructor_double_spring_interp_cntrl (0x1084528): typed by tools/typed_lift2.py (round A3; frame calls, extra outputs xo[0]=f13 xo[1]=f14 xo[2]=f15 xo[3]=f20, frame 32 bytes, 2 slot accesses) // z3: the body is z2::constructor_double_spring_interp_cntrl (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void constructor_double_spring_interp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f20, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::constructor_double_spring_interp_cntrl(rt, a0, f12, f20, xo);
    z2::constructor_double_spring_interp_cntrl(a0, f12, f20, xo);
}

// constructor_double_spring_interp_cntrl3D (0x10845f8): typed by tools/typed_lift2.py (round A3; loop frame calls, extra outputs xo[0]=f14 xo[1]=f15 xo[2]=f20 xo[3]=f21 xo[4]=a2 xo[5]=a3 xo[6]=t0 xo[7]=t1, frame 32 bytes, 4 slot accesses) // z3: the body is z2::constructor_double_spring_interp_cntrl3D (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t constructor_double_spring_interp_cntrl3D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f20, float f21, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::constructor_double_spring_interp_cntrl3D(rt, a0, f12, f13, f20, f21, xo);
    return z2::constructor_double_spring_interp_cntrl3D(a0, f12, f13, f20, f21, xo);
}

// manager_sub_010DF5D0 (0x10df5d0): typed by tools/typed_lift2.py (round A3; loop frame calls, frame 32 bytes, 0 slot accesses) // z3: the body is z2::manager_sub_010DF5D0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t manager_sub_010DF5D0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010DF5D0(rt, a0, a1);
    return z2::manager_sub_010DF5D0(a0, a1);
}

// SetScriptLayoutObjLetterProcMode (0x110d0a0): typed by tools/typed_lift2.py (round A3; frame calls, extra outputs xo[0]=a2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SetScriptLayoutObjLetterProcMode (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SetScriptLayoutObjLetterProcMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetScriptLayoutObjLetterProcMode(rt, a0, a1, xo);
    return z2::SetScriptLayoutObjLetterProcMode(a0, a1, xo);
}

// gStatGetHorseDemoStageIndex (0x13538e8): typed by tools/typed_lift2.py (round A3; loop frame calls, frame 48 bytes, 0 slot accesses) // z3: the body is z2::gStatGetHorseDemoStageIndex (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t gStatGetHorseDemoStageIndex(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gStatGetHorseDemoStageIndex(rt, a0);
    return z2::gStatGetHorseDemoStageIndex(a0);
}

// getPlayerMaxGripRatio (0x13586d0): typed by tools/typed_lift2.py (round A3; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::getPlayerMaxGripRatio (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF getPlayerMaxGripRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getPlayerMaxGripRatio(rt, a0, f0);
    const z2::RetVF r = z2::getPlayerMaxGripRatio(a0, f0);
    return a1::RetVF{r.v0, r.f0};
}

// initGameObject (0x1366d20): typed by tools/typed_lift2.py (round A3; loop frame calls, frame 48 bytes, 0 slot accesses) // z3: the body is z2::initGameObject (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t initGameObject(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initGameObject(rt, a0, a1);
    return z2::initGameObject(a0, a1);
}

// gamecore_sub_013AE748 (0x13ae748): typed by tools/typed_lift2.py (round A3; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE748 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline void gamecore_sub_013AE748(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE748(rt, a0);
    z2::gamecore_sub_013AE748(a0);
}

// gamecore_sub_013F3378 (0x13f3378): typed by tools/typed_lift2.py (round A3; frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f20, frame 48 bytes, 2 slot accesses) // z3: the body is z2::gamecore_sub_013F3378 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_013F3378(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f20, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013F3378(rt, a0, a1, f12, f13, f20, xo);
    const z2::RetVF r = z2::gamecore_sub_013F3378(a0, a1, f12, f13, f20, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_013F3778 (0x13f3778): typed by tools/typed_lift2.py (round A3; frame calls, extra outputs xo[0]=f12 xo[1]=f13, frame 32 bytes, 2 slot accesses) // z3: the body is z2::gamecore_sub_013F3778 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_013F3778(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f20, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013F3778(rt, a0, f20, xo);
    const z2::RetVF r = z2::gamecore_sub_013F3778(a0, f20, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_013F3868 (0x13f3868): typed by tools/typed_lift2.py (round A3; frame calls, extra outputs xo[0]=f12 xo[1]=f13, frame 48 bytes, 2 slot accesses) // z3: the body is z2::gamecore_sub_013F3868 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF gamecore_sub_013F3868(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f20, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013F3868(rt, a0, f20, xo);
    const z2::RetVF r = z2::gamecore_sub_013F3868(a0, f20, xo);
    return a1::RetVF{r.v0, r.f0};
}

// checkChangeWeaponTypeSwordToOther (0x13ff4a8): typed by tools/typed_lift2.py (round A3; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::checkChangeWeaponTypeSwordToOther (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t checkChangeWeaponTypeSwordToOther(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::checkChangeWeaponTypeSwordToOther(rt, a0, a1);
    return z2::checkChangeWeaponTypeSwordToOther(a0, a1);
}

// initWeapon (0x14072f8): typed by tools/typed_lift2.py (round A3; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::initWeapon (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline a1::RetVF initWeapon(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initWeapon(rt);
    const z2::RetVF r = z2::initWeapon();
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_014140B8 (0x14140b8): typed by tools/typed_lift2.py (round A3; frame calls, extra outputs xo[0]=f20, frame 32 bytes, 2 slot accesses) // z3: the body is z2::gamecore_sub_014140B8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline float gamecore_sub_014140B8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, float f0, float f20, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_014140B8(rt, a0, a1, f0, f20, xo);
    return z2::gamecore_sub_014140B8(a0, z2::S1105{a1}, f0, f20, xo);
}

// is_view_angle_zoom_game_camera (0x1425518): typed by tools/typed_lift2.py (round A3; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::is_view_angle_zoom_game_camera (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t is_view_angle_zoom_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_view_angle_zoom_game_camera(rt, a0);
    return z2::is_view_angle_zoom_game_camera(a0);
}

// SCRConditionInvisibilityCloak (0x1459a20): typed by tools/typed_lift2.py (round A3; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionInvisibilityCloak (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SCRConditionInvisibilityCloak(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionInvisibilityCloak(rt);
    return z2::SCRConditionInvisibilityCloak();
}

// SCRConditionGetOmakeFlag (0x1459a38): typed by tools/typed_lift2.py (round A3; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionGetOmakeFlag (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint64_t SCRConditionGetOmakeFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionGetOmakeFlag(rt, a1);
    return z2::SCRConditionGetOmakeFlag(a1);
}

// eventBgmAllClose (0x145aeb0): typed by tools/typed_lift2.py (round A3; loop frame calls, extra outputs xo[0]=f12 xo[1]=a1, frame 32 bytes, 0 slot accesses) // z3: the body is z2::eventBgmAllClose (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)
inline uint32_t eventBgmAllClose(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::eventBgmAllClose(rt, a1, xo);
    return z2::eventBgmAllClose(a1, xo);
}
