// z2_stubs.inc: the thunks round Z2's retired generated bodies run (tools/z3b_rewrite.py; docs/decomp_z3b.md). Generated:
// do not edit. Included in namespace z2s of z2_stubs.cpp: each reads its arguments from the guest registers, calls the
// native and writes the result back (r: the call's registers, z2_stubs.cpp).

void t_SetHeapStartPoint(const R &r) { sx(r, z2::SetHeapStartPoint(u32(r, 4))); ret(r); } // 0x101a30
void t_GetHeapCurrentPoint(const R &r) { sx(r, z2::GetHeapCurrentPoint()); ret(r); } // 0x101a48
void t_LoaderSysCheckCDBootMode(const R &r) { sx(r, z2::LoaderSysCheckCDBootMode()); ret(r); } // 0x102fe0
void t_LoaderSysSendAbort(const R &r) { z2::LoaderSysSendAbort(); ret(r); } // 0x1032f0
void t_LoaderSysFlushPrint(const R &r) { z2::LoaderSysFlushPrint(); ret(r); } // 0x1032f8
void t_LoaderSysGetBootArg(const R &r) { sx(r, z2::LoaderSysGetBootArg()); ret(r); } // 0x103ca8
void t_LoaderSysHookPoint(const R &r) { z2::LoaderSysHookPoint(); ret(r); } // 0x103e90
void t_initmemprintf(const R &r) { z2::initmemprintf(); ret(r); } // 0x104088
void t_padSysGet(const R &r) { sx(r, z2::padSysGet(u32(r, 4))); ret(r); } // 0x104e78
void t_LoaderSysSetPowerOffCallBackFunc(const R &r) { z2::LoaderSysSetPowerOffCallBackFunc(u32(r, 4)); ret(r); } // 0x104f58
void t_SetLocate(const R &r) { z2::SetLocate(u32(r, 4), u32(r, 5)); ret(r); } // 0x106380
void t_PutChar(const R &r) { sx(r, z2::PutChar(u32(r, 4), u32(r, 5))); ret(r); } // 0x106b58
void t_sub_00107D90(const R &r) { ru64(r, z2::sub_00107D90(u64(r, 4))); ret(r); } // 0x107d90
void t_sub_00109268(const R &r) { sx(r, z2::sub_00109268(z2::S0368{u32(r, 4)})); ret(r); } // 0x109268
void t_ps2___sceKernlGetEhSemaId(const R &r) { sx(r, z2::ps2___sceKernlGetEhSemaId()); ret(r); } // 0x10fbe8
void t_GetTimerPreScaleFactor(const R &r) { sx(r, z2::GetTimerPreScaleFactor()); ret(r); } // 0x110640
void t_sub_00110998(const R &r) { sx(r, z2::sub_00110998(z2::S0513{u32(r, 4)})); ret(r); } // 0x110998
void t_iGetTimerUsedUnusedCounters(const R &r) { sx(r, z2::iGetTimerUsedUnusedCounters(u64(r, 4), u64(r, 5))); ret(r); } // 0x110ef0
void t_sceSifRemoveRebootNotifyHandler(const R &r) { sx(r, z2::sceSifRemoveRebootNotifyHandler(u64(r, 4))); ret(r); } // 0x111c50
void t_ioctl(const R &r) { sx(r, z2::ioctl()); ret(r); } // 0x111fc0
void t_isatty(const R &r) { sx(r, z2::isatty()); ret(r); } // 0x112080
void t_sub_00112358(const R &r) { sx(r, z2::sub_00112358(u32(r, 4))); ret(r); } // 0x112358
void t_sub_00112380(const R &r) { sx(r, z2::sub_00112380(u64(r, 4))); ret(r); } // 0x112380
void t_sub_001123C0(const R &r) { sx(r, z2::sub_001123C0(u64(r, 4))); ret(r); } // 0x1123c0
void t_sub_001128A0(const R &r) { sx(r, z2::sub_001128A0(z2::S0612{u32(r, 4)}, z2::S0613{u32(r, 5)})); ret(r); } // 0x1128a0
void t_sub_001128C0(const R &r) { sx(r, z2::sub_001128C0(z2::S0614{u32(r, 4)}, z2::S0615{u32(r, 5)})); ret(r); } // 0x1128c0
void t_sub_001148B8(const R &r) { ru64(r, z2::sub_001148B8(u64(r, 4))); ret(r); } // 0x1148b8
void t__sceCdSC(const R &r) { ru64(r, z2::_sceCdSC(z2::S0711{u32(r, 5)}, u64(r, 4))); ret(r); } // 0x117a00
void t_sub_00119AA0(const R &r) { sx(r, z2::sub_00119AA0(z2::S0757{u32(r, 4)})); ret(r); } // 0x119aa0
void t_ps2__SceMcComGetSysInfo(const R &r) { sx(r, z2::ps2__SceMcComGetSysInfo(u32(r, 4))); ret(r); } // 0x120f18
void t_sceNetcnfifSetFNoDecode(const R &r) { ru64(r, z2::sceNetcnfifSetFNoDecode(u32(r, 4))); ret(r); } // 0x122448
void t_ps2___errno(const R &r) { sx(r, z2::ps2___errno()); ret(r); } // 0x127528
void t_sub_00128B00(const R &r) { ru64(r, z2::sub_00128B00()); ret(r); } // 0x128b00
void t_sub_0012D7F0(const R &r) { sx(r, z2::sub_0012D7F0(z2::S0994{u32(r, 4)}, u32(r, 5), u32(r, 6), u32(r, 7))); ret(r); } // 0x12d7f0
void t__localeconv_r(const R &r) { sx(r, z2::_localeconv_r()); ret(r); } // 0x12e520
void t__hi0bits(const R &r) { ru64(r, z2::_hi0bits(u64(r, 4))); ret(r); } // 0x12eaf8
void t__lo0bits(const R &r) { sx(r, z2::_lo0bits(z2::S1024{u32(r, 4)})); ret(r); } // 0x12eb78
void t_isnan(const R &r) { ru64(r, z2::isnan(u64(r, 4))); ret(r); } // 0x12fa00
void t_iosCdStStop(const R &r) { z2::iosCdStStop(); ret(r); } // 0x1ace28
void t_iosCdStSkip(const R &r) { ru64(r, z2::iosCdStSkip(u64(r, 4))); ret(r); } // 0x1acf40
void t_iosCdSetErrorCallback(const R &r) { sx(r, z2::iosCdSetErrorCallback(u32(r, 4), u32(r, 5))); ret(r); } // 0x1acfb8
void t_iosInitDebPc(const R &r) { z2::iosInitDebPc(); ret(r); } // 0x1ad140
void t_iosStopPc(const R &r) { z2::iosStopPc(); ret(r); } // 0x1ad148
void t_iosDebPcVsyncCounterCheck(const R &r) { z2::iosDebPcVsyncCounterCheck(); ret(r); } // 0x1ad150
void t_iosGetCnt0Pc(const R &r) { ru64(r, z2::iosGetCnt0Pc()); ret(r); } // 0x1ad158
void t_iosGetCnt1Pc(const R &r) { ru64(r, z2::iosGetCnt1Pc()); ret(r); } // 0x1ad160
void t_InitDebPc(const R &r) { z2::InitDebPc(); ret(r); } // 0x1ad168
void t_iosGetClock(const R &r) { sx(r, z2::iosGetClock(z2::S1076{u32(r, 4)})); ret(r); } // 0x1ad1f0
void t_iosEE2IopEndChk(const R &r) { sx(r, z2::iosEE2IopEndChk()); ret(r); } // 0x1ad948
void t_iosCreateIopMgr(const R &r) { z2::iosCreateIopMgr(); ret(r); } // 0x1ad950
void t_iosGetMallocPtn(const R &r) { sx(r, z2::iosGetMallocPtn(u32(r, 4))); ret(r); } // 0x1b0530
void t_iosGetMallocRootPtnRemainSize(const R &r) { sx(r, z2::iosGetMallocRootPtnRemainSize()); ret(r); } // 0x1b0558
void t_addMemoryDebugCallback(const R &r) { sx(r, z2::addMemoryDebugCallback(u32(r, 4))); ret(r); } // 0x1b06a8
void t_getMemorySafetyLockFlag(const R &r) { sx(r, z2::getMemorySafetyLockFlag()); ret(r); } // 0x1b06b8
void t_iosInitMessageSystem(const R &r) { z2::iosInitMessageSystem(); ret(r); } // 0x1b12b0
void t_iosPadEntryTickFunc(const R &r) { sx(r, z2::iosPadEntryTickFunc(u32(r, 4))); ret(r); } // 0x1b27a0
void t_iosCreatePrintMgr(const R &r) { z2::iosCreatePrintMgr(); ret(r); } // 0x1b29e8
void t_iosGetPrintfMode(const R &r) { sx(r, z2::iosGetPrintfMode()); ret(r); } // 0x1b29f0
void t_endSCEDemo(const R &r) { z2::endSCEDemo(); ret(r); } // 0x1b34f0
void t_Init_ShockVoiceSet(const R &r) { sx(r, z2::Init_ShockVoiceSet(z2::S1308{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x1b3c18
void t_Shock_SetShockVoiceSet(const R &r) { ru64(r, z2::Shock_SetShockVoiceSet(u32(r, 5), u64(r, 4))); ret(r); } // 0x1b3d10
void t_Init_Player(const R &r) { sx(r, z2::Init_Player(z2::S1311{u32(r, 4)})); ret(r); } // 0x1b3d48
void t_Init_Controler(const R &r) { z2::Init_Controler(z2::S1312{u32(r, 4)}); ret(r); } // 0x1b3d88
void t_kernel_sub_001B40C8(const R &r) { ru64(r, z2::kernel_sub_001B40C8()); ret(r); } // 0x1b40c8
void t_kernel_sub_001B4118(const R &r) { z2::kernel_sub_001B4118(z2::S1317{u32(r, 4)}); ret(r); } // 0x1b4118
void t_IosGetMergeDataFileName(const R &r) { sx(r, z2::IosGetMergeDataFileName()); ret(r); } // 0x1b5f18
void t_GetSymbolByIndex(const R &r) { sx(r, z2::GetSymbolByIndex(u32(r, 4), u32(r, 5))); ret(r); } // 0x1b6798
void t_isysGetModuleObjMallocSize(const R &r) { sx(r, z2::isysGetModuleObjMallocSize(u32(r, 4))); ret(r); } // 0x1b6880
void t_GetExecModuleSize(const R &r) { sx(r, z2::GetExecModuleSize()); ret(r); } // 0x1b69b8
void t_getModuleSize(const R &r) { sx(r, z2::getModuleSize(z2::S1379{u32(r, 4)})); ret(r); } // 0x1b69c8
void t_isysCreateExceptionThread(const R &r) { z2::isysCreateExceptionThread(); ret(r); } // 0x1b7b58
void t_iosCubicBezier(const R &r) { fo(r, z2::iosCubicBezier(z2::S1395{u32(r, 4)}, f(r, 12))); ret(r); } // 0x1b7b78
void t_iosFourthBezier(const R &r) { fo(r, z2::iosFourthBezier(z2::S1400{u32(r, 4)}, f(r, 12))); ret(r); } // 0x1b7c20
void t_iosFloatModulo(const R &r) { fo(r, z2::iosFloatModulo(f(r, 12), f(r, 13))); ret(r); } // 0x1b9308
void t_iosIColToMvecSl(const R &r) { sx(r, z2::iosIColToMvecSl(z2::S1609{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x1ba428
void t_GetCurrentQuaternion(const R &r) { sx(r, z2::GetCurrentQuaternion()); ret(r); } // 0x1bb868
void t_GetLastQuaternion(const R &r) { sx(r, z2::GetLastQuaternion()); ret(r); } // 0x1bb888
void t_iosGetACos(const R &r) { fo(r, z2::iosGetACos(u32(r, 4))); ret(r); } // 0x1be2e8
void t_iosGetASin(const R &r) { fo(r, z2::iosGetASin()); ret(r); } // 0x1be4d8
void t_iosGetATan2(const R &r) { fo(r, z2::iosGetATan2()); ret(r); } // 0x1be4e8
void t_resetArcFuncCall(const R &r) { sx(r, z2::resetArcFuncCall()); ret(r); } // 0x1be4f8
void t_iosGetTableSin(const R &r) { vf(r, z2::iosGetTableSin(u32(r, 4))); ret(r); } // 0x1be520
void t_iosDumpFVector(const R &r) { z2::iosDumpFVector(); ret(r); } // 0x1be8e0
void t_iosDumpIVector(const R &r) { z2::iosDumpIVector(); ret(r); } // 0x1be8e8
void t_iosGetScaleInverseVector(const R &r) { fo(r, z2::iosGetScaleInverseVector(z2::S1828{u32(r, 4)}, z2::S1829{u32(r, 5)})); ret(r); } // 0x1be980
void t_iosSetDCViewPort(const R &r) { ru64(r, z2::iosSetDCViewPort(u64(r, 4), u64(r, 5), u64(r, 6), u64(r, 7), u64(r, 8))); ret(r); } // 0x1bf0b0
void t_iosGetRootDC(const R &r) { sx(r, z2::iosGetRootDC()); ret(r); } // 0x1bf2d8
void t_iosGetCurrentDC(const R &r) { sx(r, z2::iosGetCurrentDC()); ret(r); } // 0x1bf308
void t_iosGetDCGroup(const R &r) { sx(r, z2::iosGetDCGroup()); ret(r); } // 0x1bf420
void t_kernel_sub_001BF430(const R &r) { z2::kernel_sub_001BF430(); ret(r); } // 0x1bf430
void t_kernel_sub_001BF438(const R &r) { z2::kernel_sub_001BF438(); ret(r); } // 0x1bf438
void t_iosDlGetTransAdrs(const R &r) { sx(r, z2::iosDlGetTransAdrs()); ret(r); } // 0x1bfb80
void t_iosGetPacketPtrPath1(const R &r) { sx(r, z2::iosGetPacketPtrPath1()); ret(r); } // 0x1bfba8
void t_iosSetPacketPtrPath1(const R &r) { sx(r, z2::iosSetPacketPtrPath1(u32(r, 4))); ret(r); } // 0x1bfbf0
void t_iosDlChainHead(const R &r) { ru64(r, z2::iosDlChainHead(u64(r, 4), u64(r, 5))); ret(r); } // 0x1bfc30
void t_iosDlChainHeadCurrent(const R &r) { ru64(r, z2::iosDlChainHeadCurrent(u64(r, 4))); ret(r); } // 0x1bfdc0
void t_iosDlGetWorkBufId(const R &r) { sx(r, z2::iosDlGetWorkBufId()); ret(r); } // 0x1c0138
void t_iosDlGetTransBufId(const R &r) { sx(r, z2::iosDlGetTransBufId()); ret(r); } // 0x1c0150
void t_iosDlGetEndAdrs(const R &r) { sx(r, z2::iosDlGetEndAdrs()); ret(r); } // 0x1c0168
void t_iosDlGetLayerNum(const R &r) { sx(r, z2::iosDlGetLayerNum()); ret(r); } // 0x1c02c8
void t_iosDlCheckAdrs(const R &r) { sx(r, z2::iosDlCheckAdrs(u64(r, 4))); ret(r); } // 0x1c03b8
void t_iosDlCheckSize(const R &r) { sx(r, z2::iosDlCheckSize()); ret(r); } // 0x1c03f0
void t_iosAllocPacketPtrPath1UnCachedA(const R &r) { sx(r, z2::iosAllocPacketPtrPath1UnCachedA(u32(r, 4))); ret(r); } // 0x1c0480
void t_getDispScreenWidth(const R &r) { sx(r, z2::getDispScreenWidth()); ret(r); } // 0x1c2018
void t_getDispScreenHeight(const R &r) { sx(r, z2::getDispScreenHeight()); ret(r); } // 0x1c2028
void t_getDrawScreenWidth(const R &r) { sx(r, z2::getDrawScreenWidth()); ret(r); } // 0x1c2038
void t_getDrawScreenHeight(const R &r) { sx(r, z2::getDrawScreenHeight()); ret(r); } // 0x1c2048
void t_getDispBufferAddressTBP(const R &r) { ru64(r, z2::getDispBufferAddressTBP()); ret(r); } // 0x1c20e8
void t_getDispBufferAddressFBP(const R &r) { ru64(r, z2::getDispBufferAddressFBP()); ret(r); } // 0x1c20f0
void t_getZBufferAddressTBP(const R &r) { sx(r, z2::getZBufferAddressTBP()); ret(r); } // 0x1c2158
void t_getZBufferAddressFBP(const R &r) { sx(r, z2::getZBufferAddressFBP()); ret(r); } // 0x1c2178
void t_getScreenOffsetX(const R &r) { sx(r, z2::getScreenOffsetX()); ret(r); } // 0x1c2208
void t_getScreenOffsetY(const R &r) { sx(r, z2::getScreenOffsetY()); ret(r); } // 0x1c2218
void t_getAntiAlias(const R &r) { sx(r, z2::getAntiAlias()); ret(r); } // 0x1c2228
void t_getProgressiveMode(const R &r) { sx(r, z2::getProgressiveMode()); ret(r); } // 0x1c2238
void t_iosGetField(const R &r) { ru64(r, z2::iosGetField()); ret(r); } // 0x1c28b0
void t_iosSetSyncNoReturnFunc(const R &r) { sx(r, z2::iosSetSyncNoReturnFunc(u32(r, 4))); ret(r); } // 0x1c2a68
void t_iosWaitDMA(const R &r) { ru64(r, z2::iosWaitDMA()); ret(r); } // 0x1c2b98
void t_getCRTCoffsetU(const R &r) { sx(r, z2::getCRTCoffsetU()); ret(r); } // 0x1c2be8
void t_getCRTCoffsetV(const R &r) { sx(r, z2::getCRTCoffsetV()); ret(r); } // 0x1c2bf8
void t_iosSetIStartFunc(const R &r) { sx(r, z2::iosSetIStartFunc(u32(r, 4))); ret(r); } // 0x1c3720
void t_iosSetGpFinishFunc(const R &r) { sx(r, z2::iosSetGpFinishFunc(u32(r, 4))); ret(r); } // 0x1c3730
void t_iosSetIFinishFunc(const R &r) { sx(r, z2::iosSetIFinishFunc(u32(r, 4))); ret(r); } // 0x1c3740
void t_getIntrGpCount(const R &r) { ru64(r, z2::getIntrGpCount()); ret(r); } // 0x1c3750
void t_iosSetDlTransFunc(const R &r) { sx(r, z2::iosSetDlTransFunc(u32(r, 4))); ret(r); } // 0x1c3768
void t_iosSetVSchedulerFunc(const R &r) { sx(r, z2::iosSetVSchedulerFunc(u32(r, 4))); ret(r); } // 0x1c3778
void t_getSpriteDrawFirst(const R &r) { sx(r, z2::getSpriteDrawFirst()); ret(r); } // 0x1c5b48
void t_gsReglist(const R &r) { z2::gsReglist(); ret(r); } // 0x1c5b58
void t_isysSetObjImmediateDeleteFunc(const R &r) { z2::isysSetObjImmediateDeleteFunc(z2::S1999{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1c7540
void t_isysInitGroup(const R &r) { z2::isysInitGroup(z2::S2007{u32(r, 4)}); ret(r); } // 0x1c7658
void t_isysObjDeleteLock(const R &r) { sx(r, z2::isysObjDeleteLock(z2::S1447{u32(r, 4)})); ret(r); } // 0x1c7680
void t_isysGetLinkMax(const R &r) { sx(r, z2::isysGetLinkMax()); ret(r); } // 0x1c79a8
void t_isysGetObjIdentifierByObj(const R &r) { sx(r, z2::isysGetObjIdentifierByObj(z2::S2019{u32(r, 4)})); ret(r); } // 0x1c79b0
void t_iosGetISchedulerExecCnt(const R &r) { sx(r, z2::iosGetISchedulerExecCnt()); ret(r); } // 0x1c7fa0
void t_ischedRestart(const R &r) { sx(r, z2::ischedRestart()); ret(r); } // 0x1c7ff0
void t_iosSetISchedulerSubthreadTask(const R &r) { sx(r, z2::iosSetISchedulerSubthreadTask(u32(r, 4))); ret(r); } // 0x1c8028
void t_iosSetIVSyncMode(const R &r) { sx(r, z2::iosSetIVSyncMode(u32(r, 4))); ret(r); } // 0x1c8038
void t_iosGetIVSyncMode(const R &r) { sx(r, z2::iosGetIVSyncMode()); ret(r); } // 0x1c8048
void t_vschedSetNextFrameForceGarbage(const R &r) { sx(r, z2::vschedSetNextFrameForceGarbage()); ret(r); } // 0x1c8058
void t_GetGarbageTime(const R &r) { ru64(r, z2::GetGarbageTime()); ret(r); } // 0x1c8068
void t_init_letter(const R &r) { sx(r, z2::init_letter(z2::S2076{u32(r, 4)}, z2::S2077{u32(r, 5)}, z2::S2078{u32(r, 6)})); ret(r); } // 0x1c84c0
void t_is_hope_letter_type(const R &r) { ru64(r, z2::is_hope_letter_type(z2::S2079{u32(r, 4)}, u64(r, 5))); ret(r); } // 0x1c84d8
void t_get_letter_contents_data(const R &r) { sx(r, z2::get_letter_contents_data(z2::S2080{u32(r, 4)})); ret(r); } // 0x1c84e8
void t_increment_letter_refcount(const R &r) { sx(r, z2::increment_letter_refcount(z2::S2083{u32(r, 4)})); ret(r); } // 0x1c8500
void t_is_letter_reach_time(const R &r) { vf(r, z2::is_letter_reach_time(z2::S2092{u32(r, 4)}, f(r, 12))); ret(r); } // 0x1c8570
void t_is_init_letter_called(const R &r) { sx(r, z2::is_init_letter_called(z2::S2093{u32(r, 4)})); ret(r); } // 0x1c8598
void t_get_reference_letter_type(const R &r) { sx(r, z2::get_reference_letter_type(z2::S2094{u32(r, 4)})); ret(r); } // 0x1c85a0
void t_get_letter_receiver_obj_group(const R &r) { sx(r, z2::get_letter_receiver_obj_group(z2::S2095{u32(r, 4)})); ret(r); } // 0x1c85a8
void t_get_letter_receiver_data(const R &r) { sx(r, z2::get_letter_receiver_data(z2::S2083{u32(r, 4)})); ret(r); } // 0x1c85b0
void t_get_total_letter_in_post(const R &r) { sx(r, z2::get_total_letter_in_post(z2::S2120{u32(r, 4)})); ret(r); } // 0x1c88f8
void t_kernel_sub_001C8948(const R &r) { z2::kernel_sub_001C8948(z2::S2122{u32(r, 4)}); ret(r); } // 0x1c8948
void t_constructor_letter_type(const R &r) { sx(r, z2::constructor_letter_type(z2::S2125{u32(r, 4)})); ret(r); } // 0x1c8ad0
void t_iosGetDataSizeOfFont(const R &r) { sx(r, z2::iosGetDataSizeOfFont(u32(r, 4))); ret(r); } // 0x1c90d0
void t_iosGetFontDataWithJIS(const R &r) { ru64(r, z2::iosGetFontDataWithJIS(u64(r, 4), u64(r, 5), u64(r, 6))); ret(r); } // 0x1c9160
void t_iosGetFontIDWithJIS(const R &r) { sx(r, z2::iosGetFontIDWithJIS(u32(r, 4))); ret(r); } // 0x1c9470
void t_iosEntryLocaleFontNoLoad(const R &r) { ru64(r, z2::iosEntryLocaleFontNoLoad(u64(r, 4), u64(r, 5))); ret(r); } // 0x1c9620
void t_iosGet2ByteCharCode(const R &r) { sx(r, z2::iosGet2ByteCharCode(z2::S2159{u32(r, 4)})); ret(r); } // 0x1c9708
void t__isysCreateSubMsgQueue(const R &r) { z2::_isysCreateSubMsgQueue(z2::S2160{u32(r, 4)}, u32(r, 5), u32(r, 6), u32(r, 7)); ret(r); } // 0x1c9720
void t_isysGetSubThreadWorkSize(const R &r) { sx(r, z2::isysGetSubThreadWorkSize(u32(r, 4))); ret(r); } // 0x1ca4a0
void t_isysDumpSubThreadPC(const R &r) { z2::isysDumpSubThreadPC(); ret(r); } // 0x1ca5a0
void t_isysDebugSetSubThreadSleepProtection(const R &r) { sx(r, z2::isysDebugSetSubThreadSleepProtection(u32(r, 4))); ret(r); } // 0x1ca5a8
void t_sndSepSetDefaultParam(const R &r) { vf(r, z2::sndSepSetDefaultParam(z2::S2189{u32(r, 4)})); ret(r); } // 0x1cad30
void t_sndSepPause(const R &r) { ru64(r, z2::sndSepPause(u64(r, 4))); ret(r); } // 0x1cadb8
void t_sndSepCont(const R &r) { ru64(r, z2::sndSepCont(u64(r, 4))); ret(r); } // 0x1cadd0
void t_sndVabDelete(const R &r) { sx(r, z2::sndVabDelete(z2::S2196{u32(r, 4)})); ret(r); } // 0x1caf88
void t_sndBDClose(const R &r) { z2::sndBDClose(); ret(r); } // 0x1cb168
void t_addAdpcmTickProcFunc(const R &r) { sx(r, z2::addAdpcmTickProcFunc(u32(r, 4))); ret(r); } // 0x1cb3a0
void t_setPcmTickProcFunc(const R &r) { sx(r, z2::setPcmTickProcFunc(u32(r, 4))); ret(r); } // 0x1cb3b0
void t_soundGetTickProcCnt(const R &r) { sx(r, z2::soundGetTickProcCnt()); ret(r); } // 0x1cb3c0
void t_soundSetRevMode(const R &r) { ru64(r, z2::soundSetRevMode(u64(r, 4), u64(r, 5))); ret(r); } // 0x1cb3d0
void t_soundGetRevMode(const R &r) { sx(r, z2::soundGetRevMode()); ret(r); } // 0x1cb408
void t_getSoundMode(const R &r) { sx(r, z2::getSoundMode()); ret(r); } // 0x1cb460
void t_iosKeybdSetCallBackFunc(const R &r) { sx(r, z2::iosKeybdSetCallBackFunc(u32(r, 4))); ret(r); } // 0x1cb920
void t_iosMouseSetCallBackFunc(const R &r) { sx(r, z2::iosMouseSetCallBackFunc(u32(r, 4))); ret(r); } // 0x1cbc70
void t_GetStrHashWorkBuffer(const R &r) { sx(r, z2::GetStrHashWorkBuffer(u32(r, 4), u32(r, 5))); ret(r); } // 0x1cbcb8
void t_kernel_sub_001CC028(const R &r) { z2::kernel_sub_001CC028(); ret(r); } // 0x1cc028
void t_Sg2CtrlSetTickMode(const R &r) { sx(r, z2::Sg2CtrlSetTickMode(u32(r, 4))); ret(r); } // 0x1cc228
void t_Sg2CtrlGetTickMode(const R &r) { sx(r, z2::Sg2CtrlGetTickMode()); ret(r); } // 0x1cc240
void t_Sg2CtrlSetTickTime(const R &r) { sx(r, z2::Sg2CtrlSetTickTime(u32(r, 4))); ret(r); } // 0x1cc250
void t_Sg2CtrlGetTickTime(const R &r) { sx(r, z2::Sg2CtrlGetTickTime()); ret(r); } // 0x1cc268
void t_Sg2DmaInit(const R &r) { ru64(r, z2::Sg2DmaInit()); ret(r); } // 0x1cc318
void t_Sg2DspGetMasterVolume(const R &r) { sx(r, z2::Sg2DspGetMasterVolume(u32(r, 4))); ret(r); } // 0x1cc7d8
void t_Sg2ExStAdpcmStopMode(const R &r) { sx(r, z2::Sg2ExStAdpcmStopMode(u32(r, 4))); ret(r); } // 0x1cc898
void t_Sg2ExStAdpcmSetFd(const R &r) { ru64(r, z2::Sg2ExStAdpcmSetFd(z2::S2284{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x1cced0
void t_Sg2ExStAdpcmGetFd(const R &r) { sx(r, z2::Sg2ExStAdpcmGetFd(z2::S2285{u32(r, 4)})); ret(r); } // 0x1ccee0
void t_Sg2ExStAdpcmSetLsn(const R &r) { ru64(r, z2::Sg2ExStAdpcmSetLsn(z2::S2286{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x1ccee8
void t_Sg2ExStAdpcmGetLsn(const R &r) { sx(r, z2::Sg2ExStAdpcmGetLsn(z2::S2287{u32(r, 4)})); ret(r); } // 0x1ccef8
void t_Sg2ExStAdpcmGetTargetLsn(const R &r) { sx(r, z2::Sg2ExStAdpcmGetTargetLsn(z2::S2288{u32(r, 4)})); ret(r); } // 0x1ccf00
void t_Sg2ExStAdpcmSetUserParam(const R &r) { ru64(r, z2::Sg2ExStAdpcmSetUserParam(z2::S2289{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x1ccf18
void t_Sg2ExStAdpcmGetUserParam(const R &r) { sx(r, z2::Sg2ExStAdpcmGetUserParam(z2::S2290{u32(r, 4)})); ret(r); } // 0x1ccf28
void t_Sg2ExStAdpcmLoopSecNum(const R &r) { ru64(r, z2::Sg2ExStAdpcmLoopSecNum(z2::S2329{u32(r, 4)}, u32(r, 5), z2::S2331{u32(r, 6)})); ret(r); } // 0x1cd6f8
void t_Sg2ExStAdpcmGetBuffer(const R &r) { ru64(r, z2::Sg2ExStAdpcmGetBuffer(z2::S2332{u32(r, 4)}, u32(r, 5), z2::S2334{u32(r, 6)}, z2::S2335{u32(r, 7)}, z2::S2336{u32(r, 8)})); ret(r); } // 0x1cd710
void t_Sg2ExStAdpcmSetSignal(const R &r) { sx(r, z2::Sg2ExStAdpcmSetSignal(u32(r, 4))); ret(r); } // 0x1cd738
void t_Sg2ModCheckSndOn(const R &r) { sx(r, z2::Sg2ModCheckSndOn(u64(r, 4))); ret(r); } // 0x1cec38
void t_Sg2ModClose(const R &r) { sx(r, z2::Sg2ModClose(u64(r, 4))); ret(r); } // 0x1cec70
void t_kernel_sub_001D0D78(const R &r) { sx(r, z2::kernel_sub_001D0D78()); ret(r); } // 0x1d0d78
void t_kernel_sub_001D12A8(const R &r) { sx(r, z2::kernel_sub_001D12A8()); ret(r); } // 0x1d12a8
void t_kernel_sub_001D12E0(const R &r) { sx(r, z2::kernel_sub_001D12E0()); ret(r); } // 0x1d12e0
void t_kernel_sub_001D1318(const R &r) { sx(r, z2::kernel_sub_001D1318()); ret(r); } // 0x1d1318
void t_kernel_sub_001D1350(const R &r) { z2::kernel_sub_001D1350(); ret(r); } // 0x1d1350
void t_kernel_sub_001D1358(const R &r) { z2::kernel_sub_001D1358(); ret(r); } // 0x1d1358
void t_kernel_sub_001D13E8(const R &r) { sx(r, z2::kernel_sub_001D13E8()); ret(r); } // 0x1d13e8
void t_kernel_sub_001D1470(const R &r) { sx(r, z2::kernel_sub_001D1470()); ret(r); } // 0x1d1470
void t_kernel_sub_001D14C8(const R &r) { ru64(r, z2::kernel_sub_001D14C8()); ret(r); } // 0x1d14c8
void t_kernel_sub_001D1520(const R &r) { sx(r, z2::kernel_sub_001D1520()); ret(r); } // 0x1d1520
void t_kernel_sub_001D1578(const R &r) { z2::kernel_sub_001D1578(); ret(r); } // 0x1d1578
void t_kernel_sub_001D1580(const R &r) { sx(r, z2::kernel_sub_001D1580()); ret(r); } // 0x1d1580
void t_kernel_sub_001D1658(const R &r) { z2::kernel_sub_001D1658(); ret(r); } // 0x1d1658
void t_kernel_sub_001D1660(const R &r) { sx(r, z2::kernel_sub_001D1660()); ret(r); } // 0x1d1660
void t_kernel_sub_001D1698(const R &r) { sx(r, z2::kernel_sub_001D1698()); ret(r); } // 0x1d1698
void t_kernel_sub_001D1810(const R &r) { z2::kernel_sub_001D1810(); ret(r); } // 0x1d1810
void t_kernel_sub_001D18D8(const R &r) { z2::kernel_sub_001D18D8(); ret(r); } // 0x1d18d8
void t_kernel_sub_001D1F08(const R &r) { z2::kernel_sub_001D1F08(); ret(r); } // 0x1d1f08
void t_kernel_sub_001D1F10(const R &r) { z2::kernel_sub_001D1F10(); ret(r); } // 0x1d1f10
void t_kernel_sub_001D1F18(const R &r) { z2::kernel_sub_001D1F18(); ret(r); } // 0x1d1f18
void t_kernel_sub_001D1F20(const R &r) { z2::kernel_sub_001D1F20(); ret(r); } // 0x1d1f20
void t_kernel_sub_001D2008(const R &r) { z2::kernel_sub_001D2008(); ret(r); } // 0x1d2008
void t_Sg2RemoteDmaTransStatus(const R &r) { sx(r, z2::Sg2RemoteDmaTransStatus(u32(r, 4))); ret(r); } // 0x1d2150
void t_Sg2RemoteGetAdpStmAdr(const R &r) { sx(r, z2::Sg2RemoteGetAdpStmAdr(u32(r, 4))); ret(r); } // 0x1d2170
void t_Sg2RemoteGetPcmStmTransOffset(const R &r) { sx(r, z2::Sg2RemoteGetPcmStmTransOffset()); ret(r); } // 0x1d2188
void t_Sg2RemoteGetSlotReleaseLv(const R &r) { sx(r, z2::Sg2RemoteGetSlotReleaseLv(u32(r, 4))); ret(r); } // 0x1d2198
void t_Sg2RemoteGetDspChangeStatus(const R &r) { sx(r, z2::Sg2RemoteGetDspChangeStatus(u32(r, 4))); ret(r); } // 0x1d21b0
void t_Sg2SepStatus(const R &r) { sx(r, z2::Sg2SepStatus(u64(r, 4))); ret(r); } // 0x1d2b98
void t_kernel_sub_001D3428(const R &r) { z2::kernel_sub_001D3428(); ret(r); } // 0x1d3428
void t_Sg2SlotFree(const R &r) { sx(r, z2::Sg2SlotFree(u32(r, 4))); ret(r); } // 0x1d5d28
void t_Sg2SlotSetGroup(const R &r) { sx(r, z2::Sg2SlotSetGroup(u32(r, 4), u32(r, 5))); ret(r); } // 0x1d6250
void t_Sg2SlotSetMute(const R &r) { ru64(r, z2::Sg2SlotSetMute(u64(r, 4), u64(r, 5))); ret(r); } // 0x1d6270
void t_Sg2SlotSetBendRange(const R &r) { sx(r, z2::Sg2SlotSetBendRange(u32(r, 4), u32(r, 5))); ret(r); } // 0x1d6528
void t_Sg2SlotSetBendValue(const R &r) { sx(r, z2::Sg2SlotSetBendValue(u32(r, 4), u32(r, 5))); ret(r); } // 0x1d6548
void t_Sg2SlotSetPause(const R &r) { ru64(r, z2::Sg2SlotSetPause(u64(r, 4), u64(r, 5))); ret(r); } // 0x1d65f0
void t_Sg2SlotSetDirectPitch(const R &r) { sx(r, z2::Sg2SlotSetDirectPitch(u32(r, 4), u32(r, 5))); ret(r); } // 0x1d6670
void t_Sg2SlotSetLoop(const R &r) { sx(r, z2::Sg2SlotSetLoop(u32(r, 4))); ret(r); } // 0x1d6758
void t_Sg2SlotSetDumperOn(const R &r) { sx(r, z2::Sg2SlotSetDumperOn(u32(r, 4))); ret(r); } // 0x1d6780
void t_Sg2SlotSetLfoVolTbl(const R &r) { sx(r, z2::Sg2SlotSetLfoVolTbl(u32(r, 4), u64(r, 5))); ret(r); } // 0x1d6950
void t_Sg2SlotSetTimeVolParam(const R &r) { sx(r, z2::Sg2SlotSetTimeVolParam(u32(r, 4), f(r, 12), f(r, 13))); ret(r); } // 0x1d6c30
void t_Sg2SlotSetTimePitchParam(const R &r) { sx(r, z2::Sg2SlotSetTimePitchParam(u32(r, 4), f(r, 12), f(r, 13))); ret(r); } // 0x1d6c70
void t_Sg2SlotSetTimePanParam(const R &r) { sx(r, z2::Sg2SlotSetTimePanParam(u32(r, 4), f(r, 12), f(r, 13))); ret(r); } // 0x1d6cb0
void t_Sg2SlotGetVol(const R &r) { sx(r, z2::Sg2SlotGetVol(u32(r, 4))); ret(r); } // 0x1d6d50
void t_Sg2SlotGetPan(const R &r) { sx(r, z2::Sg2SlotGetPan(u32(r, 4))); ret(r); } // 0x1d6d70
void t_Sg2SlotSetOutputMode(const R &r) { sx(r, z2::Sg2SlotSetOutputMode(u32(r, 4))); ret(r); } // 0x1d7458
void t_Sg2SlotSetVolShiftDownParam(const R &r) { sx(r, z2::Sg2SlotSetVolShiftDownParam(u32(r, 4))); ret(r); } // 0x1d7470
void t_Sg2SlotGetVolShiftDownParam(const R &r) { sx(r, z2::Sg2SlotGetVolShiftDownParam()); ret(r); } // 0x1d7488
void t_kernel_sub_001D8250(const R &r) { ru64(r, z2::kernel_sub_001D8250(z2::S2416{u32(r, 4)})); ret(r); } // 0x1d8250
void t_Sg2SmfpSetSignal(const R &r) { sx(r, z2::Sg2SmfpSetSignal(u32(r, 4))); ret(r); } // 0x1d8e78
void t_kernel_sub_001D95C8(const R &r) { z2::kernel_sub_001D95C8(); ret(r); } // 0x1d95c8
void t_kernel_sub_001D95D0(const R &r) { sx(r, z2::kernel_sub_001D95D0(u32(r, 4))); ret(r); } // 0x1d95d0
void t_kernel_sub_001D97F0(const R &r) { sx(r, z2::kernel_sub_001D97F0(u32(r, 4))); ret(r); } // 0x1d97f0
void t_vab_check_alive(const R &r) { ru64(r, z2::vab_check_alive(u64(r, 4))); ret(r); } // 0x1da0a0
void t_vab_get_info(const R &r) { ru64(r, z2::vab_get_info(u32(r, 4), u32(r, 5), z2::S2434{u32(r, 6)})); ret(r); } // 0x1da0e0
void t_vab_get_veltbl(const R &r) { sx(r, z2::vab_get_veltbl(u32(r, 4), z2::S2435{u32(r, 5)})); ret(r); } // 0x1da348
void t_vab_get_lfotbl_param(const R &r) { sx(r, z2::vab_get_lfotbl_param(u32(r, 4), z2::S2436{u32(r, 5)}, z2::S2437{u32(r, 6)})); ret(r); } // 0x1da380
void t_vab_set_semastervol(const R &r) { sx(r, z2::vab_set_semastervol(u32(r, 4), u32(r, 5))); ret(r); } // 0x1da3c8
void t_vab_get_semastervol(const R &r) { sx(r, z2::vab_get_semastervol(u32(r, 4))); ret(r); } // 0x1da3f8
void t_kernel_sub_001DB3C8(const R &r) { sx(r, z2::kernel_sub_001DB3C8(z2::S2472{u32(r, 4)})); ret(r); } // 0x1db3c8
void t_Sg2ExPcmInputGetLipFrame(const R &r) { sx(r, z2::Sg2ExPcmInputGetLipFrame(u64(r, 4))); ret(r); } // 0x1db9e8
void t_Sg2ExPcmInputSetOutputMode(const R &r) { ru64(r, z2::Sg2ExPcmInputSetOutputMode(u32(r, 5), u64(r, 4))); ret(r); } // 0x1dbba0
void t_Sg2ExPcmInputAutoFilterCtrl(const R &r) { sx(r, z2::Sg2ExPcmInputAutoFilterCtrl(u32(r, 5), u32(r, 6), u64(r, 4))); ret(r); } // 0x1dbd90
void t_Sg2ExPcmOutputSetOutputMode(const R &r) { sx(r, z2::Sg2ExPcmOutputSetOutputMode(u32(r, 4))); ret(r); } // 0x1dbfb8
void t_Sg2ExPcmOutputGetLipFrame(const R &r) { sx(r, z2::Sg2ExPcmOutputGetLipFrame()); ret(r); } // 0x1dc068
void t_Sg2ExPcmOutputAutoFilterCtrl(const R &r) { sx(r, z2::Sg2ExPcmOutputAutoFilterCtrl(u32(r, 4), u32(r, 5))); ret(r); } // 0x1dc1d0
void t_Sg2ExPcmSetSignal(const R &r) { sx(r, z2::Sg2ExPcmSetSignal(u32(r, 4))); ret(r); } // 0x1dc2d0
void t_IirInit(const R &r) { z2::IirInit(z2::S2511{u32(r, 4)}); ret(r); } // 0x1dca28
void t_GAMEUTIL_get_answer_of_2jihouteishiki(const R &r) { vf(r, z2::GAMEUTIL_get_answer_of_2jihouteishiki(z2::S2635{u32(r, 4)}, z2::S2636{u32(r, 5)}, f(r, 12), f(r, 13), f(r, 14))); ret(r); } // 0x107ee48
void t_GAMEUTIL_get_new_velocity_by_brake_abs(const R &r) { fo(r, z2::GAMEUTIL_get_new_velocity_by_brake_abs(f(r, 12), f(r, 13), f(r, 14), f(r, 15))); ret(r); } // 0x107fb30
void t_GAMEUTIL_get_velocity_by_diff_move(const R &r) { fo(r, z2::GAMEUTIL_get_velocity_by_diff_move(u64(r, 4), f(r, 12), f(r, 13), f(r, 14), f(r, 15))); ret(r); } // 0x107fb60
void t_GAMEUTIL_mul_ratio(const R &r) { fo(r, z2::GAMEUTIL_mul_ratio(u64(r, 4), f(r, 12), f(r, 13))); ret(r); } // 0x107fed0
void t_GAMEUTIL_convert_from_lw_to_game_coord(const R &r) { fo(r, z2::GAMEUTIL_convert_from_lw_to_game_coord(z2::S2746{u32(r, 4)})); ret(r); } // 0x10802f0
void t_GAMEUTIL_get_difference_pitch_and_pitch(const R &r) { fo(r, z2::GAMEUTIL_get_difference_pitch_and_pitch(f(r, 12), f(r, 13))); ret(r); } // 0x1080b08
void t_GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(const R &r) { vf(r, z2::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(f(r, 12), f(r, 13))); ret(r); } // 0x1080b28
void t_GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(const R &r) { fo(r, z2::GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(f(r, 12), f(r, 13))); ret(r); } // 0x1080b90
void t_GAMEUTIL_is_nearly_equal_yaw(const R &r) { vf(r, z2::GAMEUTIL_is_nearly_equal_yaw(f(r, 12), f(r, 13), f(r, 14))); ret(r); } // 0x10829f8
void t_GAMEUTIL_is_nearly_equal_pitch(const R &r) { vf(r, z2::GAMEUTIL_is_nearly_equal_pitch(f(r, 12), f(r, 13), f(r, 14))); ret(r); } // 0x1082a50
void t_get_fast_get_malloc_partition(const R &r) { sx(r, z2::get_fast_get_malloc_partition()); ret(r); } // 0x1082da0
void t_GAMEUTIL_get_dist_ratio(const R &r) { fo(r, z2::GAMEUTIL_get_dist_ratio(f(r, 12), f(r, 13), f(r, 14))); ret(r); } // 0x10836c0
void t_GAMEUTIL_get_interp_value(const R &r) { fo(r, z2::GAMEUTIL_get_interp_value(f(r, 12), f(r, 13), f(r, 14))); ret(r); } // 0x1083828
void t_GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(const R &r) { fo(r, z2::GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(z2::S2893{u32(r, 4)})); ret(r); } // 0x10842d0
void t_GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(const R &r) { fo(r, z2::GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(z2::S2894{u32(r, 4)})); ret(r); } // 0x10842e8
void t_GAMEUTIL_get_interp_timer_interp_ratio_cntrl(const R &r) { fo(r, z2::GAMEUTIL_get_interp_timer_interp_ratio_cntrl(z2::S2900{u32(r, 4)})); ret(r); } // 0x10842f0
void t_GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(const R &r) { z2::GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(z2::S2901{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x10842f8
void t_GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(const R &r) { z2::GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(z2::S2867{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1084300
void t_GAMEUTIL_get_interp_value_interp_value_cntrl(const R &r) { fo(r, z2::GAMEUTIL_get_interp_value_interp_value_cntrl(z2::S2916{u32(r, 4)})); ret(r); } // 0x1084500
void t_GAMEUTIL_get_hope_value_interp_value_cntrl(const R &r) { fo(r, z2::GAMEUTIL_get_hope_value_interp_value_cntrl(z2::S2924{u32(r, 4)})); ret(r); } // 0x1084508
void t_set_param_double_spring_interp_common(const R &r) { z2::set_param_double_spring_interp_common(z2::S2874{u32(r, 4)}, f(r, 12), f(r, 13), f(r, 14), f(r, 15)); ret(r); } // 0x1084510
void t_set_rot_radi_value_flag_double_spring_interp_cntrl(const R &r) { z2::set_rot_radi_value_flag_double_spring_interp_cntrl(z2::S2937{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1084588
void t_set_rot_radi_value_flag_double_spring_interp_cntrl3D(const R &r) { z2::set_rot_radi_value_flag_double_spring_interp_cntrl3D(z2::S2950{u32(r, 4)}, u32(r, 5), u32(r, 6), u32(r, 7)); ret(r); } // 0x1084698
void t_constructor_aim_angle_interp_cntrl(const R &r) { fo(r, z2::constructor_aim_angle_interp_cntrl(z2::S2953{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x1084880
void t_reset_aim_angle_interp_cntrl(const R &r) { fo(r, z2::reset_aim_angle_interp_cntrl(z2::S2954{u32(r, 4)}, f(r, 12))); ret(r); } // 0x10848a8
void t_set_interp_param_aim_angle_interp_cntrl(const R &r) { z2::set_interp_param_aim_angle_interp_cntrl(z2::S2956{u32(r, 4)}, f(r, 12), f(r, 13)); ret(r); } // 0x1084968
void t_getNowBossEffect(const R &r) { sx(r, z2::getNowBossEffect()); ret(r); } // 0x1087108
void t_setBossDeathEffect(const R &r) { vf(r, z2::setBossDeathEffect(u64(r, 4), u64(r, 5), f(r, 12))); ret(r); } // 0x1087118
void t_getBossEffectBlurLevel(const R &r) { sx(r, z2::getBossEffectBlurLevel()); ret(r); } // 0x1087200
void t_getBossEffectColorR(const R &r) { sx(r, z2::getBossEffectColorR()); ret(r); } // 0x1087210
void t_getBossEffectColorG(const R &r) { sx(r, z2::getBossEffectColorG()); ret(r); } // 0x1087220
void t_getBossEffectColorB(const R &r) { sx(r, z2::getBossEffectColorB()); ret(r); } // 0x1087230
void t_getBossEffectBlendRatio(const R &r) { sx(r, z2::getBossEffectBlendRatio()); ret(r); } // 0x1087240
void t_getBossEffectOutLine(const R &r) { sx(r, z2::getBossEffectOutLine()); ret(r); } // 0x1087250
void t_getDepthOfFieldSw(const R &r) { sx(r, z2::getDepthOfFieldSw()); ret(r); } // 0x1088190
void t_getDepthOfFieldLevel(const R &r) { sx(r, z2::getDepthOfFieldLevel()); ret(r); } // 0x10881a0
void t_getDepthOfFieldPlanes(const R &r) { sx(r, z2::getDepthOfFieldPlanes()); ret(r); } // 0x10881b0
void t_getDepthOfFieldNearZ(const R &r) { sx(r, z2::getDepthOfFieldNearZ()); ret(r); } // 0x10881c0
void t_getFogMode(const R &r) { sx(r, z2::getFogMode()); ret(r); } // 0x10898f8
void t_getFogNearDist(const R &r) { sx(r, z2::getFogNearDist()); ret(r); } // 0x1089908
void t_getFogFarDist(const R &r) { sx(r, z2::getFogFarDist()); ret(r); } // 0x1089918
void t_getFogNearRate(const R &r) { sx(r, z2::getFogNearRate()); ret(r); } // 0x1089928
void t_getFogFarRate(const R &r) { sx(r, z2::getFogFarRate()); ret(r); } // 0x1089938
void t_getFogOffset(const R &r) { sx(r, z2::getFogOffset()); ret(r); } // 0x1089958
void t_getFogUnderWater(const R &r) { sx(r, z2::getFogUnderWater()); ret(r); } // 0x1089968
void t_getFogColorR(const R &r) { sx(r, z2::getFogColorR()); ret(r); } // 0x1089978
void t_getFogColorG(const R &r) { sx(r, z2::getFogColorG()); ret(r); } // 0x1089988
void t_getFogColorB(const R &r) { sx(r, z2::getFogColorB()); ret(r); } // 0x1089998
void t_SeemlessInitFogTargetParamWorldLayout(const R &r) { vf(r, z2::SeemlessInitFogTargetParamWorldLayout(z2::S3026{u32(r, 4)})); ret(r); } // 0x1089a38
void t_fogSetFogColorMulRatio(const R &r) { sx(r, z2::fogSetFogColorMulRatio(f(r, 12))); ret(r); } // 0x1089b60
void t_getFogFactor1(const R &r) { vf(r, z2::getFogFactor1()); ret(r); } // 0x1089bb0
void t_setFadeColor(const R &r) { sx(r, z2::setFadeColor(u64(r, 4))); ret(r); } // 0x108b970
void t_setFadeLayer(const R &r) { sx(r, z2::setFadeLayer(u32(r, 4))); ret(r); } // 0x108b9b8
void t_getCameraBlurSw(const R &r) { sx(r, z2::getCameraBlurSw()); ret(r); } // 0x108ba28
void t_getBlurAlsoChara(const R &r) { sx(r, z2::getBlurAlsoChara()); ret(r); } // 0x108ba38
void t_getBlurWorkSize(const R &r) { sx(r, z2::getBlurWorkSize()); ret(r); } // 0x108ba48
void t_getNBlurPlanes(const R &r) { sx(r, z2::getNBlurPlanes()); ret(r); } // 0x108ba58
void t_getBlurIntensity(const R &r) { sx(r, z2::getBlurIntensity()); ret(r); } // 0x108ba68
void t_getBlurZBase(const R &r) { sx(r, z2::getBlurZBase()); ret(r); } // 0x108ba78
void t_getBlurMinThreshold(const R &r) { sx(r, z2::getBlurMinThreshold()); ret(r); } // 0x108ba88
void t_getBlurMaxThreshold(const R &r) { sx(r, z2::getBlurMaxThreshold()); ret(r); } // 0x108ba98
void t_getBlurShutterSpeed(const R &r) { sx(r, z2::getBlurShutterSpeed()); ret(r); } // 0x108baa8
void t_getBlurXYZRatio(const R &r) { sx(r, z2::getBlurXYZRatio()); ret(r); } // 0x108bab8
void t_getBlurCamMoveThreshold(const R &r) { sx(r, z2::getBlurCamMoveThreshold()); ret(r); } // 0x108bac8
void t_glTexCoord2f(const R &r) { vf(r, z2::glTexCoord2f(f(r, 12), f(r, 13))); ret(r); } // 0x108e9c8
void t_glTexCoord2fv(const R &r) { vf(r, z2::glTexCoord2fv(z2::S3079{u32(r, 4)})); ret(r); } // 0x108e9f0
void t_glZOffset(const R &r) { sx(r, z2::glZOffset(f(r, 12))); ret(r); } // 0x108f3b0
void t_glSetFogFactorDirect(const R &r) { sx(r, z2::glSetFogFactorDirect(u32(r, 4))); ret(r); } // 0x108f608
void t_gluGetBrightness(const R &r) { fo(r, z2::gluGetBrightness(z2::S3093{u32(r, 4)})); ret(r); } // 0x108f7e0
void t_getMBlur(const R &r) { sx(r, z2::getMBlur()); ret(r); } // 0x108fba8
void t_getBrightness(const R &r) { sx(r, z2::getBrightness()); ret(r); } // 0x108fbc8
void t_kSetTex(const R &r) { sx(r, z2::kSetTex(u32(r, 4))); ret(r); } // 0x10916f8
void t_getSpecularity(const R &r) { sx(r, z2::getSpecularity()); ret(r); } // 0x1092470
void t_modelDeleteDispModelClass(const R &r) { ru64(r, z2::modelDeleteDispModelClass(u64(r, 4))); ret(r); } // 0x1099590
void t_modelGetWorkSize(const R &r) { sx(r, z2::modelGetWorkSize(z2::S3195{u32(r, 4)})); ret(r); } // 0x1099658
void t_SetDisplayModelNearClippingSwitch(const R &r) { sx(r, z2::SetDisplayModelNearClippingSwitch(u32(r, 4))); ret(r); } // 0x1099758
void t_ptclmanGet(const R &r) { sx(r, z2::ptclmanGet()); ret(r); } // 0x109a3d8
void t_ptclmanPut(const R &r) { sx(r, z2::ptclmanPut(u32(r, 4))); ret(r); } // 0x109a3f8
void t_ptclCounterGet(const R &r) { ru64(r, z2::ptclCounterGet()); ret(r); } // 0x109a4d0
void t_getRefBlurLevel(const R &r) { sx(r, z2::getRefBlurLevel()); ret(r); } // 0x109be88
void t_getIsInWater(const R &r) { sx(r, z2::getIsInWater()); ret(r); } // 0x109d0d8
void t_getRefractBlurSpeed(const R &r) { sx(r, z2::getRefractBlurSpeed()); ret(r); } // 0x109d0e8
void t_getRefractBlurSpeedRand(const R &r) { sx(r, z2::getRefractBlurSpeedRand()); ret(r); } // 0x109d0f8
void t_getRefractBlurLevel(const R &r) { sx(r, z2::getRefractBlurLevel()); ret(r); } // 0x109d108
void t_getRefractBlurLevelRand(const R &r) { sx(r, z2::getRefractBlurLevelRand()); ret(r); } // 0x109d118
void t_getRefractLengthRatio(const R &r) { sx(r, z2::getRefractLengthRatio()); ret(r); } // 0x109d128
void t_getRefractBlendRatio(const R &r) { sx(r, z2::getRefractBlendRatio()); ret(r); } // 0x109d138
void t_getRefractBrightness(const R &r) { sx(r, z2::getRefractBrightness()); ret(r); } // 0x109d148
void t_getShadowIntensity(const R &r) { sx(r, z2::getShadowIntensity()); ret(r); } // 0x109de78
void t_GetShadowLength(const R &r) { fo(r, z2::GetShadowLength(z2::S3242{u32(r, 4)})); ret(r); } // 0x109dea8
void t_shadowModelReInit(const R &r) { ru64(r, z2::shadowModelReInit(u64(r, 4))); ret(r); } // 0x109df30
void t_getSolarFlareSw(const R &r) { sx(r, z2::getSolarFlareSw()); ret(r); } // 0x10a1728
void t_getSolarFlareBlur(const R &r) { sx(r, z2::getSolarFlareBlur()); ret(r); } // 0x10a1738
void t_getSolarFlareColorR(const R &r) { sx(r, z2::getSolarFlareColorR()); ret(r); } // 0x10a1748
void t_getSolarFlareColorG(const R &r) { sx(r, z2::getSolarFlareColorG()); ret(r); } // 0x10a1758
void t_getSolarFlareColorB(const R &r) { sx(r, z2::getSolarFlareColorB()); ret(r); } // 0x10a1768
void t_getSolarFlareSolarLevel(const R &r) { sx(r, z2::getSolarFlareSolarLevel()); ret(r); } // 0x10a1778
void t_getSolarGlowLevel(const R &r) { sx(r, z2::getSolarGlowLevel()); ret(r); } // 0x10a1788
void t_getSolarFlareSamplePix(const R &r) { sx(r, z2::getSolarFlareSamplePix()); ret(r); } // 0x10a1798
void t_manager_sub_010A2040(const R &r) { vf(r, z2::manager_sub_010A2040(z2::S3271{u32(r, 4)})); ret(r); } // 0x10a2040
void t_spriteSetPosition(const R &r) { z2::spriteSetPosition(z2::S3257{u32(r, 4)}, f(r, 12), f(r, 13)); ret(r); } // 0x10a52d0
void t_spriteSetTextureCoordinateSTFromUV(const R &r) { vf(r, z2::spriteSetTextureCoordinateSTFromUV(u64(r, 4), f(r, 12), f(r, 13), f(r, 14), f(r, 15))); ret(r); } // 0x10a5310
void t_spriteSetTextureCoordinateUV(const R &r) { vf(r, z2::spriteSetTextureCoordinateUV(u64(r, 4), f(r, 12), f(r, 13), f(r, 14), f(r, 15))); ret(r); } // 0x10a53b8
void t_spriteSetColor(const R &r) { z2::spriteSetColor(z2::S3257{u32(r, 4)}, u32(r, 5), u32(r, 6), u32(r, 7), u32(r, 8)); ret(r); } // 0x10a5410
void t_spriteSetScale(const R &r) { z2::spriteSetScale(z2::S3257{u32(r, 4)}, f(r, 12), f(r, 13)); ret(r); } // 0x10a5428
void t_spriteSetRotation(const R &r) { z2::spriteSetRotation(z2::S3257{u32(r, 4)}, f(r, 12)); ret(r); } // 0x10a5438
void t_spriteSetFade(const R &r) { z2::spriteSetFade(z2::S3257{u32(r, 4)}, f(r, 12)); ret(r); } // 0x10a54d0
void t_spriteSetPriority(const R &r) { z2::spriteSetPriority(z2::S3257{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x10a54d8
void t_manager_sub_010ABC48(const R &r) { ru64(r, z2::manager_sub_010ABC48(u64(r, 4))); ret(r); } // 0x10abc48
void t_getZFogDivide(const R &r) { sx(r, z2::getZFogDivide()); ret(r); } // 0x10ac400
void t_getZFogScissorMargin(const R &r) { sx(r, z2::getZFogScissorMargin()); ret(r); } // 0x10ac440
void t_setZFogFar(const R &r) { sx(r, z2::setZFogFar(f(r, 12))); ret(r); } // 0x10ac460
void t_getZFogNear(const R &r) { vf(r, z2::getZFogNear()); ret(r); } // 0x10ac478
void t_GetObjectAnimationParentNodeId(const R &r) { sx(r, z2::GetObjectAnimationParentNodeId(z2::S3556{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x10b6788
void t_IsFullFixFormat(const R &r) { ru64(r, z2::IsFullFixFormat(u64(r, 4))); ret(r); } // 0x10b74c0
void t_GetMotionResourceRotAngle(const R &r) { ru64(r, z2::GetMotionResourceRotAngle(u64(r, 4))); ret(r); } // 0x10b7650
void t_constructor_motion_ik_base(const R &r) { z2::constructor_motion_ik_base(z2::S3624{u32(r, 4)}); ret(r); } // 0x10b92a8
void t_init_motion_ik_base(const R &r) { z2::init_motion_ik_base(z2::S3624{u32(r, 4)}); ret(r); } // 0x10b92b0
void t_doit_motion_ik_base(const R &r) { z2::doit_motion_ik_base(z2::S3621{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x10b92b8
void t_manager_sub_010BA140(const R &r) { z2::manager_sub_010BA140(z2::S3624{u32(r, 4)}); ret(r); } // 0x10ba140
void t_UpdateAnimationClassPastSimpleInfo(const R &r) { fo(r, z2::UpdateAnimationClassPastSimpleInfo(z2::S3690{u32(r, 4)})); ret(r); } // 0x10ba9d8
void t_GetCharacterClassInitParamNbOptionNodes(const R &r) { sx(r, z2::GetCharacterClassInitParamNbOptionNodes(z2::S3757{u32(r, 4)})); ret(r); } // 0x10c0c78
void t_ResetCharacterClassWaterStatus(const R &r) { z2::ResetCharacterClassWaterStatus(z2::S3776{u32(r, 4)}); ret(r); } // 0x10c11b8
void t_ResetCharacterClassMotInterpInfo(const R &r) { vf(r, z2::ResetCharacterClassMotInterpInfo(z2::S3807{u32(r, 4)})); ret(r); } // 0x10c17b0
void t_GetCharacterClassCurAnimationFrameRate(const R &r) { ru64(r, z2::GetCharacterClassCurAnimationFrameRate(z2::S3811{u32(r, 4)})); ret(r); } // 0x10c1a08
void t_SetCharacterClassGazeAdditionChannelInfo(const R &r) { sx(r, z2::SetCharacterClassGazeAdditionChannelInfo(z2::S3930{u32(r, 4)}, z2::S3931{u32(r, 5)}, f(r, 12), f(r, 13))); ret(r); } // 0x10c66f0
void t_ForceAcceptMotionControlChange(const R &r) { sx(r, z2::ForceAcceptMotionControlChange(z2::S3990{u32(r, 4)}, u64(r, 5))); ret(r); } // 0x10cc6c8
void t_YattsukeSetPlayerR1ON(const R &r) { sx(r, z2::YattsukeSetPlayerR1ON(u32(r, 4))); ret(r); } // 0x10cc778
void t_RequestCharacterClassSlip(const R &r) { sx(r, z2::RequestCharacterClassSlip(z2::S3946{u32(r, 4)})); ret(r); } // 0x10d2a88
void t_RequestCharacterClassNoClimbableSlip(const R &r) { sx(r, z2::RequestCharacterClassNoClimbableSlip(z2::S3946{u32(r, 4)})); ret(r); } // 0x10d2aa0
void t_RequestCharacterClassAdditionMotionChange(const R &r) { sx(r, z2::RequestCharacterClassAdditionMotionChange(z2::S3946{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x10d2ae0
void t_RequestCharacterClassMotionDirectionByGPTop(const R &r) { sx(r, z2::RequestCharacterClassMotionDirectionByGPTop(z2::S3946{u32(r, 4)})); ret(r); } // 0x10d2b60
void t_RequestCharacterClassMotionDirectionByGPTail(const R &r) { sx(r, z2::RequestCharacterClassMotionDirectionByGPTail(z2::S3946{u32(r, 4)})); ret(r); } // 0x10d2b70
void t_RequestCharacterClassMotionTurnLevel(const R &r) { sx(r, z2::RequestCharacterClassMotionTurnLevel(z2::S3946{u32(r, 4)}, f(r, 12))); ret(r); } // 0x10d2b90
void t_RequestCharacterClassMotionPlaySpeedUp(const R &r) { sx(r, z2::RequestCharacterClassMotionPlaySpeedUp(z2::S3946{u32(r, 4)})); ret(r); } // 0x10d2bb0
void t_RequestCharacterClassMotionPlaySpeedDown(const R &r) { sx(r, z2::RequestCharacterClassMotionPlaySpeedDown(z2::S3946{u32(r, 4)})); ret(r); } // 0x10d2bc0
void t_RequestCharacterClassMotionPlaySpeedDown2(const R &r) { sx(r, z2::RequestCharacterClassMotionPlaySpeedDown2(z2::S3946{u32(r, 4)})); ret(r); } // 0x10d2bd0
void t_RequestCharacterClassWindForceMove(const R &r) { sx(r, z2::RequestCharacterClassWindForceMove(z2::S3946{u32(r, 4)})); ret(r); } // 0x10d2be0
void t_getTurnLimitInterp(const R &r) { fo(r, z2::getTurnLimitInterp(f(r, 12), f(r, 13), f(r, 14), f(r, 15))); ret(r); } // 0x10d2ce8
void t_getRatioFromInterp(const R &r) { fo(r, z2::getRatioFromInterp(f(r, 12), f(r, 13))); ret(r); } // 0x10d2d48
void t_SetCharacterObjMotionJumpSpeedLimit(const R &r) { sx(r, z2::SetCharacterObjMotionJumpSpeedLimit(u32(r, 5))); ret(r); } // 0x10d37a8
void t_charrootdyn_getUpperEdgeEffectiveHeight(const R &r) { z2::charrootdyn_getUpperEdgeEffectiveHeight(z2::S4126{u32(r, 4)}); ret(r); } // 0x10dc3f0
void t_charrootdyn_getNoLimitMode(const R &r) { sx(r, z2::charrootdyn_getNoLimitMode(z2::S4191{u32(r, 4)}, z2::S1623{u32(r, 5)})); ret(r); } // 0x10de368
void t_charrootdyn_getForceNoLimitMode(const R &r) { sx(r, z2::charrootdyn_getForceNoLimitMode(z2::S4192{u32(r, 4)})); ret(r); } // 0x10de380
void t_charrootdyn_isParentToEdge(const R &r) { ru64(r, z2::charrootdyn_isParentToEdge(z2::S1623{u32(r, 4)})); ret(r); } // 0x10df130
void t_SetInitFogColClassFromStageData(const R &r) { vf(r, z2::SetInitFogColClassFromStageData(z2::S4323{u32(r, 4)})); ret(r); } // 0x10ed358
void t_SetFogColAvailableFlag(const R &r) { z2::SetFogColAvailableFlag(z2::S4328{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x10ed520
void t_IsEnvelopeFogType(const R &r) { sx(r, z2::IsEnvelopeFogType(z2::S4330{u32(r, 4)})); ret(r); } // 0x10ed528
void t_GetJudgeVolumeClassObjectGroup(const R &r) { sx(r, z2::GetJudgeVolumeClassObjectGroup(z2::S4382{u32(r, 4)}, z2::S4363{u32(r, 5)})); ret(r); } // 0x10ee808
void t_GetJudgeVolumeClassObjectGroupById(const R &r) { ru64(r, z2::GetJudgeVolumeClassObjectGroupById(z2::S4383{u32(r, 4)}, u64(r, 5))); ret(r); } // 0x10ee830
void t_SetLayoutClassCollisionWorkAdr(const R &r) { z2::SetLayoutClassCollisionWorkAdr(z2::S4474{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x10f31b8
void t_manager_sub_010F3470(const R &r) { sx(r, z2::manager_sub_010F3470(z2::S1114{u32(r, 4)})); ret(r); } // 0x10f3470
void t_manager_sub_010F3668(const R &r) { z2::manager_sub_010F3668(z2::S4488{u32(r, 4)}); ret(r); } // 0x10f3668
void t_SetCameraResetSw(const R &r) { sx(r, z2::SetCameraResetSw(u32(r, 4))); ret(r); } // 0x10f5810
void t_GetResetCameraFlagForDisplay(const R &r) { sx(r, z2::GetResetCameraFlagForDisplay()); ret(r); } // 0x10f5af8
void t_GetLightColMan(const R &r) { sx(r, z2::GetLightColMan()); ret(r); } // 0x10f6358
void t_TaskExecLightColMan(const R &r) { sx(r, z2::TaskExecLightColMan()); ret(r); } // 0x10f6408
void t_SetGameLightAvailable(const R &r) { z2::SetGameLightAvailable(z2::S4556{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x10f7508
void t_ForceGameLightFlagEnvelope(const R &r) { sx(r, z2::ForceGameLightFlagEnvelope(z2::S4557{u32(r, 4)})); ret(r); } // 0x10f7658
void t_IsEnvelopeGameLightType(const R &r) { sx(r, z2::IsEnvelopeGameLightType(z2::S4558{u32(r, 4)})); ret(r); } // 0x10f7678
void t_SetGameLightUserParam(const R &r) { z2::SetGameLightUserParam(z2::S4569{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x10f78a8
void t_SetGameLightUserFunc(const R &r) { z2::SetGameLightUserFunc(z2::S4571{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x10f78b0
void t_SetGlobalLightAvailable(const R &r) { z2::SetGlobalLightAvailable(u32(r, 5), u64(r, 4)); ret(r); } // 0x10f8b40
void t_ForceGlobalLightFlagEnvelope(const R &r) { sx(r, z2::ForceGlobalLightFlagEnvelope(z2::S4580{u32(r, 4)})); ret(r); } // 0x10f8c90
void t_IsEnvelopeGlobalLightType(const R &r) { sx(r, z2::IsEnvelopeGlobalLightType(z2::S4581{u32(r, 4)})); ret(r); } // 0x10f8cb0
void t_SetLwoDemoOrientManagerObjCutFinishFlag(const R &r) { z2::SetLwoDemoOrientManagerObjCutFinishFlag(z2::S4628{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x10f9b58
void t_GetLayoutObjGroup(const R &r) { sx(r, z2::GetLayoutObjGroup()); ret(r); } // 0x11008a0
void t_GetLayoutDispObjGroup(const R &r) { sx(r, z2::GetLayoutDispObjGroup()); ret(r); } // 0x11008b0
void t_GetSkeletonFocusNodeDirect(const R &r) { sx(r, z2::GetSkeletonFocusNodeDirect(u64(r, 4))); ret(r); } // 0x1100c48
void t_AddObjectManagerSheetWorkSize(const R &r) { sx(r, z2::AddObjectManagerSheetWorkSize(u32(r, 4))); ret(r); } // 0x11016c0
void t_GetAmbientLightObjGroup(const R &r) { sx(r, z2::GetAmbientLightObjGroup()); ret(r); } // 0x1101718
void t_GetScriptPriorityGroup(const R &r) { sx(r, z2::GetScriptPriorityGroup(u32(r, 4))); ret(r); } // 0x1102b00
void t_manager_sub_01103080(const R &r) { ru64(r, z2::manager_sub_01103080(u64(r, 4))); ret(r); } // 0x1103080
void t_GetScriptAnimationGlobalBaseInfo(const R &r) { sx(r, z2::GetScriptAnimationGlobalBaseInfo()); ret(r); } // 0x110a6d8
void t_CopyScriptAnimationWindParam(const R &r) { ru64(r, z2::CopyScriptAnimationWindParam(z2::S4813{u32(r, 4)}, z2::S4814{u32(r, 5)})); ret(r); } // 0x110a790
void t_SetScriptCharDefaultScriptFunc(const R &r) { sx(r, z2::SetScriptCharDefaultScriptFunc(u32(r, 4))); ret(r); } // 0x110cc68
void t_InitSortObj(const R &r) { z2::InitSortObj(z2::S4862{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x110de28
void t_InitViewIntervalClip(const R &r) { fo(r, z2::InitViewIntervalClip(z2::S5018{u32(r, 4)})); ret(r); } // 0x1114af0
void t_CopyCollisionEdge(const R &r) { sx(r, z2::CopyCollisionEdge(z2::S5280{u32(r, 4)}, z2::S1105{u32(r, 5)})); ret(r); } // 0x11280e0
void t_MakeCollisionEdgePointer(const R &r) { sx(r, z2::MakeCollisionEdgePointer(z2::S5281{u32(r, 4)}, z2::S5100{u32(r, 5)}, u32(r, 6))); ret(r); } // 0x1128270
void t_IsClusterCollision(const R &r) { sx(r, z2::IsClusterCollision(z2::S1139{u32(r, 4)})); ret(r); } // 0x11282f0
void t_MakeGeometryPointerCollisionEdgeInfo(const R &r) { sx(r, z2::MakeGeometryPointerCollisionEdgeInfo(z2::S5285{u32(r, 4)}, z2::S5286{u32(r, 5)}, u32(r, 6), f(r, 12))); ret(r); } // 0x11283d0
void t_GetCollisionResource(const R &r) { sx(r, z2::GetCollisionResource(z2::S5290{u32(r, 4)})); ret(r); } // 0x11287d0
void t_CollisionObjectJudgeCallbackExceptOneObj(const R &r) { ru64(r, z2::CollisionObjectJudgeCallbackExceptOneObj(u64(r, 4), u64(r, 5))); ret(r); } // 0x1128818
void t_manager_sub_011293E0(const R &r) { vf(r, z2::manager_sub_011293E0(z2::S5326{u32(r, 7)}, f(r, 12))); ret(r); } // 0x11293e0
void t_manager_sub_01129AE8(const R &r) { z2::manager_sub_01129AE8(z2::S5346{u32(r, 4)}); ret(r); } // 0x1129ae8
void t_FlushCollisionEdgeLinkDBVWallFinder(const R &r) { z2::FlushCollisionEdgeLinkDBVWallFinder(z2::S5347{u32(r, 4)}); ret(r); } // 0x1129b00
void t_GetCollisionEdgeLinkDBWorkSize(const R &r) { sx(r, z2::GetCollisionEdgeLinkDBWorkSize(u64(r, 4))); ret(r); } // 0x1129b08
void t_GetCollisionFinderWorkSize(const R &r) { sx(r, z2::GetCollisionFinderWorkSize(u32(r, 4))); ret(r); } // 0x112a330
void t_InitGeometryPointer(const R &r) { ru64(r, z2::InitGeometryPointer(z2::S5404{u32(r, 4)})); ret(r); } // 0x11328a8
void t_SetGeometryPointerChainPos(const R &r) { sx(r, z2::SetGeometryPointerChainPos(z2::S5420{u32(r, 4)}, u32(r, 5), u32(r, 6), f(r, 12))); ret(r); } // 0x1132cb0
void t_CheckLegalCollisionGP(const R &r) { sx(r, z2::CheckLegalCollisionGP(z2::S1105{u32(r, 4)})); ret(r); } // 0x1132d58
void t_GetYHeightOfPlaneXZProjection(const R &r) { fo(r, z2::GetYHeightOfPlaneXZProjection(z2::S4063{u32(r, 4)}, z2::S1105{u32(r, 5)})); ret(r); } // 0x1134308
void t_CheckClothChainExist(const R &r) { sx(r, z2::CheckClothChainExist(z2::S5581{u32(r, 4)})); ret(r); } // 0x11398f0
void t_SetClothSingleFixedChainLeafFixNodeOffset(const R &r) { z2::SetClothSingleFixedChainLeafFixNodeOffset(z2::S5583{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x11399d8
void t_GetTwoWayLinkNext(const R &r) { sx(r, z2::GetTwoWayLinkNext(z2::S5790{u32(r, 4)})); ret(r); } // 0x1147ba8
void t_RelocateTwoWayLinkHeader(const R &r) { sx(r, z2::RelocateTwoWayLinkHeader(z2::S5797{u32(r, 4)})); ret(r); } // 0x1147bb0
void t_GetTwoWayLinkData(const R &r) { sx(r, z2::GetTwoWayLinkData(z2::S5798{u32(r, 4)})); ret(r); } // 0x1147bc8
void t_mcReqSetWaitFunc(const R &r) { sx(r, z2::mcReqSetWaitFunc(u32(r, 4))); ret(r); } // 0x1149460
void t_mcGetProcessPer(const R &r) { vf(r, z2::mcGetProcessPer()); ret(r); } // 0x1149cf8
void t_mcGetGameClearFlag(const R &r) { sx(r, z2::mcGetGameClearFlag()); ret(r); } // 0x114a300
void t_mcGetCompleteTimeAttack(const R &r) { sx(r, z2::mcGetCompleteTimeAttack(z2::S5830{u32(r, 4)}, z2::S4983{u32(r, 5)})); ret(r); } // 0x114a320
void t_mouseSetCursorPosition(const R &r) { sx(r, z2::mouseSetCursorPosition(f(r, 12), f(r, 13))); ret(r); } // 0x114ad38
void t_mouseMoveCursorPosition(const R &r) { vf(r, z2::mouseMoveCursorPosition(f(r, 12), f(r, 13))); ret(r); } // 0x114ae78
void t_setVibrationEnableWorkAdrs(const R &r) { sx(r, z2::setVibrationEnableWorkAdrs(u32(r, 4))); ret(r); } // 0x114b580
void t_usbdevMouseGetStatus(const R &r) { sx(r, z2::usbdevMouseGetStatus()); ret(r); } // 0x114b6e0
void t_windowSemiTransRate(const R &r) { sx(r, z2::windowSemiTransRate()); ret(r); } // 0x1155b50
void t_windowGetCurrentWindowHandle(const R &r) { sx(r, z2::windowGetCurrentWindowHandle()); ret(r); } // 0x11560f8
void t_windowSetTex(const R &r) { sx(r, z2::windowSetTex(u32(r, 4))); ret(r); } // 0x1156338
void t_adpcmOpenChkComplete(const R &r) { ru64(r, z2::adpcmOpenChkComplete(u64(r, 4))); ret(r); } // 0x1157870
void t_adpcmCloseReq(const R &r) { ru64(r, z2::adpcmCloseReq(u64(r, 4), u64(r, 5))); ret(r); } // 0x1157940
void t_adpcmCloseFadeReq(const R &r) { ru64(r, z2::adpcmCloseFadeReq(u64(r, 4), u64(r, 5), f(r, 12))); ret(r); } // 0x1157978
void t_adpcmCloseFadeSetVol(const R &r) { vf(r, z2::adpcmCloseFadeSetVol(u32(r, 4), f(r, 12))); ret(r); } // 0x11579d0
void t_adpcmCloseChkComplete(const R &r) { ru64(r, z2::adpcmCloseChkComplete(u64(r, 4))); ret(r); } // 0x1157a00
void t_adpcmDeleteAdpcmSeq(const R &r) { ru64(r, z2::adpcmDeleteAdpcmSeq(u64(r, 4))); ret(r); } // 0x1157a10
void t_adpcmSetVol(const R &r) { ru64(r, z2::adpcmSetVol(u64(r, 4), f(r, 12), f(r, 13))); ret(r); } // 0x1157a40
void t_adpcmSetPitch(const R &r) { sx(r, z2::adpcmSetPitch(u32(r, 4), f(r, 12), f(r, 13))); ret(r); } // 0x1157a78
void t_adpcmGamePause(const R &r) { sx(r, z2::adpcmGamePause(u32(r, 4))); ret(r); } // 0x1157b78
void t_seSetVol(const R &r) { z2::seSetVol(z2::S6007{u32(r, 4)}, f(r, 12)); ret(r); } // 0x11587a8
void t_manager_sub_01159008(const R &r) { ru64(r, z2::manager_sub_01159008(u32(r, 4))); ret(r); } // 0x1159008
void t_seDelayPlay3DTest(const R &r) { ru64(r, z2::seDelayPlay3DTest()); ret(r); } // 0x11590b0
void t_sheetFsAddStageTexSegIndex(const R &r) { sx(r, z2::sheetFsAddStageTexSegIndex(u32(r, 4))); ret(r); } // 0x115bab8
void t_sheetFsDecStageTexSegIndex(const R &r) { sx(r, z2::sheetFsDecStageTexSegIndex(u32(r, 4))); ret(r); } // 0x115bad8
void t_sheetFsSetStageTexSegTexSegDef(const R &r) { sx(r, z2::sheetFsSetStageTexSegTexSegDef(u32(r, 4), u32(r, 5))); ret(r); } // 0x115bb98
void t_sheetFsGetStageTexSegTexSegDef(const R &r) { sx(r, z2::sheetFsGetStageTexSegTexSegDef(u32(r, 4))); ret(r); } // 0x115bbb0
void t_sheetFsGetDirectFileSize(const R &r) { sx(r, z2::sheetFsGetDirectFileSize(u32(r, 4))); ret(r); } // 0x115c1e0
void t_sheetFileGetSize(const R &r) { sx(r, z2::sheetFileGetSize(z2::S1139{u32(r, 4)})); ret(r); } // 0x115cfc0
void t_sheetHeaderObjSearchSheetId(const R &r) { sx(r, z2::sheetHeaderObjSearchSheetId(u32(r, 4))); ret(r); } // 0x115ec48
void t_sheetMgrAddSegLoadList(const R &r) { sx(r, z2::sheetMgrAddSegLoadList(z2::S6105{u32(r, 4)})); ret(r); } // 0x115ed10
void t_sheetMgrGetSegLoadHeader(const R &r) { sx(r, z2::sheetMgrGetSegLoadHeader()); ret(r); } // 0x115ed28
void t_sheetMgrAddSegInitList(const R &r) { sx(r, z2::sheetMgrAddSegInitList(z2::S6106{u32(r, 4)})); ret(r); } // 0x115ed38
void t_sheetMgrGetSegInitHeader(const R &r) { sx(r, z2::sheetMgrGetSegInitHeader()); ret(r); } // 0x115edb0
void t_sheetMgrSetNoWaitMode(const R &r) { sx(r, z2::sheetMgrSetNoWaitMode(u32(r, 4))); ret(r); } // 0x115fa20
void t_get_camera_lws_animation_param(const R &r) { sx(r, z2::get_camera_lws_animation_param(z2::S1105{u32(r, 4)})); ret(r); } // 0x1161c80
void t_get_boot_obj_camera_lws_animation(const R &r) { sx(r, z2::get_boot_obj_camera_lws_animation(z2::S1105{u32(r, 4)})); ret(r); } // 0x1161f70
void t_is_loop_camera_lws_animation(const R &r) { sx(r, z2::is_loop_camera_lws_animation(z2::S6195{u32(r, 4)})); ret(r); } // 0x1161f78
void t_is_sub_type_camera_lws_animation(const R &r) { sx(r, z2::is_sub_type_camera_lws_animation(z2::S1105{u32(r, 4)})); ret(r); } // 0x1161fa0
void t_reset_main_type_camera_lws_animation_update_flag(const R &r) { sx(r, z2::reset_main_type_camera_lws_animation_update_flag()); ret(r); } // 0x1162018
void t_is_same_camera_lws_animation(const R &r) { ru64(r, z2::is_same_camera_lws_animation(u64(r, 4), u64(r, 5))); ret(r); } // 0x1162150
void t_stop_camera_lws_animation_geometry_pointer_reference(const R &r) { sx(r, z2::stop_camera_lws_animation_geometry_pointer_reference(u64(r, 4))); ret(r); } // 0x1162208
void t_stop_camera_lws_animation_callback(const R &r) { sx(r, z2::stop_camera_lws_animation_callback(u64(r, 4))); ret(r); } // 0x1162238
void t_manager_sub_011629B8(const R &r) { sx(r, z2::manager_sub_011629B8(z2::S1105{u32(r, 4)})); ret(r); } // 0x11629b8
void t_get_clip_screen(const R &r) { sx(r, z2::get_clip_screen(z2::S1105{u32(r, 4)})); ret(r); } // 0x1162f10
void t_get_transform_matrix_set(const R &r) { sx(r, z2::get_transform_matrix_set(z2::S6282{u32(r, 4)})); ret(r); } // 0x1162f18
void t_manager_sub_01164260(const R &r) { ru64(r, z2::manager_sub_01164260(u64(r, 4))); ret(r); } // 0x1164260
void t_set_view_angle(const R &r) { z2::set_view_angle(z2::S6332{u32(r, 4)}, f(r, 12)); ret(r); } // 0x11644c8
void t_get_screen_width(const R &r) { sx(r, z2::get_screen_width(z2::S6333{u32(r, 4)})); ret(r); } // 0x11644f0
void t_get_screen_height(const R &r) { sx(r, z2::get_screen_height(z2::S6334{u32(r, 4)})); ret(r); } // 0x11644f8
void t_get_aspect_ratio(const R &r) { vf(r, z2::get_aspect_ratio(z2::S6335{u32(r, 4)})); ret(r); } // 0x1164500
void t_get_view_angle(const R &r) { fo(r, z2::get_view_angle(z2::S6336{u32(r, 4)})); ret(r); } // 0x1164530
void t_get_near_clip_z_clip_screen(const R &r) { fo(r, z2::get_near_clip_z_clip_screen()); ret(r); } // 0x1164558
void t_get_far_clip_z_clip_screen(const R &r) { fo(r, z2::get_far_clip_z_clip_screen()); ret(r); } // 0x1164570
void t_get_z_buf_min_clip_screen(const R &r) { fo(r, z2::get_z_buf_min_clip_screen()); ret(r); } // 0x1164588
void t_get_z_buf_max_clip_screen(const R &r) { fo(r, z2::get_z_buf_max_clip_screen()); ret(r); } // 0x1164598
void t_get_scissor_clip_matrix(const R &r) { sx(r, z2::get_scissor_clip_matrix(u32(r, 4), u32(r, 5))); ret(r); } // 0x1164ca8
void t_get_WV_matrix(const R &r) { ru64(r, z2::get_WV_matrix(u64(r, 4))); ret(r); } // 0x1164cb8
void t_ResetDamageClass(const R &r) { sx(r, z2::ResetDamageClass(z2::S6362{u32(r, 4)})); ret(r); } // 0x1166de8
void t_SetDamageClassDamageTableType(const R &r) { ru64(r, z2::SetDamageClassDamageTableType(u64(r, 4))); ret(r); } // 0x1166eb8
void t_getPointData(const R &r) { ru64(r, z2::getPointData(u64(r, 4), u64(r, 5))); ret(r); } // 0x1169d48
void t_getLineData(const R &r) { ru64(r, z2::getLineData(u64(r, 4), u64(r, 5))); ret(r); } // 0x1169de0
void t_getRootPointData(const R &r) { ru64(r, z2::getRootPointData(u64(r, 4), u64(r, 5))); ret(r); } // 0x1169e68
void t_getGoalPointData(const R &r) { ru64(r, z2::getGoalPointData(u64(r, 4), u64(r, 5))); ret(r); } // 0x1169ea8
void t_getSubPointData(const R &r) { ru64(r, z2::getSubPointData(u64(r, 4), u64(r, 5))); ret(r); } // 0x1169ee8
void t_getInterestPointData(const R &r) { ru64(r, z2::getInterestPointData(u64(r, 4), u64(r, 5))); ret(r); } // 0x1169ff0
void t_getDeadPointData(const R &r) { ru64(r, z2::getDeadPointData(u64(r, 4), u64(r, 5))); ret(r); } // 0x116a040
void t_getLayoutPointData(const R &r) { ru64(r, z2::getLayoutPointData(u64(r, 4), u64(r, 5))); ret(r); } // 0x116a098
void t_getSnapShotFormat(const R &r) { sx(r, z2::getSnapShotFormat()); ret(r); } // 0x1341920
void t_GAMEUTIL_get_sight_on_reverse_cntrlLR_bool(const R &r) { sx(r, z2::GAMEUTIL_get_sight_on_reverse_cntrlLR_bool()); ret(r); } // 0x1342b40
void t_GAMEUTIL_get_sight_on_reverse_cntrlUD_bool(const R &r) { sx(r, z2::GAMEUTIL_get_sight_on_reverse_cntrlUD_bool()); ret(r); } // 0x1342b70
void t_GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool(const R &r) { sx(r, z2::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool()); ret(r); } // 0x1342c70
void t_GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool(const R &r) { sx(r, z2::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool()); ret(r); } // 0x1342ca0
void t_GAMEUTIL_set_auto_get_flag_boss_interest_position(const R &r) { sx(r, z2::GAMEUTIL_set_auto_get_flag_boss_interest_position(u32(r, 4))); ret(r); } // 0x1343b28
void t_GAMEUTIL_reset_move_angle(const R &r) { z2::GAMEUTIL_reset_move_angle(z2::S6536{u32(r, 4)}); ret(r); } // 0x1343cd0
void t_GAMEUTIL_set_parameter_move_angle(const R &r) { fo(r, z2::GAMEUTIL_set_parameter_move_angle(z2::S6544{u32(r, 4)}, f(r, 12), f(r, 13), f(r, 14), f(r, 15), f(r, 16), f(r, 17))); ret(r); } // 0x1343cd8
void t_GAMEUTIL_begin_move_angle(const R &r) { z2::GAMEUTIL_begin_move_angle(z2::S6545{u32(r, 4)}); ret(r); } // 0x1343d18
void t_GAMEUTIL_get_cur_velocity_move_angle(const R &r) { fo(r, z2::GAMEUTIL_get_cur_velocity_move_angle(z2::S6546{u32(r, 4)})); ret(r); } // 0x1343e10
void t_GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(const R &r) { z2::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(z2::S6549{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1343ee8
void t_GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(const R &r) { z2::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(z2::S6550{u32(r, 4)}, f(r, 12)); ret(r); } // 0x1343ef0
void t_GAMEUTIL_set_parameter_col_plane_info_filter(const R &r) { z2::GAMEUTIL_set_parameter_col_plane_info_filter(z2::S6557{u32(r, 4)}, f(r, 12), f(r, 13)); ret(r); } // 0x13440a8
void t_GAMEUTIL_set_parameter_position_filter(const R &r) { z2::GAMEUTIL_set_parameter_position_filter(z2::S1105{u32(r, 4)}, f(r, 12)); ret(r); } // 0x1344208
void t_GAMEUTIL_reset_status_manager(const R &r) { z2::GAMEUTIL_reset_status_manager(z2::S1105{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x13445c0
void t_GAMEUTIL_is_status_change_status_manager(const R &r) { vf(r, z2::GAMEUTIL_is_status_change_status_manager(z2::S1105{u32(r, 4)})); ret(r); } // 0x1344628
void t_GAMEUTIL_get_status_continue_time_status_manager(const R &r) { fo(r, z2::GAMEUTIL_get_status_continue_time_status_manager(z2::S6591{u32(r, 4)})); ret(r); } // 0x1344648
void t_GAMEUTIL_get_cur_status_status_manager(const R &r) { sx(r, z2::GAMEUTIL_get_cur_status_status_manager(z2::S1105{u32(r, 4)})); ret(r); } // 0x1344650
void t_GAMEUTIL_get_pre_status_status_manager(const R &r) { sx(r, z2::GAMEUTIL_get_pre_status_status_manager(z2::S6599{u32(r, 4)})); ret(r); } // 0x1344658
void t_GAMEUTIL_get_pre_changed_status_status_manager(const R &r) { sx(r, z2::GAMEUTIL_get_pre_changed_status_status_manager(z2::S6604{u32(r, 4)})); ret(r); } // 0x1344660
void t_getSightOnRevCntrlLR(const R &r) { sx(r, z2::getSightOnRevCntrlLR()); ret(r); } // 0x1344668
void t_getSightOnRevCntrlUD(const R &r) { sx(r, z2::getSightOnRevCntrlUD()); ret(r); } // 0x1344678
void t_getFreeModeRevControlLR(const R &r) { sx(r, z2::getFreeModeRevControlLR()); ret(r); } // 0x1344698
void t_getFreeModeRevControlUD(const R &r) { sx(r, z2::getFreeModeRevControlUD()); ret(r); } // 0x13446a8
void t_getFreeModeRevAngleVelRatio(const R &r) { sx(r, z2::getFreeModeRevAngleVelRatio()); ret(r); } // 0x13446b8
void t_GetGameTimeScaleRatio(const R &r) { vf(r, z2::GetGameTimeScaleRatio()); ret(r); } // 0x1345d40
void t_GetCurrentGameAnimeTimeScaleRatio(const R &r) { vf(r, z2::GetCurrentGameAnimeTimeScaleRatio()); ret(r); } // 0x1345e38
void t_GetGameAnimeTimeScaleRatio(const R &r) { vf(r, z2::GetGameAnimeTimeScaleRatio()); ret(r); } // 0x1345e48
void t_GetPlayerControlButtonContext(const R &r) { sx(r, z2::GetPlayerControlButtonContext()); ret(r); } // 0x1345e58
void t_RestoreDefaultGameAnimeTimeScaleRatio(const R &r) { vf(r, z2::RestoreDefaultGameAnimeTimeScaleRatio()); ret(r); } // 0x1345e78
void t_SetDefaultGameAnimeTimeScaleRatio(const R &r) { sx(r, z2::SetDefaultGameAnimeTimeScaleRatio(f(r, 12))); ret(r); } // 0x1345e90
void t_getFrameRateMode(const R &r) { sx(r, z2::getFrameRateMode()); ret(r); } // 0x1345ed0
void t_setDefaultPlayerControlButton(const R &r) { ru64(r, z2::setDefaultPlayerControlButton(u64(r, 4))); ret(r); } // 0x1346028
void t_getFadeValue(const R &r) { vf(r, z2::getFadeValue()); ret(r); } // 0x1346210
void t_set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(const R &r) { z2::set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(z2::S6671{u32(r, 4)}, f(r, 12), f(r, 13), f(r, 14), f(r, 15)); ret(r); } // 0x1346df0
void t_set_base_yaw_parameter_nico_yaw_pitch_cntrl(const R &r) { fo(r, z2::set_base_yaw_parameter_nico_yaw_pitch_cntrl(z2::S6681{u32(r, 4)}, u32(r, 5), f(r, 12), f(r, 13), f(r, 14), f(r, 15), f(r, 16), f(r, 17))); ret(r); } // 0x1346fe8
void t_set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(const R &r) { z2::set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(z2::S6695{u32(r, 4)}, f(r, 12)); ret(r); } // 0x1347358
void t_set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(const R &r) { z2::set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(z2::S6696{u32(r, 4)}, f(r, 12)); ret(r); } // 0x1347360
void t_set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl(const R &r) { z2::set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl(z2::S6701{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1347598
void t_is_enable_base_yaw_rot_nico_yaw_pitch_cntrl(const R &r) { sx(r, z2::is_enable_base_yaw_rot_nico_yaw_pitch_cntrl(z2::S2788{u32(r, 4)})); ret(r); } // 0x1347838
void t_is_enable_base_pitch_rot_nico_yaw_pitch_cntrl(const R &r) { sx(r, z2::is_enable_base_pitch_rot_nico_yaw_pitch_cntrl(z2::S2788{u32(r, 4)})); ret(r); } // 0x1347840
void t_get_base_yaw_move_nico_yaw_pitch_cntrl(const R &r) { fo(r, z2::get_base_yaw_move_nico_yaw_pitch_cntrl(z2::S6718{u32(r, 4)})); ret(r); } // 0x1347848
void t_set_base_yaw_nico_yaw_pitch_cntrl(const R &r) { z2::set_base_yaw_nico_yaw_pitch_cntrl(z2::S6720{u32(r, 4)}, f(r, 12)); ret(r); } // 0x1347858
void t_set_base_pitch_nico_yaw_pitch_cntrl(const R &r) { z2::set_base_pitch_nico_yaw_pitch_cntrl(z2::S6721{u32(r, 4)}, f(r, 12)); ret(r); } // 0x1347860
void t_get_base_yaw_nico_yaw_pitch_cntrl(const R &r) { fo(r, z2::get_base_yaw_nico_yaw_pitch_cntrl(z2::S6722{u32(r, 4)})); ret(r); } // 0x1347868
void t_get_base_pitch_nico_yaw_pitch_cntrl(const R &r) { fo(r, z2::get_base_pitch_nico_yaw_pitch_cntrl(z2::S6729{u32(r, 4)})); ret(r); } // 0x1347870
void t_backStageGetBossSaveArea(const R &r) { sx(r, z2::backStageGetBossSaveArea()); ret(r); } // 0x13494a8
void t_backStageInit(const R &r) { sx(r, z2::backStageInit()); ret(r); } // 0x13494b8
void t_bossStatGetDeadBoss(const R &r) { sx(r, z2::bossStatGetDeadBoss()); ret(r); } // 0x134a358
void t_CheckCamFinalizerReady(const R &r) { sx(r, z2::CheckCamFinalizerReady()); ret(r); } // 0x134a778
void t_SetCamFinalizerReady(const R &r) { sx(r, z2::SetCamFinalizerReady(u32(r, 4))); ret(r); } // 0x134a788
void t_PauseCamFinalizer(const R &r) { sx(r, z2::PauseCamFinalizer(u32(r, 4))); ret(r); } // 0x134a7c0
void t_CheckDemoCameraOrientFinished(const R &r) { sx(r, z2::CheckDemoCameraOrientFinished(z2::S6833{u32(r, 4)})); ret(r); } // 0x134b260
void t_getDemoEnableFlag(const R &r) { sx(r, z2::getDemoEnableFlag()); ret(r); } // 0x134b268
void t_demoscrCheckDemoCutSkip(const R &r) { ru64(r, z2::demoscrCheckDemoCutSkip()); ret(r); } // 0x134c850
void t_endingflowTickAdpcmSeq(const R &r) { sx(r, z2::endingflowTickAdpcmSeq(u32(r, 4))); ret(r); } // 0x134d728
void t_gamecore_sub_0134D920(const R &r) { sx(r, z2::gamecore_sub_0134D920(z2::S6907{u32(r, 8)})); ret(r); } // 0x134d920
void t_initFadeParam(const R &r) { vf(r, z2::initFadeParam(z2::S6915{u32(r, 4)}, f(r, 12))); ret(r); } // 0x134db40
void t_setFadeParam(const R &r) { vf(r, z2::setFadeParam(z2::S6916{u32(r, 4)}, u32(r, 5), f(r, 12), f(r, 13))); ret(r); } // 0x134db68
void t_checkFadeParam(const R &r) { vf(r, z2::checkFadeParam(z2::S6918{u32(r, 4)})); ret(r); } // 0x134dbe8
void t_fadeChkStat(const R &r) { ru64(r, z2::fadeChkStat(u64(r, 4))); ret(r); } // 0x134dc20
void t_setTreeId(const R &r) { sx(r, z2::setTreeId(u32(r, 4))); ret(r); } // 0x134e390
void t__optionWorkChk(const R &r) { sx(r, z2::_optionWorkChk(u32(r, 4))); ret(r); } // 0x134ef80
void t__optionWorkPtr(const R &r) { sx(r, z2::_optionWorkPtr(u32(r, 4))); ret(r); } // 0x134ef98
void t__gameIWorkSet(const R &r) { sx(r, z2::_gameIWorkSet(u32(r, 4), u32(r, 5))); ret(r); } // 0x134f0d8
void t__gameWorkChk(const R &r) { sx(r, z2::_gameWorkChk(u32(r, 4))); ret(r); } // 0x134f108
void t__gameIWorkChk(const R &r) { sx(r, z2::_gameIWorkChk(u32(r, 4))); ret(r); } // 0x134f138
void t_setBossClearCnt(const R &r) { sx(r, z2::setBossClearCnt(u32(r, 4))); ret(r); } // 0x134f238
void t_getGameClearCnt(const R &r) { sx(r, z2::getGameClearCnt()); ret(r); } // 0x134f278
void t_getGameHardMode(const R &r) { sx(r, z2::getGameHardMode()); ret(r); } // 0x134f2a8
void t_setSavedClock(const R &r) { sx(r, z2::setSavedClock(z2::S7004{u32(r, 4)})); ret(r); } // 0x134f320
void t_getSavedPlaceId(const R &r) { sx(r, z2::getSavedPlaceId()); ret(r); } // 0x134f330
void t_getOptionDataAdrsAndSize(const R &r) { sx(r, z2::getOptionDataAdrsAndSize(z2::S7021{u32(r, 4)})); ret(r); } // 0x134fe00
void t_gameflowSelectGameoverMenu(const R &r) { sx(r, z2::gameflowSelectGameoverMenu(u32(r, 4))); ret(r); } // 0x13521e0
void t_gameflowSetPauseEnable(const R &r) { sx(r, z2::gameflowSetPauseEnable(u64(r, 4))); ret(r); } // 0x1352418
void t_gameflowGameOver(const R &r) { sx(r, z2::gameflowGameOver()); ret(r); } // 0x13524a8
void t_gameflowGetJumpSekiban(const R &r) { sx(r, z2::gameflowGetJumpSekiban()); ret(r); } // 0x13524b8
void t_gameflowSetJumpSekiban(const R &r) { sx(r, z2::gameflowSetJumpSekiban(u32(r, 4))); ret(r); } // 0x13524c8
void t_gamecore_sub_01352770(const R &r) { sx(r, z2::gamecore_sub_01352770()); ret(r); } // 0x1352770
void t_gStatGetOmakeStatAdrs(const R &r) { sx(r, z2::gStatGetOmakeStatAdrs()); ret(r); } // 0x1353570
void t_gStatGObjDispChk(const R &r) { sx(r, z2::gStatGObjDispChk(z2::S7088{u32(r, 4)})); ret(r); } // 0x13535d8
void t_gStatSetGObjAdrs(const R &r) { z2::gStatSetGObjAdrs(z2::S7097{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x13536d0
void t_gStatGetPlayerAccessoriesDamgeRaitoToPlayer(const R &r) { vf(r, z2::gStatGetPlayerAccessoriesDamgeRaitoToPlayer()); ret(r); } // 0x1353730
void t_gStatGetPlayerAccessoriesDamgeRaitoToBoss(const R &r) { vf(r, z2::gStatGetPlayerAccessoriesDamgeRaitoToBoss()); ret(r); } // 0x1353768
void t_gstatBootMcSetExistNicoData(const R &r) { sx(r, z2::gstatBootMcSetExistNicoData(u32(r, 4), u32(r, 5))); ret(r); } // 0x1353e00
void t_gstatBootMcSetExistIcoData(const R &r) { sx(r, z2::gstatBootMcSetExistIcoData(u32(r, 4))); ret(r); } // 0x1353ef8
void t_gstatBootMcChkExistIcoData(const R &r) { sx(r, z2::gstatBootMcChkExistIcoData()); ret(r); } // 0x1353f08
void t_jumphokoraflowDemoStart(const R &r) { sx(r, z2::jumphokoraflowDemoStart()); ret(r); } // 0x13549a0
void t_jumphokoraflowDemoEnd(const R &r) { sx(r, z2::jumphokoraflowDemoEnd(u32(r, 4))); ret(r); } // 0x13549b0
void t_jumphokoraGetDemoInfo(const R &r) { sx(r, z2::jumphokoraGetDemoInfo(z2::S7123{u32(r, 4)}, z2::S7124{u32(r, 5)})); ret(r); } // 0x13549d0
void t_gcCheckStageLoadFinish(const R &r) { sx(r, z2::gcCheckStageLoadFinish()); ret(r); } // 0x1356570
void t_opflowOp1End(const R &r) { sx(r, z2::opflowOp1End()); ret(r); } // 0x1357648
void t_opflowOp2Start(const R &r) { sx(r, z2::opflowOp2Start()); ret(r); } // 0x1357660
void t_opflowOp2End(const R &r) { sx(r, z2::opflowOp2End(u32(r, 4))); ret(r); } // 0x1357678
void t_opflowChkTitleDemoStart(const R &r) { sx(r, z2::opflowChkTitleDemoStart()); ret(r); } // 0x13576a8
void t_opflowTitleDmoeEnd(const R &r) { sx(r, z2::opflowTitleDmoeEnd()); ret(r); } // 0x13576c0
void t_opflowChkAbort(const R &r) { sx(r, z2::opflowChkAbort()); ret(r); } // 0x13576f8
void t_opflowChkLoadStart(const R &r) { sx(r, z2::opflowChkLoadStart()); ret(r); } // 0x1357708
void t_getPlayerHp(const R &r) { vf(r, z2::getPlayerHp()); ret(r); } // 0x1358248
void t_getPlayerGrip(const R &r) { vf(r, z2::getPlayerGrip()); ret(r); } // 0x13584e8
void t_initPowerWork(const R &r) { sx(r, z2::initPowerWork()); ret(r); } // 0x1358778
void t_resetAttackPower(const R &r) { sx(r, z2::resetAttackPower()); ret(r); } // 0x1358788
void t_getAttackPowerRatio(const R &r) { vf(r, z2::getAttackPowerRatio()); ret(r); } // 0x1358798
void t_setFullPower(const R &r) { vf(r, z2::setFullPower()); ret(r); } // 0x1358840
void t_gamecore_sub_01358878(const R &r) { sx(r, z2::gamecore_sub_01358878()); ret(r); } // 0x1358878
void t_getAreaSize(const R &r) { vf(r, z2::getAreaSize()); ret(r); } // 0x135d740
void t_getPosOnMap(const R &r) { vf(r, z2::getPosOnMap(z2::S7215{u32(r, 4)}, z2::S7216{u32(r, 5)}, z2::S7217{u32(r, 6)})); ret(r); } // 0x135d9c0
void t_getSeamlessStageHighModelDispDistDefault(const R &r) { sx(r, z2::getSeamlessStageHighModelDispDistDefault()); ret(r); } // 0x135dae8
void t_getSeamlessStageMiddleModelDispDistDefault(const R &r) { sx(r, z2::getSeamlessStageMiddleModelDispDistDefault()); ret(r); } // 0x135daf8
void t_getSeamlessStageEnv(const R &r) { sx(r, z2::getSeamlessStageEnv()); ret(r); } // 0x135dd58
void t_forceLoadSeamlessStage(const R &r) { sx(r, z2::forceLoadSeamlessStage()); ret(r); } // 0x135df88
void t_SetSeamlessStageControlObject(const R &r) { sx(r, z2::SetSeamlessStageControlObject(u32(r, 4))); ret(r); } // 0x135df98
void t_PauseSeamlessStageManager(const R &r) { sx(r, z2::PauseSeamlessStageManager(u64(r, 4))); ret(r); } // 0x135e138
void t_getStageIDWithOffset(const R &r) { vf(r, z2::getStageIDWithOffset(z2::S7242{u32(r, 4)}, z2::S7243{u32(r, 5)}, z2::S7244{u32(r, 6)}, z2::S7245{u32(r, 7)}, z2::S7246{u32(r, 8)})); ret(r); } // 0x135e280
void t_isSeamlessStage(const R &r) { sx(r, z2::isSeamlessStage()); ret(r); } // 0x135e608
void t_getSpecialEffectObjWork(const R &r) { sx(r, z2::getSpecialEffectObjWork(z2::S7257{u32(r, 4)})); ret(r); } // 0x135efb0
void t_GetWorldLayoutSheetSegHeader(const R &r) { sx(r, z2::GetWorldLayoutSheetSegHeader()); ret(r); } // 0x1365d08
void t_stagemanager_getSegmentVariation(const R &r) { sx(r, z2::stagemanager_getSegmentVariation()); ret(r); } // 0x1366b60
void t_initWorldLayout(const R &r) { sx(r, z2::initWorldLayout(u32(r, 4))); ret(r); } // 0x1366d00
void t_bgmEnvTickProckMask(const R &r) { sx(r, z2::bgmEnvTickProckMask(u32(r, 4))); ret(r); } // 0x136a2d0
void t_bossNormalHook(const R &r) { sx(r, z2::bossNormalHook(z2::S7374{u32(r, 8)})); ret(r); } // 0x136a378
void t_gamecore_sub_0136A388(const R &r) { sx(r, z2::gamecore_sub_0136A388(u64(r, 4))); ret(r); } // 0x136a388
void t_bgmPlay(const R &r) { sx(r, z2::bgmPlay(z2::S7380{u32(r, 4)}, f(r, 12))); ret(r); } // 0x136aa38
void t_bgmStop(const R &r) { sx(r, z2::bgmStop(z2::S1105{u32(r, 4)}, u64(r, 5), f(r, 12))); ret(r); } // 0x136aa50
void t_bgmStopChk(const R &r) { ru64(r, z2::bgmStopChk(u64(r, 4))); ret(r); } // 0x136aa70
void t_bgmChangeVol(const R &r) { sx(r, z2::bgmChangeVol(z2::S1105{u32(r, 4)}, f(r, 12), f(r, 13))); ret(r); } // 0x136aad0
void t_gamecore_sub_0136E4F8(const R &r) { sx(r, z2::gamecore_sub_0136E4F8(z2::S7409{u32(r, 4)})); ret(r); } // 0x136e4f8
void t_gamecore_sub_0136E7A0(const R &r) { z2::gamecore_sub_0136E7A0(z2::S7411{u32(r, 5)}); ret(r); } // 0x136e7a0
void t_nico_IK_idDetect(const R &r) { sx(r, z2::nico_IK_idDetect(u32(r, 4))); ret(r); } // 0x13757f8
void t_gamecore_sub_0137B738(const R &r) { ru64(r, z2::gamecore_sub_0137B738(u64(r, 4), u64(r, 5))); ret(r); } // 0x137b738
void t_menuSelected(const R &r) { sx(r, z2::menuSelected()); ret(r); } // 0x137b800
void t_GetDebugDispType(const R &r) { ru64(r, z2::GetDebugDispType()); ret(r); } // 0x137c310
void t_is_LwsOrientObj(const R &r) { sx(r, z2::is_LwsOrientObj(z2::S7577{u32(r, 4)})); ret(r); } // 0x137e9f0
void t_CheckDeathTentacle(const R &r) { sx(r, z2::CheckDeathTentacle()); ret(r); } // 0x1384de0
void t_getEffectBloodWorkSize(const R &r) { sx(r, z2::getEffectBloodWorkSize(u32(r, 4))); ret(r); } // 0x1388048
void t_getWeakPointEffectIntensity(const R &r) { vf(r, z2::getWeakPointEffectIntensity(u32(r, 4))); ret(r); } // 0x1388060
void t_getTriggerPointEffectIntensity(const R &r) { vf(r, z2::getTriggerPointEffectIntensity(u32(r, 4))); ret(r); } // 0x1388080
void t_effectClearDamageWork(const R &r) { sx(r, z2::effectClearDamageWork()); ret(r); } // 0x13885f0
void t_effectGetDamageWork(const R &r) { sx(r, z2::effectGetDamageWork(z2::S7696{u32(r, 4)})); ret(r); } // 0x1388600
void t_gamecore_sub_013886B8(const R &r) { vf(r, z2::gamecore_sub_013886B8(z2::S7697{u32(r, 4)})); ret(r); } // 0x13886b8
void t_setHorseAIStopFlag(const R &r) { sx(r, z2::setHorseAIStopFlag(u32(r, 4))); ret(r); } // 0x1395e00
void t_getHorseStandByMode(const R &r) { sx(r, z2::getHorseStandByMode()); ret(r); } // 0x1395e10
void t_SCRFuncHorseStandByFlag(const R &r) { sx(r, z2::SCRFuncHorseStandByFlag(u32(r, 5))); ret(r); } // 0x1396328
void t_ColCont_Reset(const R &r) { z2::ColCont_Reset(z2::S7804{u32(r, 4)}); ret(r); } // 0x139a878
void t_MotSpdCtrl_Reset(const R &r) { z2::MotSpdCtrl_Reset(z2::S7814{u32(r, 4)}); ret(r); } // 0x139ac08
void t_MotSpdCtrl_SetParam(const R &r) { z2::MotSpdCtrl_SetParam(z2::S7824{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x139ac60
void t_inInNowLoadingEffect(const R &r) { sx(r, z2::inInNowLoadingEffect()); ret(r); } // 0x139e988
void t_DirectTurn_Reset(const R &r) { z2::DirectTurn_Reset(z2::S7862{u32(r, 4)}); ret(r); } // 0x13a75f8
void t_is_doing_nico_sight_on(const R &r) { sx(r, z2::is_doing_nico_sight_on(z2::S7867{u32(r, 4)})); ret(r); } // 0x13aa380
void t_getPlayerLastAttrStatus(const R &r) { ru64(r, z2::getPlayerLastAttrStatus()); ret(r); } // 0x13b53b0
void t_getPlayerLastParentObj(const R &r) { sx(r, z2::getPlayerLastParentObj()); ret(r); } // 0x13b53c0
void t_nico_setPlayerDemoAdditionClothCollisionFloorTable1(const R &r) { sx(r, z2::nico_setPlayerDemoAdditionClothCollisionFloorTable1()); ret(r); } // 0x13ba418
void t_nico_setPlayerDemoAdditionClothCollisionRightArm(const R &r) { vf(r, z2::nico_setPlayerDemoAdditionClothCollisionRightArm(u32(r, 4))); ret(r); } // 0x13ba458
void t_nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep(const R &r) { vf(r, z2::nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep(u32(r, 4))); ret(r); } // 0x13ba4b0
void t_nico_setPlayerDemoAdditionClothCollisionRightHandAndSword(const R &r) { vf(r, z2::nico_setPlayerDemoAdditionClothCollisionRightHandAndSword(u32(r, 4))); ret(r); } // 0x13ba508
void t_nico_resetPlayerDemoAdditionClothCollision(const R &r) { sx(r, z2::nico_resetPlayerDemoAdditionClothCollision()); ret(r); } // 0x13ba768
void t_player_initSlipEffect(const R &r) { sx(r, z2::player_initSlipEffect(z2::S8000{u32(r, 5)})); ret(r); } // 0x13cd5f8
void t_bossCloudStart(const R &r) { sx(r, z2::bossCloudStart()); ret(r); } // 0x13d0ab8
void t_bossDemoPlayerBreakDownAccept(const R &r) { sx(r, z2::bossDemoPlayerBreakDownAccept()); ret(r); } // 0x13d0bc0
void t_bossDemoPlayerBreakDownEnd(const R &r) { sx(r, z2::bossDemoPlayerBreakDownEnd()); ret(r); } // 0x13d0bd0
void t_AI_InitAnimalOptimize(const R &r) { vf(r, z2::AI_InitAnimalOptimize(z2::S8056{u32(r, 4)})); ret(r); } // 0x13d38a0
void t_AI_InitAnimalWork(const R &r) { sx(r, z2::AI_InitAnimalWork(z2::S8068{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x13d3a48
void t_AI_SetAnimalWorkParam(const R &r) { z2::AI_SetAnimalWorkParam(z2::S8069{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x13d3a68
void t_AI_InitGexCommonWork(const R &r) { z2::AI_InitGexCommonWork(z2::S8070{u32(r, 4)}); ret(r); } // 0x13d3a70
void t_AI_InitSurpriseArrow(const R &r) { z2::AI_InitSurpriseArrow(z2::S8071{u32(r, 4)}); ret(r); } // 0x13d3a88
void t_AI_SetSurprisedArea(const R &r) { z2::AI_SetSurprisedArea(z2::S8072{u32(r, 4)}, f(r, 12)); ret(r); } // 0x13d3a98
void t_AI_GetAccelB(const R &r) { fo(r, z2::AI_GetAccelB(f(r, 12), f(r, 13), f(r, 14), f(r, 15))); ret(r); } // 0x13d4008
void t_AI_GetAccelA(const R &r) { fo(r, z2::AI_GetAccelA(f(r, 12), f(r, 13), f(r, 14), f(r, 15))); ret(r); } // 0x13d4060
void t_AI_GetAccelA_at0(const R &r) { fo(r, z2::AI_GetAccelA_at0(f(r, 12), f(r, 13), f(r, 14))); ret(r); } // 0x13d40a8
void t_AI_GetAccelB_at0(const R &r) { fo(r, z2::AI_GetAccelB_at0(f(r, 12), f(r, 13), f(r, 14))); ret(r); } // 0x13d40f0
void t_AI_GetAccelA3(const R &r) { fo(r, z2::AI_GetAccelA3(f(r, 12), f(r, 13), f(r, 14), f(r, 15), f(r, 16), f(r, 17))); ret(r); } // 0x13d4128
void t_AI_GetAccelB3(const R &r) { fo(r, z2::AI_GetAccelB3(f(r, 12), f(r, 13), f(r, 14), f(r, 15), f(r, 16), f(r, 17))); ret(r); } // 0x13d4298
void t_AI_GetAccelC3(const R &r) { fo(r, z2::AI_GetAccelC3(f(r, 12), f(r, 13), f(r, 14), f(r, 15), f(r, 16), f(r, 17))); ret(r); } // 0x13d43f0
void t_AI_GetTimeFromAccelC3(const R &r) { fo(r, z2::AI_GetTimeFromAccelC3(f(r, 12), f(r, 13), f(r, 14), f(r, 15))); ret(r); } // 0x13d4540
void t_AI_GetVelocity3(const R &r) { fo(r, z2::AI_GetVelocity3(f(r, 12), f(r, 13), f(r, 14), f(r, 15), f(r, 16))); ret(r); } // 0x13d45f0
void t_AI_GetAreaDistScale(const R &r) { fo(r, z2::AI_GetAreaDistScale(f(r, 12), f(r, 13))); ret(r); } // 0x13d4ce0
void t_AI_GetAreaDistScale2(const R &r) { fo(r, z2::AI_GetAreaDistScale2(f(r, 12), f(r, 13))); ret(r); } // 0x13d4d08
void t_AI_GetNegaVector(const R &r) { fo(r, z2::AI_GetNegaVector(z2::S8154{u32(r, 4)}, z2::S8155{u32(r, 5)})); ret(r); } // 0x13d5300
void t_Kite_SetAnimalID_KitePathWork(const R &r) { z2::Kite_SetAnimalID_KitePathWork(z2::S8260{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x13e7c00
void t_Kite_SetEventIDList(const R &r) { sx(r, z2::Kite_SetEventIDList(u32(r, 4), u32(r, 5), u64(r, 6))); ret(r); } // 0x13e7c08
void t_Kite_InitEventCheck(const R &r) { sx(r, z2::Kite_InitEventCheck(z2::S8261{u32(r, 4)})); ret(r); } // 0x13e7c28
void t_Kite_ResetEventFrameCheck(const R &r) { z2::Kite_ResetEventFrameCheck(z2::S8262{u32(r, 4)}); ret(r); } // 0x13e7c40
void t_Kite_StartEventCheck(const R &r) { sx(r, z2::Kite_StartEventCheck(z2::S8263{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x13e7c50
void t_Kite_EndEventCheck(const R &r) { sx(r, z2::Kite_EndEventCheck(z2::S8264{u32(r, 4)})); ret(r); } // 0x13e7c68
void t_Kite_SucceedKitePathWork(const R &r) { ru64(r, z2::Kite_SucceedKitePathWork(z2::S8271{u32(r, 4)}, z2::S8272{u32(r, 5)})); ret(r); } // 0x13e7cf8
void t_setSmallManagerSystemLock(const R &r) { sx(r, z2::setSmallManagerSystemLock(u32(r, 4))); ret(r); } // 0x13f0f90
void t_gamecore_sub_013F1190(const R &r) { sx(r, z2::gamecore_sub_013F1190(z2::S7132{u32(r, 4)})); ret(r); } // 0x13f1190
void t_getNowExecEventScriptObj(const R &r) { sx(r, z2::getNowExecEventScriptObj()); ret(r); } // 0x13f62c8
void t_setEventScriptEnable(const R &r) { sx(r, z2::setEventScriptEnable(u32(r, 4))); ret(r); } // 0x13f62f0
void t_setPlayerStatusSwitch(const R &r) { sx(r, z2::setPlayerStatusSwitch(u32(r, 4))); ret(r); } // 0x13fa530
void t_startAttackEffect(const R &r) { vf(r, z2::startAttackEffect(f(r, 12))); ret(r); } // 0x13fa628
void t_bosslifebar_display(const R &r) { vf(r, z2::bosslifebar_display()); ret(r); } // 0x13fa930
void t_PlayerSprStatusEnd(const R &r) { sx(r, z2::PlayerSprStatusEnd()); ret(r); } // 0x13fab00
void t_BossSprStatusEnd(const R &r) { sx(r, z2::BossSprStatusEnd()); ret(r); } // 0x13fab68
void t_GetSwordFlareHitPlaneAttribute(const R &r) { ru64(r, z2::GetSwordFlareHitPlaneAttribute()); ret(r); } // 0x13ff148
void t_getSelectWeapon(const R &r) { sx(r, z2::getSelectWeapon()); ret(r); } // 0x1407310
void t_getSprLogWorkAddress(const R &r) { sx(r, z2::getSprLogWorkAddress()); ret(r); } // 0x140ae40
void t_getSprLogStatusAddress(const R &r) { sx(r, z2::getSprLogStatusAddress()); ret(r); } // 0x140ae58
void t_initPauseMenuMap(const R &r) { sx(r, z2::initPauseMenuMap()); ret(r); } // 0x140af68
void t_setLoadMapOffset(const R &r) { sx(r, z2::setLoadMapOffset(u32(r, 4), u32(r, 5), f(r, 12), f(r, 13))); ret(r); } // 0x140afb0
void t_isInLoadWait(const R &r) { sx(r, z2::isInLoadWait()); ret(r); } // 0x140b0c0
void t_LoadWaitCancel(const R &r) { sx(r, z2::LoadWaitCancel(u32(r, 4))); ret(r); } // 0x140b0d0
void t_acted_camera_warp(const R &r) { ru64(r, z2::acted_camera_warp(u64(r, 4))); ret(r); } // 0x140ee50
void t_gamecore_sub_0140FE00(const R &r) { fo(r, z2::gamecore_sub_0140FE00(u32(r, 4), u32(r, 5), u32(r, 6))); ret(r); } // 0x140fe00
void t_gamecore_sub_0140FE20(const R &r) { fo(r, z2::gamecore_sub_0140FE20(u32(r, 4), u32(r, 5), u32(r, 6), u32(r, 7))); ret(r); } // 0x140fe20
void t_gamecore_sub_0140FE50(const R &r) { fo(r, z2::gamecore_sub_0140FE50(u32(r, 4), u32(r, 5), u32(r, 6))); ret(r); } // 0x140fe50
void t_gamecore_sub_0140FE70(const R &r) { vf(r, z2::gamecore_sub_0140FE70(f(r, 12))); ret(r); } // 0x140fe70
void t_reset_time_interp_param_camera_dist_to_look_at(const R &r) { fo(r, z2::reset_time_interp_param_camera_dist_to_look_at(z2::S2874{u32(r, 4)})); ret(r); } // 0x1411448
void t_is_acting_rewind_camera_dist_to_look_at(const R &r) { sx(r, z2::is_acting_rewind_camera_dist_to_look_at(z2::S8483{u32(r, 4)})); ret(r); } // 0x1411480
void t_get_rewind_begin_dist_to_target_camera_dist_to_look_at(const R &r) { vf(r, z2::get_rewind_begin_dist_to_target_camera_dist_to_look_at(z2::S8484{u32(r, 4)}, f(r, 12))); ret(r); } // 0x1411490
void t_end_rewind_camera_dist_to_look_at(const R &r) { z2::end_rewind_camera_dist_to_look_at(z2::S8488{u32(r, 4)}); ret(r); } // 0x14114b0
void t_is_leave_camera_dist_to_look_at(const R &r) { sx(r, z2::is_leave_camera_dist_to_look_at(z2::S1105{u32(r, 4)})); ret(r); } // 0x14114b8
void t_request_end_camera_pause_rise(const R &r) { sx(r, z2::request_end_camera_pause_rise(z2::S8518{u32(r, 4)})); ret(r); } // 0x1412a60
void t_is_end_camera_pause_rise(const R &r) { sx(r, z2::is_end_camera_pause_rise(z2::S8519{u32(r, 4)})); ret(r); } // 0x1412a70
void t_get_begin_interp_finish_time_camera_pause_rise(const R &r) { vf(r, z2::get_begin_interp_finish_time_camera_pause_rise()); ret(r); } // 0x1412a80
void t_get_place_status_camera_place_status(const R &r) { sx(r, z2::get_place_status_camera_place_status(z2::S8536{u32(r, 4)})); ret(r); } // 0x1413340
void t_get_manage_obj_camera_place_status(const R &r) { sx(r, z2::get_manage_obj_camera_place_status(z2::S8537{u32(r, 4)})); ret(r); } // 0x1413348
void t_get_hit_camera_region_camera_place_status(const R &r) { sx(r, z2::get_hit_camera_region_camera_place_status(z2::S8545{u32(r, 4)})); ret(r); } // 0x1413408
void t_get_on_boss_camera_col_attr_camera_place_status(const R &r) { ru64(r, z2::get_on_boss_camera_col_attr_camera_place_status(z2::S8552{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x14134b8
void t_gamecore_sub_01413708(const R &r) { sx(r, z2::gamecore_sub_01413708(z2::S8528{u32(r, 4)})); ret(r); } // 0x1413708
void t_CAM_get_interp_slope_pitch_ofst(const R &r) { fo(r, z2::CAM_get_interp_slope_pitch_ofst(z2::S8575{u32(r, 4)})); ret(r); } // 0x1414200
void t_gamecore_sub_014144D0(const R &r) { fo(r, z2::gamecore_sub_014144D0(f(r, 12), f(r, 13), f(r, 14))); ret(r); } // 0x14144d0
void t_get_attr_camera_target_lost_angle(const R &r) { sx(r, z2::get_attr_camera_target_lost_angle(z2::S8598{u32(r, 4)})); ret(r); } // 0x1414e60
void t_set_parameter_camera_target_visible_angle_manager(const R &r) { vf(r, z2::set_parameter_camera_target_visible_angle_manager(z2::S8626{u32(r, 4)}, u32(r, 5), f(r, 12), f(r, 13))); ret(r); } // 0x1415900
void t_end_get_yaw_pitch_camera_target_visible_angle_manager(const R &r) { z2::end_get_yaw_pitch_camera_target_visible_angle_manager(z2::S8628{u32(r, 4)}); ret(r); } // 0x1415a40
void t_gamecore_sub_01415CA0(const R &r) { vf(r, z2::gamecore_sub_01415CA0(z2::S8631{u32(r, 4)}, z2::S8632{u32(r, 5)})); ret(r); } // 0x1415ca0
void t_CAM_copy_camera_base_data(const R &r) { ru64(r, z2::CAM_copy_camera_base_data(z2::S8658{u32(r, 4)}, z2::S1105{u32(r, 5)})); ret(r); } // 0x141a108
void t_CAM_interp_reset_aim_rot_common(const R &r) { sx(r, z2::CAM_interp_reset_aim_rot_common(z2::S8665{u32(r, 4)})); ret(r); } // 0x141a160
void t_CAM_motion_kind_is_look_around_motion_target(const R &r) { sx(r, z2::CAM_motion_kind_is_look_around_motion_target(z2::S8704{u32(r, 4)})); ret(r); } // 0x141a658
void t_CAM_motion_kind_is_accept_auto_rot_motion_target(const R &r) { sx(r, z2::CAM_motion_kind_is_accept_auto_rot_motion_target(z2::S8706{u32(r, 4)})); ret(r); } // 0x141a678
void t_CAM_get_target_obj(const R &r) { sx(r, z2::CAM_get_target_obj(z2::S8590{u32(r, 4)})); ret(r); } // 0x141a7b8
void t_CAM_get_target_riding_obj(const R &r) { sx(r, z2::CAM_get_target_riding_obj(z2::S6492{u32(r, 4)})); ret(r); } // 0x141a7c0
void t_CAM_get_ground_contact_obj(const R &r) { ru64(r, z2::CAM_get_ground_contact_obj(z2::S1105{u32(r, 4)})); ret(r); } // 0x141a7c8
void t_CAM_is_visible_now_target_visibility(const R &r) { sx(r, z2::CAM_is_visible_now_target_visibility(z2::S8713{u32(r, 4)})); ret(r); } // 0x141aa80
void t_CAM_is_return_cam_posi_target_visibility(const R &r) { sx(r, z2::CAM_is_return_cam_posi_target_visibility(z2::S8714{u32(r, 4)})); ret(r); } // 0x141aa90
void t_CAM_reset_camera_warp_cntrl(const R &r) { vf(r, z2::CAM_reset_camera_warp_cntrl(z2::S8716{u32(r, 4)})); ret(r); } // 0x141aad0
void t_CAM_set_invisible_warp_apply_range_camera_warp_cntrl(const R &r) { z2::CAM_set_invisible_warp_apply_range_camera_warp_cntrl(z2::S8723{u32(r, 4)}, f(r, 12), f(r, 13)); ret(r); } // 0x141aca8
void t_CAM_act_warp_order_camera_warp_cntrl(const R &r) { sx(r, z2::CAM_act_warp_order_camera_warp_cntrl(z2::S8724{u32(r, 4)})); ret(r); } // 0x141acb8
void t_CAM_is_acting_view_cut_avoid_cntrl(const R &r) { sx(r, z2::CAM_is_acting_view_cut_avoid_cntrl(z2::S8728{u32(r, 4)})); ret(r); } // 0x141b010
void t_CAM_set_param_view_cut_avoid_cntrl(const R &r) { z2::CAM_set_param_view_cut_avoid_cntrl(z2::S8729{u32(r, 4)}, f(r, 12), f(r, 13)); ret(r); } // 0x141b020
void t_CAM_reset_obstacle_avoid_cntrl(const R &r) { z2::CAM_reset_obstacle_avoid_cntrl(z2::S8731{u32(r, 4)}); ret(r); } // 0x141b030
void t_gamecore_sub_0141B428(const R &r) { fo(r, z2::gamecore_sub_0141B428(f(r, 12), f(r, 13))); ret(r); } // 0x141b428
void t_gamecore_sub_0141B480(const R &r) { z2::gamecore_sub_0141B480(z2::S8675{u32(r, 4)}); ret(r); } // 0x141b480
void t_gamecore_sub_0141B978(const R &r) { sx(r, z2::gamecore_sub_0141B978(u32(r, 4))); ret(r); } // 0x141b978
void t_gamecore_sub_0141B988(const R &r) { sx(r, z2::gamecore_sub_0141B988(u32(r, 4))); ret(r); } // 0x141b988
void t_gamecore_sub_0141BCF8(const R &r) { sx(r, z2::gamecore_sub_0141BCF8(z2::S1105{u32(r, 5)})); ret(r); } // 0x141bcf8
void t_get_view_angle_camera_view_angle_cntrl(const R &r) { fo(r, z2::get_view_angle_camera_view_angle_cntrl(z2::S8771{u32(r, 4)})); ret(r); } // 0x141c9b0
void t_get_camera_obj(const R &r) { sx(r, z2::get_camera_obj(z2::S1105{u32(r, 4)})); ret(r); } // 0x141cd68
void t_get_player_collision_group_cameraman(const R &r) { sx(r, z2::get_player_collision_group_cameraman(z2::S1105{u32(r, 4)})); ret(r); } // 0x141ce48
void t_is_camera_target_change(const R &r) { sx(r, z2::is_camera_target_change(z2::S1105{u32(r, 4)})); ret(r); } // 0x141ce80
void t_is_camera_target_debug_move(const R &r) { ru64(r, z2::is_camera_target_debug_move()); ret(r); } // 0x141ce98
void t_get_main_cameraman(const R &r) { sx(r, z2::get_main_cameraman()); ret(r); } // 0x141d370
void t_reset_game_camera(const R &r) { sx(r, z2::reset_game_camera(z2::S8850{u32(r, 4)})); ret(r); } // 0x1424e18
void t_get_game_camera_cur_mode(const R &r) { sx(r, z2::get_game_camera_cur_mode(z2::S1105{u32(r, 4)})); ret(r); } // 0x1424e28
void t_is_reset_or_lws_movie_game_camera(const R &r) { ru64(r, z2::is_reset_or_lws_movie_game_camera(u32(r, 4))); ret(r); } // 0x1424e30
void t_reset_game_camera_standby_flag(const R &r) { z2::reset_game_camera_standby_flag(z2::S8858{u32(r, 4)}); ret(r); } // 0x1425028
void t_set_object_interest_mode_target_game_camera(const R &r) { z2::set_object_interest_mode_target_game_camera(z2::S8859{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1425030
void t_get_object_interest_mode_target_game_camera(const R &r) { sx(r, z2::get_object_interest_mode_target_game_camera(z2::S8860{u32(r, 4)})); ret(r); } // 0x1425038
void t_begin_object_interest_game_camera(const R &r) { sx(r, z2::begin_object_interest_game_camera(z2::S8861{u32(r, 4)})); ret(r); } // 0x1425040
void t_begin_stream_lws_movie_playing_game_camera(const R &r) { sx(r, z2::begin_stream_lws_movie_playing_game_camera(z2::S8862{u32(r, 4)})); ret(r); } // 0x14252d8
void t_end_stream_lws_movie_playing_game_camera(const R &r) { z2::end_stream_lws_movie_playing_game_camera(z2::S8863{u32(r, 4)}); ret(r); } // 0x14252e8
void t_is_view_angle_exist_lws_anime_mode_base(const R &r) { vf(r, z2::is_view_angle_exist_lws_anime_mode_base(z2::S8875{u32(r, 4)})); ret(r); } // 0x1425548
void t_get_view_angle_lws_anime_mode_base(const R &r) { vf(r, z2::get_view_angle_lws_anime_mode_base(z2::S8876{u32(r, 4)})); ret(r); } // 0x1425568
void t_getBossInterestKey(const R &r) { sx(r, z2::getBossInterestKey()); ret(r); } // 0x14256a0
void t_getInterestKey(const R &r) { sx(r, z2::getInterestKey()); ret(r); } // 0x14256b0
void t_getZoomKey(const R &r) { sx(r, z2::getZoomKey()); ret(r); } // 0x14256c0
void t_setBossInterestKey(const R &r) { sx(r, z2::setBossInterestKey(u32(r, 4))); ret(r); } // 0x14256d0
void t_setInterestKey(const R &r) { sx(r, z2::setInterestKey(u32(r, 4))); ret(r); } // 0x14256e0
void t_setZoomKey(const R &r) { sx(r, z2::setZoomKey(u32(r, 4))); ret(r); } // 0x14256f0
void t_gamecore_sub_01425700(const R &r) { ru64(r, z2::gamecore_sub_01425700(u32(r, 4), u64(r, 5))); ret(r); } // 0x1425700
void t_gamecore_sub_01425788(const R &r) { vf(r, z2::gamecore_sub_01425788(z2::S8880{u32(r, 4)})); ret(r); } // 0x1425788
void t_gamecore_sub_014257A8(const R &r) { z2::gamecore_sub_014257A8(z2::S8881{u32(r, 4)}); ret(r); } // 0x14257a8
void t_gamecore_sub_01425AC0(const R &r) { sx(r, z2::gamecore_sub_01425AC0(z2::S8888{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x1425ac0
void t_gamecore_sub_014262A0(const R &r) { z2::gamecore_sub_014262A0(z2::S8915{u32(r, 5)}); ret(r); } // 0x14262a0
void t_gamecore_sub_01426B18(const R &r) { fo(r, z2::gamecore_sub_01426B18(z2::S8921{u32(r, 4)})); ret(r); } // 0x1426b18
void t_gamecore_sub_01426B20(const R &r) { fo(r, z2::gamecore_sub_01426B20(z2::S8922{u32(r, 4)})); ret(r); } // 0x1426b20
void t_gamecore_sub_01428CD0(const R &r) { vf(r, z2::gamecore_sub_01428CD0(z2::S8956{u32(r, 4)}, z2::S8957{u32(r, 5)}, z2::S8958{u32(r, 6)}, f(r, 12), f(r, 13))); ret(r); } // 0x1428cd0
void t_gamecore_sub_014296F8(const R &r) { vf(r, z2::gamecore_sub_014296F8(z2::S8959{u32(r, 4)}, z2::S8960{u32(r, 5)}, z2::S8961{u32(r, 6)}, f(r, 12), f(r, 13))); ret(r); } // 0x14296f8
void t_gamecore_sub_0142B968(const R &r) { fo(r, z2::gamecore_sub_0142B968(z2::S8968{u32(r, 4)}, z2::S8969{u32(r, 5)}, z2::S8970{u32(r, 6)}, f(r, 12), f(r, 13))); ret(r); } // 0x142b968
void t_is_base_mode_manager_update_game_camera_param_manager(const R &r) { sx(r, z2::is_base_mode_manager_update_game_camera_param_manager(z2::S8974{u32(r, 4)})); ret(r); } // 0x142c118
void t_get_interp_time_game_camera_param_manager(const R &r) { fo(r, z2::get_interp_time_game_camera_param_manager(z2::S8945{u32(r, 4)})); ret(r); } // 0x142c128
void t_act_camera_cutout_game_camera_param_manager(const R &r) { sx(r, z2::act_camera_cutout_game_camera_param_manager(u32(r, 4), z2::S1105{u32(r, 5)})); ret(r); } // 0x142c248
void t_drop_camera_cutout_flag_game_camera_param_manager(const R &r) { z2::drop_camera_cutout_flag_game_camera_param_manager(z2::S8977{u32(r, 4)}); ret(r); } // 0x142c270
void t_constructor_game_camera_param_update_data_manager(const R &r) { z2::constructor_game_camera_param_update_data_manager(z2::S8978{u32(r, 4)}); ret(r); } // 0x142c278
void t_is_already_set_game_camera_param_update_data_manager(const R &r) { sx(r, z2::is_already_set_game_camera_param_update_data_manager(z2::S8979{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x142c398
void t_constructor_game_camera_mode_local_parameter(const R &r) { fo(r, z2::constructor_game_camera_mode_local_parameter(z2::S8980{u32(r, 4)})); ret(r); } // 0x142c3b8
void t_setBossPathColiGroup(const R &r) { sx(r, z2::setBossPathColiGroup(u32(r, 4))); ret(r); } // 0x1431c38
void t_setHorsePathColiGroup(const R &r) { sx(r, z2::setHorsePathColiGroup(u32(r, 4))); ret(r); } // 0x1431c48
void t_getPassageNum(const R &r) { sx(r, z2::getPassageNum(z2::S1105{u32(r, 4)})); ret(r); } // 0x1431d18
void t_setRealColJudgeFunc(const R &r) { z2::setRealColJudgeFunc(z2::S9024{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1431ed0
void t_getRealColJudgeFunc(const R &r) { sx(r, z2::getRealColJudgeFunc(z2::S1105{u32(r, 4)})); ret(r); } // 0x1431ed8
void t_setSelfColAndNearMinDist(const R &r) { z2::setSelfColAndNearMinDist(z2::S1105{u32(r, 4)}, u32(r, 5), f(r, 12)); ret(r); } // 0x1431ee0
void t_setStabilizeYPathWork(const R &r) { z2::setStabilizeYPathWork(z2::S1105{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1431f38
void t_setAngleStabilizeYPathWork(const R &r) { z2::setAngleStabilizeYPathWork(z2::S1105{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1431f40
void t_setRayByRealColPathWork(const R &r) { z2::setRayByRealColPathWork(z2::S1105{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1431f48
void t_setPassageWideRayPathWork(const R &r) { z2::setPassageWideRayPathWork(z2::S1105{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1431f50
void t_setExecRayChkPathWork(const R &r) { z2::setExecRayChkPathWork(z2::S1105{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1431f58
void t_setForceRouteAttrPathWork(const R &r) { z2::setForceRouteAttrPathWork(z2::S1105{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1431fa8
void t_setRouteColCheckPathWork(const R &r) { z2::setRouteColCheckPathWork(z2::S1105{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1431fb0
void t_setRouteLockPathWork(const R &r) { z2::setRouteLockPathWork(z2::S1105{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1431fb8
void t_setPlayerWayColCheckPathWork(const R &r) { z2::setPlayerWayColCheckPathWork(z2::S1105{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1431fc0
void t_setFollowModePathWork(const R &r) { z2::setFollowModePathWork(z2::S1105{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1431fc8
void t_setUserPathMode(const R &r) { z2::setUserPathMode(z2::S1105{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1432018
void t_setPassageRangeData(const R &r) { z2::setPassageRangeData(z2::S1105{u32(r, 4)}, f(r, 12), f(r, 13)); ret(r); } // 0x1432020
void t_setAttainRangeStruct(const R &r) { ru64(r, z2::setAttainRangeStruct(z2::S9031{u32(r, 4)}, z2::S9032{u32(r, 5)})); ret(r); } // 0x1432050
void t_setCreateTempAttain(const R &r) { z2::setCreateTempAttain(z2::S9037{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x14320b0
void t_setAttainModePathWork(const R &r) { z2::setAttainModePathWork(z2::S1105{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1432700
void t_setAttainRadPathWork(const R &r) { z2::setAttainRadPathWork(z2::S9048{u32(r, 4)}, f(r, 12)); ret(r); } // 0x1432708
void t_getPathInfo(const R &r) { sx(r, z2::getPathInfo(z2::S9053{u32(r, 4)})); ret(r); } // 0x1432710
void t_getWayFinish(const R &r) { ru64(r, z2::getWayFinish(z2::S1105{u32(r, 4)})); ret(r); } // 0x1432740
void t_getLastPassagePointIdx(const R &r) { sx(r, z2::getLastPassagePointIdx(z2::S9064{u32(r, 4)})); ret(r); } // 0x1432808
void t_getLastPassageAreaIdx(const R &r) { sx(r, z2::getLastPassageAreaIdx(z2::S9065{u32(r, 4)})); ret(r); } // 0x1432810
void t_getNowPassagePointIdx(const R &r) { sx(r, z2::getNowPassagePointIdx(z2::S9066{u32(r, 4)})); ret(r); } // 0x1432818
void t_getNowPassageAreaIdx(const R &r) { sx(r, z2::getNowPassageAreaIdx(z2::S9067{u32(r, 4)})); ret(r); } // 0x1432820
void t_setSearchPointMax(const R &r) { sx(r, z2::setSearchPointMax(z2::S1105{u32(r, 4)}, u64(r, 5))); ret(r); } // 0x14328d0
void t_setPathRayWideParam(const R &r) { z2::setPathRayWideParam(z2::S1105{u32(r, 4)}, u32(r, 5), f(r, 12)); ret(r); } // 0x14328e8
void t_resetPassageWork(const R &r) { z2::resetPassageWork(z2::S1105{u32(r, 4)}); ret(r); } // 0x1433120
void t_gamecore_sub_01434CF8(const R &r) { ru64(r, z2::gamecore_sub_01434CF8(u64(r, 4))); ret(r); } // 0x1434cf8
void t_gamecore_sub_01434F90(const R &r) { vf(r, z2::gamecore_sub_01434F90(z2::S9108{u32(r, 4)})); ret(r); } // 0x1434f90
void t_setUserPathExMode(const R &r) { z2::setUserPathExMode(z2::S9114{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x14359c8
void t_setUserPathGroupID(const R &r) { z2::setUserPathGroupID(z2::S9115{u32(r, 4)}, u32(r, 5), u32(r, 6)); ret(r); } // 0x14359d0
void t_setGPSelectMode(const R &r) { z2::setGPSelectMode(z2::S9119{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1435a50
void t_setForceInitPathEx(const R &r) { z2::setForceInitPathEx(z2::S9120{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1435a58
void t_setGpReferencePathEx(const R &r) { z2::setGpReferencePathEx(z2::S9121{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1435a60
void t_gamecore_sub_01435EF0(const R &r) { sx(r, z2::gamecore_sub_01435EF0(z2::S1105{u32(r, 4)})); ret(r); } // 0x1435ef0
void t__setExecBaseMoveWork(const R &r) { z2::_setExecBaseMoveWork(z2::S7758{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1437a60
void t__setStopCtrlModeBaseMoveWork(const R &r) { z2::_setStopCtrlModeBaseMoveWork(z2::S8240{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1437a68
void t__getStopCtrlModeBaseMoveWork(const R &r) { sx(r, z2::_getStopCtrlModeBaseMoveWork(z2::S9142{u32(r, 4)})); ret(r); } // 0x1437a70
void t__setBackVolumeBaseMoveWork(const R &r) { z2::_setBackVolumeBaseMoveWork(z2::S9143{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1437a78
void t__setSlideVolumeBaseMoveWork(const R &r) { z2::_setSlideVolumeBaseMoveWork(z2::S9144{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1437a80
void t__setAttainFlagBaseMoveWork(const R &r) { z2::_setAttainFlagBaseMoveWork(z2::S8240{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1437b88
void t_gamecore_sub_01438448(const R &r) { vf(r, z2::gamecore_sub_01438448(z2::S9165{u32(r, 4)})); ret(r); } // 0x1438448
void t_resetRouteAttackBirdCtrlWork(const R &r) { z2::resetRouteAttackBirdCtrlWork(z2::S9192{u32(r, 4)}); ret(r); } // 0x143d5c8
void t_setFlapWingBirdCtrlWork(const R &r) { z2::setFlapWingBirdCtrlWork(z2::S9193{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x143d5d8
void t_setHoveringBirdCtrlWork(const R &r) { z2::setHoveringBirdCtrlWork(z2::S9194{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x143d5e0
void t_setHoverAttackBirdCtrlWork(const R &r) { z2::setHoverAttackBirdCtrlWork(z2::S9195{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x143d5e8
void t_gamecore_sub_0143D660(const R &r) { vf(r, z2::gamecore_sub_0143D660(z2::S9196{u32(r, 4)})); ret(r); } // 0x143d660
void t_setDashFastLegCtrlWork(const R &r) { z2::setDashFastLegCtrlWork(z2::S9210{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1440ef0
void t_setFinalAttainWalkFastLegCtrlWork(const R &r) { z2::setFinalAttainWalkFastLegCtrlWork(z2::S9211{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1440ef8
void t_setAllowMaxSpeedFastLegCtrlWork(const R &r) { fo(r, z2::setAllowMaxSpeedFastLegCtrlWork(z2::S9212{u32(r, 4)}, f(r, 12))); ret(r); } // 0x1440f00
void t_setBackFastLegCtrlWork(const R &r) { z2::setBackFastLegCtrlWork(z2::S9213{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1440f18
void t_setNotFastTurnFastLegCtrlWork(const R &r) { z2::setNotFastTurnFastLegCtrlWork(z2::S9214{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1440f20
void t_setRunStopTurnFastLegCtrlWork(const R &r) { z2::setRunStopTurnFastLegCtrlWork(z2::S9215{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1440f28
void t_setWalkStopTurnFastLegCtrlWork(const R &r) { z2::setWalkStopTurnFastLegCtrlWork(z2::S9216{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1440f30
void t_setCurveCollisionFastLegCtrlWork(const R &r) { z2::setCurveCollisionFastLegCtrlWork(z2::S9217{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1440f38
void t_setExecGazeCtrlWork(const R &r) { z2::setExecGazeCtrlWork(z2::S9227{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x14418d0
void t_setViewJudgeGazeCtrlWork(const R &r) { z2::setViewJudgeGazeCtrlWork(z2::S9228{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x14418d8
void t_setNextDistGazeCtrlWork(const R &r) { z2::setNextDistGazeCtrlWork(z2::S9229{u32(r, 4)}, f(r, 12)); ret(r); } // 0x14418e0
void t_setValidPosGazeCtrlWork(const R &r) { z2::setValidPosGazeCtrlWork(z2::S9230{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x14418e8
void t_setBirdModeGazeCtrlWork(const R &r) { z2::setBirdModeGazeCtrlWork(z2::S9234{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1441968
void t_setGazeCoffGazeCtrlWork(const R &r) { z2::setGazeCoffGazeCtrlWork(z2::S9235{u32(r, 4)}, f(r, 12)); ret(r); } // 0x1441970
void t_setDashHorseCtrlWork(const R &r) { z2::setDashHorseCtrlWork(z2::S9244{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x14444d0
void t_setWallStopHorseCtrlWork(const R &r) { z2::setWallStopHorseCtrlWork(z2::S9245{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x14444d8
void t_setLimitModeHorseCtrlWork(const R &r) { z2::setLimitModeHorseCtrlWork(z2::S9246{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x14444e0
void t_setFinalAttainWalkHorseCtrlWork(const R &r) { z2::setFinalAttainWalkHorseCtrlWork(z2::S9247{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x14444e8
void t_setAllowMaxSpeedHorseCtrlWork(const R &r) { vf(r, z2::setAllowMaxSpeedHorseCtrlWork(z2::S9248{u32(r, 4)}, f(r, 12))); ret(r); } // 0x14444f0
void t_setFreezeHorseCtrlWork(const R &r) { z2::setFreezeHorseCtrlWork(z2::S9249{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1444510
void t_chkMoveAngle(const R &r) { vf(r, z2::chkMoveAngle(f(r, 12), f(r, 13))); ret(r); } // 0x14460a8
void t_adjustAngleForLimit(const R &r) { fo(r, z2::adjustAngleForLimit(f(r, 12), f(r, 13))); ret(r); } // 0x1446868
void t_setDashSlowLegCtrlWork(const R &r) { z2::setDashSlowLegCtrlWork(z2::S9298{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1449810
void t_setStabilizeYSlowLegCtrlWork(const R &r) { z2::setStabilizeYSlowLegCtrlWork(z2::S9299{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1449818
void t_setMoveModeSlowLegCtrlWork(const R &r) { z2::setMoveModeSlowLegCtrlWork(z2::S9300{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1449820
void t_setMotScaleMaxSlowLegCtrlWork(const R &r) { z2::setMotScaleMaxSlowLegCtrlWork(z2::S9301{u32(r, 4)}, f(r, 12)); ret(r); } // 0x1449828
void t_setGuardModeSlowLegCtrlWork(const R &r) { z2::setGuardModeSlowLegCtrlWork(z2::S9303{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1449838
void t_gamecore_sub_014498B8(const R &r) { z2::gamecore_sub_014498B8(z2::S8240{u32(r, 4)}); ret(r); } // 0x14498b8
void t_setAttackParamWormCtrlWork(const R &r) { z2::setAttackParamWormCtrlWork(z2::S9325{u32(r, 4)}, f(r, 12)); ret(r); } // 0x144cc98
void t_setRotParamWormCtrlWork(const R &r) { fo(r, z2::setRotParamWormCtrlWork(z2::S9327{u32(r, 4)}, f(r, 12), f(r, 13))); ret(r); } // 0x144cd18
void t_setChkKeepHitWormCtrlWork(const R &r) { z2::setChkKeepHitWormCtrlWork(z2::S9328{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x144cd38
void t_setRotColCheckWormCtrlWork(const R &r) { z2::setRotColCheckWormCtrlWork(z2::S9329{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x144cd40
void t_setObstacleWormCtrlWork(const R &r) { z2::setObstacleWormCtrlWork(z2::S9331{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x144cd50
void t_setSelfEvasionUpWormCtrlWork(const R &r) { z2::setSelfEvasionUpWormCtrlWork(z2::S9332{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x144cd58
void t_setTypeWormCtrlWork(const R &r) { z2::setTypeWormCtrlWork(z2::S9333{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x144cd60
void t_setFallGravCoffWormCtrlWork(const R &r) { z2::setFallGravCoffWormCtrlWork(z2::S9334{u32(r, 4)}, f(r, 12)); ret(r); } // 0x144cd68
void t_setMaxFallSpeedWormCtrlWork(const R &r) { z2::setMaxFallSpeedWormCtrlWork(z2::S9335{u32(r, 4)}, f(r, 12)); ret(r); } // 0x144cd70
void t_setGroundFrictionCoffWormCtrlWork(const R &r) { z2::setGroundFrictionCoffWormCtrlWork(z2::S9336{u32(r, 4)}, f(r, 12)); ret(r); } // 0x144cd78
void t_setUnderFrictionCoffWormCtrlWork(const R &r) { z2::setUnderFrictionCoffWormCtrlWork(z2::S9337{u32(r, 4)}, f(r, 12)); ret(r); } // 0x144cd80
void t_setWorldPitchLimitWormCtrlWork(const R &r) { fo(r, z2::setWorldPitchLimitWormCtrlWork(z2::S9338{u32(r, 4)}, f(r, 12), f(r, 13))); ret(r); } // 0x144cd88
void t_setColOffsetJudgeFunc(const R &r) { z2::setColOffsetJudgeFunc(z2::S9340{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x144cde8
void t_gamecore_sub_0144CEA8(const R &r) { vf(r, z2::gamecore_sub_0144CEA8(z2::S8240{u32(r, 4)})); ret(r); } // 0x144cea8
void t_createArrowThrustWork(const R &r) { z2::createArrowThrustWork(z2::S9344{u32(r, 5)}, u32(r, 6)); ret(r); } // 0x144d3a0
void t_setScrDemoMangerFinishCallback(const R &r) { sx(r, z2::setScrDemoMangerFinishCallback(u32(r, 4), u32(r, 5))); ret(r); } // 0x145ae68
void t_initInterestWork(const R &r) { sx(r, z2::initInterestWork(z2::S9394{u32(r, 5)})); ret(r); } // 0x145c100
void t_getInterestExec(const R &r) { sx(r, z2::getInterestExec(z2::S9395{u32(r, 4)})); ret(r); } // 0x145c118
void t_setPerceptionParam(const R &r) { z2::setPerceptionParam(z2::S9397{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x145c990
void t_setGoingAngleGazeIKWork(const R &r) { sx(r, z2::setGoingAngleGazeIKWork(z2::S9420{u32(r, 4)}, f(r, 12))); ret(r); } // 0x14617b8
void t_setSubParamGazeIKWork(const R &r) { sx(r, z2::setSubParamGazeIKWork(z2::S9423{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x14617f0
void t_setGazeModeGazeIKWork(const R &r) { sx(r, z2::setGazeModeGazeIKWork(z2::S9424{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x1461808
void t_setExecRootQuatGazeIKWork(const R &r) { sx(r, z2::setExecRootQuatGazeIKWork(z2::S9425{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x1461820
void t_setExecGazeIKWork(const R &r) { sx(r, z2::setExecGazeIKWork(z2::S9426{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x1461838
void t_initTailIKWork(const R &r) { z2::initTailIKWork(z2::S9431{u32(r, 6)}); ret(r); } // 0x14621b8
void t_setWormIKBoundDynamics(const R &r) { z2::setWormIKBoundDynamics(z2::S9455{u32(r, 4)}, f(r, 12), f(r, 13), f(r, 14)); ret(r); } // 0x14647e0
void t_setWormIKBankInterpSec(const R &r) { z2::setWormIKBankInterpSec(z2::S9457{u32(r, 4)}, f(r, 12)); ret(r); } // 0x1464820
void t_getSScriptWork(const R &r) { sx(r, z2::getSScriptWork()); ret(r); } // 0x1465308
void t_DEBUG_set_update_position_method_pointer(const R &r) { sx(r, z2::DEBUG_set_update_position_method_pointer(u32(r, 4))); ret(r); } // 0x107c750
void t_DEBUG_is_locking_debug_camera(const R &r) { sx(r, z2::DEBUG_is_locking_debug_camera()); ret(r); } // 0x107c760
void t_GAMEUTIL_is_max_input(const R &r) { vf(r, z2::GAMEUTIL_is_max_input(f(r, 12), f(r, 13))); ret(r); } // 0x10802c0
void t_GAMEUTIL_get_dist_ratio_by_dist_squ(const R &r) { fo(r, z2::GAMEUTIL_get_dist_ratio_by_dist_squ(f(r, 12), f(r, 13), f(r, 14))); ret(r); } // 0x1083700
void t_getBgAntiLevel(const R &r) { sx(r, z2::getBgAntiLevel()); ret(r); } // 0x10853e8
void t_fogEffectSetParam(const R &r) { sx(r, z2::fogEffectSetParam(u32(r, 4))); ret(r); } // 0x1088b10
void t_getCurrentFsEffect(const R &r) { sx(r, z2::getCurrentFsEffect()); ret(r); } // 0x1089278
void t_GetNowFogColorR(const R &r) { sx(r, z2::GetNowFogColorR()); ret(r); } // 0x10898c8
void t_GetNowFogColorG(const R &r) { sx(r, z2::GetNowFogColorG()); ret(r); } // 0x10898d8
void t_GetNowFogColorB(const R &r) { sx(r, z2::GetNowFogColorB()); ret(r); } // 0x10898e8
void t_getFogRate(const R &r) { sx(r, z2::getFogRate()); ret(r); } // 0x1089948
void t_UnlockBgColor(const R &r) { sx(r, z2::UnlockBgColor()); ret(r); } // 0x1089a28
void t_skipBlur(const R &r) { sx(r, z2::skipBlur(u32(r, 4))); ret(r); } // 0x108b960
void t_glGetZTest(const R &r) { sx(r, z2::glGetZTest()); ret(r); } // 0x108ed40
void t_glLightVector(const R &r) { vf(r, z2::glLightVector(z2::S3089{u32(r, 4)}, u64(r, 5))); ret(r); } // 0x108f420
void t_glGetZWrite(const R &r) { sx(r, z2::glGetZWrite()); ret(r); } // 0x108f838
void t_glGetLineSmooth(const R &r) { sx(r, z2::glGetLineSmooth()); ret(r); } // 0x108f848
void t_LockFullScreenEffect(const R &r) { sx(r, z2::LockFullScreenEffect()); ret(r); } // 0x108faf8
void t_UnlockFullScreenEffect(const R &r) { sx(r, z2::UnlockFullScreenEffect()); ret(r); } // 0x108fb08
void t_setMBlur(const R &r) { sx(r, z2::setMBlur(u32(r, 4))); ret(r); } // 0x108fbb8
void t_graphFrameBufferReInitializeRequest(const R &r) { sx(r, z2::graphFrameBufferReInitializeRequest()); ret(r); } // 0x108fbd8
void t_getFullScreenEffect(const R &r) { sx(r, z2::getFullScreenEffect()); ret(r); } // 0x108fe40
void t_getFBOfsU(const R &r) { sx(r, z2::getFBOfsU()); ret(r); } // 0x108fe50
void t_getFBOfsV(const R &r) { sx(r, z2::getFBOfsV()); ret(r); } // 0x108fe60
void t_getFBOfsX(const R &r) { sx(r, z2::getFBOfsX()); ret(r); } // 0x108fe70
void t_getFBOfsY(const R &r) { sx(r, z2::getFBOfsY()); ret(r); } // 0x108fe80
void t_kColor(const R &r) { sx(r, z2::kColor(u32(r, 4), f(r, 12), f(r, 13), f(r, 14), f(r, 15))); ret(r); } // 0x1091708
void t_iosSetKPrintfColorContext(const R &r) { z2::iosSetKPrintfColorContext(z2::S3131{u32(r, 4)}, u32(r, 5), f(r, 12), f(r, 13), f(r, 14), f(r, 15)); ret(r); } // 0x1091910
void t_iosSetKPrintfLocateContext(const R &r) { z2::iosSetKPrintfLocateContext(z2::S3132{u32(r, 4)}, f(r, 12), f(r, 13)); ret(r); } // 0x1091928
void t_iosSetKPrintfLocateContextRelativePosition(const R &r) { fo(r, z2::iosSetKPrintfLocateContextRelativePosition(z2::S3133{u32(r, 4)}, f(r, 12), f(r, 13))); ret(r); } // 0x1091940
void t_iosSetKPrintfDynamicsContext(const R &r) { z2::iosSetKPrintfDynamicsContext(z2::S3134{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1091978
void t_iosSetKPrintfDlContext(const R &r) { z2::iosSetKPrintfDlContext(z2::S3135{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x1091980
void t_iosSetKPrintfScaleContext(const R &r) { z2::iosSetKPrintfScaleContext(z2::S3136{u32(r, 4)}, f(r, 12)); ret(r); } // 0x1091988
void t_getFontBoard(const R &r) { sx(r, z2::getFontBoard()); ret(r); } // 0x1091990
void t_setSpecularity(const R &r) { sx(r, z2::setSpecularity(f(r, 12))); ret(r); } // 0x1092480
void t_lightsw0(const R &r) { sx(r, z2::lightsw0()); ret(r); } // 0x10924d8
void t_getlc0_r(const R &r) { sx(r, z2::getlc0_r()); ret(r); } // 0x10924e8
void t_getlc0_g(const R &r) { sx(r, z2::getlc0_g()); ret(r); } // 0x10924f8
void t_getlc0_b(const R &r) { sx(r, z2::getlc0_b()); ret(r); } // 0x1092508
void t_getlv0_h(const R &r) { sx(r, z2::getlv0_h()); ret(r); } // 0x1092518
void t_getlv0_p(const R &r) { sx(r, z2::getlv0_p()); ret(r); } // 0x1092528
void t_getlv0_b(const R &r) { sx(r, z2::getlv0_b()); ret(r); } // 0x1092538
void t_lightsw1(const R &r) { sx(r, z2::lightsw1()); ret(r); } // 0x1092548
void t_getlc1_r(const R &r) { sx(r, z2::getlc1_r()); ret(r); } // 0x1092558
void t_getlc1_g(const R &r) { sx(r, z2::getlc1_g()); ret(r); } // 0x1092568
void t_getlc1_b(const R &r) { sx(r, z2::getlc1_b()); ret(r); } // 0x1092578
void t_getlv1_h(const R &r) { sx(r, z2::getlv1_h()); ret(r); } // 0x1092588
void t_getlv1_p(const R &r) { sx(r, z2::getlv1_p()); ret(r); } // 0x1092598
void t_getlv1_b(const R &r) { sx(r, z2::getlv1_b()); ret(r); } // 0x10925a8
void t_lightsw2(const R &r) { sx(r, z2::lightsw2()); ret(r); } // 0x10925b8
void t_getlc2_r(const R &r) { sx(r, z2::getlc2_r()); ret(r); } // 0x10925c8
void t_getlc2_g(const R &r) { sx(r, z2::getlc2_g()); ret(r); } // 0x10925d8
void t_getlc2_b(const R &r) { sx(r, z2::getlc2_b()); ret(r); } // 0x10925e8
void t_getlv2_h(const R &r) { sx(r, z2::getlv2_h()); ret(r); } // 0x10925f8
void t_getlv2_p(const R &r) { sx(r, z2::getlv2_p()); ret(r); } // 0x1092608
void t_getlv2_b(const R &r) { sx(r, z2::getlv2_b()); ret(r); } // 0x1092618
void t_lightsw3(const R &r) { sx(r, z2::lightsw3()); ret(r); } // 0x1092628
void t_getamb_r(const R &r) { sx(r, z2::getamb_r()); ret(r); } // 0x1092638
void t_getamb_g(const R &r) { sx(r, z2::getamb_g()); ret(r); } // 0x1092648
void t_getamb_b(const R &r) { sx(r, z2::getamb_b()); ret(r); } // 0x1092658
void t_modelNameByObj(const R &r) { sx(r, z2::modelNameByObj(z2::S3186{u32(r, 4)})); ret(r); } // 0x1099420
void t_modelNameByHeader(const R &r) { sx(r, z2::modelNameByHeader(z2::S3187{u32(r, 4)})); ret(r); } // 0x1099430
void t_modelGetTextureObjByIndex(const R &r) { sx(r, z2::modelGetTextureObjByIndex(z2::S3189{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x1099560
void t_modelGetTextureResourceByIndex(const R &r) { sx(r, z2::modelGetTextureResourceByIndex(z2::S3190{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x1099578
void t_modelGetLinkCount(const R &r) { ru64(r, z2::modelGetLinkCount(u64(r, 4))); ret(r); } // 0x10995d0
void t_modelIncLinkCount(const R &r) { ru64(r, z2::modelIncLinkCount(u64(r, 4))); ret(r); } // 0x10995e8
void t_modelDecLinkCount(const R &r) { ru64(r, z2::modelDecLinkCount(u64(r, 4))); ret(r); } // 0x1099620
void t_modelGetName(const R &r) { sx(r, z2::modelGetName(z2::S3196{u32(r, 4)})); ret(r); } // 0x1099750
void t_meshGetWorkSize(const R &r) { sx(r, z2::meshGetWorkSize(u32(r, 4), u32(r, 5))); ret(r); } // 0x109acc8
void t_getShadowDebug(const R &r) { sx(r, z2::getShadowDebug()); ret(r); } // 0x109de88
void t_setShadowIntensity(const R &r) { sx(r, z2::setShadowIntensity(u32(r, 4))); ret(r); } // 0x109de98
void t_getShadowDispFlag(const R &r) { sx(r, z2::getShadowDispFlag()); ret(r); } // 0x109e290
void t_getSolarFlarePanelZ(const R &r) { sx(r, z2::getSolarFlarePanelZ()); ret(r); } // 0x10a17a8
void t_getSolarFlareReduceOfsU(const R &r) { sx(r, z2::getSolarFlareReduceOfsU()); ret(r); } // 0x10a17b8
void t_getSolarFlareReduceOfsV(const R &r) { sx(r, z2::getSolarFlareReduceOfsV()); ret(r); } // 0x10a17c8
void t_getSolarFlareZoomOfsU(const R &r) { sx(r, z2::getSolarFlareZoomOfsU()); ret(r); } // 0x10a17d8
void t_getSolarFlareZoomOfsV(const R &r) { sx(r, z2::getSolarFlareZoomOfsV()); ret(r); } // 0x10a17e8
void t_getSpriteDispFlag(const R &r) { sx(r, z2::getSpriteDispFlag()); ret(r); } // 0x10a54e0
void t_texGetCSM1Idx(const R &r) { sx(r, z2::texGetCSM1Idx(u32(r, 4))); ret(r); } // 0x10aac78
void t_texGetTexByteSize(const R &r) { sx(r, z2::texGetTexByteSize(u32(r, 4), u32(r, 5), u32(r, 6))); ret(r); } // 0x10aac90
void t_texGetTextureModuleGroup(const R &r) { sx(r, z2::texGetTextureModuleGroup()); ret(r); } // 0x10ab088
void t_getTexTransEnableFlag(const R &r) { sx(r, z2::getTexTransEnableFlag()); ret(r); } // 0x10ab6b0
void t_texSetModelName(const R &r) { sx(r, z2::texSetModelName(u32(r, 4))); ret(r); } // 0x10ab6c0
void t_getZFogWidth(const R &r) { sx(r, z2::getZFogWidth()); ret(r); } // 0x10ac410
void t_getZFogFarMargin(const R &r) { sx(r, z2::getZFogFarMargin()); ret(r); } // 0x10ac420
void t_getZFogFar(const R &r) { sx(r, z2::getZFogFar()); ret(r); } // 0x10ac430
void t_getBgFogOffset(const R &r) { sx(r, z2::getBgFogOffset()); ret(r); } // 0x10ac450
void t_SetMotionDynamicCallFunc(const R &r) { z2::SetMotionDynamicCallFunc(z2::S3597{u32(r, 4)}, u32(r, 5), u32(r, 6)); ret(r); } // 0x10b7640
void t_is_doing_motion_ik_interest(const R &r) { sx(r, z2::is_doing_motion_ik_interest(z2::S3658{u32(r, 4)})); ret(r); } // 0x10ba138
void t_is_doit_neck_turn_need(const R &r) { sx(r, z2::is_doit_neck_turn_need(z2::S3673{u32(r, 4)})); ret(r); } // 0x10ba5d0
void t_manager_sub_010BA688(const R &r) { fo(r, z2::manager_sub_010BA688(z2::S3665{u32(r, 4)}, f(r, 12), f(r, 13), f(r, 14))); ret(r); } // 0x10ba688
void t_GetAnimationDefObjLeaveType(const R &r) { ru64(r, z2::GetAnimationDefObjLeaveType(u64(r, 4))); ret(r); } // 0x10bb050
void t_GetAnimationDefObjWorkSize(const R &r) { sx(r, z2::GetAnimationDefObjWorkSize(u32(r, 4))); ret(r); } // 0x10bb238
void t_GetCharacterClassInitParamNbNodes(const R &r) { sx(r, z2::GetCharacterClassInitParamNbNodes(z2::S3756{u32(r, 4)})); ret(r); } // 0x10c0c58
void t_getMotionDebugPrintMode(const R &r) { sx(r, z2::getMotionDebugPrintMode()); ret(r); } // 0x10c2e60
void t_getAddMotionEnableFlag(const R &r) { sx(r, z2::getAddMotionEnableFlag()); ret(r); } // 0x10c2e70
void t_getIkControlEnableFlag(const R &r) { sx(r, z2::getIkControlEnableFlag()); ret(r); } // 0x10c2e80
void t_getRootMoveDisableFlag(const R &r) { sx(r, z2::getRootMoveDisableFlag()); ret(r); } // 0x10c2e90
void t_dispCollisionFinderFlag(const R &r) { sx(r, z2::dispCollisionFinderFlag()); ret(r); } // 0x10c2ea0
void t_dispCollisionKeepAreaFlag(const R &r) { sx(r, z2::dispCollisionKeepAreaFlag()); ret(r); } // 0x10c2eb0
void t_getCollisionDisableAtDirectPlayFlag(const R &r) { sx(r, z2::getCollisionDisableAtDirectPlayFlag()); ret(r); } // 0x10c2ec0
void t_getMotionPrintTarget(const R &r) { sx(r, z2::getMotionPrintTarget()); ret(r); } // 0x10cc6e8
void t_getLocalAccelDispFlag(const R &r) { sx(r, z2::getLocalAccelDispFlag()); ret(r); } // 0x10cc6f8
void t_getScriptSwitchDispSw(const R &r) { sx(r, z2::getScriptSwitchDispSw()); ret(r); } // 0x10cc708
void t_resetOutsideScriptCtrlStatus(const R &r) { z2::resetOutsideScriptCtrlStatus(z2::S3992{u32(r, 4)}); ret(r); } // 0x10cc718
void t_GetPadControlFlag(const R &r) { sx(r, z2::GetPadControlFlag()); ret(r); } // 0x10cc720
void t_RequestCharacterClassMotionChange(const R &r) { sx(r, z2::RequestCharacterClassMotionChange(z2::S4030{u32(r, 4)}, u32(r, 5), u32(r, 6))); ret(r); } // 0x10d2ab0
void t_RequestCharacterClassMotionDirectionByGPAirBalanceDir(const R &r) { sx(r, z2::RequestCharacterClassMotionDirectionByGPAirBalanceDir(z2::S4032{u32(r, 4)})); ret(r); } // 0x10d2b80
void t_CancelCharacterClassMotionChange(const R &r) { z2::CancelCharacterClassMotionChange(z2::S4034{u32(r, 4)}); ret(r); } // 0x10d2cd8
void t_getMotionInterpMode(const R &r) { sx(r, z2::getMotionInterpMode()); ret(r); } // 0x10d2fc8
void t_getJumpSpeedLimitEnableFlag(const R &r) { sx(r, z2::getJumpSpeedLimitEnableFlag()); ret(r); } // 0x10d2fd8
void t_charrootdyn_setEdgeUpperPlaneInfoFlag(const R &r) { sx(r, z2::charrootdyn_setEdgeUpperPlaneInfoFlag(z2::S4169{u32(r, 4)})); ret(r); } // 0x10dde08
void t_charrootdyn_resetEdgeUpperPlaneInfoFlag(const R &r) { z2::charrootdyn_resetEdgeUpperPlaneInfoFlag(z2::S4170{u32(r, 4)}); ret(r); } // 0x10dde18
void t_charrootdyn_getForceLimitMode(const R &r) { vf(r, z2::charrootdyn_getForceLimitMode(z2::S4189{u32(r, 4)}, z2::S4190{u32(r, 5)})); ret(r); } // 0x10de340
void t_getEdgeHangDebugFlag(const R &r) { sx(r, z2::getEdgeHangDebugFlag()); ret(r); } // 0x10df560
void t_getAirResistEnableFlag(const R &r) { sx(r, z2::getAirResistEnableFlag()); ret(r); } // 0x10df570
void t_getDisableExtendWallFlag(const R &r) { sx(r, z2::getDisableExtendWallFlag()); ret(r); } // 0x10df580
void t_manager_sub_010E0010(const R &r) { sx(r, z2::manager_sub_010E0010(u64(r, 4), z2::S4222{u32(r, 5)})); ret(r); } // 0x10e0010
void t_getIkExpressionSwBool(const R &r) { sx(r, z2::getIkExpressionSwBool()); ret(r); } // 0x10e1eb8
void t_getRootFittingEnableFlag(const R &r) { sx(r, z2::getRootFittingEnableFlag()); ret(r); } // 0x10e1ec8
void t_getRootFittingMode(const R &r) { sx(r, z2::getRootFittingMode()); ret(r); } // 0x10e1ed8
void t_getIkExpressionSw(const R &r) { sx(r, z2::getIkExpressionSw()); ret(r); } // 0x10e1ee8
void t_GetFogColMan(const R &r) { sx(r, z2::GetFogColMan()); ret(r); } // 0x10ed538
void t_ForceFogColFlagEnvelope(const R &r) { sx(r, z2::ForceFogColFlagEnvelope(z2::S4332{u32(r, 4)})); ret(r); } // 0x10ed568
void t_getSeqNo(const R &r) { sx(r, z2::getSeqNo()); ret(r); } // 0x10f3450
void t_getSubObjDispSw(const R &r) { sx(r, z2::getSubObjDispSw()); ret(r); } // 0x10f5b08
void t_getMotionBlurSw(const R &r) { sx(r, z2::getMotionBlurSw()); ret(r); } // 0x10f5b18
void t_motionBlurTestType(const R &r) { sx(r, z2::motionBlurTestType()); ret(r); } // 0x10f5b28
void t_getColLightDebugSts(const R &r) { sx(r, z2::getColLightDebugSts()); ret(r); } // 0x10f6570
void t_GetColLightDebugSts(const R &r) { sx(r, z2::GetColLightDebugSts()); ret(r); } // 0x10f6580
void t_GameLightCalcOutSideParam(const R &r) { fo(r, z2::GameLightCalcOutSideParam(z2::S4568{u32(r, 4)})); ret(r); } // 0x10f7830
void t_GameLightCalcImpact(const R &r) { fo(r, z2::GameLightCalcImpact(z2::S4572{u32(r, 4)}, f(r, 12))); ret(r); } // 0x10f78c0
void t_GetNextWorkLightClass(const R &r) { ru64(r, z2::GetNextWorkLightClass(u64(r, 4))); ret(r); } // 0x10f9270
void t_AddObjectManagerCollisionWorkSizeBoss(const R &r) { sx(r, z2::AddObjectManagerCollisionWorkSizeBoss(u32(r, 4))); ret(r); } // 0x1101690
void t_AddObjectManagerCollisionWorkSizeStage(const R &r) { sx(r, z2::AddObjectManagerCollisionWorkSizeStage(u32(r, 4))); ret(r); } // 0x11016a8
void t_AddObjectManagerGameObjectSize(const R &r) { sx(r, z2::AddObjectManagerGameObjectSize(u32(r, 4))); ret(r); } // 0x11016d8
void t_AddObjectManagerSeamlessWorkSize(const R &r) { sx(r, z2::AddObjectManagerSeamlessWorkSize(u32(r, 4))); ret(r); } // 0x11016f0
void t_getObjInitMessageDebugSw(const R &r) { sx(r, z2::getObjInitMessageDebugSw()); ret(r); } // 0x1101708
void t_GetModelObjGroup(const R &r) { sx(r, z2::GetModelObjGroup()); ret(r); } // 0x1101728
void t_getMemoryInfoMode(const R &r) { sx(r, z2::getMemoryInfoMode()); ret(r); } // 0x11023d0
void t_getMemoryInfoLightSw(const R &r) { sx(r, z2::getMemoryInfoLightSw()); ret(r); } // 0x11023e0
void t_getStackViewFlag(const R &r) { sx(r, z2::getStackViewFlag()); ret(r); } // 0x1102c78
void t_manager_sub_011030A8(const R &r) { ru64(r, z2::manager_sub_011030A8(u64(r, 4))); ret(r); } // 0x11030a8
void t_getLWSDebugMode(const R &r) { sx(r, z2::getLWSDebugMode()); ret(r); } // 0x110a828
void t_getLWSDebugMode2(const R &r) { sx(r, z2::getLWSDebugMode2()); ret(r); } // 0x110c130
void t_getExternalLWSFlag(const R &r) { sx(r, z2::getExternalLWSFlag()); ret(r); } // 0x110c140
void t_GetMotionResourceTime(const R &r) { vf(r, z2::GetMotionResourceTime(z2::S4849{u32(r, 4)}, f(r, 12))); ret(r); } // 0x110c7e8
void t_SetScriptLwsOrientObjDefaultScriptFunc(const R &r) { sx(r, z2::SetScriptLwsOrientObjDefaultScriptFunc(u32(r, 4))); ret(r); } // 0x110d9f0
void t_GetSpriteObjWorkSize(const R &r) { sx(r, z2::GetSpriteObjWorkSize(z2::S5001{u32(r, 4)})); ret(r); } // 0x1114258
void t_getMicroCodeAddress(const R &r) { sx(r, z2::getMicroCodeAddress(u32(r, 4))); ret(r); } // 0x1114b38
void t_ResetCollisionDebug(const R &r) { sx(r, z2::ResetCollisionDebug()); ret(r); } // 0x11240a0
void t_CopyCollisionEdgePointer(const R &r) { sx(r, z2::CopyCollisionEdgePointer(z2::S5278{u32(r, 4)}, z2::S5279{u32(r, 5)})); ret(r); } // 0x11280c0
void t_getVolumeCollisionDebugMode(const R &r) { sx(r, z2::getVolumeCollisionDebugMode()); ret(r); } // 0x1128cb0
void t_getCollisionDebugGraphMode(const R &r) { sx(r, z2::getCollisionDebugGraphMode()); ret(r); } // 0x1128cc0
void t_getCollisionVirtualWallDispFlag(const R &r) { sx(r, z2::getCollisionVirtualWallDispFlag()); ret(r); } // 0x1128cd0
void t_GetColMultiDepVtxInfoVertexNormal(const R &r) { sx(r, z2::GetColMultiDepVtxInfoVertexNormal(u32(r, 4), u32(r, 5))); ret(r); } // 0x1129068
void t_SetColDebug(const R &r) { sx(r, z2::SetColDebug(u32(r, 4))); ret(r); } // 0x1129248
void t_manager_sub_01129400(const R &r) { ru64(r, z2::manager_sub_01129400(u64(r, 4), u64(r, 5))); ret(r); } // 0x1129400
void t_MakeGeometryPointerGlobalInfo(const R &r) { z2::MakeGeometryPointerGlobalInfo(z2::S5332{u32(r, 4)}); ret(r); } // 0x1129628
void t_objfilter(const R &r) { ru64(r, z2::objfilter(u64(r, 4), u64(r, 5))); ret(r); } // 0x1129af0
void t_DebugSetCollisionWideAreaSearchGroup(const R &r) { sx(r, z2::DebugSetCollisionWideAreaSearchGroup(u32(r, 4))); ret(r); } // 0x112a4e0
void t_manager_sub_01131D70(const R &r) { ru64(r, z2::manager_sub_01131D70(u64(r, 4), u64(r, 5))); ret(r); } // 0x1131d70
void t_GetYDifferenceOfPlaneXZProjection(const R &r) { fo(r, z2::GetYDifferenceOfPlaneXZProjection(z2::S5460{u32(r, 4)}, z2::S5461{u32(r, 5)})); ret(r); } // 0x1134348
void t_GetCrossPositionOf3Plane(const R &r) { fo(r, z2::GetCrossPositionOf3Plane(z2::S5491{u32(r, 4)}, z2::S5492{u32(r, 5)}, z2::S5493{u32(r, 6)}, z2::S5494{u32(r, 7)})); ret(r); } // 0x1134ab8
void t_mcSetGameClearFlag(const R &r) { sx(r, z2::mcSetGameClearFlag()); ret(r); } // 0x114a310
void t_mcReqSync(const R &r) { sx(r, z2::mcReqSync(z2::S5837{u32(r, 4)})); ret(r); } // 0x114a5d8
void t_mouseClearStatus(const R &r) { fo(r, z2::mouseClearStatus(z2::S5855{u32(r, 4)})); ret(r); } // 0x114ad50
void t_usbdevKeybdGetStatus(const R &r) { ru64(r, z2::usbdevKeybdGetStatus(u64(r, 4), u64(r, 5), u64(r, 6))); ret(r); } // 0x114b6f0
void t_manager_sub_0114FB10(const R &r) { sx(r, z2::manager_sub_0114FB10(z2::S5916{u32(r, 5)})); ret(r); } // 0x114fb10
void t_windowDisplayMode(const R &r) { sx(r, z2::windowDisplayMode()); ret(r); } // 0x1155b60
void t_windowFontColor(const R &r) { ru64(r, z2::windowFontColor(z2::S4694{u32(r, 4)}, z2::S5942{u32(r, 5)})); ret(r); } // 0x1155b70
void t_windowGetMouseStatus(const R &r) { sx(r, z2::windowGetMouseStatus()); ret(r); } // 0x11560e8
void t_windowCloseRequest(const R &r) { sx(r, z2::windowCloseRequest(u64(r, 4))); ret(r); } // 0x11561b0
void t_manager_sub_01157CC0(const R &r) { sx(r, z2::manager_sub_01157CC0()); ret(r); } // 0x1157cc0
void t_manager_sub_01157CD0(const R &r) { sx(r, z2::manager_sub_01157CD0()); ret(r); } // 0x1157cd0
void t_manager_sub_01157CE0(const R &r) { sx(r, z2::manager_sub_01157CE0()); ret(r); } // 0x1157ce0
void t_manager_sub_01157CF0(const R &r) { sx(r, z2::manager_sub_01157CF0()); ret(r); } // 0x1157cf0
void t_manager_sub_01157E90(const R &r) { ru64(r, z2::manager_sub_01157E90()); ret(r); } // 0x1157e90
void t_seSetDebugTrigFunc(const R &r) { sx(r, z2::seSetDebugTrigFunc(u32(r, 4))); ret(r); } // 0x1158848
void t_sheetIdToName(const R &r) { sx(r, z2::sheetIdToName(u32(r, 4))); ret(r); } // 0x115ec28
void t_getSheetDebugNoLoadMode(const R &r) { sx(r, z2::getSheetDebugNoLoadMode()); ret(r); } // 0x115fe30
void t_getDebPcWinSw(const R &r) { sx(r, z2::getDebPcWinSw()); ret(r); } // 0x1160160
void t_GetDebPcWinSw(const R &r) { sx(r, z2::GetDebPcWinSw()); ret(r); } // 0x1160170
void t_getDebPcWinType(const R &r) { sx(r, z2::getDebPcWinType()); ret(r); } // 0x1160180
void t_GetDebPcWinType(const R &r) { sx(r, z2::GetDebPcWinType()); ret(r); } // 0x1160190
void t_getDebPcWinCategory(const R &r) { sx(r, z2::getDebPcWinCategory()); ret(r); } // 0x11601a0
void t_GetDebPcWinCategory(const R &r) { sx(r, z2::GetDebPcWinCategory()); ret(r); } // 0x11601b0
void t_SetDefaultViewContext(const R &r) { fo(r, z2::SetDefaultViewContext(z2::S6158{u32(r, 4)}, u32(r, 5), u32(r, 6))); ret(r); } // 0x1160c58
void t_SetViewContext(const R &r) { fo(r, z2::SetViewContext(z2::S6159{u32(r, 4)}, u32(r, 5), u32(r, 6), f(r, 12), f(r, 13), f(r, 14), f(r, 15), f(r, 16))); ret(r); } // 0x1160cc8
void t_is_camera_lws_animation_using(const R &r) { sx(r, z2::is_camera_lws_animation_using(z2::S6187{u32(r, 4)})); ret(r); } // 0x1161c88
void t_get_motion_data_camera_lws_animation(const R &r) { ru64(r, z2::get_motion_data_camera_lws_animation(u64(r, 4))); ret(r); } // 0x1161f50
void t_is_main_type_camera_lws_animation(const R &r) { sx(r, z2::is_main_type_camera_lws_animation(z2::S6196{u32(r, 4)})); ret(r); } // 0x1161f88
void t_is_interest_type_camera_lws_animation(const R &r) { sx(r, z2::is_interest_type_camera_lws_animation(z2::S1105{u32(r, 4)})); ret(r); } // 0x1161fb8
void t_is_fixed_point_type_camera_lws_animation(const R &r) { sx(r, z2::is_fixed_point_type_camera_lws_animation(z2::S6197{u32(r, 4)})); ret(r); } // 0x1161fd0
void t_get_col_attr_cam_region_select_flag(const R &r) { sx(r, z2::get_col_attr_cam_region_select_flag()); ret(r); } // 0x11641c0
void t_get_col_attr_cam_region_select_index(const R &r) { sx(r, z2::get_col_attr_cam_region_select_index()); ret(r); } // 0x11641d0
void t_get_screen_size_scale_screen_matrix(const R &r) { sx(r, z2::get_screen_size_scale_screen_matrix()); ret(r); } // 0x1164848
void t_SetDamageClassJudgeExternalFunc(const R &r) { sx(r, z2::SetDamageClassJudgeExternalFunc(z2::S6365{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x1166e40
void t_GetLetterKindVariableData(const R &r) { ru64(r, z2::GetLetterKindVariableData(u64(r, 4))); ret(r); } // 0x1167098
void t_getSETriggerTestMode(const R &r) { sx(r, z2::getSETriggerTestMode()); ret(r); } // 0x11694d8
void t_AnimeTableInfoDebugMode(const R &r) { sx(r, z2::AnimeTableInfoDebugMode(u32(r, 4))); ret(r); } // 0x11694e8
void t_getEditWorkDebugHeader(const R &r) { ru64(r, z2::getEditWorkDebugHeader(u64(r, 4))); ret(r); } // 0x1169c50
void t_DebugGetMutekiMode(const R &r) { sx(r, z2::DebugGetMutekiMode()); ret(r); } // 0x1341310
void t_getForceMemoryAllocSize(const R &r) { sx(r, z2::getForceMemoryAllocSize()); ret(r); } // 0x1341650
void t_getStatusMode(const R &r) { sx(r, z2::getStatusMode()); ret(r); } // 0x13416f8
void t_getDispCollisionPerfFlag(const R &r) { sx(r, z2::getDispCollisionPerfFlag()); ret(r); } // 0x1341708
void t_getPrintfPerfWarning(const R &r) { sx(r, z2::getPrintfPerfWarning()); ret(r); } // 0x1341718
void t_is_disp_debug_object_info(const R &r) { sx(r, z2::is_disp_debug_object_info()); ret(r); } // 0x1341758
void t_getCollisionDispMode(const R &r) { sx(r, z2::getCollisionDispMode()); ret(r); } // 0x1341768
void t_getGetMutekiMode(const R &r) { sx(r, z2::getGetMutekiMode()); ret(r); } // 0x1341778
void t_getPlayerPowerDisp(const R &r) { sx(r, z2::getPlayerPowerDisp()); ret(r); } // 0x1341788
void t_getPlayerPowerMax(const R &r) { sx(r, z2::getPlayerPowerMax()); ret(r); } // 0x1341798
void t_getGripCalcCancelMode(const R &r) { sx(r, z2::getGripCalcCancelMode()); ret(r); } // 0x13417a8
void t_getSnapShotSize(const R &r) { sx(r, z2::getSnapShotSize()); ret(r); } // 0x1341910
void t_getSnapShotNum(const R &r) { sx(r, z2::getSnapShotNum()); ret(r); } // 0x1341930
void t_getSnapShotRotation(const R &r) { sx(r, z2::getSnapShotRotation()); ret(r); } // 0x1341940
void t_getSnapShotAspect(const R &r) { sx(r, z2::getSnapShotAspect()); ret(r); } // 0x1341950
void t_getDebugSnapShotSizeX(const R &r) { sx(r, z2::getDebugSnapShotSizeX()); ret(r); } // 0x1341960
void t_getFreezeBossFlag(const R &r) { sx(r, z2::getFreezeBossFlag()); ret(r); } // 0x1341a48
void t_getDispGpsMarker(const R &r) { sx(r, z2::getDispGpsMarker()); ret(r); } // 0x1341c08
void t_getGpsGridWidth(const R &r) { sx(r, z2::getGpsGridWidth()); ret(r); } // 0x1341c18
void t_convert_from_button_value_to_bool(const R &r) { ru64(r, z2::convert_from_button_value_to_bool(u64(r, 4))); ret(r); } // 0x1342a40
void t_GAMEUTIL_set_sight_on_reverse_cntrlLR(const R &r) { sx(r, z2::GAMEUTIL_set_sight_on_reverse_cntrlLR(u32(r, 4))); ret(r); } // 0x1342b20
void t_GAMEUTIL_get_sight_on_reverse_cntrlLR_int(const R &r) { sx(r, z2::GAMEUTIL_get_sight_on_reverse_cntrlLR_int()); ret(r); } // 0x1342b30
void t_GAMEUTIL_set_sight_on_reverse_cntrlUD(const R &r) { sx(r, z2::GAMEUTIL_set_sight_on_reverse_cntrlUD(u32(r, 4))); ret(r); } // 0x1342b50
void t_GAMEUTIL_get_sight_on_reverse_cntrlUD_int(const R &r) { sx(r, z2::GAMEUTIL_get_sight_on_reverse_cntrlUD_int()); ret(r); } // 0x1342b60
void t_GAMEUTIL_set_sight_on_angle_vel_ratio(const R &r) { sx(r, z2::GAMEUTIL_set_sight_on_angle_vel_ratio(u32(r, 4))); ret(r); } // 0x1342b80
void t_GAMEUTIL_get_sight_on_angle_vel_ratio_int(const R &r) { sx(r, z2::GAMEUTIL_get_sight_on_angle_vel_ratio_int()); ret(r); } // 0x1342b90
void t_GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR(const R &r) { sx(r, z2::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR(u32(r, 4))); ret(r); } // 0x1342c50
void t_GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int(const R &r) { sx(r, z2::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int()); ret(r); } // 0x1342c60
void t_GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD(const R &r) { sx(r, z2::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD(u32(r, 4))); ret(r); } // 0x1342c80
void t_GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int(const R &r) { sx(r, z2::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int()); ret(r); } // 0x1342c90
void t_GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio(const R &r) { sx(r, z2::GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio(u32(r, 4))); ret(r); } // 0x1342cb0
void t_GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int(const R &r) { sx(r, z2::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int()); ret(r); } // 0x1342cc0
void t_GAMEUTIL_is_sign_change(const R &r) { ru64(r, z2::GAMEUTIL_is_sign_change(f(r, 12), f(r, 13))); ret(r); } // 0x1343388
void t_GAMEUTIL_constructor_record_info(const R &r) { z2::GAMEUTIL_constructor_record_info(z2::S6574{u32(r, 4)}); ret(r); } // 0x13443b0
void t_GAMEUTIL_reset_record_info(const R &r) { z2::GAMEUTIL_reset_record_info(z2::S6577{u32(r, 4)}); ret(r); } // 0x13444a8
void t_GAMEUTIL_reset_status_continue_time_status_manager(const R &r) { z2::GAMEUTIL_reset_status_continue_time_status_manager(z2::S6590{u32(r, 4)}); ret(r); } // 0x1344620
void t_getSightOnAngleVelRatio(const R &r) { sx(r, z2::getSightOnAngleVelRatio()); ret(r); } // 0x1344688
void t_getCullingScreenSize(const R &r) { sx(r, z2::getCullingScreenSize()); ret(r); } // 0x1345190
void t_getScissoringScreenSize(const R &r) { sx(r, z2::getScissoringScreenSize()); ret(r); } // 0x13451a0
void t_getPlayerAliveInPauseFlag(const R &r) { sx(r, z2::getPlayerAliveInPauseFlag()); ret(r); } // 0x13451b0
void t_PauseAI(const R &r) { sx(r, z2::PauseAI()); ret(r); } // 0x1345d50
void t_ReleaseAI(const R &r) { sx(r, z2::ReleaseAI()); ret(r); } // 0x1345d60
void t_getGameAnimeTimeScaleRatio(const R &r) { sx(r, z2::getGameAnimeTimeScaleRatio()); ret(r); } // 0x1345e68
void t_getDummyCount(const R &r) { ru64(r, z2::getDummyCount()); ret(r); } // 0x1345ec0
void t_setLayerFade(const R &r) { sx(r, z2::setLayerFade(u32(r, 4))); ret(r); } // 0x13461c0
void t_setFadeValue(const R &r) { sx(r, z2::setFadeValue(f(r, 12))); ret(r); } // 0x1346220
void t_getDemoBarSw(const R &r) { sx(r, z2::getDemoBarSw()); ret(r); } // 0x1346230
void t_set_base_vel_nico_yaw_pitch_cntrl(const R &r) { z2::set_base_vel_nico_yaw_pitch_cntrl(z2::S6697{u32(r, 4)}, f(r, 12), f(r, 13)); ret(r); } // 0x1347368
void t_is_doing_nico_yaw_pitch_cntrl(const R &r) { sx(r, z2::is_doing_nico_yaw_pitch_cntrl(z2::S6700{u32(r, 4)})); ret(r); } // 0x1347590
void t_get_offset_yaw_nico_yaw_pitch_cntrl(const R &r) { fo(r, z2::get_offset_yaw_nico_yaw_pitch_cntrl(z2::S6716{u32(r, 4)})); ret(r); } // 0x1347828
void t_get_offset_pitch_nico_yaw_pitch_cntrl(const R &r) { fo(r, z2::get_offset_pitch_nico_yaw_pitch_cntrl(z2::S6717{u32(r, 4)})); ret(r); } // 0x1347830
void t_get_base_pitch_move_nico_yaw_pitch_cntrl(const R &r) { fo(r, z2::get_base_pitch_move_nico_yaw_pitch_cntrl(z2::S6719{u32(r, 4)})); ret(r); } // 0x1347850
void t_activedemoflowDemoEnd(const R &r) { sx(r, z2::activedemoflowDemoEnd()); ret(r); } // 0x13487b0
void t_getActivedemoStage(const R &r) { sx(r, z2::getActivedemoStage()); ret(r); } // 0x13487c8
void t_chkActiveDemoStart(const R &r) { sx(r, z2::chkActiveDemoStart()); ret(r); } // 0x13487d8
void t_activeDemoCancel(const R &r) { sx(r, z2::activeDemoCancel(u64(r, 4))); ret(r); } // 0x1348958
void t_SkipCutDemoCameraOrient(const R &r) { sx(r, z2::SkipCutDemoCameraOrient(z2::S6832{u32(r, 4)})); ret(r); } // 0x134b250
void t_SetCaptionPauseFlag(const R &r) { sx(r, z2::SetCaptionPauseFlag(u32(r, 4))); ret(r); } // 0x134baf0
void t_SetDefaultStageLoad(const R &r) { sx(r, z2::SetDefaultStageLoad(u32(r, 4))); ret(r); } // 0x134c6d8
void t_endingflowDemoEnd(const R &r) { sx(r, z2::endingflowDemoEnd()); ret(r); } // 0x134d850
void t_fadeCheck(const R &r) { sx(r, z2::fadeCheck()); ret(r); } // 0x134dc10
void t__optionWorkCls(const R &r) { z2::_optionWorkCls(u32(r, 4)); ret(r); } // 0x134ef68
void t__gameWorkCls(const R &r) { z2::_gameWorkCls(u32(r, 4)); ret(r); } // 0x134f0f0
void t_getGameDataExistIcoData(const R &r) { sx(r, z2::getGameDataExistIcoData()); ret(r); } // 0x134f218
void t_getGameDataExistIcoDataAdrs(const R &r) { sx(r, z2::getGameDataExistIcoDataAdrs()); ret(r); } // 0x134f228
void t_getBossIndexTimeAttackBestTime(const R &r) { fo(r, z2::getBossIndexTimeAttackBestTime(u32(r, 4))); ret(r); } // 0x134f248
void t_setBossIndexTimeAttackBestTime(const R &r) { z2::setBossIndexTimeAttackBestTime(u32(r, 4), f(r, 12)); ret(r); } // 0x134f260
void t_getGameClearCntAdrs(const R &r) { sx(r, z2::getGameClearCntAdrs()); ret(r); } // 0x134f288
void t_setGmaeClearCnt(const R &r) { sx(r, z2::setGmaeClearCnt(u32(r, 4))); ret(r); } // 0x134f298
void t_getGameHardModeAdrs(const R &r) { sx(r, z2::getGameHardModeAdrs()); ret(r); } // 0x134f2b8
void t_getSavedGameTime(const R &r) { sx(r, z2::getSavedGameTime()); ret(r); } // 0x134f2f0
void t_setSavedGameTime(const R &r) { sx(r, z2::setSavedGameTime(u32(r, 4))); ret(r); } // 0x134f300
void t_getSavedClock(const R &r) { sx(r, z2::getSavedClock(z2::S7003{u32(r, 4)})); ret(r); } // 0x134f310
void t_setSavedPlaceId(const R &r) { sx(r, z2::setSavedPlaceId(u32(r, 4))); ret(r); } // 0x134f340
void t_setClearGameHotStartFlag(const R &r) { ru64(r, z2::setClearGameHotStartFlag(u64(r, 4))); ret(r); } // 0x134fba8
void t_getClearGameHotStartFlag(const R &r) { ru64(r, z2::getClearGameHotStartFlag()); ret(r); } // 0x134fbd0
void t_gamecore_sub_01352760(const R &r) { sx(r, z2::gamecore_sub_01352760()); ret(r); } // 0x1352760
void t_gamecore_sub_01352780(const R &r) { sx(r, z2::gamecore_sub_01352780()); ret(r); } // 0x1352780
void t_gamecore_sub_01352790(const R &r) { sx(r, z2::gamecore_sub_01352790()); ret(r); } // 0x1352790
void t_gamecore_sub_01352878(const R &r) { sx(r, z2::gamecore_sub_01352878()); ret(r); } // 0x1352878
void t_gStatGObjDispOn(const R &r) { sx(r, z2::gStatGObjDispOn(z2::S7086{u32(r, 4)})); ret(r); } // 0x13535b0
void t_gStatGObjDispOff(const R &r) { sx(r, z2::gStatGObjDispOff(z2::S7087{u32(r, 4)})); ret(r); } // 0x13535c0
void t_gstatBootMcChkExistNicoData(const R &r) { sx(r, z2::gstatBootMcChkExistNicoData(z2::S7115{u32(r, 4)})); ret(r); } // 0x1353dd8
void t_checkBoot(const R &r) { sx(r, z2::checkBoot()); ret(r); } // 0x1356678
void t_getPlayerO2(const R &r) { vf(r, z2::getPlayerO2()); ret(r); } // 0x1358700
void t_setPlayerO2(const R &r) { vf(r, z2::setPlayerO2(f(r, 12))); ret(r); } // 0x1358710
void t_addPlayerO2(const R &r) { vf(r, z2::addPlayerO2(f(r, 12))); ret(r); } // 0x1358740
void t_SetSeamlessZFogDist(const R &r) { sx(r, z2::SetSeamlessZFogDist(u64(r, 4), u64(r, 5))); ret(r); } // 0x135da20
void t_getSeamlessStageHighModelDispDist(const R &r) { sx(r, z2::getSeamlessStageHighModelDispDist()); ret(r); } // 0x135dac8
void t_getSeamlessStageMiddleModelDispDist(const R &r) { sx(r, z2::getSeamlessStageMiddleModelDispDist()); ret(r); } // 0x135dad8
void t_getStageChipIDReal(const R &r) { vf(r, z2::getStageChipIDReal(z2::S7218{u32(r, 4)}, z2::S7219{u32(r, 5)}, z2::S7220{u32(r, 6)})); ret(r); } // 0x135db08
void t_getStageChipIDWithOffset(const R &r) { vf(r, z2::getStageChipIDWithOffset(z2::S7221{u32(r, 4)}, z2::S7222{u32(r, 5)}, z2::S7223{u32(r, 6)}, z2::S7224{u32(r, 7)}, z2::S7225{u32(r, 8)})); ret(r); } // 0x135db68
void t_getStageNormalizePosition(const R &r) { vf(r, z2::getStageNormalizePosition(z2::S7226{u32(r, 4)}, z2::S7227{u32(r, 5)}, z2::S7228{u32(r, 6)})); ret(r); } // 0x135dbe8
void t_getCameraPosOnMap(const R &r) { vf(r, z2::getCameraPosOnMap(z2::S7229{u32(r, 4)}, z2::S7230{u32(r, 5)})); ret(r); } // 0x135dc40
void t_getSeamlessStageCenter(const R &r) { vf(r, z2::getSeamlessStageCenter(z2::S7231{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x135dca8
void t_getStageLayout(const R &r) { ru64(r, z2::getStageLayout(u64(r, 4), u64(r, 5), u64(r, 6))); ret(r); } // 0x135dd68
void t_getStageStat(const R &r) { sx(r, z2::getStageStat(u64(r, 4), u64(r, 5), u32(r, 6))); ret(r); } // 0x135de38
void t_GetLoadAreaGroupData(const R &r) { sx(r, z2::GetLoadAreaGroupData()); ret(r); } // 0x135deb0
void t_UpdateSeamlessStageLoad(const R &r) { sx(r, z2::UpdateSeamlessStageLoad()); ret(r); } // 0x135dfa8
void t_GetStageChipNum(const R &r) { ru64(r, z2::GetStageChipNum()); ret(r); } // 0x135e068
void t_DeleteSeamlessStageObject(const R &r) { ru64(r, z2::DeleteSeamlessStageObject(u32(r, 4), u64(r, 5), z2::S7241{u32(r, 6)})); ret(r); } // 0x135e088
void t_GetSeamlessStageObjectGroup(const R &r) { sx(r, z2::GetSeamlessStageObjectGroup()); ret(r); } // 0x135e128
void t_getChipNo(const R &r) { sx(r, z2::getChipNo(u64(r, 4), u64(r, 5))); ret(r); } // 0x135e238
void t_getStageChipIDFloat(const R &r) { vf(r, z2::getStageChipIDFloat(z2::S7247{u32(r, 4)}, z2::S7248{u32(r, 5)}, z2::S7249{u32(r, 6)})); ret(r); } // 0x135e410
void t_RestartSeamlessStage(const R &r) { sx(r, z2::RestartSeamlessStage()); ret(r); } // 0x135e940
void t_stagemanager_GetStageAlignParam(const R &r) { sx(r, z2::stagemanager_GetStageAlignParam()); ret(r); } // 0x1366660
void t_stagemanager_getNbWorldLayoutDatas(const R &r) { sx(r, z2::stagemanager_getNbWorldLayoutDatas()); ret(r); } // 0x1366858
void t_getWorldLayoutHead(const R &r) { sx(r, z2::getWorldLayoutHead()); ret(r); } // 0x1366ce0
void t_deleteWorldLayout(const R &r) { sx(r, z2::deleteWorldLayout()); ret(r); } // 0x1366d10
void t_getBossExtControl(const R &r) { sx(r, z2::getBossExtControl()); ret(r); } // 0x1367b78
void t_getTargetAIControlMode(const R &r) { sx(r, z2::getTargetAIControlMode()); ret(r); } // 0x1367b88
void t_time_attack_get_best_time(const R &r) { vf(r, z2::time_attack_get_best_time()); ret(r); } // 0x1367e30
void t_time_attack_get_boss_status(const R &r) { sx(r, z2::time_attack_get_boss_status()); ret(r); } // 0x1367e68
void t_time_attack_end(const R &r) { sx(r, z2::time_attack_end()); ret(r); } // 0x1367e78
void t_bgmScriptSendSoundSignal(const R &r) { sx(r, z2::bgmScriptSendSoundSignal(u32(r, 4))); ret(r); } // 0x136a198
void t_bgmScriptRecvSoundSignal(const R &r) { sx(r, z2::bgmScriptRecvSoundSignal(u32(r, 4))); ret(r); } // 0x136a1b8
void t_scriptNormalHook(const R &r) { sx(r, z2::scriptNormalHook(z2::S7375{u32(r, 8)})); ret(r); } // 0x136a3f8
void t_demoNormalHook(const R &r) { sx(r, z2::demoNormalHook(z2::S7376{u32(r, 8)})); ret(r); } // 0x136a410
void t_bootmccheckscriptNoBoot(const R &r) { sx(r, z2::bootmccheckscriptNoBoot()); ret(r); } // 0x136fd68
void t_GetBossPartsDamage(const R &r) { vf(r, z2::GetBossPartsDamage(z2::S7508{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x1379220
void t_getDebugDispType(const R &r) { ru64(r, z2::getDebugDispType()); ret(r); } // 0x137c2c0
void t_getDebugMotionStop(const R &r) { ru64(r, z2::getDebugMotionStop()); ret(r); } // 0x137c2c8
void t_getDebugScrDataPrintf(const R &r) { ru64(r, z2::getDebugScrDataPrintf()); ret(r); } // 0x137c2d0
void t_getDebugHorseRoute(const R &r) { ru64(r, z2::getDebugHorseRoute()); ret(r); } // 0x137c2d8
void t_getDebugHorseBikko(const R &r) { ru64(r, z2::getDebugHorseBikko()); ret(r); } // 0x137c2e0
void t_getDebugParentAttrReset(const R &r) { ru64(r, z2::getDebugParentAttrReset()); ret(r); } // 0x137c2e8
void t_getDebugTrigerPrintf(const R &r) { ru64(r, z2::getDebugTrigerPrintf()); ret(r); } // 0x137c2f0
void t_getDebugHorseInsurance(const R &r) { ru64(r, z2::getDebugHorseInsurance()); ret(r); } // 0x137c2f8
void t_getDebugHorsePathVirtual(const R &r) { ru64(r, z2::getDebugHorsePathVirtual()); ret(r); } // 0x137c300
void t_getDebugViewDisp(const R &r) { ru64(r, z2::getDebugViewDisp()); ret(r); } // 0x137c308
void t_GetDebugMotionStop(const R &r) { ru64(r, z2::GetDebugMotionStop()); ret(r); } // 0x137c318
void t_GetDebugScrDataPrintf(const R &r) { ru64(r, z2::GetDebugScrDataPrintf()); ret(r); } // 0x137c320
void t_GetDebugViewDisp(const R &r) { ru64(r, z2::GetDebugViewDisp()); ret(r); } // 0x137c328
void t_getBosstatusDispMode(const R &r) { sx(r, z2::getBosstatusDispMode()); ret(r); } // 0x137e238
void t_getBoneCollisionDebugMode(const R &r) { sx(r, z2::getBoneCollisionDebugMode()); ret(r); } // 0x137e2a8
void t_AI_GetDeathTentWorkSize(const R &r) { sx(r, z2::AI_GetDeathTentWorkSize(z2::S7636{u32(r, 4)}, u64(r, 5))); ret(r); } // 0x1384e98
void t_AI_GetBaseWorkSize(const R &r) { sx(r, z2::AI_GetBaseWorkSize(u32(r, 4), u64(r, 5))); ret(r); } // 0x1384f30
void t_getDynamicsTestType(const R &r) { sx(r, z2::getDynamicsTestType()); ret(r); } // 0x13862c0
void t_getPendulumGravityRatio(const R &r) { sx(r, z2::getPendulumGravityRatio()); ret(r); } // 0x13862d0
void t_getPendulumAirResistRatio(const R &r) { sx(r, z2::getPendulumAirResistRatio()); ret(r); } // 0x13862e0
void t_getPendulumSideFriction(const R &r) { sx(r, z2::getPendulumSideFriction()); ret(r); } // 0x13862f0
void t_getBloodEffectEnableFlag(const R &r) { sx(r, z2::getBloodEffectEnableFlag()); ret(r); } // 0x1388618
void t_gamecore_sub_01388628(const R &r) { sx(r, z2::gamecore_sub_01388628()); ret(r); } // 0x1388628
void t_gamecore_sub_01388638(const R &r) { sx(r, z2::gamecore_sub_01388638()); ret(r); } // 0x1388638
void t_gamecore_sub_01388648(const R &r) { sx(r, z2::gamecore_sub_01388648()); ret(r); } // 0x1388648
void t_gamecore_sub_01388658(const R &r) { sx(r, z2::gamecore_sub_01388658()); ret(r); } // 0x1388658
void t_gamecore_sub_01388668(const R &r) { sx(r, z2::gamecore_sub_01388668()); ret(r); } // 0x1388668
void t_gamecore_sub_01388678(const R &r) { sx(r, z2::gamecore_sub_01388678()); ret(r); } // 0x1388678
void t_getWeakGlowSpeed(const R &r) { sx(r, z2::getWeakGlowSpeed()); ret(r); } // 0x1388688
void t_getWeakGlowTime(const R &r) { sx(r, z2::getWeakGlowTime()); ret(r); } // 0x1388698
void t_getTrigGlowTime(const R &r) { sx(r, z2::getTrigGlowTime()); ret(r); } // 0x13886a8
void t_gamecore_sub_013888E0(const R &r) { sx(r, z2::gamecore_sub_013888E0(u32(r, 4))); ret(r); } // 0x13888e0
void t_gamecore_sub_0138B8E8(const R &r) { z2::gamecore_sub_0138B8E8(z2::S7710{u32(r, 5)}, u32(r, 6)); ret(r); } // 0x138b8e8
void t_gamecore_sub_0138F180(const R &r) { z2::gamecore_sub_0138F180(u32(r, 6), u64(r, 7)); ret(r); } // 0x138f180
void t_gamecore_sub_0138F978(const R &r) { sx(r, z2::gamecore_sub_0138F978()); ret(r); } // 0x138f978
void t_setbar(const R &r) { fo(r, z2::setbar(z2::S7789{u32(r, 4)}, f(r, 12))); ret(r); } // 0x139a0f0
void t_Init_TimeFloatInter(const R &r) { z2::Init_TimeFloatInter(z2::S7791{u32(r, 4)}, f(r, 12), f(r, 13), f(r, 14), f(r, 15)); ret(r); } // 0x139a218
void t_Update_TimeFloatInter(const R &r) { vf(r, z2::Update_TimeFloatInter(z2::S7792{u32(r, 4)})); ret(r); } // 0x139a230
void t_Init_TimeFloatSpeed(const R &r) { z2::Init_TimeFloatSpeed(z2::S7797{u32(r, 4)}, f(r, 12), f(r, 13), f(r, 14)); ret(r); } // 0x139a348
void t_ColCont2_EventAttrReset(const R &r) { z2::ColCont2_EventAttrReset(z2::S7809{u32(r, 4)}); ret(r); } // 0x139a9f8
void t_gamecore_sub_013A6FB0(const R &r) { sx(r, z2::gamecore_sub_013A6FB0(u64(r, 4))); ret(r); } // 0x13a6fb0
void t_get_ofst_yaw_nico_sight_on(const R &r) { fo(r, z2::get_ofst_yaw_nico_sight_on(z2::S7887{u32(r, 4)})); ret(r); } // 0x13aa390
void t_get_ofst_pitch_nico_sight_on(const R &r) { fo(r, z2::get_ofst_pitch_nico_sight_on()); ret(r); } // 0x13aa398
void t_get_base_yaw_nico_sight_on(const R &r) { fo(r, z2::get_base_yaw_nico_sight_on(z2::S7888{u32(r, 4)})); ret(r); } // 0x13aa3a8
void t_get_base_pitch_nico_sight_on(const R &r) { fo(r, z2::get_base_pitch_nico_sight_on(z2::S7889{u32(r, 4)})); ret(r); } // 0x13aa408
void t_get_hope_yaw_nico_sight_on(const R &r) { fo(r, z2::get_hope_yaw_nico_sight_on(z2::S7892{u32(r, 4)})); ret(r); } // 0x13aa478
void t_get_hope_pitch_nico_sight_on(const R &r) { fo(r, z2::get_hope_pitch_nico_sight_on(z2::S7893{u32(r, 4)})); ret(r); } // 0x13aa480
void t_player_AutoHorseCtrlOff(const R &r) { sx(r, z2::player_AutoHorseCtrlOff(u32(r, 4))); ret(r); } // 0x13b5360
void t_player_IsHorseCtrlOff(const R &r) { sx(r, z2::player_IsHorseCtrlOff()); ret(r); } // 0x13b5a78
void t_nico_setPlayerDemoAdditionClothCollisionFloorTable(const R &r) { sx(r, z2::nico_setPlayerDemoAdditionClothCollisionFloorTable()); ret(r); } // 0x13ba560
void t_nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor(const R &r) { sx(r, z2::nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor()); ret(r); } // 0x13ba5a0
void t_nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor(const R &r) { sx(r, z2::nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor(u32(r, 4))); ret(r); } // 0x13ba5e0
void t_nico_setPlayerDemoAdditionClothCollisionEvisFloor(const R &r) { sx(r, z2::nico_setPlayerDemoAdditionClothCollisionEvisFloor()); ret(r); } // 0x13ba628
void t_nico_setPlayerDemoAdditionClothCollisionRightHand(const R &r) { sx(r, z2::nico_setPlayerDemoAdditionClothCollisionRightHand(u32(r, 4))); ret(r); } // 0x13ba668
void t_nico_setPlayerDemoAdditionClothCollisionRightHandY(const R &r) { sx(r, z2::nico_setPlayerDemoAdditionClothCollisionRightHandY(u32(r, 4))); ret(r); } // 0x13ba6a8
void t_nico_setPlayerDemoAdditionClothCollisionHand(const R &r) { sx(r, z2::nico_setPlayerDemoAdditionClothCollisionHand(u32(r, 4))); ret(r); } // 0x13ba6e8
void t_nico_setPlayerDemoAdditionClothCollisionLeftHandY(const R &r) { sx(r, z2::nico_setPlayerDemoAdditionClothCollisionLeftHandY(u32(r, 4))); ret(r); } // 0x13ba728
void t_gamecore_sub_013BB470(const R &r) { vf(r, z2::gamecore_sub_013BB470(z2::S7955{u32(r, 4)})); ret(r); } // 0x13bb470
void t_getBossCloudObj(const R &r) { sx(r, z2::getBossCloudObj()); ret(r); } // 0x13d0aa8
void t_AI_UpdateVelocity2(const R &r) { vf(r, z2::AI_UpdateVelocity2(f(r, 12), f(r, 13), f(r, 14), f(r, 15))); ret(r); } // 0x13d3e00
void t_AIDebug_GetFirstObjOfMyGroup(const R &r) { ru64(r, z2::AIDebug_GetFirstObjOfMyGroup()); ret(r); } // 0x13d5958
void t_AIDebug_GetAnimalMode(const R &r) { ru64(r, z2::AIDebug_GetAnimalMode()); ret(r); } // 0x13d5960
void t_AIDebug_CheckPlayerParent(const R &r) { ru64(r, z2::AIDebug_CheckPlayerParent()); ret(r); } // 0x13d5968
void t_AIDebug_SetID(const R &r) { ru64(r, z2::AIDebug_SetID()); ret(r); } // 0x13d5970
void t_AIDebug_GetAnimalDispType(const R &r) { ru64(r, z2::AIDebug_GetAnimalDispType()); ret(r); } // 0x13d5978
void t_AIDebug_GetAnimalDispID(const R &r) { ru64(r, z2::AIDebug_GetAnimalDispID()); ret(r); } // 0x13d5980
void t_AIDebug_GetAdvertiseLoopFlag(const R &r) { ru64(r, z2::AIDebug_GetAdvertiseLoopFlag()); ret(r); } // 0x13d5988
void t_AIDebug_GetAdvertisePauseFlag(const R &r) { ru64(r, z2::AIDebug_GetAdvertisePauseFlag()); ret(r); } // 0x13d5990
void t_getDebugAdvertiseLoopFlag(const R &r) { ru64(r, z2::getDebugAdvertiseLoopFlag()); ret(r); } // 0x13d59a0
void t_getDebugAnimalMode(const R &r) { ru64(r, z2::getDebugAnimalMode()); ret(r); } // 0x13d59a8
void t_getDebugAnimalDispType(const R &r) { ru64(r, z2::getDebugAnimalDispType()); ret(r); } // 0x13d59b0
void t_getDebugAnimalDispID(const R &r) { ru64(r, z2::getDebugAnimalDispID()); ret(r); } // 0x13d59b8
void t_Kite_SetKiteObj(const R &r) { z2::Kite_SetKiteObj(z2::S8268{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x13e7cb8
void t_setSObjNodeLock(const R &r) { z2::setSObjNodeLock(z2::S8302{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x13f0e50
void t_setLoadingCheckFunc(const R &r) { sx(r, z2::setLoadingCheckFunc(u32(r, 4), u32(r, 5))); ret(r); } // 0x13f62d8
void t_setPlayerStatusDisableFadeCompareSwitch(const R &r) { sx(r, z2::setPlayerStatusDisableFadeCompareSwitch(u32(r, 4))); ret(r); } // 0x13fa540
void t_getMinAmbient(const R &r) { sx(r, z2::getMinAmbient()); ret(r); } // 0x13ff158
void t_getMaxAmbient(const R &r) { sx(r, z2::getMaxAmbient()); ret(r); } // 0x13ff168
void t_getMinAmbientLine(const R &r) { sx(r, z2::getMinAmbientLine()); ret(r); } // 0x13ff178
void t_getMaxAmbientLine(const R &r) { sx(r, z2::getMaxAmbientLine()); ret(r); } // 0x13ff188
void t_getMinAngle(const R &r) { sx(r, z2::getMinAngle()); ret(r); } // 0x13ff198
void t_getMaxAngle(const R &r) { sx(r, z2::getMaxAngle()); ret(r); } // 0x13ff1a8
void t_getMaxLineAngle(const R &r) { sx(r, z2::getMaxLineAngle()); ret(r); } // 0x13ff1b8
void t_getMinAmbientWeak(const R &r) { sx(r, z2::getMinAmbientWeak()); ret(r); } // 0x13ff1c8
void t_getMaxAmbientWeak(const R &r) { sx(r, z2::getMaxAmbientWeak()); ret(r); } // 0x13ff1d8
void t_getMinAmbientLineWeak(const R &r) { sx(r, z2::getMinAmbientLineWeak()); ret(r); } // 0x13ff1e8
void t_getMaxAmbientLineWeak(const R &r) { sx(r, z2::getMaxAmbientLineWeak()); ret(r); } // 0x13ff1f8
void t_getMinAngleWeak(const R &r) { sx(r, z2::getMinAngleWeak()); ret(r); } // 0x13ff208
void t_getMaxAngleWeak(const R &r) { sx(r, z2::getMaxAngleWeak()); ret(r); } // 0x13ff218
void t_getMaxLineAngleWeak(const R &r) { sx(r, z2::getMaxLineAngleWeak()); ret(r); } // 0x13ff228
void t_getMaxFogMulVal(const R &r) { sx(r, z2::getMaxFogMulVal()); ret(r); } // 0x13ff238
void t_getFogChangeSpeed(const R &r) { sx(r, z2::getFogChangeSpeed()); ret(r); } // 0x13ff248
void t_getSwordLineWidthMax(const R &r) { sx(r, z2::getSwordLineWidthMax()); ret(r); } // 0x13ff258
void t_getSwordLineChangeSpeed(const R &r) { sx(r, z2::getSwordLineChangeSpeed()); ret(r); } // 0x13ff268
void t_getSwordLlineChangeThreshold(const R &r) { sx(r, z2::getSwordLlineChangeThreshold()); ret(r); } // 0x13ff278
void t_getBossHPRatioBase(const R &r) { sx(r, z2::getBossHPRatioBase()); ret(r); } // 0x13ff288
void t_getSwordGlowDistMin(const R &r) { sx(r, z2::getSwordGlowDistMin()); ret(r); } // 0x13ff348
void t_getSwordGlowDistMax(const R &r) { sx(r, z2::getSwordGlowDistMax()); ret(r); } // 0x13ff358
void t_getCollisionGlowSpeed(const R &r) { sx(r, z2::getCollisionGlowSpeed()); ret(r); } // 0x13ff368
void t_getCollisionGlowTime(const R &r) { sx(r, z2::getCollisionGlowTime()); ret(r); } // 0x13ff378
void t_getCollisionPosOffset(const R &r) { sx(r, z2::getCollisionPosOffset()); ret(r); } // 0x13ff388
void t_gamecore_sub_013FF398(const R &r) { z2::gamecore_sub_013FF398(z2::S8375{u32(r, 4)}); ret(r); } // 0x13ff398
void t_gamecore_sub_013FF3A0(const R &r) { ru64(r, z2::gamecore_sub_013FF3A0(u64(r, 4), u64(r, 5))); ret(r); } // 0x13ff3a0
void t_timeAttackTimeScriptEnd(const R &r) { vf(r, z2::timeAttackTimeScriptEnd()); ret(r); } // 0x13ff560
void t_GetTimeAttackTimer(const R &r) { vf(r, z2::GetTimeAttackTimer()); ret(r); } // 0x14020c8
void t_SetTimeAttackTimeFlag(const R &r) { sx(r, z2::SetTimeAttackTimeFlag(u32(r, 4))); ret(r); } // 0x14020d8
void t_GetTimeAttackTimeLimit(const R &r) { vf(r, z2::GetTimeAttackTimeLimit()); ret(r); } // 0x14020e8
void t_CloseTimeAttackMenu(const R &r) { ru64(r, z2::CloseTimeAttackMenu(u64(r, 4))); ret(r); } // 0x1402420
void t_SetMapLogDispMode(const R &r) { sx(r, z2::SetMapLogDispMode(u32(r, 4))); ret(r); } // 0x140ae28
void t_getLogLineColorR(const R &r) { sx(r, z2::getLogLineColorR()); ret(r); } // 0x140ae68
void t_getLogLineColorG(const R &r) { sx(r, z2::getLogLineColorG()); ret(r); } // 0x140ae78
void t_getLogLineColorB(const R &r) { sx(r, z2::getLogLineColorB()); ret(r); } // 0x140ae88
void t_getLogLineColorA(const R &r) { sx(r, z2::getLogLineColorA()); ret(r); } // 0x140ae98
void t_begin_time_interp_camera_dist_to_look_at(const R &r) { z2::begin_time_interp_camera_dist_to_look_at(z2::S8480{u32(r, 4)}, f(r, 12), f(r, 13)); ret(r); } // 0x1411460
void t_set_stretch_phase_ratio_camera_dist_to_look_at(const R &r) { z2::set_stretch_phase_ratio_camera_dist_to_look_at(z2::S8481{u32(r, 4)}, f(r, 12)); ret(r); } // 0x1411470
void t_get_stretch_phase_ratio_camera_dist_to_look_at(const R &r) { fo(r, z2::get_stretch_phase_ratio_camera_dist_to_look_at(z2::S8482{u32(r, 4)})); ret(r); } // 0x1411478
void t_get_end_interp_finish_time_camera_pause_rise(const R &r) { vf(r, z2::get_end_interp_finish_time_camera_pause_rise()); ret(r); } // 0x1412a90
void t_get_cam_region_col_attr_camera_place_status(const R &r) { ru64(r, z2::get_cam_region_col_attr_camera_place_status(z2::S8550{u32(r, 4)}, u32(r, 5))); ret(r); } // 0x14134a0
void t_is_exist_camera_target_lost_angle(const R &r) { sx(r, z2::is_exist_camera_target_lost_angle(z2::S8599{u32(r, 4)})); ret(r); } // 0x1414e68
void t_is_exist_camera_target_visible_angle(const R &r) { sx(r, z2::is_exist_camera_target_visible_angle(z2::S8617{u32(r, 4)})); ret(r); } // 0x14158b8
void t_CAM_set_clip_max_rot_vel_aim_rot_common(const R &r) { fo(r, z2::CAM_set_clip_max_rot_vel_aim_rot_common(z2::S8666{u32(r, 4)}, f(r, 12))); ret(r); } // 0x141a170
void t_CAM_set_yaw_shortest_rot_flag_aim_rot_common(const R &r) { z2::CAM_set_yaw_shortest_rot_flag_aim_rot_common(z2::S8667{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x141a188
void t_CAM_is_inside_of_stop_region_aim_rot_common(const R &r) { sx(r, z2::CAM_is_inside_of_stop_region_aim_rot_common(z2::S8673{u32(r, 4)})); ret(r); } // 0x141a1f0
void t_CAM_is_motion_kind_change_target(const R &r) { sx(r, z2::CAM_is_motion_kind_change_target(z2::S8696{u32(r, 4)})); ret(r); } // 0x141a620
void t_CAM_motion_kind_act_auto_yaw_rot_target(const R &r) { sx(r, z2::CAM_motion_kind_act_auto_yaw_rot_target(z2::S8705{u32(r, 4)})); ret(r); } // 0x141a668
void t_CAM_motion_kind_is_accept_follow_rot_motion_target(const R &r) { sx(r, z2::CAM_motion_kind_is_accept_follow_rot_motion_target(z2::S8707{u32(r, 4)})); ret(r); } // 0x141a688
void t_CAM_motion_kind_is_mode_lock_target(const R &r) { sx(r, z2::CAM_motion_kind_is_mode_lock_target(z2::S8708{u32(r, 4)})); ret(r); } // 0x141a6e0
void t_CAM_is_use_obstacle_target_ofst_interp_coe(const R &r) { sx(r, z2::CAM_is_use_obstacle_target_ofst_interp_coe(f(r, 12), f(r, 13))); ret(r); } // 0x141b0f8
void t_set_camera_mode(const R &r) { z2::set_camera_mode(z2::S8781{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x141cd70
void t_get_cur_camera_mode(const R &r) { sx(r, z2::get_cur_camera_mode(z2::S8782{u32(r, 4)})); ret(r); } // 0x141cd78
void t_get_camera_target_group(const R &r) { sx(r, z2::get_camera_target_group(z2::S8783{u32(r, 4)})); ret(r); } // 0x141ce30
void t_get_lws_animation_collision_group_cameraman(const R &r) { sx(r, z2::get_lws_animation_collision_group_cameraman(z2::S8785{u32(r, 4)})); ret(r); } // 0x141ce50
void t_is_game_camera_mode_now(const R &r) { sx(r, z2::is_game_camera_mode_now(z2::S8792{u32(r, 4)})); ret(r); } // 0x141ce70
void t_get_main_cameraman_id(const R &r) { sx(r, z2::get_main_cameraman_id()); ret(r); } // 0x141d4b0
void t_is_main_cameraman_exist(const R &r) { sx(r, z2::is_main_cameraman_exist()); ret(r); } // 0x141d4c0
void t_get_total_cameraman(const R &r) { sx(r, z2::get_total_cameraman()); ret(r); } // 0x141d4d8
void t_get_debug_camera_view_angle(const R &r) { vf(r, z2::get_debug_camera_view_angle()); ret(r); } // 0x141e630
void t_get_debug_camera_view_angle_pointer(const R &r) { sx(r, z2::get_debug_camera_view_angle_pointer()); ret(r); } // 0x141e640
void t_is_disp_game_camera_model_ok(const R &r) { sx(r, z2::is_disp_game_camera_model_ok()); ret(r); } // 0x141e650
void t_is_disp_game_camera_model_ok_pointer(const R &r) { sx(r, z2::is_disp_game_camera_model_ok_pointer()); ret(r); } // 0x141e660
void t_get_debug_camera_dist_to_look_at_pointer(const R &r) { sx(r, z2::get_debug_camera_dist_to_look_at_pointer()); ret(r); } // 0x141e670
void t_set_debug_camera_move_diff(const R &r) { sx(r, z2::set_debug_camera_move_diff(f(r, 12), f(r, 13))); ret(r); } // 0x141e680
void t_jack_game_camera(const R &r) { sx(r, z2::jack_game_camera(z2::S8854{u32(r, 4)})); ret(r); } // 0x1424f78
void t_is_game_camera_standby_ok(const R &r) { sx(r, z2::is_game_camera_standby_ok(z2::S8857{u32(r, 4)})); ret(r); } // 0x1425020
void t_get_look_lws_anime_camera_flag(const R &r) { sx(r, z2::get_look_lws_anime_camera_flag()); ret(r); } // 0x14250f0
void t_get_cur_base_mode_condition_game_camera_param_manager(const R &r) { sx(r, z2::get_cur_base_mode_condition_game_camera_param_manager(z2::S8972{u32(r, 4)})); ret(r); } // 0x142c108
void t_get_cur_base_mode_manager_game_camera_param_manager(const R &r) { sx(r, z2::get_cur_base_mode_manager_game_camera_param_manager(z2::S8973{u32(r, 4)})); ret(r); } // 0x142c110
void t_setPassageCallBack(const R &r) { z2::setPassageCallBack(z2::S9028{u32(r, 4)}, u32(r, 5), u32(r, 6)); ret(r); } // 0x1431fd0
void t_useTempAttain(const R &r) { sx(r, z2::useTempAttain(z2::S9061{u32(r, 4)})); ret(r); } // 0x14327d0
void t_getWayForRoute(const R &r) { sx(r, z2::getWayForRoute(z2::S9062{u32(r, 4)})); ret(r); } // 0x14327f8
void t_getLastAttainUpdate(const R &r) { sx(r, z2::getLastAttainUpdate(z2::S9063{u32(r, 4)})); ret(r); } // 0x1432800
void t_getUserPathExMode(const R &r) { sx(r, z2::getUserPathExMode(z2::S9116{u32(r, 4)})); ret(r); } // 0x14359e0
void t_getPPointPasasgeNum(const R &r) { ru64(r, z2::getPPointPasasgeNum(u64(r, 4))); ret(r); } // 0x1435a30
void t_changedDPGroupID(const R &r) { ru64(r, z2::changedDPGroupID(z2::S9123{u32(r, 5)}, u64(r, 6), u64(r, 7))); ret(r); } // 0x1435b28
void t_setGpCalcDist(const R &r) { z2::setGpCalcDist(z2::S9124{u32(r, 4)}, f(r, 12)); ret(r); } // 0x1435b50
void t__getExecBaseMoveWork(const R &r) { sx(r, z2::_getExecBaseMoveWork(z2::S9153{u32(r, 4)})); ret(r); } // 0x1437b80
void t_setRouteAttackBirdCtrlWork(const R &r) { sx(r, z2::setRouteAttackBirdCtrlWork(z2::S9191{u32(r, 4)})); ret(r); } // 0x143d5b8
void t_getChkColWidth(const R &r) { fo(r, z2::getChkColWidth(z2::S9218{u32(r, 4)})); ret(r); } // 0x1440f40
void t_chkGazeTool(const R &r) { sx(r, z2::chkGazeTool()); ret(r); } // 0x1441a68
void t_setDashHumanCtrlWork(const R &r) { z2::setDashHumanCtrlWork(z2::S7758{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x14454a8
void t_chkMoveAngle2(const R &r) { vf(r, z2::chkMoveAngle2(f(r, 12), f(r, 13))); ret(r); } // 0x1446120
void t_setAttainMotScaleSlowLegCtrlWork(const R &r) { z2::setAttainMotScaleSlowLegCtrlWork(z2::S9302{u32(r, 4)}, f(r, 12)); ret(r); } // 0x1449830
void t_setMiddleTargetWormCtrlWork(const R &r) { z2::setMiddleTargetWormCtrlWork(z2::S9330{u32(r, 4)}, u32(r, 5)); ret(r); } // 0x144cd48
void t_setAcceleParamWormCtrlWork(const R &r) { z2::setAcceleParamWormCtrlWork(z2::S9339{u32(r, 4)}, f(r, 12), f(r, 13)); ret(r); } // 0x144cdd8
void t_getBuryingWormCtrlWork(const R &r) { sx(r, z2::getBuryingWormCtrlWork(z2::S9341{u32(r, 4)})); ret(r); } // 0x144cdf0
void t_setConditionResultBoss(const R &r) { sx(r, z2::setConditionResultBoss(u32(r, 4))); ret(r); } // 0x1456378
void t_setConditionResultHorse(const R &r) { sx(r, z2::setConditionResultHorse(u32(r, 4))); ret(r); } // 0x1456388
void t_SCRConditionResultBoss(const R &r) { sx(r, z2::SCRConditionResultBoss()); ret(r); } // 0x1456398
void t_SCRConditionResultHorse(const R &r) { sx(r, z2::SCRConditionResultHorse()); ret(r); } // 0x14563a8

const Stub kStubs[] = {
    {0x101a30u, &t_SetHeapStartPoint},
    {0x101a48u, &t_GetHeapCurrentPoint},
    {0x102fe0u, &t_LoaderSysCheckCDBootMode},
    {0x1032f0u, &t_LoaderSysSendAbort},
    {0x1032f8u, &t_LoaderSysFlushPrint},
    {0x103ca8u, &t_LoaderSysGetBootArg},
    {0x103e90u, &t_LoaderSysHookPoint},
    {0x104088u, &t_initmemprintf},
    {0x104e78u, &t_padSysGet},
    {0x104f58u, &t_LoaderSysSetPowerOffCallBackFunc},
    {0x106380u, &t_SetLocate},
    {0x106b58u, &t_PutChar},
    {0x107d90u, &t_sub_00107D90},
    {0x109268u, &t_sub_00109268},
    {0x10fbe8u, &t_ps2___sceKernlGetEhSemaId},
    {0x110640u, &t_GetTimerPreScaleFactor},
    {0x110998u, &t_sub_00110998},
    {0x110ef0u, &t_iGetTimerUsedUnusedCounters},
    {0x111c50u, &t_sceSifRemoveRebootNotifyHandler},
    {0x111fc0u, &t_ioctl},
    {0x112080u, &t_isatty},
    {0x112358u, &t_sub_00112358},
    {0x112380u, &t_sub_00112380},
    {0x1123c0u, &t_sub_001123C0},
    {0x1128a0u, &t_sub_001128A0},
    {0x1128c0u, &t_sub_001128C0},
    {0x1148b8u, &t_sub_001148B8},
    {0x117a00u, &t__sceCdSC},
    {0x119aa0u, &t_sub_00119AA0},
    {0x120f18u, &t_ps2__SceMcComGetSysInfo},
    {0x122448u, &t_sceNetcnfifSetFNoDecode},
    {0x127528u, &t_ps2___errno},
    {0x128b00u, &t_sub_00128B00},
    {0x12d7f0u, &t_sub_0012D7F0},
    {0x12e520u, &t__localeconv_r},
    {0x12eaf8u, &t__hi0bits},
    {0x12eb78u, &t__lo0bits},
    {0x12fa00u, &t_isnan},
    {0x1ace28u, &t_iosCdStStop},
    {0x1acf40u, &t_iosCdStSkip},
    {0x1acfb8u, &t_iosCdSetErrorCallback},
    {0x1ad140u, &t_iosInitDebPc},
    {0x1ad148u, &t_iosStopPc},
    {0x1ad150u, &t_iosDebPcVsyncCounterCheck},
    {0x1ad158u, &t_iosGetCnt0Pc},
    {0x1ad160u, &t_iosGetCnt1Pc},
    {0x1ad168u, &t_InitDebPc},
    {0x1ad1f0u, &t_iosGetClock},
    {0x1ad948u, &t_iosEE2IopEndChk},
    {0x1ad950u, &t_iosCreateIopMgr},
    {0x1b0530u, &t_iosGetMallocPtn},
    {0x1b0558u, &t_iosGetMallocRootPtnRemainSize},
    {0x1b06a8u, &t_addMemoryDebugCallback},
    {0x1b06b8u, &t_getMemorySafetyLockFlag},
    {0x1b12b0u, &t_iosInitMessageSystem},
    {0x1b27a0u, &t_iosPadEntryTickFunc},
    {0x1b29e8u, &t_iosCreatePrintMgr},
    {0x1b29f0u, &t_iosGetPrintfMode},
    {0x1b34f0u, &t_endSCEDemo},
    {0x1b3c18u, &t_Init_ShockVoiceSet},
    {0x1b3d10u, &t_Shock_SetShockVoiceSet},
    {0x1b3d48u, &t_Init_Player},
    {0x1b3d88u, &t_Init_Controler},
    {0x1b40c8u, &t_kernel_sub_001B40C8},
    {0x1b4118u, &t_kernel_sub_001B4118},
    {0x1b5f18u, &t_IosGetMergeDataFileName},
    {0x1b6798u, &t_GetSymbolByIndex},
    {0x1b6880u, &t_isysGetModuleObjMallocSize},
    {0x1b69b8u, &t_GetExecModuleSize},
    {0x1b69c8u, &t_getModuleSize},
    {0x1b7b58u, &t_isysCreateExceptionThread},
    {0x1b7b78u, &t_iosCubicBezier},
    {0x1b7c20u, &t_iosFourthBezier},
    {0x1b9308u, &t_iosFloatModulo},
    {0x1ba428u, &t_iosIColToMvecSl},
    {0x1bb868u, &t_GetCurrentQuaternion},
    {0x1bb888u, &t_GetLastQuaternion},
    {0x1be2e8u, &t_iosGetACos},
    {0x1be4d8u, &t_iosGetASin},
    {0x1be4e8u, &t_iosGetATan2},
    {0x1be4f8u, &t_resetArcFuncCall},
    {0x1be520u, &t_iosGetTableSin},
    {0x1be8e0u, &t_iosDumpFVector},
    {0x1be8e8u, &t_iosDumpIVector},
    {0x1be980u, &t_iosGetScaleInverseVector},
    {0x1bf0b0u, &t_iosSetDCViewPort},
    {0x1bf2d8u, &t_iosGetRootDC},
    {0x1bf308u, &t_iosGetCurrentDC},
    {0x1bf420u, &t_iosGetDCGroup},
    {0x1bf430u, &t_kernel_sub_001BF430},
    {0x1bf438u, &t_kernel_sub_001BF438},
    {0x1bfb80u, &t_iosDlGetTransAdrs},
    {0x1bfba8u, &t_iosGetPacketPtrPath1},
    {0x1bfbf0u, &t_iosSetPacketPtrPath1},
    {0x1bfc30u, &t_iosDlChainHead},
    {0x1bfdc0u, &t_iosDlChainHeadCurrent},
    {0x1c0138u, &t_iosDlGetWorkBufId},
    {0x1c0150u, &t_iosDlGetTransBufId},
    {0x1c0168u, &t_iosDlGetEndAdrs},
    {0x1c02c8u, &t_iosDlGetLayerNum},
    {0x1c03b8u, &t_iosDlCheckAdrs},
    {0x1c03f0u, &t_iosDlCheckSize},
    {0x1c0480u, &t_iosAllocPacketPtrPath1UnCachedA},
    {0x1c2018u, &t_getDispScreenWidth},
    {0x1c2028u, &t_getDispScreenHeight},
    {0x1c2038u, &t_getDrawScreenWidth},
    {0x1c2048u, &t_getDrawScreenHeight},
    {0x1c20e8u, &t_getDispBufferAddressTBP},
    {0x1c20f0u, &t_getDispBufferAddressFBP},
    {0x1c2158u, &t_getZBufferAddressTBP},
    {0x1c2178u, &t_getZBufferAddressFBP},
    {0x1c2208u, &t_getScreenOffsetX},
    {0x1c2218u, &t_getScreenOffsetY},
    {0x1c2228u, &t_getAntiAlias},
    {0x1c2238u, &t_getProgressiveMode},
    {0x1c28b0u, &t_iosGetField},
    {0x1c2a68u, &t_iosSetSyncNoReturnFunc},
    {0x1c2b98u, &t_iosWaitDMA},
    {0x1c2be8u, &t_getCRTCoffsetU},
    {0x1c2bf8u, &t_getCRTCoffsetV},
    {0x1c3720u, &t_iosSetIStartFunc},
    {0x1c3730u, &t_iosSetGpFinishFunc},
    {0x1c3740u, &t_iosSetIFinishFunc},
    {0x1c3750u, &t_getIntrGpCount},
    {0x1c3768u, &t_iosSetDlTransFunc},
    {0x1c3778u, &t_iosSetVSchedulerFunc},
    {0x1c5b48u, &t_getSpriteDrawFirst},
    {0x1c5b58u, &t_gsReglist},
    {0x1c7540u, &t_isysSetObjImmediateDeleteFunc},
    {0x1c7658u, &t_isysInitGroup},
    {0x1c7680u, &t_isysObjDeleteLock},
    {0x1c79a8u, &t_isysGetLinkMax},
    {0x1c79b0u, &t_isysGetObjIdentifierByObj},
    {0x1c7fa0u, &t_iosGetISchedulerExecCnt},
    {0x1c7ff0u, &t_ischedRestart},
    {0x1c8028u, &t_iosSetISchedulerSubthreadTask},
    {0x1c8038u, &t_iosSetIVSyncMode},
    {0x1c8048u, &t_iosGetIVSyncMode},
    {0x1c8058u, &t_vschedSetNextFrameForceGarbage},
    {0x1c8068u, &t_GetGarbageTime},
    {0x1c84c0u, &t_init_letter},
    {0x1c84d8u, &t_is_hope_letter_type},
    {0x1c84e8u, &t_get_letter_contents_data},
    {0x1c8500u, &t_increment_letter_refcount},
    {0x1c8570u, &t_is_letter_reach_time},
    {0x1c8598u, &t_is_init_letter_called},
    {0x1c85a0u, &t_get_reference_letter_type},
    {0x1c85a8u, &t_get_letter_receiver_obj_group},
    {0x1c85b0u, &t_get_letter_receiver_data},
    {0x1c88f8u, &t_get_total_letter_in_post},
    {0x1c8948u, &t_kernel_sub_001C8948},
    {0x1c8ad0u, &t_constructor_letter_type},
    {0x1c90d0u, &t_iosGetDataSizeOfFont},
    {0x1c9160u, &t_iosGetFontDataWithJIS},
    {0x1c9470u, &t_iosGetFontIDWithJIS},
    {0x1c9620u, &t_iosEntryLocaleFontNoLoad},
    {0x1c9708u, &t_iosGet2ByteCharCode},
    {0x1c9720u, &t__isysCreateSubMsgQueue},
    {0x1ca4a0u, &t_isysGetSubThreadWorkSize},
    {0x1ca5a0u, &t_isysDumpSubThreadPC},
    {0x1ca5a8u, &t_isysDebugSetSubThreadSleepProtection},
    {0x1cad30u, &t_sndSepSetDefaultParam},
    {0x1cadb8u, &t_sndSepPause},
    {0x1cadd0u, &t_sndSepCont},
    {0x1caf88u, &t_sndVabDelete},
    {0x1cb168u, &t_sndBDClose},
    {0x1cb3a0u, &t_addAdpcmTickProcFunc},
    {0x1cb3b0u, &t_setPcmTickProcFunc},
    {0x1cb3c0u, &t_soundGetTickProcCnt},
    {0x1cb3d0u, &t_soundSetRevMode},
    {0x1cb408u, &t_soundGetRevMode},
    {0x1cb460u, &t_getSoundMode},
    {0x1cb920u, &t_iosKeybdSetCallBackFunc},
    {0x1cbc70u, &t_iosMouseSetCallBackFunc},
    {0x1cbcb8u, &t_GetStrHashWorkBuffer},
    {0x1cc028u, &t_kernel_sub_001CC028},
    {0x1cc228u, &t_Sg2CtrlSetTickMode},
    {0x1cc240u, &t_Sg2CtrlGetTickMode},
    {0x1cc250u, &t_Sg2CtrlSetTickTime},
    {0x1cc268u, &t_Sg2CtrlGetTickTime},
    {0x1cc318u, &t_Sg2DmaInit},
    {0x1cc7d8u, &t_Sg2DspGetMasterVolume},
    {0x1cc898u, &t_Sg2ExStAdpcmStopMode},
    {0x1cced0u, &t_Sg2ExStAdpcmSetFd},
    {0x1ccee0u, &t_Sg2ExStAdpcmGetFd},
    {0x1ccee8u, &t_Sg2ExStAdpcmSetLsn},
    {0x1ccef8u, &t_Sg2ExStAdpcmGetLsn},
    {0x1ccf00u, &t_Sg2ExStAdpcmGetTargetLsn},
    {0x1ccf18u, &t_Sg2ExStAdpcmSetUserParam},
    {0x1ccf28u, &t_Sg2ExStAdpcmGetUserParam},
    {0x1cd6f8u, &t_Sg2ExStAdpcmLoopSecNum},
    {0x1cd710u, &t_Sg2ExStAdpcmGetBuffer},
    {0x1cd738u, &t_Sg2ExStAdpcmSetSignal},
    {0x1cec38u, &t_Sg2ModCheckSndOn},
    {0x1cec70u, &t_Sg2ModClose},
    {0x1d0d78u, &t_kernel_sub_001D0D78},
    {0x1d12a8u, &t_kernel_sub_001D12A8},
    {0x1d12e0u, &t_kernel_sub_001D12E0},
    {0x1d1318u, &t_kernel_sub_001D1318},
    {0x1d1350u, &t_kernel_sub_001D1350},
    {0x1d1358u, &t_kernel_sub_001D1358},
    {0x1d13e8u, &t_kernel_sub_001D13E8},
    {0x1d1470u, &t_kernel_sub_001D1470},
    {0x1d14c8u, &t_kernel_sub_001D14C8},
    {0x1d1520u, &t_kernel_sub_001D1520},
    {0x1d1578u, &t_kernel_sub_001D1578},
    {0x1d1580u, &t_kernel_sub_001D1580},
    {0x1d1658u, &t_kernel_sub_001D1658},
    {0x1d1660u, &t_kernel_sub_001D1660},
    {0x1d1698u, &t_kernel_sub_001D1698},
    {0x1d1810u, &t_kernel_sub_001D1810},
    {0x1d18d8u, &t_kernel_sub_001D18D8},
    {0x1d1f08u, &t_kernel_sub_001D1F08},
    {0x1d1f10u, &t_kernel_sub_001D1F10},
    {0x1d1f18u, &t_kernel_sub_001D1F18},
    {0x1d1f20u, &t_kernel_sub_001D1F20},
    {0x1d2008u, &t_kernel_sub_001D2008},
    {0x1d2150u, &t_Sg2RemoteDmaTransStatus},
    {0x1d2170u, &t_Sg2RemoteGetAdpStmAdr},
    {0x1d2188u, &t_Sg2RemoteGetPcmStmTransOffset},
    {0x1d2198u, &t_Sg2RemoteGetSlotReleaseLv},
    {0x1d21b0u, &t_Sg2RemoteGetDspChangeStatus},
    {0x1d2b98u, &t_Sg2SepStatus},
    {0x1d3428u, &t_kernel_sub_001D3428},
    {0x1d5d28u, &t_Sg2SlotFree},
    {0x1d6250u, &t_Sg2SlotSetGroup},
    {0x1d6270u, &t_Sg2SlotSetMute},
    {0x1d6528u, &t_Sg2SlotSetBendRange},
    {0x1d6548u, &t_Sg2SlotSetBendValue},
    {0x1d65f0u, &t_Sg2SlotSetPause},
    {0x1d6670u, &t_Sg2SlotSetDirectPitch},
    {0x1d6758u, &t_Sg2SlotSetLoop},
    {0x1d6780u, &t_Sg2SlotSetDumperOn},
    {0x1d6950u, &t_Sg2SlotSetLfoVolTbl},
    {0x1d6c30u, &t_Sg2SlotSetTimeVolParam},
    {0x1d6c70u, &t_Sg2SlotSetTimePitchParam},
    {0x1d6cb0u, &t_Sg2SlotSetTimePanParam},
    {0x1d6d50u, &t_Sg2SlotGetVol},
    {0x1d6d70u, &t_Sg2SlotGetPan},
    {0x1d7458u, &t_Sg2SlotSetOutputMode},
    {0x1d7470u, &t_Sg2SlotSetVolShiftDownParam},
    {0x1d7488u, &t_Sg2SlotGetVolShiftDownParam},
    {0x1d8250u, &t_kernel_sub_001D8250},
    {0x1d8e78u, &t_Sg2SmfpSetSignal},
    {0x1d95c8u, &t_kernel_sub_001D95C8},
    {0x1d95d0u, &t_kernel_sub_001D95D0},
    {0x1d97f0u, &t_kernel_sub_001D97F0},
    {0x1da0a0u, &t_vab_check_alive},
    {0x1da0e0u, &t_vab_get_info},
    {0x1da348u, &t_vab_get_veltbl},
    {0x1da380u, &t_vab_get_lfotbl_param},
    {0x1da3c8u, &t_vab_set_semastervol},
    {0x1da3f8u, &t_vab_get_semastervol},
    {0x1db3c8u, &t_kernel_sub_001DB3C8},
    {0x1db9e8u, &t_Sg2ExPcmInputGetLipFrame},
    {0x1dbba0u, &t_Sg2ExPcmInputSetOutputMode},
    {0x1dbd90u, &t_Sg2ExPcmInputAutoFilterCtrl},
    {0x1dbfb8u, &t_Sg2ExPcmOutputSetOutputMode},
    {0x1dc068u, &t_Sg2ExPcmOutputGetLipFrame},
    {0x1dc1d0u, &t_Sg2ExPcmOutputAutoFilterCtrl},
    {0x1dc2d0u, &t_Sg2ExPcmSetSignal},
    {0x1dca28u, &t_IirInit},
    {0x107c750u, &t_DEBUG_set_update_position_method_pointer},
    {0x107c760u, &t_DEBUG_is_locking_debug_camera},
    {0x107ee48u, &t_GAMEUTIL_get_answer_of_2jihouteishiki},
    {0x107fb30u, &t_GAMEUTIL_get_new_velocity_by_brake_abs},
    {0x107fb60u, &t_GAMEUTIL_get_velocity_by_diff_move},
    {0x107fed0u, &t_GAMEUTIL_mul_ratio},
    {0x10802c0u, &t_GAMEUTIL_is_max_input},
    {0x10802f0u, &t_GAMEUTIL_convert_from_lw_to_game_coord},
    {0x1080b08u, &t_GAMEUTIL_get_difference_pitch_and_pitch},
    {0x1080b28u, &t_GAMEUTIL_get_move_radi_from_yaw1_to_yaw2},
    {0x1080b90u, &t_GAMEUTIL_get_move_radi_from_pitch1_to_pitch2},
    {0x10829f8u, &t_GAMEUTIL_is_nearly_equal_yaw},
    {0x1082a50u, &t_GAMEUTIL_is_nearly_equal_pitch},
    {0x1082da0u, &t_get_fast_get_malloc_partition},
    {0x10836c0u, &t_GAMEUTIL_get_dist_ratio},
    {0x1083700u, &t_GAMEUTIL_get_dist_ratio_by_dist_squ},
    {0x1083828u, &t_GAMEUTIL_get_interp_value},
    {0x10842d0u, &t_GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl},
    {0x10842e8u, &t_GAMEUTIL_get_interp_ratio_interp_ratio_cntrl},
    {0x10842f0u, &t_GAMEUTIL_get_interp_timer_interp_ratio_cntrl},
    {0x10842f8u, &t_GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl},
    {0x1084300u, &t_GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl},
    {0x1084500u, &t_GAMEUTIL_get_interp_value_interp_value_cntrl},
    {0x1084508u, &t_GAMEUTIL_get_hope_value_interp_value_cntrl},
    {0x1084510u, &t_set_param_double_spring_interp_common},
    {0x1084588u, &t_set_rot_radi_value_flag_double_spring_interp_cntrl},
    {0x1084698u, &t_set_rot_radi_value_flag_double_spring_interp_cntrl3D},
    {0x1084880u, &t_constructor_aim_angle_interp_cntrl},
    {0x10848a8u, &t_reset_aim_angle_interp_cntrl},
    {0x1084968u, &t_set_interp_param_aim_angle_interp_cntrl},
    {0x10853e8u, &t_getBgAntiLevel},
    {0x1087108u, &t_getNowBossEffect},
    {0x1087118u, &t_setBossDeathEffect},
    {0x1087200u, &t_getBossEffectBlurLevel},
    {0x1087210u, &t_getBossEffectColorR},
    {0x1087220u, &t_getBossEffectColorG},
    {0x1087230u, &t_getBossEffectColorB},
    {0x1087240u, &t_getBossEffectBlendRatio},
    {0x1087250u, &t_getBossEffectOutLine},
    {0x1088190u, &t_getDepthOfFieldSw},
    {0x10881a0u, &t_getDepthOfFieldLevel},
    {0x10881b0u, &t_getDepthOfFieldPlanes},
    {0x10881c0u, &t_getDepthOfFieldNearZ},
    {0x1088b10u, &t_fogEffectSetParam},
    {0x1089278u, &t_getCurrentFsEffect},
    {0x10898c8u, &t_GetNowFogColorR},
    {0x10898d8u, &t_GetNowFogColorG},
    {0x10898e8u, &t_GetNowFogColorB},
    {0x10898f8u, &t_getFogMode},
    {0x1089908u, &t_getFogNearDist},
    {0x1089918u, &t_getFogFarDist},
    {0x1089928u, &t_getFogNearRate},
    {0x1089938u, &t_getFogFarRate},
    {0x1089948u, &t_getFogRate},
    {0x1089958u, &t_getFogOffset},
    {0x1089968u, &t_getFogUnderWater},
    {0x1089978u, &t_getFogColorR},
    {0x1089988u, &t_getFogColorG},
    {0x1089998u, &t_getFogColorB},
    {0x1089a28u, &t_UnlockBgColor},
    {0x1089a38u, &t_SeemlessInitFogTargetParamWorldLayout},
    {0x1089b60u, &t_fogSetFogColorMulRatio},
    {0x1089bb0u, &t_getFogFactor1},
    {0x108b960u, &t_skipBlur},
    {0x108b970u, &t_setFadeColor},
    {0x108b9b8u, &t_setFadeLayer},
    {0x108ba28u, &t_getCameraBlurSw},
    {0x108ba38u, &t_getBlurAlsoChara},
    {0x108ba48u, &t_getBlurWorkSize},
    {0x108ba58u, &t_getNBlurPlanes},
    {0x108ba68u, &t_getBlurIntensity},
    {0x108ba78u, &t_getBlurZBase},
    {0x108ba88u, &t_getBlurMinThreshold},
    {0x108ba98u, &t_getBlurMaxThreshold},
    {0x108baa8u, &t_getBlurShutterSpeed},
    {0x108bab8u, &t_getBlurXYZRatio},
    {0x108bac8u, &t_getBlurCamMoveThreshold},
    {0x108e9c8u, &t_glTexCoord2f},
    {0x108e9f0u, &t_glTexCoord2fv},
    {0x108ed40u, &t_glGetZTest},
    {0x108f3b0u, &t_glZOffset},
    {0x108f420u, &t_glLightVector},
    {0x108f608u, &t_glSetFogFactorDirect},
    {0x108f7e0u, &t_gluGetBrightness},
    {0x108f838u, &t_glGetZWrite},
    {0x108f848u, &t_glGetLineSmooth},
    {0x108faf8u, &t_LockFullScreenEffect},
    {0x108fb08u, &t_UnlockFullScreenEffect},
    {0x108fba8u, &t_getMBlur},
    {0x108fbb8u, &t_setMBlur},
    {0x108fbc8u, &t_getBrightness},
    {0x108fbd8u, &t_graphFrameBufferReInitializeRequest},
    {0x108fe40u, &t_getFullScreenEffect},
    {0x108fe50u, &t_getFBOfsU},
    {0x108fe60u, &t_getFBOfsV},
    {0x108fe70u, &t_getFBOfsX},
    {0x108fe80u, &t_getFBOfsY},
    {0x10916f8u, &t_kSetTex},
    {0x1091708u, &t_kColor},
    {0x1091910u, &t_iosSetKPrintfColorContext},
    {0x1091928u, &t_iosSetKPrintfLocateContext},
    {0x1091940u, &t_iosSetKPrintfLocateContextRelativePosition},
    {0x1091978u, &t_iosSetKPrintfDynamicsContext},
    {0x1091980u, &t_iosSetKPrintfDlContext},
    {0x1091988u, &t_iosSetKPrintfScaleContext},
    {0x1091990u, &t_getFontBoard},
    {0x1092470u, &t_getSpecularity},
    {0x1092480u, &t_setSpecularity},
    {0x10924d8u, &t_lightsw0},
    {0x10924e8u, &t_getlc0_r},
    {0x10924f8u, &t_getlc0_g},
    {0x1092508u, &t_getlc0_b},
    {0x1092518u, &t_getlv0_h},
    {0x1092528u, &t_getlv0_p},
    {0x1092538u, &t_getlv0_b},
    {0x1092548u, &t_lightsw1},
    {0x1092558u, &t_getlc1_r},
    {0x1092568u, &t_getlc1_g},
    {0x1092578u, &t_getlc1_b},
    {0x1092588u, &t_getlv1_h},
    {0x1092598u, &t_getlv1_p},
    {0x10925a8u, &t_getlv1_b},
    {0x10925b8u, &t_lightsw2},
    {0x10925c8u, &t_getlc2_r},
    {0x10925d8u, &t_getlc2_g},
    {0x10925e8u, &t_getlc2_b},
    {0x10925f8u, &t_getlv2_h},
    {0x1092608u, &t_getlv2_p},
    {0x1092618u, &t_getlv2_b},
    {0x1092628u, &t_lightsw3},
    {0x1092638u, &t_getamb_r},
    {0x1092648u, &t_getamb_g},
    {0x1092658u, &t_getamb_b},
    {0x1099420u, &t_modelNameByObj},
    {0x1099430u, &t_modelNameByHeader},
    {0x1099560u, &t_modelGetTextureObjByIndex},
    {0x1099578u, &t_modelGetTextureResourceByIndex},
    {0x1099590u, &t_modelDeleteDispModelClass},
    {0x10995d0u, &t_modelGetLinkCount},
    {0x10995e8u, &t_modelIncLinkCount},
    {0x1099620u, &t_modelDecLinkCount},
    {0x1099658u, &t_modelGetWorkSize},
    {0x1099750u, &t_modelGetName},
    {0x1099758u, &t_SetDisplayModelNearClippingSwitch},
    {0x109a3d8u, &t_ptclmanGet},
    {0x109a3f8u, &t_ptclmanPut},
    {0x109a4d0u, &t_ptclCounterGet},
    {0x109acc8u, &t_meshGetWorkSize},
    {0x109be88u, &t_getRefBlurLevel},
    {0x109d0d8u, &t_getIsInWater},
    {0x109d0e8u, &t_getRefractBlurSpeed},
    {0x109d0f8u, &t_getRefractBlurSpeedRand},
    {0x109d108u, &t_getRefractBlurLevel},
    {0x109d118u, &t_getRefractBlurLevelRand},
    {0x109d128u, &t_getRefractLengthRatio},
    {0x109d138u, &t_getRefractBlendRatio},
    {0x109d148u, &t_getRefractBrightness},
    {0x109de78u, &t_getShadowIntensity},
    {0x109de88u, &t_getShadowDebug},
    {0x109de98u, &t_setShadowIntensity},
    {0x109dea8u, &t_GetShadowLength},
    {0x109df30u, &t_shadowModelReInit},
    {0x109e290u, &t_getShadowDispFlag},
    {0x10a1728u, &t_getSolarFlareSw},
    {0x10a1738u, &t_getSolarFlareBlur},
    {0x10a1748u, &t_getSolarFlareColorR},
    {0x10a1758u, &t_getSolarFlareColorG},
    {0x10a1768u, &t_getSolarFlareColorB},
    {0x10a1778u, &t_getSolarFlareSolarLevel},
    {0x10a1788u, &t_getSolarGlowLevel},
    {0x10a1798u, &t_getSolarFlareSamplePix},
    {0x10a17a8u, &t_getSolarFlarePanelZ},
    {0x10a17b8u, &t_getSolarFlareReduceOfsU},
    {0x10a17c8u, &t_getSolarFlareReduceOfsV},
    {0x10a17d8u, &t_getSolarFlareZoomOfsU},
    {0x10a17e8u, &t_getSolarFlareZoomOfsV},
    {0x10a2040u, &t_manager_sub_010A2040},
    {0x10a52d0u, &t_spriteSetPosition},
    {0x10a5310u, &t_spriteSetTextureCoordinateSTFromUV},
    {0x10a53b8u, &t_spriteSetTextureCoordinateUV},
    {0x10a5410u, &t_spriteSetColor},
    {0x10a5428u, &t_spriteSetScale},
    {0x10a5438u, &t_spriteSetRotation},
    {0x10a54d0u, &t_spriteSetFade},
    {0x10a54d8u, &t_spriteSetPriority},
    {0x10a54e0u, &t_getSpriteDispFlag},
    {0x10aac78u, &t_texGetCSM1Idx},
    {0x10aac90u, &t_texGetTexByteSize},
    {0x10ab088u, &t_texGetTextureModuleGroup},
    {0x10ab6b0u, &t_getTexTransEnableFlag},
    {0x10ab6c0u, &t_texSetModelName},
    {0x10abc48u, &t_manager_sub_010ABC48},
    {0x10ac400u, &t_getZFogDivide},
    {0x10ac410u, &t_getZFogWidth},
    {0x10ac420u, &t_getZFogFarMargin},
    {0x10ac430u, &t_getZFogFar},
    {0x10ac440u, &t_getZFogScissorMargin},
    {0x10ac450u, &t_getBgFogOffset},
    {0x10ac460u, &t_setZFogFar},
    {0x10ac478u, &t_getZFogNear},
    {0x10b6788u, &t_GetObjectAnimationParentNodeId},
    {0x10b74c0u, &t_IsFullFixFormat},
    {0x10b7640u, &t_SetMotionDynamicCallFunc},
    {0x10b7650u, &t_GetMotionResourceRotAngle},
    {0x10b92a8u, &t_constructor_motion_ik_base},
    {0x10b92b0u, &t_init_motion_ik_base},
    {0x10b92b8u, &t_doit_motion_ik_base},
    {0x10ba138u, &t_is_doing_motion_ik_interest},
    {0x10ba140u, &t_manager_sub_010BA140},
    {0x10ba5d0u, &t_is_doit_neck_turn_need},
    {0x10ba688u, &t_manager_sub_010BA688},
    {0x10ba9d8u, &t_UpdateAnimationClassPastSimpleInfo},
    {0x10bb050u, &t_GetAnimationDefObjLeaveType},
    {0x10bb238u, &t_GetAnimationDefObjWorkSize},
    {0x10c0c58u, &t_GetCharacterClassInitParamNbNodes},
    {0x10c0c78u, &t_GetCharacterClassInitParamNbOptionNodes},
    {0x10c11b8u, &t_ResetCharacterClassWaterStatus},
    {0x10c17b0u, &t_ResetCharacterClassMotInterpInfo},
    {0x10c1a08u, &t_GetCharacterClassCurAnimationFrameRate},
    {0x10c2e60u, &t_getMotionDebugPrintMode},
    {0x10c2e70u, &t_getAddMotionEnableFlag},
    {0x10c2e80u, &t_getIkControlEnableFlag},
    {0x10c2e90u, &t_getRootMoveDisableFlag},
    {0x10c2ea0u, &t_dispCollisionFinderFlag},
    {0x10c2eb0u, &t_dispCollisionKeepAreaFlag},
    {0x10c2ec0u, &t_getCollisionDisableAtDirectPlayFlag},
    {0x10c66f0u, &t_SetCharacterClassGazeAdditionChannelInfo},
    {0x10cc6c8u, &t_ForceAcceptMotionControlChange},
    {0x10cc6e8u, &t_getMotionPrintTarget},
    {0x10cc6f8u, &t_getLocalAccelDispFlag},
    {0x10cc708u, &t_getScriptSwitchDispSw},
    {0x10cc718u, &t_resetOutsideScriptCtrlStatus},
    {0x10cc720u, &t_GetPadControlFlag},
    {0x10cc778u, &t_YattsukeSetPlayerR1ON},
    {0x10d2a88u, &t_RequestCharacterClassSlip},
    {0x10d2aa0u, &t_RequestCharacterClassNoClimbableSlip},
    {0x10d2ab0u, &t_RequestCharacterClassMotionChange},
    {0x10d2ae0u, &t_RequestCharacterClassAdditionMotionChange},
    {0x10d2b60u, &t_RequestCharacterClassMotionDirectionByGPTop},
    {0x10d2b70u, &t_RequestCharacterClassMotionDirectionByGPTail},
    {0x10d2b80u, &t_RequestCharacterClassMotionDirectionByGPAirBalanceDir},
    {0x10d2b90u, &t_RequestCharacterClassMotionTurnLevel},
    {0x10d2bb0u, &t_RequestCharacterClassMotionPlaySpeedUp},
    {0x10d2bc0u, &t_RequestCharacterClassMotionPlaySpeedDown},
    {0x10d2bd0u, &t_RequestCharacterClassMotionPlaySpeedDown2},
    {0x10d2be0u, &t_RequestCharacterClassWindForceMove},
    {0x10d2cd8u, &t_CancelCharacterClassMotionChange},
    {0x10d2ce8u, &t_getTurnLimitInterp},
    {0x10d2d48u, &t_getRatioFromInterp},
    {0x10d2fc8u, &t_getMotionInterpMode},
    {0x10d2fd8u, &t_getJumpSpeedLimitEnableFlag},
    {0x10d37a8u, &t_SetCharacterObjMotionJumpSpeedLimit},
    {0x10dc3f0u, &t_charrootdyn_getUpperEdgeEffectiveHeight},
    {0x10dde08u, &t_charrootdyn_setEdgeUpperPlaneInfoFlag},
    {0x10dde18u, &t_charrootdyn_resetEdgeUpperPlaneInfoFlag},
    {0x10de340u, &t_charrootdyn_getForceLimitMode},
    {0x10de368u, &t_charrootdyn_getNoLimitMode},
    {0x10de380u, &t_charrootdyn_getForceNoLimitMode},
    {0x10df130u, &t_charrootdyn_isParentToEdge},
    {0x10df560u, &t_getEdgeHangDebugFlag},
    {0x10df570u, &t_getAirResistEnableFlag},
    {0x10df580u, &t_getDisableExtendWallFlag},
    {0x10e0010u, &t_manager_sub_010E0010},
    {0x10e1eb8u, &t_getIkExpressionSwBool},
    {0x10e1ec8u, &t_getRootFittingEnableFlag},
    {0x10e1ed8u, &t_getRootFittingMode},
    {0x10e1ee8u, &t_getIkExpressionSw},
    {0x10ed358u, &t_SetInitFogColClassFromStageData},
    {0x10ed520u, &t_SetFogColAvailableFlag},
    {0x10ed528u, &t_IsEnvelopeFogType},
    {0x10ed538u, &t_GetFogColMan},
    {0x10ed568u, &t_ForceFogColFlagEnvelope},
    {0x10ee808u, &t_GetJudgeVolumeClassObjectGroup},
    {0x10ee830u, &t_GetJudgeVolumeClassObjectGroupById},
    {0x10f31b8u, &t_SetLayoutClassCollisionWorkAdr},
    {0x10f3450u, &t_getSeqNo},
    {0x10f3470u, &t_manager_sub_010F3470},
    {0x10f3668u, &t_manager_sub_010F3668},
    {0x10f5810u, &t_SetCameraResetSw},
    {0x10f5af8u, &t_GetResetCameraFlagForDisplay},
    {0x10f5b08u, &t_getSubObjDispSw},
    {0x10f5b18u, &t_getMotionBlurSw},
    {0x10f5b28u, &t_motionBlurTestType},
    {0x10f6358u, &t_GetLightColMan},
    {0x10f6408u, &t_TaskExecLightColMan},
    {0x10f6570u, &t_getColLightDebugSts},
    {0x10f6580u, &t_GetColLightDebugSts},
    {0x10f7508u, &t_SetGameLightAvailable},
    {0x10f7658u, &t_ForceGameLightFlagEnvelope},
    {0x10f7678u, &t_IsEnvelopeGameLightType},
    {0x10f7830u, &t_GameLightCalcOutSideParam},
    {0x10f78a8u, &t_SetGameLightUserParam},
    {0x10f78b0u, &t_SetGameLightUserFunc},
    {0x10f78c0u, &t_GameLightCalcImpact},
    {0x10f8b40u, &t_SetGlobalLightAvailable},
    {0x10f8c90u, &t_ForceGlobalLightFlagEnvelope},
    {0x10f8cb0u, &t_IsEnvelopeGlobalLightType},
    {0x10f9270u, &t_GetNextWorkLightClass},
    {0x10f9b58u, &t_SetLwoDemoOrientManagerObjCutFinishFlag},
    {0x11008a0u, &t_GetLayoutObjGroup},
    {0x11008b0u, &t_GetLayoutDispObjGroup},
    {0x1100c48u, &t_GetSkeletonFocusNodeDirect},
    {0x1101690u, &t_AddObjectManagerCollisionWorkSizeBoss},
    {0x11016a8u, &t_AddObjectManagerCollisionWorkSizeStage},
    {0x11016c0u, &t_AddObjectManagerSheetWorkSize},
    {0x11016d8u, &t_AddObjectManagerGameObjectSize},
    {0x11016f0u, &t_AddObjectManagerSeamlessWorkSize},
    {0x1101708u, &t_getObjInitMessageDebugSw},
    {0x1101718u, &t_GetAmbientLightObjGroup},
    {0x1101728u, &t_GetModelObjGroup},
    {0x11023d0u, &t_getMemoryInfoMode},
    {0x11023e0u, &t_getMemoryInfoLightSw},
    {0x1102b00u, &t_GetScriptPriorityGroup},
    {0x1102c78u, &t_getStackViewFlag},
    {0x1103080u, &t_manager_sub_01103080},
    {0x11030a8u, &t_manager_sub_011030A8},
    {0x110a6d8u, &t_GetScriptAnimationGlobalBaseInfo},
    {0x110a790u, &t_CopyScriptAnimationWindParam},
    {0x110a828u, &t_getLWSDebugMode},
    {0x110c130u, &t_getLWSDebugMode2},
    {0x110c140u, &t_getExternalLWSFlag},
    {0x110c7e8u, &t_GetMotionResourceTime},
    {0x110cc68u, &t_SetScriptCharDefaultScriptFunc},
    {0x110d9f0u, &t_SetScriptLwsOrientObjDefaultScriptFunc},
    {0x110de28u, &t_InitSortObj},
    {0x1114258u, &t_GetSpriteObjWorkSize},
    {0x1114af0u, &t_InitViewIntervalClip},
    {0x1114b38u, &t_getMicroCodeAddress},
    {0x11240a0u, &t_ResetCollisionDebug},
    {0x11280c0u, &t_CopyCollisionEdgePointer},
    {0x11280e0u, &t_CopyCollisionEdge},
    {0x1128270u, &t_MakeCollisionEdgePointer},
    {0x11282f0u, &t_IsClusterCollision},
    {0x11283d0u, &t_MakeGeometryPointerCollisionEdgeInfo},
    {0x11287d0u, &t_GetCollisionResource},
    {0x1128818u, &t_CollisionObjectJudgeCallbackExceptOneObj},
    {0x1128cb0u, &t_getVolumeCollisionDebugMode},
    {0x1128cc0u, &t_getCollisionDebugGraphMode},
    {0x1128cd0u, &t_getCollisionVirtualWallDispFlag},
    {0x1129068u, &t_GetColMultiDepVtxInfoVertexNormal},
    {0x1129248u, &t_SetColDebug},
    {0x11293e0u, &t_manager_sub_011293E0},
    {0x1129400u, &t_manager_sub_01129400},
    {0x1129628u, &t_MakeGeometryPointerGlobalInfo},
    {0x1129ae8u, &t_manager_sub_01129AE8},
    {0x1129af0u, &t_objfilter},
    {0x1129b00u, &t_FlushCollisionEdgeLinkDBVWallFinder},
    {0x1129b08u, &t_GetCollisionEdgeLinkDBWorkSize},
    {0x112a330u, &t_GetCollisionFinderWorkSize},
    {0x112a4e0u, &t_DebugSetCollisionWideAreaSearchGroup},
    {0x1131d70u, &t_manager_sub_01131D70},
    {0x11328a8u, &t_InitGeometryPointer},
    {0x1132cb0u, &t_SetGeometryPointerChainPos},
    {0x1132d58u, &t_CheckLegalCollisionGP},
    {0x1134308u, &t_GetYHeightOfPlaneXZProjection},
    {0x1134348u, &t_GetYDifferenceOfPlaneXZProjection},
    {0x1134ab8u, &t_GetCrossPositionOf3Plane},
    {0x11398f0u, &t_CheckClothChainExist},
    {0x11399d8u, &t_SetClothSingleFixedChainLeafFixNodeOffset},
    {0x1147ba8u, &t_GetTwoWayLinkNext},
    {0x1147bb0u, &t_RelocateTwoWayLinkHeader},
    {0x1147bc8u, &t_GetTwoWayLinkData},
    {0x1149460u, &t_mcReqSetWaitFunc},
    {0x1149cf8u, &t_mcGetProcessPer},
    {0x114a300u, &t_mcGetGameClearFlag},
    {0x114a310u, &t_mcSetGameClearFlag},
    {0x114a320u, &t_mcGetCompleteTimeAttack},
    {0x114a5d8u, &t_mcReqSync},
    {0x114ad38u, &t_mouseSetCursorPosition},
    {0x114ad50u, &t_mouseClearStatus},
    {0x114ae78u, &t_mouseMoveCursorPosition},
    {0x114b580u, &t_setVibrationEnableWorkAdrs},
    {0x114b6e0u, &t_usbdevMouseGetStatus},
    {0x114b6f0u, &t_usbdevKeybdGetStatus},
    {0x114fb10u, &t_manager_sub_0114FB10},
    {0x1155b50u, &t_windowSemiTransRate},
    {0x1155b60u, &t_windowDisplayMode},
    {0x1155b70u, &t_windowFontColor},
    {0x11560e8u, &t_windowGetMouseStatus},
    {0x11560f8u, &t_windowGetCurrentWindowHandle},
    {0x11561b0u, &t_windowCloseRequest},
    {0x1156338u, &t_windowSetTex},
    {0x1157870u, &t_adpcmOpenChkComplete},
    {0x1157940u, &t_adpcmCloseReq},
    {0x1157978u, &t_adpcmCloseFadeReq},
    {0x11579d0u, &t_adpcmCloseFadeSetVol},
    {0x1157a00u, &t_adpcmCloseChkComplete},
    {0x1157a10u, &t_adpcmDeleteAdpcmSeq},
    {0x1157a40u, &t_adpcmSetVol},
    {0x1157a78u, &t_adpcmSetPitch},
    {0x1157b78u, &t_adpcmGamePause},
    {0x1157cc0u, &t_manager_sub_01157CC0},
    {0x1157cd0u, &t_manager_sub_01157CD0},
    {0x1157ce0u, &t_manager_sub_01157CE0},
    {0x1157cf0u, &t_manager_sub_01157CF0},
    {0x1157e90u, &t_manager_sub_01157E90},
    {0x11587a8u, &t_seSetVol},
    {0x1158848u, &t_seSetDebugTrigFunc},
    {0x1159008u, &t_manager_sub_01159008},
    {0x11590b0u, &t_seDelayPlay3DTest},
    {0x115bab8u, &t_sheetFsAddStageTexSegIndex},
    {0x115bad8u, &t_sheetFsDecStageTexSegIndex},
    {0x115bb98u, &t_sheetFsSetStageTexSegTexSegDef},
    {0x115bbb0u, &t_sheetFsGetStageTexSegTexSegDef},
    {0x115c1e0u, &t_sheetFsGetDirectFileSize},
    {0x115cfc0u, &t_sheetFileGetSize},
    {0x115ec28u, &t_sheetIdToName},
    {0x115ec48u, &t_sheetHeaderObjSearchSheetId},
    {0x115ed10u, &t_sheetMgrAddSegLoadList},
    {0x115ed28u, &t_sheetMgrGetSegLoadHeader},
    {0x115ed38u, &t_sheetMgrAddSegInitList},
    {0x115edb0u, &t_sheetMgrGetSegInitHeader},
    {0x115fa20u, &t_sheetMgrSetNoWaitMode},
    {0x115fe30u, &t_getSheetDebugNoLoadMode},
    {0x1160160u, &t_getDebPcWinSw},
    {0x1160170u, &t_GetDebPcWinSw},
    {0x1160180u, &t_getDebPcWinType},
    {0x1160190u, &t_GetDebPcWinType},
    {0x11601a0u, &t_getDebPcWinCategory},
    {0x11601b0u, &t_GetDebPcWinCategory},
    {0x1160c58u, &t_SetDefaultViewContext},
    {0x1160cc8u, &t_SetViewContext},
    {0x1161c80u, &t_get_camera_lws_animation_param},
    {0x1161c88u, &t_is_camera_lws_animation_using},
    {0x1161f50u, &t_get_motion_data_camera_lws_animation},
    {0x1161f70u, &t_get_boot_obj_camera_lws_animation},
    {0x1161f78u, &t_is_loop_camera_lws_animation},
    {0x1161f88u, &t_is_main_type_camera_lws_animation},
    {0x1161fa0u, &t_is_sub_type_camera_lws_animation},
    {0x1161fb8u, &t_is_interest_type_camera_lws_animation},
    {0x1161fd0u, &t_is_fixed_point_type_camera_lws_animation},
    {0x1162018u, &t_reset_main_type_camera_lws_animation_update_flag},
    {0x1162150u, &t_is_same_camera_lws_animation},
    {0x1162208u, &t_stop_camera_lws_animation_geometry_pointer_reference},
    {0x1162238u, &t_stop_camera_lws_animation_callback},
    {0x11629b8u, &t_manager_sub_011629B8},
    {0x1162f10u, &t_get_clip_screen},
    {0x1162f18u, &t_get_transform_matrix_set},
    {0x11641c0u, &t_get_col_attr_cam_region_select_flag},
    {0x11641d0u, &t_get_col_attr_cam_region_select_index},
    {0x1164260u, &t_manager_sub_01164260},
    {0x11644c8u, &t_set_view_angle},
    {0x11644f0u, &t_get_screen_width},
    {0x11644f8u, &t_get_screen_height},
    {0x1164500u, &t_get_aspect_ratio},
    {0x1164530u, &t_get_view_angle},
    {0x1164558u, &t_get_near_clip_z_clip_screen},
    {0x1164570u, &t_get_far_clip_z_clip_screen},
    {0x1164588u, &t_get_z_buf_min_clip_screen},
    {0x1164598u, &t_get_z_buf_max_clip_screen},
    {0x1164848u, &t_get_screen_size_scale_screen_matrix},
    {0x1164ca8u, &t_get_scissor_clip_matrix},
    {0x1164cb8u, &t_get_WV_matrix},
    {0x1166de8u, &t_ResetDamageClass},
    {0x1166e40u, &t_SetDamageClassJudgeExternalFunc},
    {0x1166eb8u, &t_SetDamageClassDamageTableType},
    {0x1167098u, &t_GetLetterKindVariableData},
    {0x11694d8u, &t_getSETriggerTestMode},
    {0x11694e8u, &t_AnimeTableInfoDebugMode},
    {0x1169c50u, &t_getEditWorkDebugHeader},
    {0x1169d48u, &t_getPointData},
    {0x1169de0u, &t_getLineData},
    {0x1169e68u, &t_getRootPointData},
    {0x1169ea8u, &t_getGoalPointData},
    {0x1169ee8u, &t_getSubPointData},
    {0x1169ff0u, &t_getInterestPointData},
    {0x116a040u, &t_getDeadPointData},
    {0x116a098u, &t_getLayoutPointData},
    {0x1341310u, &t_DebugGetMutekiMode},
    {0x1341650u, &t_getForceMemoryAllocSize},
    {0x13416f8u, &t_getStatusMode},
    {0x1341708u, &t_getDispCollisionPerfFlag},
    {0x1341718u, &t_getPrintfPerfWarning},
    {0x1341758u, &t_is_disp_debug_object_info},
    {0x1341768u, &t_getCollisionDispMode},
    {0x1341778u, &t_getGetMutekiMode},
    {0x1341788u, &t_getPlayerPowerDisp},
    {0x1341798u, &t_getPlayerPowerMax},
    {0x13417a8u, &t_getGripCalcCancelMode},
    {0x1341910u, &t_getSnapShotSize},
    {0x1341920u, &t_getSnapShotFormat},
    {0x1341930u, &t_getSnapShotNum},
    {0x1341940u, &t_getSnapShotRotation},
    {0x1341950u, &t_getSnapShotAspect},
    {0x1341960u, &t_getDebugSnapShotSizeX},
    {0x1341a48u, &t_getFreezeBossFlag},
    {0x1341c08u, &t_getDispGpsMarker},
    {0x1341c18u, &t_getGpsGridWidth},
    {0x1342a40u, &t_convert_from_button_value_to_bool},
    {0x1342b20u, &t_GAMEUTIL_set_sight_on_reverse_cntrlLR},
    {0x1342b30u, &t_GAMEUTIL_get_sight_on_reverse_cntrlLR_int},
    {0x1342b40u, &t_GAMEUTIL_get_sight_on_reverse_cntrlLR_bool},
    {0x1342b50u, &t_GAMEUTIL_set_sight_on_reverse_cntrlUD},
    {0x1342b60u, &t_GAMEUTIL_get_sight_on_reverse_cntrlUD_int},
    {0x1342b70u, &t_GAMEUTIL_get_sight_on_reverse_cntrlUD_bool},
    {0x1342b80u, &t_GAMEUTIL_set_sight_on_angle_vel_ratio},
    {0x1342b90u, &t_GAMEUTIL_get_sight_on_angle_vel_ratio_int},
    {0x1342c50u, &t_GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR},
    {0x1342c60u, &t_GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int},
    {0x1342c70u, &t_GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool},
    {0x1342c80u, &t_GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD},
    {0x1342c90u, &t_GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int},
    {0x1342ca0u, &t_GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool},
    {0x1342cb0u, &t_GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio},
    {0x1342cc0u, &t_GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int},
    {0x1343388u, &t_GAMEUTIL_is_sign_change},
    {0x1343b28u, &t_GAMEUTIL_set_auto_get_flag_boss_interest_position},
    {0x1343cd0u, &t_GAMEUTIL_reset_move_angle},
    {0x1343cd8u, &t_GAMEUTIL_set_parameter_move_angle},
    {0x1343d18u, &t_GAMEUTIL_begin_move_angle},
    {0x1343e10u, &t_GAMEUTIL_get_cur_velocity_move_angle},
    {0x1343ee8u, &t_GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset},
    {0x1343ef0u, &t_GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset},
    {0x13440a8u, &t_GAMEUTIL_set_parameter_col_plane_info_filter},
    {0x1344208u, &t_GAMEUTIL_set_parameter_position_filter},
    {0x13443b0u, &t_GAMEUTIL_constructor_record_info},
    {0x13444a8u, &t_GAMEUTIL_reset_record_info},
    {0x13445c0u, &t_GAMEUTIL_reset_status_manager},
    {0x1344620u, &t_GAMEUTIL_reset_status_continue_time_status_manager},
    {0x1344628u, &t_GAMEUTIL_is_status_change_status_manager},
    {0x1344648u, &t_GAMEUTIL_get_status_continue_time_status_manager},
    {0x1344650u, &t_GAMEUTIL_get_cur_status_status_manager},
    {0x1344658u, &t_GAMEUTIL_get_pre_status_status_manager},
    {0x1344660u, &t_GAMEUTIL_get_pre_changed_status_status_manager},
    {0x1344668u, &t_getSightOnRevCntrlLR},
    {0x1344678u, &t_getSightOnRevCntrlUD},
    {0x1344688u, &t_getSightOnAngleVelRatio},
    {0x1344698u, &t_getFreeModeRevControlLR},
    {0x13446a8u, &t_getFreeModeRevControlUD},
    {0x13446b8u, &t_getFreeModeRevAngleVelRatio},
    {0x1345190u, &t_getCullingScreenSize},
    {0x13451a0u, &t_getScissoringScreenSize},
    {0x13451b0u, &t_getPlayerAliveInPauseFlag},
    {0x1345d40u, &t_GetGameTimeScaleRatio},
    {0x1345d50u, &t_PauseAI},
    {0x1345d60u, &t_ReleaseAI},
    {0x1345e38u, &t_GetCurrentGameAnimeTimeScaleRatio},
    {0x1345e48u, &t_GetGameAnimeTimeScaleRatio},
    {0x1345e58u, &t_GetPlayerControlButtonContext},
    {0x1345e68u, &t_getGameAnimeTimeScaleRatio},
    {0x1345e78u, &t_RestoreDefaultGameAnimeTimeScaleRatio},
    {0x1345e90u, &t_SetDefaultGameAnimeTimeScaleRatio},
    {0x1345ec0u, &t_getDummyCount},
    {0x1345ed0u, &t_getFrameRateMode},
    {0x1346028u, &t_setDefaultPlayerControlButton},
    {0x13461c0u, &t_setLayerFade},
    {0x1346210u, &t_getFadeValue},
    {0x1346220u, &t_setFadeValue},
    {0x1346230u, &t_getDemoBarSw},
    {0x1346df0u, &t_set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl},
    {0x1346fe8u, &t_set_base_yaw_parameter_nico_yaw_pitch_cntrl},
    {0x1347358u, &t_set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl},
    {0x1347360u, &t_set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl},
    {0x1347368u, &t_set_base_vel_nico_yaw_pitch_cntrl},
    {0x1347590u, &t_is_doing_nico_yaw_pitch_cntrl},
    {0x1347598u, &t_set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl},
    {0x1347828u, &t_get_offset_yaw_nico_yaw_pitch_cntrl},
    {0x1347830u, &t_get_offset_pitch_nico_yaw_pitch_cntrl},
    {0x1347838u, &t_is_enable_base_yaw_rot_nico_yaw_pitch_cntrl},
    {0x1347840u, &t_is_enable_base_pitch_rot_nico_yaw_pitch_cntrl},
    {0x1347848u, &t_get_base_yaw_move_nico_yaw_pitch_cntrl},
    {0x1347850u, &t_get_base_pitch_move_nico_yaw_pitch_cntrl},
    {0x1347858u, &t_set_base_yaw_nico_yaw_pitch_cntrl},
    {0x1347860u, &t_set_base_pitch_nico_yaw_pitch_cntrl},
    {0x1347868u, &t_get_base_yaw_nico_yaw_pitch_cntrl},
    {0x1347870u, &t_get_base_pitch_nico_yaw_pitch_cntrl},
    {0x13487b0u, &t_activedemoflowDemoEnd},
    {0x13487c8u, &t_getActivedemoStage},
    {0x13487d8u, &t_chkActiveDemoStart},
    {0x1348958u, &t_activeDemoCancel},
    {0x13494a8u, &t_backStageGetBossSaveArea},
    {0x13494b8u, &t_backStageInit},
    {0x134a358u, &t_bossStatGetDeadBoss},
    {0x134a778u, &t_CheckCamFinalizerReady},
    {0x134a788u, &t_SetCamFinalizerReady},
    {0x134a7c0u, &t_PauseCamFinalizer},
    {0x134b250u, &t_SkipCutDemoCameraOrient},
    {0x134b260u, &t_CheckDemoCameraOrientFinished},
    {0x134b268u, &t_getDemoEnableFlag},
    {0x134baf0u, &t_SetCaptionPauseFlag},
    {0x134c6d8u, &t_SetDefaultStageLoad},
    {0x134c850u, &t_demoscrCheckDemoCutSkip},
    {0x134d728u, &t_endingflowTickAdpcmSeq},
    {0x134d850u, &t_endingflowDemoEnd},
    {0x134d920u, &t_gamecore_sub_0134D920},
    {0x134db40u, &t_initFadeParam},
    {0x134db68u, &t_setFadeParam},
    {0x134dbe8u, &t_checkFadeParam},
    {0x134dc10u, &t_fadeCheck},
    {0x134dc20u, &t_fadeChkStat},
    {0x134e390u, &t_setTreeId},
    {0x134ef68u, &t__optionWorkCls},
    {0x134ef80u, &t__optionWorkChk},
    {0x134ef98u, &t__optionWorkPtr},
    {0x134f0d8u, &t__gameIWorkSet},
    {0x134f0f0u, &t__gameWorkCls},
    {0x134f108u, &t__gameWorkChk},
    {0x134f138u, &t__gameIWorkChk},
    {0x134f218u, &t_getGameDataExistIcoData},
    {0x134f228u, &t_getGameDataExistIcoDataAdrs},
    {0x134f238u, &t_setBossClearCnt},
    {0x134f248u, &t_getBossIndexTimeAttackBestTime},
    {0x134f260u, &t_setBossIndexTimeAttackBestTime},
    {0x134f278u, &t_getGameClearCnt},
    {0x134f288u, &t_getGameClearCntAdrs},
    {0x134f298u, &t_setGmaeClearCnt},
    {0x134f2a8u, &t_getGameHardMode},
    {0x134f2b8u, &t_getGameHardModeAdrs},
    {0x134f2f0u, &t_getSavedGameTime},
    {0x134f300u, &t_setSavedGameTime},
    {0x134f310u, &t_getSavedClock},
    {0x134f320u, &t_setSavedClock},
    {0x134f330u, &t_getSavedPlaceId},
    {0x134f340u, &t_setSavedPlaceId},
    {0x134fba8u, &t_setClearGameHotStartFlag},
    {0x134fbd0u, &t_getClearGameHotStartFlag},
    {0x134fe00u, &t_getOptionDataAdrsAndSize},
    {0x13521e0u, &t_gameflowSelectGameoverMenu},
    {0x1352418u, &t_gameflowSetPauseEnable},
    {0x13524a8u, &t_gameflowGameOver},
    {0x13524b8u, &t_gameflowGetJumpSekiban},
    {0x13524c8u, &t_gameflowSetJumpSekiban},
    {0x1352760u, &t_gamecore_sub_01352760},
    {0x1352770u, &t_gamecore_sub_01352770},
    {0x1352780u, &t_gamecore_sub_01352780},
    {0x1352790u, &t_gamecore_sub_01352790},
    {0x1352878u, &t_gamecore_sub_01352878},
    {0x1353570u, &t_gStatGetOmakeStatAdrs},
    {0x13535b0u, &t_gStatGObjDispOn},
    {0x13535c0u, &t_gStatGObjDispOff},
    {0x13535d8u, &t_gStatGObjDispChk},
    {0x13536d0u, &t_gStatSetGObjAdrs},
    {0x1353730u, &t_gStatGetPlayerAccessoriesDamgeRaitoToPlayer},
    {0x1353768u, &t_gStatGetPlayerAccessoriesDamgeRaitoToBoss},
    {0x1353dd8u, &t_gstatBootMcChkExistNicoData},
    {0x1353e00u, &t_gstatBootMcSetExistNicoData},
    {0x1353ef8u, &t_gstatBootMcSetExistIcoData},
    {0x1353f08u, &t_gstatBootMcChkExistIcoData},
    {0x13549a0u, &t_jumphokoraflowDemoStart},
    {0x13549b0u, &t_jumphokoraflowDemoEnd},
    {0x13549d0u, &t_jumphokoraGetDemoInfo},
    {0x1356570u, &t_gcCheckStageLoadFinish},
    {0x1356678u, &t_checkBoot},
    {0x1357648u, &t_opflowOp1End},
    {0x1357660u, &t_opflowOp2Start},
    {0x1357678u, &t_opflowOp2End},
    {0x13576a8u, &t_opflowChkTitleDemoStart},
    {0x13576c0u, &t_opflowTitleDmoeEnd},
    {0x13576f8u, &t_opflowChkAbort},
    {0x1357708u, &t_opflowChkLoadStart},
    {0x1358248u, &t_getPlayerHp},
    {0x13584e8u, &t_getPlayerGrip},
    {0x1358700u, &t_getPlayerO2},
    {0x1358710u, &t_setPlayerO2},
    {0x1358740u, &t_addPlayerO2},
    {0x1358778u, &t_initPowerWork},
    {0x1358788u, &t_resetAttackPower},
    {0x1358798u, &t_getAttackPowerRatio},
    {0x1358840u, &t_setFullPower},
    {0x1358878u, &t_gamecore_sub_01358878},
    {0x135d740u, &t_getAreaSize},
    {0x135d9c0u, &t_getPosOnMap},
    {0x135da20u, &t_SetSeamlessZFogDist},
    {0x135dac8u, &t_getSeamlessStageHighModelDispDist},
    {0x135dad8u, &t_getSeamlessStageMiddleModelDispDist},
    {0x135dae8u, &t_getSeamlessStageHighModelDispDistDefault},
    {0x135daf8u, &t_getSeamlessStageMiddleModelDispDistDefault},
    {0x135db08u, &t_getStageChipIDReal},
    {0x135db68u, &t_getStageChipIDWithOffset},
    {0x135dbe8u, &t_getStageNormalizePosition},
    {0x135dc40u, &t_getCameraPosOnMap},
    {0x135dca8u, &t_getSeamlessStageCenter},
    {0x135dd58u, &t_getSeamlessStageEnv},
    {0x135dd68u, &t_getStageLayout},
    {0x135de38u, &t_getStageStat},
    {0x135deb0u, &t_GetLoadAreaGroupData},
    {0x135df88u, &t_forceLoadSeamlessStage},
    {0x135df98u, &t_SetSeamlessStageControlObject},
    {0x135dfa8u, &t_UpdateSeamlessStageLoad},
    {0x135e068u, &t_GetStageChipNum},
    {0x135e088u, &t_DeleteSeamlessStageObject},
    {0x135e128u, &t_GetSeamlessStageObjectGroup},
    {0x135e138u, &t_PauseSeamlessStageManager},
    {0x135e238u, &t_getChipNo},
    {0x135e280u, &t_getStageIDWithOffset},
    {0x135e410u, &t_getStageChipIDFloat},
    {0x135e608u, &t_isSeamlessStage},
    {0x135e940u, &t_RestartSeamlessStage},
    {0x135efb0u, &t_getSpecialEffectObjWork},
    {0x1365d08u, &t_GetWorldLayoutSheetSegHeader},
    {0x1366660u, &t_stagemanager_GetStageAlignParam},
    {0x1366858u, &t_stagemanager_getNbWorldLayoutDatas},
    {0x1366b60u, &t_stagemanager_getSegmentVariation},
    {0x1366ce0u, &t_getWorldLayoutHead},
    {0x1366d00u, &t_initWorldLayout},
    {0x1366d10u, &t_deleteWorldLayout},
    {0x1367b78u, &t_getBossExtControl},
    {0x1367b88u, &t_getTargetAIControlMode},
    {0x1367e30u, &t_time_attack_get_best_time},
    {0x1367e68u, &t_time_attack_get_boss_status},
    {0x1367e78u, &t_time_attack_end},
    {0x136a198u, &t_bgmScriptSendSoundSignal},
    {0x136a1b8u, &t_bgmScriptRecvSoundSignal},
    {0x136a2d0u, &t_bgmEnvTickProckMask},
    {0x136a378u, &t_bossNormalHook},
    {0x136a388u, &t_gamecore_sub_0136A388},
    {0x136a3f8u, &t_scriptNormalHook},
    {0x136a410u, &t_demoNormalHook},
    {0x136aa38u, &t_bgmPlay},
    {0x136aa50u, &t_bgmStop},
    {0x136aa70u, &t_bgmStopChk},
    {0x136aad0u, &t_bgmChangeVol},
    {0x136e4f8u, &t_gamecore_sub_0136E4F8},
    {0x136e7a0u, &t_gamecore_sub_0136E7A0},
    {0x136fd68u, &t_bootmccheckscriptNoBoot},
    {0x13757f8u, &t_nico_IK_idDetect},
    {0x1379220u, &t_GetBossPartsDamage},
    {0x137b738u, &t_gamecore_sub_0137B738},
    {0x137b800u, &t_menuSelected},
    {0x137c2c0u, &t_getDebugDispType},
    {0x137c2c8u, &t_getDebugMotionStop},
    {0x137c2d0u, &t_getDebugScrDataPrintf},
    {0x137c2d8u, &t_getDebugHorseRoute},
    {0x137c2e0u, &t_getDebugHorseBikko},
    {0x137c2e8u, &t_getDebugParentAttrReset},
    {0x137c2f0u, &t_getDebugTrigerPrintf},
    {0x137c2f8u, &t_getDebugHorseInsurance},
    {0x137c300u, &t_getDebugHorsePathVirtual},
    {0x137c308u, &t_getDebugViewDisp},
    {0x137c310u, &t_GetDebugDispType},
    {0x137c318u, &t_GetDebugMotionStop},
    {0x137c320u, &t_GetDebugScrDataPrintf},
    {0x137c328u, &t_GetDebugViewDisp},
    {0x137e238u, &t_getBosstatusDispMode},
    {0x137e2a8u, &t_getBoneCollisionDebugMode},
    {0x137e9f0u, &t_is_LwsOrientObj},
    {0x1384de0u, &t_CheckDeathTentacle},
    {0x1384e98u, &t_AI_GetDeathTentWorkSize},
    {0x1384f30u, &t_AI_GetBaseWorkSize},
    {0x13862c0u, &t_getDynamicsTestType},
    {0x13862d0u, &t_getPendulumGravityRatio},
    {0x13862e0u, &t_getPendulumAirResistRatio},
    {0x13862f0u, &t_getPendulumSideFriction},
    {0x1388048u, &t_getEffectBloodWorkSize},
    {0x1388060u, &t_getWeakPointEffectIntensity},
    {0x1388080u, &t_getTriggerPointEffectIntensity},
    {0x13885f0u, &t_effectClearDamageWork},
    {0x1388600u, &t_effectGetDamageWork},
    {0x1388618u, &t_getBloodEffectEnableFlag},
    {0x1388628u, &t_gamecore_sub_01388628},
    {0x1388638u, &t_gamecore_sub_01388638},
    {0x1388648u, &t_gamecore_sub_01388648},
    {0x1388658u, &t_gamecore_sub_01388658},
    {0x1388668u, &t_gamecore_sub_01388668},
    {0x1388678u, &t_gamecore_sub_01388678},
    {0x1388688u, &t_getWeakGlowSpeed},
    {0x1388698u, &t_getWeakGlowTime},
    {0x13886a8u, &t_getTrigGlowTime},
    {0x13886b8u, &t_gamecore_sub_013886B8},
    {0x13888e0u, &t_gamecore_sub_013888E0},
    {0x138b8e8u, &t_gamecore_sub_0138B8E8},
    {0x138f180u, &t_gamecore_sub_0138F180},
    {0x138f978u, &t_gamecore_sub_0138F978},
    {0x1395e00u, &t_setHorseAIStopFlag},
    {0x1395e10u, &t_getHorseStandByMode},
    {0x1396328u, &t_SCRFuncHorseStandByFlag},
    {0x139a0f0u, &t_setbar},
    {0x139a218u, &t_Init_TimeFloatInter},
    {0x139a230u, &t_Update_TimeFloatInter},
    {0x139a348u, &t_Init_TimeFloatSpeed},
    {0x139a878u, &t_ColCont_Reset},
    {0x139a9f8u, &t_ColCont2_EventAttrReset},
    {0x139ac08u, &t_MotSpdCtrl_Reset},
    {0x139ac60u, &t_MotSpdCtrl_SetParam},
    {0x139e988u, &t_inInNowLoadingEffect},
    {0x13a6fb0u, &t_gamecore_sub_013A6FB0},
    {0x13a75f8u, &t_DirectTurn_Reset},
    {0x13aa380u, &t_is_doing_nico_sight_on},
    {0x13aa390u, &t_get_ofst_yaw_nico_sight_on},
    {0x13aa398u, &t_get_ofst_pitch_nico_sight_on},
    {0x13aa3a8u, &t_get_base_yaw_nico_sight_on},
    {0x13aa408u, &t_get_base_pitch_nico_sight_on},
    {0x13aa478u, &t_get_hope_yaw_nico_sight_on},
    {0x13aa480u, &t_get_hope_pitch_nico_sight_on},
    {0x13b5360u, &t_player_AutoHorseCtrlOff},
    {0x13b53b0u, &t_getPlayerLastAttrStatus},
    {0x13b53c0u, &t_getPlayerLastParentObj},
    {0x13b5a78u, &t_player_IsHorseCtrlOff},
    {0x13ba418u, &t_nico_setPlayerDemoAdditionClothCollisionFloorTable1},
    {0x13ba458u, &t_nico_setPlayerDemoAdditionClothCollisionRightArm},
    {0x13ba4b0u, &t_nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep},
    {0x13ba508u, &t_nico_setPlayerDemoAdditionClothCollisionRightHandAndSword},
    {0x13ba560u, &t_nico_setPlayerDemoAdditionClothCollisionFloorTable},
    {0x13ba5a0u, &t_nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor},
    {0x13ba5e0u, &t_nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor},
    {0x13ba628u, &t_nico_setPlayerDemoAdditionClothCollisionEvisFloor},
    {0x13ba668u, &t_nico_setPlayerDemoAdditionClothCollisionRightHand},
    {0x13ba6a8u, &t_nico_setPlayerDemoAdditionClothCollisionRightHandY},
    {0x13ba6e8u, &t_nico_setPlayerDemoAdditionClothCollisionHand},
    {0x13ba728u, &t_nico_setPlayerDemoAdditionClothCollisionLeftHandY},
    {0x13ba768u, &t_nico_resetPlayerDemoAdditionClothCollision},
    {0x13bb470u, &t_gamecore_sub_013BB470},
    {0x13cd5f8u, &t_player_initSlipEffect},
    {0x13d0aa8u, &t_getBossCloudObj},
    {0x13d0ab8u, &t_bossCloudStart},
    {0x13d0bc0u, &t_bossDemoPlayerBreakDownAccept},
    {0x13d0bd0u, &t_bossDemoPlayerBreakDownEnd},
    {0x13d38a0u, &t_AI_InitAnimalOptimize},
    {0x13d3a48u, &t_AI_InitAnimalWork},
    {0x13d3a68u, &t_AI_SetAnimalWorkParam},
    {0x13d3a70u, &t_AI_InitGexCommonWork},
    {0x13d3a88u, &t_AI_InitSurpriseArrow},
    {0x13d3a98u, &t_AI_SetSurprisedArea},
    {0x13d3e00u, &t_AI_UpdateVelocity2},
    {0x13d4008u, &t_AI_GetAccelB},
    {0x13d4060u, &t_AI_GetAccelA},
    {0x13d40a8u, &t_AI_GetAccelA_at0},
    {0x13d40f0u, &t_AI_GetAccelB_at0},
    {0x13d4128u, &t_AI_GetAccelA3},
    {0x13d4298u, &t_AI_GetAccelB3},
    {0x13d43f0u, &t_AI_GetAccelC3},
    {0x13d4540u, &t_AI_GetTimeFromAccelC3},
    {0x13d45f0u, &t_AI_GetVelocity3},
    {0x13d4ce0u, &t_AI_GetAreaDistScale},
    {0x13d4d08u, &t_AI_GetAreaDistScale2},
    {0x13d5300u, &t_AI_GetNegaVector},
    {0x13d5958u, &t_AIDebug_GetFirstObjOfMyGroup},
    {0x13d5960u, &t_AIDebug_GetAnimalMode},
    {0x13d5968u, &t_AIDebug_CheckPlayerParent},
    {0x13d5970u, &t_AIDebug_SetID},
    {0x13d5978u, &t_AIDebug_GetAnimalDispType},
    {0x13d5980u, &t_AIDebug_GetAnimalDispID},
    {0x13d5988u, &t_AIDebug_GetAdvertiseLoopFlag},
    {0x13d5990u, &t_AIDebug_GetAdvertisePauseFlag},
    {0x13d59a0u, &t_getDebugAdvertiseLoopFlag},
    {0x13d59a8u, &t_getDebugAnimalMode},
    {0x13d59b0u, &t_getDebugAnimalDispType},
    {0x13d59b8u, &t_getDebugAnimalDispID},
    {0x13e7c00u, &t_Kite_SetAnimalID_KitePathWork},
    {0x13e7c08u, &t_Kite_SetEventIDList},
    {0x13e7c28u, &t_Kite_InitEventCheck},
    {0x13e7c40u, &t_Kite_ResetEventFrameCheck},
    {0x13e7c50u, &t_Kite_StartEventCheck},
    {0x13e7c68u, &t_Kite_EndEventCheck},
    {0x13e7cb8u, &t_Kite_SetKiteObj},
    {0x13e7cf8u, &t_Kite_SucceedKitePathWork},
    {0x13f0e50u, &t_setSObjNodeLock},
    {0x13f0f90u, &t_setSmallManagerSystemLock},
    {0x13f1190u, &t_gamecore_sub_013F1190},
    {0x13f62c8u, &t_getNowExecEventScriptObj},
    {0x13f62d8u, &t_setLoadingCheckFunc},
    {0x13f62f0u, &t_setEventScriptEnable},
    {0x13fa530u, &t_setPlayerStatusSwitch},
    {0x13fa540u, &t_setPlayerStatusDisableFadeCompareSwitch},
    {0x13fa628u, &t_startAttackEffect},
    {0x13fa930u, &t_bosslifebar_display},
    {0x13fab00u, &t_PlayerSprStatusEnd},
    {0x13fab68u, &t_BossSprStatusEnd},
    {0x13ff148u, &t_GetSwordFlareHitPlaneAttribute},
    {0x13ff158u, &t_getMinAmbient},
    {0x13ff168u, &t_getMaxAmbient},
    {0x13ff178u, &t_getMinAmbientLine},
    {0x13ff188u, &t_getMaxAmbientLine},
    {0x13ff198u, &t_getMinAngle},
    {0x13ff1a8u, &t_getMaxAngle},
    {0x13ff1b8u, &t_getMaxLineAngle},
    {0x13ff1c8u, &t_getMinAmbientWeak},
    {0x13ff1d8u, &t_getMaxAmbientWeak},
    {0x13ff1e8u, &t_getMinAmbientLineWeak},
    {0x13ff1f8u, &t_getMaxAmbientLineWeak},
    {0x13ff208u, &t_getMinAngleWeak},
    {0x13ff218u, &t_getMaxAngleWeak},
    {0x13ff228u, &t_getMaxLineAngleWeak},
    {0x13ff238u, &t_getMaxFogMulVal},
    {0x13ff248u, &t_getFogChangeSpeed},
    {0x13ff258u, &t_getSwordLineWidthMax},
    {0x13ff268u, &t_getSwordLineChangeSpeed},
    {0x13ff278u, &t_getSwordLlineChangeThreshold},
    {0x13ff288u, &t_getBossHPRatioBase},
    {0x13ff348u, &t_getSwordGlowDistMin},
    {0x13ff358u, &t_getSwordGlowDistMax},
    {0x13ff368u, &t_getCollisionGlowSpeed},
    {0x13ff378u, &t_getCollisionGlowTime},
    {0x13ff388u, &t_getCollisionPosOffset},
    {0x13ff398u, &t_gamecore_sub_013FF398},
    {0x13ff3a0u, &t_gamecore_sub_013FF3A0},
    {0x13ff560u, &t_timeAttackTimeScriptEnd},
    {0x14020c8u, &t_GetTimeAttackTimer},
    {0x14020d8u, &t_SetTimeAttackTimeFlag},
    {0x14020e8u, &t_GetTimeAttackTimeLimit},
    {0x1402420u, &t_CloseTimeAttackMenu},
    {0x1407310u, &t_getSelectWeapon},
    {0x140ae28u, &t_SetMapLogDispMode},
    {0x140ae40u, &t_getSprLogWorkAddress},
    {0x140ae58u, &t_getSprLogStatusAddress},
    {0x140ae68u, &t_getLogLineColorR},
    {0x140ae78u, &t_getLogLineColorG},
    {0x140ae88u, &t_getLogLineColorB},
    {0x140ae98u, &t_getLogLineColorA},
    {0x140af68u, &t_initPauseMenuMap},
    {0x140afb0u, &t_setLoadMapOffset},
    {0x140b0c0u, &t_isInLoadWait},
    {0x140b0d0u, &t_LoadWaitCancel},
    {0x140ee50u, &t_acted_camera_warp},
    {0x140fe00u, &t_gamecore_sub_0140FE00},
    {0x140fe20u, &t_gamecore_sub_0140FE20},
    {0x140fe50u, &t_gamecore_sub_0140FE50},
    {0x140fe70u, &t_gamecore_sub_0140FE70},
    {0x1411448u, &t_reset_time_interp_param_camera_dist_to_look_at},
    {0x1411460u, &t_begin_time_interp_camera_dist_to_look_at},
    {0x1411470u, &t_set_stretch_phase_ratio_camera_dist_to_look_at},
    {0x1411478u, &t_get_stretch_phase_ratio_camera_dist_to_look_at},
    {0x1411480u, &t_is_acting_rewind_camera_dist_to_look_at},
    {0x1411490u, &t_get_rewind_begin_dist_to_target_camera_dist_to_look_at},
    {0x14114b0u, &t_end_rewind_camera_dist_to_look_at},
    {0x14114b8u, &t_is_leave_camera_dist_to_look_at},
    {0x1412a60u, &t_request_end_camera_pause_rise},
    {0x1412a70u, &t_is_end_camera_pause_rise},
    {0x1412a80u, &t_get_begin_interp_finish_time_camera_pause_rise},
    {0x1412a90u, &t_get_end_interp_finish_time_camera_pause_rise},
    {0x1413340u, &t_get_place_status_camera_place_status},
    {0x1413348u, &t_get_manage_obj_camera_place_status},
    {0x1413408u, &t_get_hit_camera_region_camera_place_status},
    {0x14134a0u, &t_get_cam_region_col_attr_camera_place_status},
    {0x14134b8u, &t_get_on_boss_camera_col_attr_camera_place_status},
    {0x1413708u, &t_gamecore_sub_01413708},
    {0x1414200u, &t_CAM_get_interp_slope_pitch_ofst},
    {0x14144d0u, &t_gamecore_sub_014144D0},
    {0x1414e60u, &t_get_attr_camera_target_lost_angle},
    {0x1414e68u, &t_is_exist_camera_target_lost_angle},
    {0x14158b8u, &t_is_exist_camera_target_visible_angle},
    {0x1415900u, &t_set_parameter_camera_target_visible_angle_manager},
    {0x1415a40u, &t_end_get_yaw_pitch_camera_target_visible_angle_manager},
    {0x1415ca0u, &t_gamecore_sub_01415CA0},
    {0x141a108u, &t_CAM_copy_camera_base_data},
    {0x141a160u, &t_CAM_interp_reset_aim_rot_common},
    {0x141a170u, &t_CAM_set_clip_max_rot_vel_aim_rot_common},
    {0x141a188u, &t_CAM_set_yaw_shortest_rot_flag_aim_rot_common},
    {0x141a1f0u, &t_CAM_is_inside_of_stop_region_aim_rot_common},
    {0x141a620u, &t_CAM_is_motion_kind_change_target},
    {0x141a658u, &t_CAM_motion_kind_is_look_around_motion_target},
    {0x141a668u, &t_CAM_motion_kind_act_auto_yaw_rot_target},
    {0x141a678u, &t_CAM_motion_kind_is_accept_auto_rot_motion_target},
    {0x141a688u, &t_CAM_motion_kind_is_accept_follow_rot_motion_target},
    {0x141a6e0u, &t_CAM_motion_kind_is_mode_lock_target},
    {0x141a7b8u, &t_CAM_get_target_obj},
    {0x141a7c0u, &t_CAM_get_target_riding_obj},
    {0x141a7c8u, &t_CAM_get_ground_contact_obj},
    {0x141aa80u, &t_CAM_is_visible_now_target_visibility},
    {0x141aa90u, &t_CAM_is_return_cam_posi_target_visibility},
    {0x141aad0u, &t_CAM_reset_camera_warp_cntrl},
    {0x141aca8u, &t_CAM_set_invisible_warp_apply_range_camera_warp_cntrl},
    {0x141acb8u, &t_CAM_act_warp_order_camera_warp_cntrl},
    {0x141b010u, &t_CAM_is_acting_view_cut_avoid_cntrl},
    {0x141b020u, &t_CAM_set_param_view_cut_avoid_cntrl},
    {0x141b030u, &t_CAM_reset_obstacle_avoid_cntrl},
    {0x141b0f8u, &t_CAM_is_use_obstacle_target_ofst_interp_coe},
    {0x141b428u, &t_gamecore_sub_0141B428},
    {0x141b480u, &t_gamecore_sub_0141B480},
    {0x141b978u, &t_gamecore_sub_0141B978},
    {0x141b988u, &t_gamecore_sub_0141B988},
    {0x141bcf8u, &t_gamecore_sub_0141BCF8},
    {0x141c9b0u, &t_get_view_angle_camera_view_angle_cntrl},
    {0x141cd68u, &t_get_camera_obj},
    {0x141cd70u, &t_set_camera_mode},
    {0x141cd78u, &t_get_cur_camera_mode},
    {0x141ce30u, &t_get_camera_target_group},
    {0x141ce48u, &t_get_player_collision_group_cameraman},
    {0x141ce50u, &t_get_lws_animation_collision_group_cameraman},
    {0x141ce70u, &t_is_game_camera_mode_now},
    {0x141ce80u, &t_is_camera_target_change},
    {0x141ce98u, &t_is_camera_target_debug_move},
    {0x141d370u, &t_get_main_cameraman},
    {0x141d4b0u, &t_get_main_cameraman_id},
    {0x141d4c0u, &t_is_main_cameraman_exist},
    {0x141d4d8u, &t_get_total_cameraman},
    {0x141e630u, &t_get_debug_camera_view_angle},
    {0x141e640u, &t_get_debug_camera_view_angle_pointer},
    {0x141e650u, &t_is_disp_game_camera_model_ok},
    {0x141e660u, &t_is_disp_game_camera_model_ok_pointer},
    {0x141e670u, &t_get_debug_camera_dist_to_look_at_pointer},
    {0x141e680u, &t_set_debug_camera_move_diff},
    {0x1424e18u, &t_reset_game_camera},
    {0x1424e28u, &t_get_game_camera_cur_mode},
    {0x1424e30u, &t_is_reset_or_lws_movie_game_camera},
    {0x1424f78u, &t_jack_game_camera},
    {0x1425020u, &t_is_game_camera_standby_ok},
    {0x1425028u, &t_reset_game_camera_standby_flag},
    {0x1425030u, &t_set_object_interest_mode_target_game_camera},
    {0x1425038u, &t_get_object_interest_mode_target_game_camera},
    {0x1425040u, &t_begin_object_interest_game_camera},
    {0x14250f0u, &t_get_look_lws_anime_camera_flag},
    {0x14252d8u, &t_begin_stream_lws_movie_playing_game_camera},
    {0x14252e8u, &t_end_stream_lws_movie_playing_game_camera},
    {0x1425548u, &t_is_view_angle_exist_lws_anime_mode_base},
    {0x1425568u, &t_get_view_angle_lws_anime_mode_base},
    {0x14256a0u, &t_getBossInterestKey},
    {0x14256b0u, &t_getInterestKey},
    {0x14256c0u, &t_getZoomKey},
    {0x14256d0u, &t_setBossInterestKey},
    {0x14256e0u, &t_setInterestKey},
    {0x14256f0u, &t_setZoomKey},
    {0x1425700u, &t_gamecore_sub_01425700},
    {0x1425788u, &t_gamecore_sub_01425788},
    {0x14257a8u, &t_gamecore_sub_014257A8},
    {0x1425ac0u, &t_gamecore_sub_01425AC0},
    {0x14262a0u, &t_gamecore_sub_014262A0},
    {0x1426b18u, &t_gamecore_sub_01426B18},
    {0x1426b20u, &t_gamecore_sub_01426B20},
    {0x1428cd0u, &t_gamecore_sub_01428CD0},
    {0x14296f8u, &t_gamecore_sub_014296F8},
    {0x142b968u, &t_gamecore_sub_0142B968},
    {0x142c108u, &t_get_cur_base_mode_condition_game_camera_param_manager},
    {0x142c110u, &t_get_cur_base_mode_manager_game_camera_param_manager},
    {0x142c118u, &t_is_base_mode_manager_update_game_camera_param_manager},
    {0x142c128u, &t_get_interp_time_game_camera_param_manager},
    {0x142c248u, &t_act_camera_cutout_game_camera_param_manager},
    {0x142c270u, &t_drop_camera_cutout_flag_game_camera_param_manager},
    {0x142c278u, &t_constructor_game_camera_param_update_data_manager},
    {0x142c398u, &t_is_already_set_game_camera_param_update_data_manager},
    {0x142c3b8u, &t_constructor_game_camera_mode_local_parameter},
    {0x1431c38u, &t_setBossPathColiGroup},
    {0x1431c48u, &t_setHorsePathColiGroup},
    {0x1431d18u, &t_getPassageNum},
    {0x1431ed0u, &t_setRealColJudgeFunc},
    {0x1431ed8u, &t_getRealColJudgeFunc},
    {0x1431ee0u, &t_setSelfColAndNearMinDist},
    {0x1431f38u, &t_setStabilizeYPathWork},
    {0x1431f40u, &t_setAngleStabilizeYPathWork},
    {0x1431f48u, &t_setRayByRealColPathWork},
    {0x1431f50u, &t_setPassageWideRayPathWork},
    {0x1431f58u, &t_setExecRayChkPathWork},
    {0x1431fa8u, &t_setForceRouteAttrPathWork},
    {0x1431fb0u, &t_setRouteColCheckPathWork},
    {0x1431fb8u, &t_setRouteLockPathWork},
    {0x1431fc0u, &t_setPlayerWayColCheckPathWork},
    {0x1431fc8u, &t_setFollowModePathWork},
    {0x1431fd0u, &t_setPassageCallBack},
    {0x1432018u, &t_setUserPathMode},
    {0x1432020u, &t_setPassageRangeData},
    {0x1432050u, &t_setAttainRangeStruct},
    {0x14320b0u, &t_setCreateTempAttain},
    {0x1432700u, &t_setAttainModePathWork},
    {0x1432708u, &t_setAttainRadPathWork},
    {0x1432710u, &t_getPathInfo},
    {0x1432740u, &t_getWayFinish},
    {0x14327d0u, &t_useTempAttain},
    {0x14327f8u, &t_getWayForRoute},
    {0x1432800u, &t_getLastAttainUpdate},
    {0x1432808u, &t_getLastPassagePointIdx},
    {0x1432810u, &t_getLastPassageAreaIdx},
    {0x1432818u, &t_getNowPassagePointIdx},
    {0x1432820u, &t_getNowPassageAreaIdx},
    {0x14328d0u, &t_setSearchPointMax},
    {0x14328e8u, &t_setPathRayWideParam},
    {0x1433120u, &t_resetPassageWork},
    {0x1434cf8u, &t_gamecore_sub_01434CF8},
    {0x1434f90u, &t_gamecore_sub_01434F90},
    {0x14359c8u, &t_setUserPathExMode},
    {0x14359d0u, &t_setUserPathGroupID},
    {0x14359e0u, &t_getUserPathExMode},
    {0x1435a30u, &t_getPPointPasasgeNum},
    {0x1435a50u, &t_setGPSelectMode},
    {0x1435a58u, &t_setForceInitPathEx},
    {0x1435a60u, &t_setGpReferencePathEx},
    {0x1435b28u, &t_changedDPGroupID},
    {0x1435b50u, &t_setGpCalcDist},
    {0x1435ef0u, &t_gamecore_sub_01435EF0},
    {0x1437a60u, &t__setExecBaseMoveWork},
    {0x1437a68u, &t__setStopCtrlModeBaseMoveWork},
    {0x1437a70u, &t__getStopCtrlModeBaseMoveWork},
    {0x1437a78u, &t__setBackVolumeBaseMoveWork},
    {0x1437a80u, &t__setSlideVolumeBaseMoveWork},
    {0x1437b80u, &t__getExecBaseMoveWork},
    {0x1437b88u, &t__setAttainFlagBaseMoveWork},
    {0x1438448u, &t_gamecore_sub_01438448},
    {0x143d5b8u, &t_setRouteAttackBirdCtrlWork},
    {0x143d5c8u, &t_resetRouteAttackBirdCtrlWork},
    {0x143d5d8u, &t_setFlapWingBirdCtrlWork},
    {0x143d5e0u, &t_setHoveringBirdCtrlWork},
    {0x143d5e8u, &t_setHoverAttackBirdCtrlWork},
    {0x143d660u, &t_gamecore_sub_0143D660},
    {0x1440ef0u, &t_setDashFastLegCtrlWork},
    {0x1440ef8u, &t_setFinalAttainWalkFastLegCtrlWork},
    {0x1440f00u, &t_setAllowMaxSpeedFastLegCtrlWork},
    {0x1440f18u, &t_setBackFastLegCtrlWork},
    {0x1440f20u, &t_setNotFastTurnFastLegCtrlWork},
    {0x1440f28u, &t_setRunStopTurnFastLegCtrlWork},
    {0x1440f30u, &t_setWalkStopTurnFastLegCtrlWork},
    {0x1440f38u, &t_setCurveCollisionFastLegCtrlWork},
    {0x1440f40u, &t_getChkColWidth},
    {0x14418d0u, &t_setExecGazeCtrlWork},
    {0x14418d8u, &t_setViewJudgeGazeCtrlWork},
    {0x14418e0u, &t_setNextDistGazeCtrlWork},
    {0x14418e8u, &t_setValidPosGazeCtrlWork},
    {0x1441968u, &t_setBirdModeGazeCtrlWork},
    {0x1441970u, &t_setGazeCoffGazeCtrlWork},
    {0x1441a68u, &t_chkGazeTool},
    {0x14444d0u, &t_setDashHorseCtrlWork},
    {0x14444d8u, &t_setWallStopHorseCtrlWork},
    {0x14444e0u, &t_setLimitModeHorseCtrlWork},
    {0x14444e8u, &t_setFinalAttainWalkHorseCtrlWork},
    {0x14444f0u, &t_setAllowMaxSpeedHorseCtrlWork},
    {0x1444510u, &t_setFreezeHorseCtrlWork},
    {0x14454a8u, &t_setDashHumanCtrlWork},
    {0x14460a8u, &t_chkMoveAngle},
    {0x1446120u, &t_chkMoveAngle2},
    {0x1446868u, &t_adjustAngleForLimit},
    {0x1449810u, &t_setDashSlowLegCtrlWork},
    {0x1449818u, &t_setStabilizeYSlowLegCtrlWork},
    {0x1449820u, &t_setMoveModeSlowLegCtrlWork},
    {0x1449828u, &t_setMotScaleMaxSlowLegCtrlWork},
    {0x1449830u, &t_setAttainMotScaleSlowLegCtrlWork},
    {0x1449838u, &t_setGuardModeSlowLegCtrlWork},
    {0x14498b8u, &t_gamecore_sub_014498B8},
    {0x144cc98u, &t_setAttackParamWormCtrlWork},
    {0x144cd18u, &t_setRotParamWormCtrlWork},
    {0x144cd38u, &t_setChkKeepHitWormCtrlWork},
    {0x144cd40u, &t_setRotColCheckWormCtrlWork},
    {0x144cd48u, &t_setMiddleTargetWormCtrlWork},
    {0x144cd50u, &t_setObstacleWormCtrlWork},
    {0x144cd58u, &t_setSelfEvasionUpWormCtrlWork},
    {0x144cd60u, &t_setTypeWormCtrlWork},
    {0x144cd68u, &t_setFallGravCoffWormCtrlWork},
    {0x144cd70u, &t_setMaxFallSpeedWormCtrlWork},
    {0x144cd78u, &t_setGroundFrictionCoffWormCtrlWork},
    {0x144cd80u, &t_setUnderFrictionCoffWormCtrlWork},
    {0x144cd88u, &t_setWorldPitchLimitWormCtrlWork},
    {0x144cdd8u, &t_setAcceleParamWormCtrlWork},
    {0x144cde8u, &t_setColOffsetJudgeFunc},
    {0x144cdf0u, &t_getBuryingWormCtrlWork},
    {0x144cea8u, &t_gamecore_sub_0144CEA8},
    {0x144d3a0u, &t_createArrowThrustWork},
    {0x1456378u, &t_setConditionResultBoss},
    {0x1456388u, &t_setConditionResultHorse},
    {0x1456398u, &t_SCRConditionResultBoss},
    {0x14563a8u, &t_SCRConditionResultHorse},
    {0x145ae68u, &t_setScrDemoMangerFinishCallback},
    {0x145c100u, &t_initInterestWork},
    {0x145c118u, &t_getInterestExec},
    {0x145c990u, &t_setPerceptionParam},
    {0x14617b8u, &t_setGoingAngleGazeIKWork},
    {0x14617f0u, &t_setSubParamGazeIKWork},
    {0x1461808u, &t_setGazeModeGazeIKWork},
    {0x1461820u, &t_setExecRootQuatGazeIKWork},
    {0x1461838u, &t_setExecGazeIKWork},
    {0x14621b8u, &t_initTailIKWork},
    {0x14647e0u, &t_setWormIKBoundDynamics},
    {0x1464820u, &t_setWormIKBankInterpSec},
    {0x1465308u, &t_getSScriptWork},
};
constexpr uint32_t kStubCount = 1412;
