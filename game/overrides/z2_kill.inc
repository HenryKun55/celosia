// z2_kill.inc: round Z2's whole-call entries (tools/z2_rewrite.py; docs/decomp_z2.md). Generated: do not edit.
// z2x::<name>: SOTC_Z2=0 (or a gp that is not _gp): the generated body, whole call; SOTC_Z2_CHECK=1: the shadow native
// (z2c::) against the generated body on the same input (z2_check.cpp). Included in z2_check.cpp.
void SetHeapStartPoint_0x101a30(uint8_t *, R5900Context *, PS2Runtime *);
void GetHeapCurrentPoint_0x101a48(uint8_t *, R5900Context *, PS2Runtime *);
void LoaderSysCheckCDBootMode_0x102fe0(uint8_t *, R5900Context *, PS2Runtime *);
void LoaderSysSendAbort_0x1032f0(uint8_t *, R5900Context *, PS2Runtime *);
void LoaderSysFlushPrint_0x1032f8(uint8_t *, R5900Context *, PS2Runtime *);
void LoaderSysGetBootArg_0x103ca8(uint8_t *, R5900Context *, PS2Runtime *);
void LoaderSysHookPoint_0x103e90(uint8_t *, R5900Context *, PS2Runtime *);
void initmemprintf_0x104088(uint8_t *, R5900Context *, PS2Runtime *);
void padSysGet_0x104e78(uint8_t *, R5900Context *, PS2Runtime *);
void LoaderSysSetPowerOffCallBackFunc_0x104f58(uint8_t *, R5900Context *, PS2Runtime *);
void SetLocate_0x106380(uint8_t *, R5900Context *, PS2Runtime *);
void PutChar_0x106b58(uint8_t *, R5900Context *, PS2Runtime *);
void sub_00107D90_0x107d90(uint8_t *, R5900Context *, PS2Runtime *);
void sub_00109268_0x109268(uint8_t *, R5900Context *, PS2Runtime *);
void __sceKernlGetEhSemaId_0x10fbe8(uint8_t *, R5900Context *, PS2Runtime *);
void GetTimerPreScaleFactor_0x110640(uint8_t *, R5900Context *, PS2Runtime *);
void sub_00110998_0x110998(uint8_t *, R5900Context *, PS2Runtime *);
void iGetTimerUsedUnusedCounters_0x110ef0(uint8_t *, R5900Context *, PS2Runtime *);
void sceSifRemoveRebootNotifyHandler_0x111c50(uint8_t *, R5900Context *, PS2Runtime *);
void ioctl_0x111fc0(uint8_t *, R5900Context *, PS2Runtime *);
void isatty_0x112080(uint8_t *, R5900Context *, PS2Runtime *);
void sub_00112358_0x112358(uint8_t *, R5900Context *, PS2Runtime *);
void sub_00112380_0x112380(uint8_t *, R5900Context *, PS2Runtime *);
void sub_001123C0_0x1123c0(uint8_t *, R5900Context *, PS2Runtime *);
void sub_001128A0_0x1128a0(uint8_t *, R5900Context *, PS2Runtime *);
void sub_001128C0_0x1128c0(uint8_t *, R5900Context *, PS2Runtime *);
void sub_001148B8_0x1148b8(uint8_t *, R5900Context *, PS2Runtime *);
void _sceCdSC_0x117a00(uint8_t *, R5900Context *, PS2Runtime *);
void sub_00119AA0_0x119aa0(uint8_t *, R5900Context *, PS2Runtime *);
void _SceMcComGetSysInfo_0x120f18(uint8_t *, R5900Context *, PS2Runtime *);
void sceNetcnfifSetFNoDecode_0x122448(uint8_t *, R5900Context *, PS2Runtime *);
void __unpack_f_0x127048(uint8_t *, R5900Context *, PS2Runtime *);
void __pack_d_0x1270d8(uint8_t *, R5900Context *, PS2Runtime *);
void __pack_f_0x127390(uint8_t *, R5900Context *, PS2Runtime *);
void __errno_0x127528(uint8_t *, R5900Context *, PS2Runtime *);
void sub_00128B00_0x128b00(uint8_t *, R5900Context *, PS2Runtime *);
void sub_0012D7F0_0x12d7f0(uint8_t *, R5900Context *, PS2Runtime *);
void _localeconv_r_0x12e520(uint8_t *, R5900Context *, PS2Runtime *);
void _hi0bits_0x12eaf8(uint8_t *, R5900Context *, PS2Runtime *);
void _lo0bits_0x12eb78(uint8_t *, R5900Context *, PS2Runtime *);
void isnan_0x12fa00(uint8_t *, R5900Context *, PS2Runtime *);
void iosCdStStop_0x1ace28(uint8_t *, R5900Context *, PS2Runtime *);
void iosCdStSkip_0x1acf40(uint8_t *, R5900Context *, PS2Runtime *);
void iosCdSetErrorCallback_0x1acfb8(uint8_t *, R5900Context *, PS2Runtime *);
void iosCdSetMode_0x1acfd0(uint8_t *, R5900Context *, PS2Runtime *);
void iosInitDebPc_0x1ad140(uint8_t *, R5900Context *, PS2Runtime *);
void iosStopPc_0x1ad148(uint8_t *, R5900Context *, PS2Runtime *);
void iosDebPcVsyncCounterCheck_0x1ad150(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetCnt0Pc_0x1ad158(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetCnt1Pc_0x1ad160(uint8_t *, R5900Context *, PS2Runtime *);
void InitDebPc_0x1ad168(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetClock_0x1ad1f0(uint8_t *, R5900Context *, PS2Runtime *);
void iosEE2IopEndChk_0x1ad948(uint8_t *, R5900Context *, PS2Runtime *);
void iosCreateIopMgr_0x1ad950(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetMallocPtn_0x1b0530(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetMallocRootPtnRemainSize_0x1b0558(uint8_t *, R5900Context *, PS2Runtime *);
void addMemoryDebugCallback_0x1b06a8(uint8_t *, R5900Context *, PS2Runtime *);
void getMemorySafetyLockFlag_0x1b06b8(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001B06C8_0x1b06c8(uint8_t *, R5900Context *, PS2Runtime *);
void iosInitMessageSystem_0x1b12b0(uint8_t *, R5900Context *, PS2Runtime *);
void iosPadGetXZInputLwithThresholdIndepAxis_0x1b2438(uint8_t *, R5900Context *, PS2Runtime *);
void iosPadEntryTickFunc_0x1b27a0(uint8_t *, R5900Context *, PS2Runtime *);
void iosCreatePrintMgr_0x1b29e8(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetPrintfMode_0x1b29f0(uint8_t *, R5900Context *, PS2Runtime *);
void endSCEDemo_0x1b34f0(uint8_t *, R5900Context *, PS2Runtime *);
void Init_ShockVoiceSet_0x1b3c18(uint8_t *, R5900Context *, PS2Runtime *);
void Shock_SetShockVoiceSet_0x1b3d10(uint8_t *, R5900Context *, PS2Runtime *);
void Init_Player_0x1b3d48(uint8_t *, R5900Context *, PS2Runtime *);
void Init_Controler_0x1b3d88(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001B40C8_0x1b40c8(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001B4118_0x1b4118(uint8_t *, R5900Context *, PS2Runtime *);
void IosGetMergeDataFileName_0x1b5f18(uint8_t *, R5900Context *, PS2Runtime *);
void GetSymbolByIndex_0x1b6798(uint8_t *, R5900Context *, PS2Runtime *);
void isysGetXffWorkSize_0x1b6828(uint8_t *, R5900Context *, PS2Runtime *);
void isysGetModuleObjMallocSize_0x1b6880(uint8_t *, R5900Context *, PS2Runtime *);
void GetExecModuleSize_0x1b69b8(uint8_t *, R5900Context *, PS2Runtime *);
void getModuleSize_0x1b69c8(uint8_t *, R5900Context *, PS2Runtime *);
void isysCreateExceptionThread_0x1b7b58(uint8_t *, R5900Context *, PS2Runtime *);
void iosCubicBezier_0x1b7b78(uint8_t *, R5900Context *, PS2Runtime *);
void iosFourthBezier_0x1b7c20(uint8_t *, R5900Context *, PS2Runtime *);
void iosFloatModulo_0x1b9308(uint8_t *, R5900Context *, PS2Runtime *);
void iosIColToMvecSl_0x1ba428(uint8_t *, R5900Context *, PS2Runtime *);
void GetCurrentQuaternion_0x1bb868(uint8_t *, R5900Context *, PS2Runtime *);
void GetLastQuaternion_0x1bb888(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetACos_0x1be2e8(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetASin_0x1be4d8(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetATan2_0x1be4e8(uint8_t *, R5900Context *, PS2Runtime *);
void resetArcFuncCall_0x1be4f8(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetTableSin_0x1be520(uint8_t *, R5900Context *, PS2Runtime *);
void iosDumpFVector_0x1be8e0(uint8_t *, R5900Context *, PS2Runtime *);
void iosDumpIVector_0x1be8e8(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetScaleInverseVector_0x1be980(uint8_t *, R5900Context *, PS2Runtime *);
void iosSetDCViewPort_0x1bf0b0(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetRootDC_0x1bf2d8(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetCurrentDC_0x1bf308(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetDCGroup_0x1bf420(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001BF430_0x1bf430(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001BF438_0x1bf438(uint8_t *, R5900Context *, PS2Runtime *);
void iosDlGetTransAdrs_0x1bfb80(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetPacketPtrPath1_0x1bfba8(uint8_t *, R5900Context *, PS2Runtime *);
void iosSetPacketPtrPath1_0x1bfbf0(uint8_t *, R5900Context *, PS2Runtime *);
void iosDlChainHead_0x1bfc30(uint8_t *, R5900Context *, PS2Runtime *);
void iosDlChainHeadCurrent_0x1bfdc0(uint8_t *, R5900Context *, PS2Runtime *);
void iosDlGetWorkBufId_0x1c0138(uint8_t *, R5900Context *, PS2Runtime *);
void iosDlGetTransBufId_0x1c0150(uint8_t *, R5900Context *, PS2Runtime *);
void iosDlGetEndAdrs_0x1c0168(uint8_t *, R5900Context *, PS2Runtime *);
void iosDlGetLayerNum_0x1c02c8(uint8_t *, R5900Context *, PS2Runtime *);
void iosDlCheckAdrs_0x1c03b8(uint8_t *, R5900Context *, PS2Runtime *);
void iosDlCheckSize_0x1c03f0(uint8_t *, R5900Context *, PS2Runtime *);
void iosAllocPacketPtrPath1UnCachedA_0x1c0480(uint8_t *, R5900Context *, PS2Runtime *);
void getDispScreenWidth_0x1c2018(uint8_t *, R5900Context *, PS2Runtime *);
void getDispScreenHeight_0x1c2028(uint8_t *, R5900Context *, PS2Runtime *);
void getDrawScreenWidth_0x1c2038(uint8_t *, R5900Context *, PS2Runtime *);
void getDrawScreenHeight_0x1c2048(uint8_t *, R5900Context *, PS2Runtime *);
void getDispBufferAddressTBP_0x1c20e8(uint8_t *, R5900Context *, PS2Runtime *);
void getDispBufferAddressFBP_0x1c20f0(uint8_t *, R5900Context *, PS2Runtime *);
void getZBufferAddressTBP_0x1c2158(uint8_t *, R5900Context *, PS2Runtime *);
void getZBufferAddressFBP_0x1c2178(uint8_t *, R5900Context *, PS2Runtime *);
void getScreenOffsetX_0x1c2208(uint8_t *, R5900Context *, PS2Runtime *);
void getScreenOffsetY_0x1c2218(uint8_t *, R5900Context *, PS2Runtime *);
void getAntiAlias_0x1c2228(uint8_t *, R5900Context *, PS2Runtime *);
void getProgressiveMode_0x1c2238(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetField_0x1c28b0(uint8_t *, R5900Context *, PS2Runtime *);
void iosSetSyncNoReturnFunc_0x1c2a68(uint8_t *, R5900Context *, PS2Runtime *);
void iosWaitDMA_0x1c2b98(uint8_t *, R5900Context *, PS2Runtime *);
void getCRTCoffsetU_0x1c2be8(uint8_t *, R5900Context *, PS2Runtime *);
void getCRTCoffsetV_0x1c2bf8(uint8_t *, R5900Context *, PS2Runtime *);
void iosSetIStartFunc_0x1c3720(uint8_t *, R5900Context *, PS2Runtime *);
void iosSetGpFinishFunc_0x1c3730(uint8_t *, R5900Context *, PS2Runtime *);
void iosSetIFinishFunc_0x1c3740(uint8_t *, R5900Context *, PS2Runtime *);
void getIntrGpCount_0x1c3750(uint8_t *, R5900Context *, PS2Runtime *);
void iosSetDlTransFunc_0x1c3768(uint8_t *, R5900Context *, PS2Runtime *);
void iosSetVSchedulerFunc_0x1c3778(uint8_t *, R5900Context *, PS2Runtime *);
void getSpriteDrawFirst_0x1c5b48(uint8_t *, R5900Context *, PS2Runtime *);
void gsReglist_0x1c5b58(uint8_t *, R5900Context *, PS2Runtime *);
void isysSetObjImmediateDeleteFunc_0x1c7540(uint8_t *, R5900Context *, PS2Runtime *);
void isysInitGroup_0x1c7658(uint8_t *, R5900Context *, PS2Runtime *);
void isysObjDeleteLock_0x1c7680(uint8_t *, R5900Context *, PS2Runtime *);
void isysGetLinkMax_0x1c79a8(uint8_t *, R5900Context *, PS2Runtime *);
void isysGetObjIdentifierByObj_0x1c79b0(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetISchedulerExecCnt_0x1c7fa0(uint8_t *, R5900Context *, PS2Runtime *);
void ischedRestart_0x1c7ff0(uint8_t *, R5900Context *, PS2Runtime *);
void iosSetISchedulerSubthreadTask_0x1c8028(uint8_t *, R5900Context *, PS2Runtime *);
void iosSetIVSyncMode_0x1c8038(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetIVSyncMode_0x1c8048(uint8_t *, R5900Context *, PS2Runtime *);
void vschedSetNextFrameForceGarbage_0x1c8058(uint8_t *, R5900Context *, PS2Runtime *);
void GetGarbageTime_0x1c8068(uint8_t *, R5900Context *, PS2Runtime *);
void init_letter_0x1c84c0(uint8_t *, R5900Context *, PS2Runtime *);
void is_hope_letter_type_0x1c84d8(uint8_t *, R5900Context *, PS2Runtime *);
void get_letter_contents_data_0x1c84e8(uint8_t *, R5900Context *, PS2Runtime *);
void increment_letter_refcount_0x1c8500(uint8_t *, R5900Context *, PS2Runtime *);
void is_letter_reach_time_0x1c8570(uint8_t *, R5900Context *, PS2Runtime *);
void is_init_letter_called_0x1c8598(uint8_t *, R5900Context *, PS2Runtime *);
void get_reference_letter_type_0x1c85a0(uint8_t *, R5900Context *, PS2Runtime *);
void get_letter_receiver_obj_group_0x1c85a8(uint8_t *, R5900Context *, PS2Runtime *);
void get_letter_receiver_data_0x1c85b0(uint8_t *, R5900Context *, PS2Runtime *);
void get_total_letter_in_post_0x1c88f8(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001C8948_0x1c8948(uint8_t *, R5900Context *, PS2Runtime *);
void constructor_letter_type_0x1c8ad0(uint8_t *, R5900Context *, PS2Runtime *);
void get_letter_type_0x1c8b68(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetDataSizeOfFont_0x1c90d0(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetFontDataWithJIS_0x1c9160(uint8_t *, R5900Context *, PS2Runtime *);
void iosGetFontIDWithJIS_0x1c9470(uint8_t *, R5900Context *, PS2Runtime *);
void iosEntryLocaleFontNoLoad_0x1c9620(uint8_t *, R5900Context *, PS2Runtime *);
void iosGet2ByteCharCode_0x1c9708(uint8_t *, R5900Context *, PS2Runtime *);
void _isysCreateSubMsgQueue_0x1c9720(uint8_t *, R5900Context *, PS2Runtime *);
void isysGetSubThreadWorkSize_0x1ca4a0(uint8_t *, R5900Context *, PS2Runtime *);
void isysDumpSubThreadPC_0x1ca5a0(uint8_t *, R5900Context *, PS2Runtime *);
void isysDebugSetSubThreadSleepProtection_0x1ca5a8(uint8_t *, R5900Context *, PS2Runtime *);
void sndSepSetDefaultParam_0x1cad30(uint8_t *, R5900Context *, PS2Runtime *);
void sndSepPauseAll_0x1cad90(uint8_t *, R5900Context *, PS2Runtime *);
void sndSepPause_0x1cadb8(uint8_t *, R5900Context *, PS2Runtime *);
void sndSepCont_0x1cadd0(uint8_t *, R5900Context *, PS2Runtime *);
void sndVabDelete_0x1caf88(uint8_t *, R5900Context *, PS2Runtime *);
void sndBDClose_0x1cb168(uint8_t *, R5900Context *, PS2Runtime *);
void addAdpcmTickProcFunc_0x1cb3a0(uint8_t *, R5900Context *, PS2Runtime *);
void setPcmTickProcFunc_0x1cb3b0(uint8_t *, R5900Context *, PS2Runtime *);
void soundGetTickProcCnt_0x1cb3c0(uint8_t *, R5900Context *, PS2Runtime *);
void soundSetRevMode_0x1cb3d0(uint8_t *, R5900Context *, PS2Runtime *);
void soundGetRevMode_0x1cb408(uint8_t *, R5900Context *, PS2Runtime *);
void getSoundMode_0x1cb460(uint8_t *, R5900Context *, PS2Runtime *);
void iosKeybdSetCallBackFunc_0x1cb920(uint8_t *, R5900Context *, PS2Runtime *);
void iosMouseSetCallBackFunc_0x1cbc70(uint8_t *, R5900Context *, PS2Runtime *);
void GetStrHashWorkBuffer_0x1cbcb8(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001CC028_0x1cc028(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2CtrlSetTickMode_0x1cc228(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2CtrlGetTickMode_0x1cc240(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2CtrlSetTickTime_0x1cc250(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2CtrlGetTickTime_0x1cc268(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2DmaInit_0x1cc318(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2DspGetMasterVolume_0x1cc7d8(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExStAdpcmStopMode_0x1cc898(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExStAdpcmSetFd_0x1cced0(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExStAdpcmGetFd_0x1ccee0(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExStAdpcmSetLsn_0x1ccee8(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExStAdpcmGetLsn_0x1ccef8(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExStAdpcmGetTargetLsn_0x1ccf00(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExStAdpcmSetUserParam_0x1ccf18(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExStAdpcmGetUserParam_0x1ccf28(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExStAdpcmLoopSecNum_0x1cd6f8(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExStAdpcmGetBuffer_0x1cd710(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExStAdpcmSetSignal_0x1cd738(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ModCheckSndOn_0x1cec38(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ModClose_0x1cec70(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ModGetParam_0x1cf6e8(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D0D78_0x1d0d78(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D12A8_0x1d12a8(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D12E0_0x1d12e0(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D1318_0x1d1318(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D1350_0x1d1350(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D1358_0x1d1358(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D13E8_0x1d13e8(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D1470_0x1d1470(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D14C8_0x1d14c8(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D1520_0x1d1520(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D1578_0x1d1578(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D1580_0x1d1580(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D1658_0x1d1658(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D1660_0x1d1660(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D1698_0x1d1698(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D1810_0x1d1810(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D18D8_0x1d18d8(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D1F08_0x1d1f08(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D1F10_0x1d1f10(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D1F18_0x1d1f18(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D1F20_0x1d1f20(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D2008_0x1d2008(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2RemoteDmaTransStatus_0x1d2150(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2RemoteGetAdpStmAdr_0x1d2170(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2RemoteGetPcmStmTransOffset_0x1d2188(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2RemoteGetSlotReleaseLv_0x1d2198(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2RemoteGetDspChangeStatus_0x1d21b0(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SepStatus_0x1d2b98(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D3428_0x1d3428(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D3430_0x1d3430(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D3A48_0x1d3a48(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotFree_0x1d5d28(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotSetGroup_0x1d6250(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotSetMute_0x1d6270(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotSetBendRange_0x1d6528(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotSetBendValue_0x1d6548(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotSetPause_0x1d65f0(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotSetDirectPitch_0x1d6670(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotSetLoop_0x1d6758(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotSetDumperOn_0x1d6780(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotSetLfoVolTbl_0x1d6950(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotSetTimeVolParam_0x1d6c30(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotSetTimePitchParam_0x1d6c70(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotSetTimePanParam_0x1d6cb0(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotGetVol_0x1d6d50(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotGetPan_0x1d6d70(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotSetOutputMode_0x1d7458(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotSetVolShiftDownParam_0x1d7470(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SlotGetVolShiftDownParam_0x1d7488(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D8250_0x1d8250(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SmfpStatus_0x1d88f8(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2SmfpSetSignal_0x1d8e78(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D95C8_0x1d95c8(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D95D0_0x1d95d0(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001D97F0_0x1d97f0(uint8_t *, R5900Context *, PS2Runtime *);
void vab_check_alive_0x1da0a0(uint8_t *, R5900Context *, PS2Runtime *);
void vab_get_info_0x1da0e0(uint8_t *, R5900Context *, PS2Runtime *);
void vab_get_veltbl_0x1da348(uint8_t *, R5900Context *, PS2Runtime *);
void vab_get_lfotbl_param_0x1da380(uint8_t *, R5900Context *, PS2Runtime *);
void vab_set_semastervol_0x1da3c8(uint8_t *, R5900Context *, PS2Runtime *);
void vab_get_semastervol_0x1da3f8(uint8_t *, R5900Context *, PS2Runtime *);
void kernel_sub_001DB3C8_0x1db3c8(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExPcmInputGetLipFrame_0x1db9e8(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExPcmInputSetOutputMode_0x1dbba0(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExPcmInputAutoFilterCtrl_0x1dbd90(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExPcmOutputSetOutputMode_0x1dbfb8(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExPcmOutputGetLipFrame_0x1dc068(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExPcmOutputAutoFilterCtrl_0x1dc1d0(uint8_t *, R5900Context *, PS2Runtime *);
void Sg2ExPcmSetSignal_0x1dc2d0(uint8_t *, R5900Context *, PS2Runtime *);
void IirInit_0x1dca28(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_is_inside_of_region_pitch_0x107d5c8(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_is_nearly_equal_zero_0x107ec28(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_is_nearly_equal_zero3D_0x107ec70(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_answer_of_2jihouteishiki_0x107ee48(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_new_velocity_by_brake_abs_0x107fb30(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_velocity_by_diff_move_0x107fb60(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_mul_ratio_0x107fed0(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_convert_from_lw_to_game_coord_0x10802f0(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_difference_pitch_and_pitch_0x1080b08(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_0x1080b28(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_move_radi_from_pitch1_to_pitch2_0x1080b90(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_is_between_yaw_and_yaw_0x1080b98(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_is_between_pitch_and_pitch_0x1080d58(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_is_reach_aim_yaw_angle_0x1080f50(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_is_nearly_equal_yaw_0x10829f8(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_is_nearly_equal_pitch_0x1082a50(uint8_t *, R5900Context *, PS2Runtime *);
void manager_sub_01082C78_0x1082c78(uint8_t *, R5900Context *, PS2Runtime *);
void manager_sub_01082CD8_0x1082cd8(uint8_t *, R5900Context *, PS2Runtime *);
void get_fast_get_malloc_partition_0x1082da0(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_doit_interp_ratio_cntrl_0x10832a8(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_dist_ratio_0x10836c0(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_interp_value_0x1083828(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl_0x10842d0(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_interp_ratio_interp_ratio_cntrl_0x10842e8(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_interp_timer_interp_ratio_cntrl_0x10842f0(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl_0x10842f8(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl_0x1084300(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_interp_value_interp_value_cntrl_0x1084500(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_hope_value_interp_value_cntrl_0x1084508(uint8_t *, R5900Context *, PS2Runtime *);
void set_param_double_spring_interp_common_0x1084510(uint8_t *, R5900Context *, PS2Runtime *);
void set_rot_radi_value_flag_double_spring_interp_cntrl_0x1084588(uint8_t *, R5900Context *, PS2Runtime *);
void set_rot_radi_value_flag_double_spring_interp_cntrl3D_0x1084698(uint8_t *, R5900Context *, PS2Runtime *);
void constructor_aim_angle_interp_cntrl_0x1084880(uint8_t *, R5900Context *, PS2Runtime *);
void reset_aim_angle_interp_cntrl_0x10848a8(uint8_t *, R5900Context *, PS2Runtime *);
void set_interp_param_aim_angle_interp_cntrl_0x1084968(uint8_t *, R5900Context *, PS2Runtime *);
void manager_sub_01084978_0x1084978(uint8_t *, R5900Context *, PS2Runtime *);
void getNowBossEffect_0x1087108(uint8_t *, R5900Context *, PS2Runtime *);
void setBossDeathEffect_0x1087118(uint8_t *, R5900Context *, PS2Runtime *);
void getBossEffectBlurLevel_0x1087200(uint8_t *, R5900Context *, PS2Runtime *);
void getBossEffectColorR_0x1087210(uint8_t *, R5900Context *, PS2Runtime *);
void getBossEffectColorG_0x1087220(uint8_t *, R5900Context *, PS2Runtime *);
void getBossEffectColorB_0x1087230(uint8_t *, R5900Context *, PS2Runtime *);
void getBossEffectBlendRatio_0x1087240(uint8_t *, R5900Context *, PS2Runtime *);
void getBossEffectOutLine_0x1087250(uint8_t *, R5900Context *, PS2Runtime *);
void getDepthOfFieldSw_0x1088190(uint8_t *, R5900Context *, PS2Runtime *);
void getDepthOfFieldLevel_0x10881a0(uint8_t *, R5900Context *, PS2Runtime *);
void getDepthOfFieldPlanes_0x10881b0(uint8_t *, R5900Context *, PS2Runtime *);
void getDepthOfFieldNearZ_0x10881c0(uint8_t *, R5900Context *, PS2Runtime *);
void getFogMode_0x10898f8(uint8_t *, R5900Context *, PS2Runtime *);
void getFogNearDist_0x1089908(uint8_t *, R5900Context *, PS2Runtime *);
void getFogFarDist_0x1089918(uint8_t *, R5900Context *, PS2Runtime *);
void getFogNearRate_0x1089928(uint8_t *, R5900Context *, PS2Runtime *);
void getFogFarRate_0x1089938(uint8_t *, R5900Context *, PS2Runtime *);
void getFogOffset_0x1089958(uint8_t *, R5900Context *, PS2Runtime *);
void getFogUnderWater_0x1089968(uint8_t *, R5900Context *, PS2Runtime *);
void getFogColorR_0x1089978(uint8_t *, R5900Context *, PS2Runtime *);
void getFogColorG_0x1089988(uint8_t *, R5900Context *, PS2Runtime *);
void getFogColorB_0x1089998(uint8_t *, R5900Context *, PS2Runtime *);
void SeemlessInitFogTargetParamWorldLayout_0x1089a38(uint8_t *, R5900Context *, PS2Runtime *);
void fogSetFogColorMulRatio_0x1089b60(uint8_t *, R5900Context *, PS2Runtime *);
void getFogFactor1_0x1089bb0(uint8_t *, R5900Context *, PS2Runtime *);
void setFadeColor_0x108b970(uint8_t *, R5900Context *, PS2Runtime *);
void setFadeLayer_0x108b9b8(uint8_t *, R5900Context *, PS2Runtime *);
void getCameraBlurSw_0x108ba28(uint8_t *, R5900Context *, PS2Runtime *);
void getBlurAlsoChara_0x108ba38(uint8_t *, R5900Context *, PS2Runtime *);
void getBlurWorkSize_0x108ba48(uint8_t *, R5900Context *, PS2Runtime *);
void getNBlurPlanes_0x108ba58(uint8_t *, R5900Context *, PS2Runtime *);
void getBlurIntensity_0x108ba68(uint8_t *, R5900Context *, PS2Runtime *);
void getBlurZBase_0x108ba78(uint8_t *, R5900Context *, PS2Runtime *);
void getBlurMinThreshold_0x108ba88(uint8_t *, R5900Context *, PS2Runtime *);
void getBlurMaxThreshold_0x108ba98(uint8_t *, R5900Context *, PS2Runtime *);
void getBlurShutterSpeed_0x108baa8(uint8_t *, R5900Context *, PS2Runtime *);
void getBlurXYZRatio_0x108bab8(uint8_t *, R5900Context *, PS2Runtime *);
void getBlurCamMoveThreshold_0x108bac8(uint8_t *, R5900Context *, PS2Runtime *);
void glTexCoord2f_0x108e9c8(uint8_t *, R5900Context *, PS2Runtime *);
void glTexCoord2fv_0x108e9f0(uint8_t *, R5900Context *, PS2Runtime *);
void glZOffset_0x108f3b0(uint8_t *, R5900Context *, PS2Runtime *);
void glSetFogFactorDirect_0x108f608(uint8_t *, R5900Context *, PS2Runtime *);
void gluGetBrightness_0x108f7e0(uint8_t *, R5900Context *, PS2Runtime *);
void getMBlur_0x108fba8(uint8_t *, R5900Context *, PS2Runtime *);
void getBrightness_0x108fbc8(uint8_t *, R5900Context *, PS2Runtime *);
void kSetTex_0x10916f8(uint8_t *, R5900Context *, PS2Runtime *);
void getSpecularity_0x1092470(uint8_t *, R5900Context *, PS2Runtime *);
void modelDeleteDispModelClass_0x1099590(uint8_t *, R5900Context *, PS2Runtime *);
void modelGetWorkSize_0x1099658(uint8_t *, R5900Context *, PS2Runtime *);
void SetDisplayModelNearClippingSwitch_0x1099758(uint8_t *, R5900Context *, PS2Runtime *);
void ptclmanGet_0x109a3d8(uint8_t *, R5900Context *, PS2Runtime *);
void ptclmanPut_0x109a3f8(uint8_t *, R5900Context *, PS2Runtime *);
void ptclCounterGet_0x109a4d0(uint8_t *, R5900Context *, PS2Runtime *);
void getRefBlurLevel_0x109be88(uint8_t *, R5900Context *, PS2Runtime *);
void getIsInWater_0x109d0d8(uint8_t *, R5900Context *, PS2Runtime *);
void getRefractBlurSpeed_0x109d0e8(uint8_t *, R5900Context *, PS2Runtime *);
void getRefractBlurSpeedRand_0x109d0f8(uint8_t *, R5900Context *, PS2Runtime *);
void getRefractBlurLevel_0x109d108(uint8_t *, R5900Context *, PS2Runtime *);
void getRefractBlurLevelRand_0x109d118(uint8_t *, R5900Context *, PS2Runtime *);
void getRefractLengthRatio_0x109d128(uint8_t *, R5900Context *, PS2Runtime *);
void getRefractBlendRatio_0x109d138(uint8_t *, R5900Context *, PS2Runtime *);
void getRefractBrightness_0x109d148(uint8_t *, R5900Context *, PS2Runtime *);
void getShadowIntensity_0x109de78(uint8_t *, R5900Context *, PS2Runtime *);
void GetShadowLength_0x109dea8(uint8_t *, R5900Context *, PS2Runtime *);
void shadowModelReInit_0x109df30(uint8_t *, R5900Context *, PS2Runtime *);
void getSolarFlareSw_0x10a1728(uint8_t *, R5900Context *, PS2Runtime *);
void getSolarFlareBlur_0x10a1738(uint8_t *, R5900Context *, PS2Runtime *);
void getSolarFlareColorR_0x10a1748(uint8_t *, R5900Context *, PS2Runtime *);
void getSolarFlareColorG_0x10a1758(uint8_t *, R5900Context *, PS2Runtime *);
void getSolarFlareColorB_0x10a1768(uint8_t *, R5900Context *, PS2Runtime *);
void getSolarFlareSolarLevel_0x10a1778(uint8_t *, R5900Context *, PS2Runtime *);
void getSolarGlowLevel_0x10a1788(uint8_t *, R5900Context *, PS2Runtime *);
void getSolarFlareSamplePix_0x10a1798(uint8_t *, R5900Context *, PS2Runtime *);
void manager_sub_010A2040_0x10a2040(uint8_t *, R5900Context *, PS2Runtime *);
void spriteSetPosition_0x10a52d0(uint8_t *, R5900Context *, PS2Runtime *);
void spriteSetTextureCoordinateSTFromUV_0x10a5310(uint8_t *, R5900Context *, PS2Runtime *);
void spriteSetTextureCoordinateUV_0x10a53b8(uint8_t *, R5900Context *, PS2Runtime *);
void spriteSetColor_0x10a5410(uint8_t *, R5900Context *, PS2Runtime *);
void spriteSetScale_0x10a5428(uint8_t *, R5900Context *, PS2Runtime *);
void spriteSetRotation_0x10a5438(uint8_t *, R5900Context *, PS2Runtime *);
void spriteSetFade_0x10a54d0(uint8_t *, R5900Context *, PS2Runtime *);
void spriteSetPriority_0x10a54d8(uint8_t *, R5900Context *, PS2Runtime *);
void manager_sub_010ABC48_0x10abc48(uint8_t *, R5900Context *, PS2Runtime *);
void getZFogDivide_0x10ac400(uint8_t *, R5900Context *, PS2Runtime *);
void getZFogScissorMargin_0x10ac440(uint8_t *, R5900Context *, PS2Runtime *);
void setZFogFar_0x10ac460(uint8_t *, R5900Context *, PS2Runtime *);
void getZFogNear_0x10ac478(uint8_t *, R5900Context *, PS2Runtime *);
void GetObjectAnimationParentNodeId_0x10b6788(uint8_t *, R5900Context *, PS2Runtime *);
void IsFullFixFormat_0x10b74c0(uint8_t *, R5900Context *, PS2Runtime *);
void GetMotionResourceRotAngle_0x10b7650(uint8_t *, R5900Context *, PS2Runtime *);
void constructor_motion_ik_base_0x10b92a8(uint8_t *, R5900Context *, PS2Runtime *);
void init_motion_ik_base_0x10b92b0(uint8_t *, R5900Context *, PS2Runtime *);
void doit_motion_ik_base_0x10b92b8(uint8_t *, R5900Context *, PS2Runtime *);
void manager_sub_010BA140_0x10ba140(uint8_t *, R5900Context *, PS2Runtime *);
void UpdateAnimationClassPastSimpleInfo_0x10ba9d8(uint8_t *, R5900Context *, PS2Runtime *);
void GetCharacterClassInitParamNbOptionNodes_0x10c0c78(uint8_t *, R5900Context *, PS2Runtime *);
void ResetCharacterClassWaterStatus_0x10c11b8(uint8_t *, R5900Context *, PS2Runtime *);
void ResetCharacterClassMotInterpInfo_0x10c17b0(uint8_t *, R5900Context *, PS2Runtime *);
void GetCharacterClassCurAnimationFrameRate_0x10c1a08(uint8_t *, R5900Context *, PS2Runtime *);
void SetCharacterClassGazeAdditionChannelInfo_0x10c66f0(uint8_t *, R5900Context *, PS2Runtime *);
void ForceAcceptMotionControlChange_0x10cc6c8(uint8_t *, R5900Context *, PS2Runtime *);
void YattsukeSetPlayerR1ON_0x10cc778(uint8_t *, R5900Context *, PS2Runtime *);
void RequestCharacterClassSlip_0x10d2a88(uint8_t *, R5900Context *, PS2Runtime *);
void RequestCharacterClassNoClimbableSlip_0x10d2aa0(uint8_t *, R5900Context *, PS2Runtime *);
void RequestCharacterClassAdditionMotionChange_0x10d2ae0(uint8_t *, R5900Context *, PS2Runtime *);
void RequestCharacterClassMotionDirectionByGPTop_0x10d2b60(uint8_t *, R5900Context *, PS2Runtime *);
void RequestCharacterClassMotionDirectionByGPTail_0x10d2b70(uint8_t *, R5900Context *, PS2Runtime *);
void RequestCharacterClassMotionTurnLevel_0x10d2b90(uint8_t *, R5900Context *, PS2Runtime *);
void RequestCharacterClassMotionPlaySpeedUp_0x10d2bb0(uint8_t *, R5900Context *, PS2Runtime *);
void RequestCharacterClassMotionPlaySpeedDown_0x10d2bc0(uint8_t *, R5900Context *, PS2Runtime *);
void RequestCharacterClassMotionPlaySpeedDown2_0x10d2bd0(uint8_t *, R5900Context *, PS2Runtime *);
void RequestCharacterClassWindForceMove_0x10d2be0(uint8_t *, R5900Context *, PS2Runtime *);
void getTurnLimitInterp_0x10d2ce8(uint8_t *, R5900Context *, PS2Runtime *);
void getRatioFromInterp_0x10d2d48(uint8_t *, R5900Context *, PS2Runtime *);
void SetCharacterObjMotionJumpSpeedLimit_0x10d37a8(uint8_t *, R5900Context *, PS2Runtime *);
void charrootdyn_getUpperEdgeEffectiveHeight_0x10dc3f0(uint8_t *, R5900Context *, PS2Runtime *);
void charrootdyn_getNoLimitMode_0x10de368(uint8_t *, R5900Context *, PS2Runtime *);
void charrootdyn_getForceNoLimitMode_0x10de380(uint8_t *, R5900Context *, PS2Runtime *);
void charrootdyn_isParentToEdge_0x10df130(uint8_t *, R5900Context *, PS2Runtime *);
void manager_sub_010DFD18_0x10dfd18(uint8_t *, R5900Context *, PS2Runtime *);
void SetInitFogColClassFromStageData_0x10ed358(uint8_t *, R5900Context *, PS2Runtime *);
void SetFogColAvailableFlag_0x10ed520(uint8_t *, R5900Context *, PS2Runtime *);
void IsEnvelopeFogType_0x10ed528(uint8_t *, R5900Context *, PS2Runtime *);
void GetJudgeVolumeClassObjectGroup_0x10ee808(uint8_t *, R5900Context *, PS2Runtime *);
void GetJudgeVolumeClassObjectGroupById_0x10ee830(uint8_t *, R5900Context *, PS2Runtime *);
void SetLayoutClassCollisionWorkAdr_0x10f31b8(uint8_t *, R5900Context *, PS2Runtime *);
void manager_sub_010F3470_0x10f3470(uint8_t *, R5900Context *, PS2Runtime *);
void manager_sub_010F3668_0x10f3668(uint8_t *, R5900Context *, PS2Runtime *);
void SetCameraResetSw_0x10f5810(uint8_t *, R5900Context *, PS2Runtime *);
void GetResetCameraFlagForDisplay_0x10f5af8(uint8_t *, R5900Context *, PS2Runtime *);
void GetLightColMan_0x10f6358(uint8_t *, R5900Context *, PS2Runtime *);
void TaskExecLightColMan_0x10f6408(uint8_t *, R5900Context *, PS2Runtime *);
void SetGameLightAvailable_0x10f7508(uint8_t *, R5900Context *, PS2Runtime *);
void ForceGameLightFlagEnvelope_0x10f7658(uint8_t *, R5900Context *, PS2Runtime *);
void IsEnvelopeGameLightType_0x10f7678(uint8_t *, R5900Context *, PS2Runtime *);
void SetGameLightUserParam_0x10f78a8(uint8_t *, R5900Context *, PS2Runtime *);
void SetGameLightUserFunc_0x10f78b0(uint8_t *, R5900Context *, PS2Runtime *);
void SetGlobalLightAvailable_0x10f8b40(uint8_t *, R5900Context *, PS2Runtime *);
void ForceGlobalLightFlagEnvelope_0x10f8c90(uint8_t *, R5900Context *, PS2Runtime *);
void IsEnvelopeGlobalLightType_0x10f8cb0(uint8_t *, R5900Context *, PS2Runtime *);
void SetLwoDemoOrientManagerObjCutFinishFlag_0x10f9b58(uint8_t *, R5900Context *, PS2Runtime *);
void GetLayoutObjGroup_0x11008a0(uint8_t *, R5900Context *, PS2Runtime *);
void GetLayoutDispObjGroup_0x11008b0(uint8_t *, R5900Context *, PS2Runtime *);
void GetSkeletonFocusNodeDirect_0x1100c48(uint8_t *, R5900Context *, PS2Runtime *);
void AddObjectManagerSheetWorkSize_0x11016c0(uint8_t *, R5900Context *, PS2Runtime *);
void GetAmbientLightObjGroup_0x1101718(uint8_t *, R5900Context *, PS2Runtime *);
void GetScriptPriorityGroup_0x1102b00(uint8_t *, R5900Context *, PS2Runtime *);
void manager_sub_01103080_0x1103080(uint8_t *, R5900Context *, PS2Runtime *);
void GetScriptAnimationGlobalBaseInfo_0x110a6d8(uint8_t *, R5900Context *, PS2Runtime *);
void CopyScriptAnimationWindParam_0x110a790(uint8_t *, R5900Context *, PS2Runtime *);
void IsNonISysObjTypeRes_0x110b818(uint8_t *, R5900Context *, PS2Runtime *);
void SetScriptCharDefaultScriptFunc_0x110cc68(uint8_t *, R5900Context *, PS2Runtime *);
void InitSortObj_0x110de28(uint8_t *, R5900Context *, PS2Runtime *);
void InitViewIntervalClip_0x1114af0(uint8_t *, R5900Context *, PS2Runtime *);
void CopyCollisionEdge_0x11280e0(uint8_t *, R5900Context *, PS2Runtime *);
void MakeCollisionEdgePointer_0x1128270(uint8_t *, R5900Context *, PS2Runtime *);
void IsClusterCollision_0x11282f0(uint8_t *, R5900Context *, PS2Runtime *);
void MakeGeometryPointerCollisionEdgeInfo_0x11283d0(uint8_t *, R5900Context *, PS2Runtime *);
void GetCollisionResource_0x11287d0(uint8_t *, R5900Context *, PS2Runtime *);
void CollisionObjectJudgeCallbackExceptOneObj_0x1128818(uint8_t *, R5900Context *, PS2Runtime *);
void manager_sub_011293E0_0x11293e0(uint8_t *, R5900Context *, PS2Runtime *);
void manager_sub_01129AE8_0x1129ae8(uint8_t *, R5900Context *, PS2Runtime *);
void FlushCollisionEdgeLinkDBVWallFinder_0x1129b00(uint8_t *, R5900Context *, PS2Runtime *);
void GetCollisionEdgeLinkDBWorkSize_0x1129b08(uint8_t *, R5900Context *, PS2Runtime *);
void GetCollisionFinderWorkSize_0x112a330(uint8_t *, R5900Context *, PS2Runtime *);
void InitGeometryPointer_0x11328a8(uint8_t *, R5900Context *, PS2Runtime *);
void SetGeometryPointerChainPos_0x1132cb0(uint8_t *, R5900Context *, PS2Runtime *);
void CheckLegalCollisionGP_0x1132d58(uint8_t *, R5900Context *, PS2Runtime *);
void GetYHeightOfPlaneXZProjection_0x1134308(uint8_t *, R5900Context *, PS2Runtime *);
void CheckClothChainExist_0x11398f0(uint8_t *, R5900Context *, PS2Runtime *);
void SetClothSingleFixedChainLeafFixNodeOffset_0x11399d8(uint8_t *, R5900Context *, PS2Runtime *);
void GetTwoWayLinkNext_0x1147ba8(uint8_t *, R5900Context *, PS2Runtime *);
void RelocateTwoWayLinkHeader_0x1147bb0(uint8_t *, R5900Context *, PS2Runtime *);
void GetTwoWayLinkData_0x1147bc8(uint8_t *, R5900Context *, PS2Runtime *);
void mcReqSetWaitFunc_0x1149460(uint8_t *, R5900Context *, PS2Runtime *);
void mcGetProcessPer_0x1149cf8(uint8_t *, R5900Context *, PS2Runtime *);
void mcGetGameClearFlag_0x114a300(uint8_t *, R5900Context *, PS2Runtime *);
void mcGetCompleteTimeAttack_0x114a320(uint8_t *, R5900Context *, PS2Runtime *);
void mouseSetCursorPosition_0x114ad38(uint8_t *, R5900Context *, PS2Runtime *);
void mouseMoveCursorPosition_0x114ae78(uint8_t *, R5900Context *, PS2Runtime *);
void setVibrationEnableWorkAdrs_0x114b580(uint8_t *, R5900Context *, PS2Runtime *);
void usbdevMouseGetStatus_0x114b6e0(uint8_t *, R5900Context *, PS2Runtime *);
void windowSemiTransRate_0x1155b50(uint8_t *, R5900Context *, PS2Runtime *);
void windowGetCurrentWindowHandle_0x11560f8(uint8_t *, R5900Context *, PS2Runtime *);
void windowSetTex_0x1156338(uint8_t *, R5900Context *, PS2Runtime *);
void adpcmOpenChkComplete_0x1157870(uint8_t *, R5900Context *, PS2Runtime *);
void adpcmCloseReq_0x1157940(uint8_t *, R5900Context *, PS2Runtime *);
void adpcmCloseFadeReq_0x1157978(uint8_t *, R5900Context *, PS2Runtime *);
void adpcmCloseFadeSetVol_0x11579d0(uint8_t *, R5900Context *, PS2Runtime *);
void adpcmCloseChkComplete_0x1157a00(uint8_t *, R5900Context *, PS2Runtime *);
void adpcmDeleteAdpcmSeq_0x1157a10(uint8_t *, R5900Context *, PS2Runtime *);
void adpcmSetVol_0x1157a40(uint8_t *, R5900Context *, PS2Runtime *);
void adpcmSetPitch_0x1157a78(uint8_t *, R5900Context *, PS2Runtime *);
void adpcmGamePause_0x1157b78(uint8_t *, R5900Context *, PS2Runtime *);
void seSetVol_0x11587a8(uint8_t *, R5900Context *, PS2Runtime *);
void manager_sub_01159008_0x1159008(uint8_t *, R5900Context *, PS2Runtime *);
void seDelayPlay3DTest_0x11590b0(uint8_t *, R5900Context *, PS2Runtime *);
void sheetFsAddStageTexSegIndex_0x115bab8(uint8_t *, R5900Context *, PS2Runtime *);
void sheetFsDecStageTexSegIndex_0x115bad8(uint8_t *, R5900Context *, PS2Runtime *);
void sheetFsSetStageTexSegTexSegDef_0x115bb98(uint8_t *, R5900Context *, PS2Runtime *);
void sheetFsGetStageTexSegTexSegDef_0x115bbb0(uint8_t *, R5900Context *, PS2Runtime *);
void sheetFsGetDirectFileSize_0x115c1e0(uint8_t *, R5900Context *, PS2Runtime *);
void sheetFileGetSize_0x115cfc0(uint8_t *, R5900Context *, PS2Runtime *);
void sheetHeaderObjSearchSheetId_0x115ec48(uint8_t *, R5900Context *, PS2Runtime *);
void sheetMgrAddSegLoadList_0x115ed10(uint8_t *, R5900Context *, PS2Runtime *);
void sheetMgrGetSegLoadHeader_0x115ed28(uint8_t *, R5900Context *, PS2Runtime *);
void sheetMgrAddSegInitList_0x115ed38(uint8_t *, R5900Context *, PS2Runtime *);
void sheetMgrGetSegInitHeader_0x115edb0(uint8_t *, R5900Context *, PS2Runtime *);
void sheetMgrSetNoWaitMode_0x115fa20(uint8_t *, R5900Context *, PS2Runtime *);
void get_camera_lws_animation_param_0x1161c80(uint8_t *, R5900Context *, PS2Runtime *);
void get_boot_obj_camera_lws_animation_0x1161f70(uint8_t *, R5900Context *, PS2Runtime *);
void is_loop_camera_lws_animation_0x1161f78(uint8_t *, R5900Context *, PS2Runtime *);
void is_sub_type_camera_lws_animation_0x1161fa0(uint8_t *, R5900Context *, PS2Runtime *);
void reset_main_type_camera_lws_animation_update_flag_0x1162018(uint8_t *, R5900Context *, PS2Runtime *);
void is_same_camera_lws_animation_0x1162150(uint8_t *, R5900Context *, PS2Runtime *);
void stop_camera_lws_animation_geometry_pointer_reference_0x1162208(uint8_t *, R5900Context *, PS2Runtime *);
void stop_camera_lws_animation_callback_0x1162238(uint8_t *, R5900Context *, PS2Runtime *);
void manager_sub_011629B8_0x11629b8(uint8_t *, R5900Context *, PS2Runtime *);
void get_clip_screen_0x1162f10(uint8_t *, R5900Context *, PS2Runtime *);
void get_transform_matrix_set_0x1162f18(uint8_t *, R5900Context *, PS2Runtime *);
void get_change_grace_time_camera_region_0x1163808(uint8_t *, R5900Context *, PS2Runtime *);
void manager_sub_01164260_0x1164260(uint8_t *, R5900Context *, PS2Runtime *);
void set_screen_wide_and_progressive_0x1164468(uint8_t *, R5900Context *, PS2Runtime *);
void set_view_angle_0x11644c8(uint8_t *, R5900Context *, PS2Runtime *);
void get_screen_width_0x11644f0(uint8_t *, R5900Context *, PS2Runtime *);
void get_screen_height_0x11644f8(uint8_t *, R5900Context *, PS2Runtime *);
void get_aspect_ratio_0x1164500(uint8_t *, R5900Context *, PS2Runtime *);
void get_view_angle_0x1164530(uint8_t *, R5900Context *, PS2Runtime *);
void get_near_clip_z_clip_screen_0x1164558(uint8_t *, R5900Context *, PS2Runtime *);
void get_far_clip_z_clip_screen_0x1164570(uint8_t *, R5900Context *, PS2Runtime *);
void get_z_buf_min_clip_screen_0x1164588(uint8_t *, R5900Context *, PS2Runtime *);
void get_z_buf_max_clip_screen_0x1164598(uint8_t *, R5900Context *, PS2Runtime *);
void get_scissor_clip_matrix_0x1164ca8(uint8_t *, R5900Context *, PS2Runtime *);
void get_WV_matrix_0x1164cb8(uint8_t *, R5900Context *, PS2Runtime *);
void ResetDamageClass_0x1166de8(uint8_t *, R5900Context *, PS2Runtime *);
void SetDamageClassDamageTableType_0x1166eb8(uint8_t *, R5900Context *, PS2Runtime *);
void getEditWorkInitData_0x1169c30(uint8_t *, R5900Context *, PS2Runtime *);
void getPointData_0x1169d48(uint8_t *, R5900Context *, PS2Runtime *);
void getLineData_0x1169de0(uint8_t *, R5900Context *, PS2Runtime *);
void getRootPointData_0x1169e68(uint8_t *, R5900Context *, PS2Runtime *);
void getGoalPointData_0x1169ea8(uint8_t *, R5900Context *, PS2Runtime *);
void getSubPointData_0x1169ee8(uint8_t *, R5900Context *, PS2Runtime *);
void getInterestPointData_0x1169ff0(uint8_t *, R5900Context *, PS2Runtime *);
void getDeadPointData_0x116a040(uint8_t *, R5900Context *, PS2Runtime *);
void getLayoutPointData_0x116a098(uint8_t *, R5900Context *, PS2Runtime *);
void getSnapShotFormat_0x1341920(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_sight_on_reverse_cntrlLR_bool_0x1342b40(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_sight_on_reverse_cntrlUD_bool_0x1342b70(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool_0x1342c70(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool_0x1342ca0(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_set_auto_get_flag_boss_interest_position_0x1343b28(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_reset_move_angle_0x1343cd0(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_set_parameter_move_angle_0x1343cd8(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_begin_move_angle_0x1343d18(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_cur_velocity_move_angle_0x1343e10(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset_0x1343ee8(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset_0x1343ef0(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_set_parameter_col_plane_info_filter_0x13440a8(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_set_parameter_position_filter_0x1344208(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_reset_status_manager_0x13445c0(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_is_status_change_status_manager_0x1344628(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_status_continue_time_status_manager_0x1344648(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_cur_status_status_manager_0x1344650(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_pre_status_status_manager_0x1344658(uint8_t *, R5900Context *, PS2Runtime *);
void GAMEUTIL_get_pre_changed_status_status_manager_0x1344660(uint8_t *, R5900Context *, PS2Runtime *);
void getSightOnRevCntrlLR_0x1344668(uint8_t *, R5900Context *, PS2Runtime *);
void getSightOnRevCntrlUD_0x1344678(uint8_t *, R5900Context *, PS2Runtime *);
void getFreeModeRevControlLR_0x1344698(uint8_t *, R5900Context *, PS2Runtime *);
void getFreeModeRevControlUD_0x13446a8(uint8_t *, R5900Context *, PS2Runtime *);
void getFreeModeRevAngleVelRatio_0x13446b8(uint8_t *, R5900Context *, PS2Runtime *);
void GetGameTimeScaleRatio_0x1345d40(uint8_t *, R5900Context *, PS2Runtime *);
void GetCurrentGameAnimeTimeScaleRatio_0x1345e38(uint8_t *, R5900Context *, PS2Runtime *);
void GetGameAnimeTimeScaleRatio_0x1345e48(uint8_t *, R5900Context *, PS2Runtime *);
void GetPlayerControlButtonContext_0x1345e58(uint8_t *, R5900Context *, PS2Runtime *);
void RestoreDefaultGameAnimeTimeScaleRatio_0x1345e78(uint8_t *, R5900Context *, PS2Runtime *);
void SetDefaultGameAnimeTimeScaleRatio_0x1345e90(uint8_t *, R5900Context *, PS2Runtime *);
void getFrameRateMode_0x1345ed0(uint8_t *, R5900Context *, PS2Runtime *);
void setDefaultPlayerControlButton_0x1346028(uint8_t *, R5900Context *, PS2Runtime *);
void getFadeValue_0x1346210(uint8_t *, R5900Context *, PS2Runtime *);
void set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl_0x1346df0(uint8_t *, R5900Context *, PS2Runtime *);
void set_base_yaw_parameter_nico_yaw_pitch_cntrl_0x1346fe8(uint8_t *, R5900Context *, PS2Runtime *);
void set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl_0x1347358(uint8_t *, R5900Context *, PS2Runtime *);
void set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl_0x1347360(uint8_t *, R5900Context *, PS2Runtime *);
void set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl_0x1347598(uint8_t *, R5900Context *, PS2Runtime *);
void is_enable_base_yaw_rot_nico_yaw_pitch_cntrl_0x1347838(uint8_t *, R5900Context *, PS2Runtime *);
void is_enable_base_pitch_rot_nico_yaw_pitch_cntrl_0x1347840(uint8_t *, R5900Context *, PS2Runtime *);
void get_base_yaw_move_nico_yaw_pitch_cntrl_0x1347848(uint8_t *, R5900Context *, PS2Runtime *);
void set_base_yaw_nico_yaw_pitch_cntrl_0x1347858(uint8_t *, R5900Context *, PS2Runtime *);
void set_base_pitch_nico_yaw_pitch_cntrl_0x1347860(uint8_t *, R5900Context *, PS2Runtime *);
void get_base_yaw_nico_yaw_pitch_cntrl_0x1347868(uint8_t *, R5900Context *, PS2Runtime *);
void get_base_pitch_nico_yaw_pitch_cntrl_0x1347870(uint8_t *, R5900Context *, PS2Runtime *);
void backStageGetBossSaveArea_0x13494a8(uint8_t *, R5900Context *, PS2Runtime *);
void backStageInit_0x13494b8(uint8_t *, R5900Context *, PS2Runtime *);
void bossStatGetDeadBoss_0x134a358(uint8_t *, R5900Context *, PS2Runtime *);
void CheckCamFinalizerReady_0x134a778(uint8_t *, R5900Context *, PS2Runtime *);
void SetCamFinalizerReady_0x134a788(uint8_t *, R5900Context *, PS2Runtime *);
void PauseCamFinalizer_0x134a7c0(uint8_t *, R5900Context *, PS2Runtime *);
void CheckDemoCameraOrientFinished_0x134b260(uint8_t *, R5900Context *, PS2Runtime *);
void getDemoEnableFlag_0x134b268(uint8_t *, R5900Context *, PS2Runtime *);
void demoscrCheckDemoCutSkip_0x134c850(uint8_t *, R5900Context *, PS2Runtime *);
void endingflowTickAdpcmSeq_0x134d728(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0134D920_0x134d920(uint8_t *, R5900Context *, PS2Runtime *);
void initFadeParam_0x134db40(uint8_t *, R5900Context *, PS2Runtime *);
void setFadeParam_0x134db68(uint8_t *, R5900Context *, PS2Runtime *);
void calcFadeParam_0x134db98(uint8_t *, R5900Context *, PS2Runtime *);
void checkFadeParam_0x134dbe8(uint8_t *, R5900Context *, PS2Runtime *);
void fadeChkStat_0x134dc20(uint8_t *, R5900Context *, PS2Runtime *);
void setTreeId_0x134e390(uint8_t *, R5900Context *, PS2Runtime *);
void _optionWorkChk_0x134ef80(uint8_t *, R5900Context *, PS2Runtime *);
void _optionWorkPtr_0x134ef98(uint8_t *, R5900Context *, PS2Runtime *);
void _gameIWorkSet_0x134f0d8(uint8_t *, R5900Context *, PS2Runtime *);
void _gameWorkChk_0x134f108(uint8_t *, R5900Context *, PS2Runtime *);
void _gameIWorkChk_0x134f138(uint8_t *, R5900Context *, PS2Runtime *);
void setBossClearCnt_0x134f238(uint8_t *, R5900Context *, PS2Runtime *);
void getGameClearCnt_0x134f278(uint8_t *, R5900Context *, PS2Runtime *);
void getGameHardMode_0x134f2a8(uint8_t *, R5900Context *, PS2Runtime *);
void setSavedClock_0x134f320(uint8_t *, R5900Context *, PS2Runtime *);
void getSavedPlaceId_0x134f330(uint8_t *, R5900Context *, PS2Runtime *);
void getOptionDataAdrsAndSize_0x134fe00(uint8_t *, R5900Context *, PS2Runtime *);
void gameflowSelectGameoverMenu_0x13521e0(uint8_t *, R5900Context *, PS2Runtime *);
void gameflowSetPauseEnable_0x1352418(uint8_t *, R5900Context *, PS2Runtime *);
void gameflowGameOver_0x13524a8(uint8_t *, R5900Context *, PS2Runtime *);
void gameflowGetJumpSekiban_0x13524b8(uint8_t *, R5900Context *, PS2Runtime *);
void gameflowSetJumpSekiban_0x13524c8(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_01352770_0x1352770(uint8_t *, R5900Context *, PS2Runtime *);
void gStatGetOmakeStatAdrs_0x1353570(uint8_t *, R5900Context *, PS2Runtime *);
void gStatGObjDispChk_0x13535d8(uint8_t *, R5900Context *, PS2Runtime *);
void gStatSetGObjAdrs_0x13536d0(uint8_t *, R5900Context *, PS2Runtime *);
void gStatGetPlayerAccessoriesDamgeRaitoToPlayer_0x1353730(uint8_t *, R5900Context *, PS2Runtime *);
void gStatGetPlayerAccessoriesDamgeRaitoToBoss_0x1353768(uint8_t *, R5900Context *, PS2Runtime *);
void gstatBootMcSetExistNicoData_0x1353e00(uint8_t *, R5900Context *, PS2Runtime *);
void gstatBootMcSetExistIcoData_0x1353ef8(uint8_t *, R5900Context *, PS2Runtime *);
void gstatBootMcChkExistIcoData_0x1353f08(uint8_t *, R5900Context *, PS2Runtime *);
void jumphokoraflowDemoStart_0x13549a0(uint8_t *, R5900Context *, PS2Runtime *);
void jumphokoraflowDemoEnd_0x13549b0(uint8_t *, R5900Context *, PS2Runtime *);
void jumphokoraGetDemoInfo_0x13549d0(uint8_t *, R5900Context *, PS2Runtime *);
void gcCheckStageLoadFinish_0x1356570(uint8_t *, R5900Context *, PS2Runtime *);
void opflowOp1End_0x1357648(uint8_t *, R5900Context *, PS2Runtime *);
void opflowOp2Start_0x1357660(uint8_t *, R5900Context *, PS2Runtime *);
void opflowOp2End_0x1357678(uint8_t *, R5900Context *, PS2Runtime *);
void opflowChkTitleDemoStart_0x13576a8(uint8_t *, R5900Context *, PS2Runtime *);
void opflowTitleDmoeEnd_0x13576c0(uint8_t *, R5900Context *, PS2Runtime *);
void opflowChkAbort_0x13576f8(uint8_t *, R5900Context *, PS2Runtime *);
void opflowChkLoadStart_0x1357708(uint8_t *, R5900Context *, PS2Runtime *);
void getPlayerHp_0x1358248(uint8_t *, R5900Context *, PS2Runtime *);
void getPlayerGrip_0x13584e8(uint8_t *, R5900Context *, PS2Runtime *);
void initPowerWork_0x1358778(uint8_t *, R5900Context *, PS2Runtime *);
void resetAttackPower_0x1358788(uint8_t *, R5900Context *, PS2Runtime *);
void getAttackPowerRatio_0x1358798(uint8_t *, R5900Context *, PS2Runtime *);
void setFullPower_0x1358840(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_01358878_0x1358878(uint8_t *, R5900Context *, PS2Runtime *);
void getAreaSize_0x135d740(uint8_t *, R5900Context *, PS2Runtime *);
void getPosOnMap_0x135d9c0(uint8_t *, R5900Context *, PS2Runtime *);
void getSeamlessStageHighModelDispDistDefault_0x135dae8(uint8_t *, R5900Context *, PS2Runtime *);
void getSeamlessStageMiddleModelDispDistDefault_0x135daf8(uint8_t *, R5900Context *, PS2Runtime *);
void getSeamlessStageEnv_0x135dd58(uint8_t *, R5900Context *, PS2Runtime *);
void forceLoadSeamlessStage_0x135df88(uint8_t *, R5900Context *, PS2Runtime *);
void SetSeamlessStageControlObject_0x135df98(uint8_t *, R5900Context *, PS2Runtime *);
void PauseSeamlessStageManager_0x135e138(uint8_t *, R5900Context *, PS2Runtime *);
void getStageIDWithOffset_0x135e280(uint8_t *, R5900Context *, PS2Runtime *);
void isSeamlessStage_0x135e608(uint8_t *, R5900Context *, PS2Runtime *);
void getSpecialEffectObjWork_0x135efb0(uint8_t *, R5900Context *, PS2Runtime *);
void GetWorldLayoutSheetSegHeader_0x1365d08(uint8_t *, R5900Context *, PS2Runtime *);
void stagemanager_getSegmentVariation_0x1366b60(uint8_t *, R5900Context *, PS2Runtime *);
void initWorldLayout_0x1366d00(uint8_t *, R5900Context *, PS2Runtime *);
void bgmEnvTickProckMask_0x136a2d0(uint8_t *, R5900Context *, PS2Runtime *);
void bossNormalHook_0x136a378(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0136A388_0x136a388(uint8_t *, R5900Context *, PS2Runtime *);
void bgmPlay_0x136aa38(uint8_t *, R5900Context *, PS2Runtime *);
void bgmStop_0x136aa50(uint8_t *, R5900Context *, PS2Runtime *);
void bgmStopChk_0x136aa70(uint8_t *, R5900Context *, PS2Runtime *);
void bgmChangeVol_0x136aad0(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0136E4F8_0x136e4f8(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0136E7A0_0x136e7a0(uint8_t *, R5900Context *, PS2Runtime *);
void nico_IK_idDetect_0x13757f8(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0137B738_0x137b738(uint8_t *, R5900Context *, PS2Runtime *);
void menuSelected_0x137b800(uint8_t *, R5900Context *, PS2Runtime *);
void GetDebugDispType_0x137c310(uint8_t *, R5900Context *, PS2Runtime *);
void is_LwsOrientObj_0x137e9f0(uint8_t *, R5900Context *, PS2Runtime *);
void CheckDeathTentacle_0x1384de0(uint8_t *, R5900Context *, PS2Runtime *);
void getEffectBloodWorkSize_0x1388048(uint8_t *, R5900Context *, PS2Runtime *);
void getWeakPointEffectIntensity_0x1388060(uint8_t *, R5900Context *, PS2Runtime *);
void getTriggerPointEffectIntensity_0x1388080(uint8_t *, R5900Context *, PS2Runtime *);
void effectClearDamageWork_0x13885f0(uint8_t *, R5900Context *, PS2Runtime *);
void effectGetDamageWork_0x1388600(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_013886B8_0x13886b8(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0138F138_0x138f138(uint8_t *, R5900Context *, PS2Runtime *);
void setHorseAIStopFlag_0x1395e00(uint8_t *, R5900Context *, PS2Runtime *);
void getHorseStandByMode_0x1395e10(uint8_t *, R5900Context *, PS2Runtime *);
void SCRFuncHorseStandByFlag_0x1396328(uint8_t *, R5900Context *, PS2Runtime *);
void ColCont_Reset_0x139a878(uint8_t *, R5900Context *, PS2Runtime *);
void ColCont2_IsColStatus_0x139aa00(uint8_t *, R5900Context *, PS2Runtime *);
void ColCont2_IsEventColStatus_0x139aa50(uint8_t *, R5900Context *, PS2Runtime *);
void MotSpdCtrl_Reset_0x139ac08(uint8_t *, R5900Context *, PS2Runtime *);
void MotSpdCtrl_SetParam_0x139ac60(uint8_t *, R5900Context *, PS2Runtime *);
void inInNowLoadingEffect_0x139e988(uint8_t *, R5900Context *, PS2Runtime *);
void DirectTurn_Reset_0x13a75f8(uint8_t *, R5900Context *, PS2Runtime *);
void is_doing_nico_sight_on_0x13aa380(uint8_t *, R5900Context *, PS2Runtime *);
void getPlayerLastAttrStatus_0x13b53b0(uint8_t *, R5900Context *, PS2Runtime *);
void getPlayerLastParentObj_0x13b53c0(uint8_t *, R5900Context *, PS2Runtime *);
void nico_setPlayerDemoAdditionClothCollisionFloorTable1_0x13ba418(uint8_t *, R5900Context *, PS2Runtime *);
void nico_setPlayerDemoAdditionClothCollisionRightArm_0x13ba458(uint8_t *, R5900Context *, PS2Runtime *);
void nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep_0x13ba4b0(uint8_t *, R5900Context *, PS2Runtime *);
void nico_setPlayerDemoAdditionClothCollisionRightHandAndSword_0x13ba508(uint8_t *, R5900Context *, PS2Runtime *);
void nico_resetPlayerDemoAdditionClothCollision_0x13ba768(uint8_t *, R5900Context *, PS2Runtime *);
void player_initSlipEffect_0x13cd5f8(uint8_t *, R5900Context *, PS2Runtime *);
void bossCloudStart_0x13d0ab8(uint8_t *, R5900Context *, PS2Runtime *);
void bossDemoPlayerBreakDownAccept_0x13d0bc0(uint8_t *, R5900Context *, PS2Runtime *);
void bossDemoPlayerBreakDownEnd_0x13d0bd0(uint8_t *, R5900Context *, PS2Runtime *);
void AI_InitAnimalOptimize_0x13d38a0(uint8_t *, R5900Context *, PS2Runtime *);
void AI_InitAnimalWork_0x13d3a48(uint8_t *, R5900Context *, PS2Runtime *);
void AI_SetAnimalWorkParam_0x13d3a68(uint8_t *, R5900Context *, PS2Runtime *);
void AI_InitGexCommonWork_0x13d3a70(uint8_t *, R5900Context *, PS2Runtime *);
void AI_InitSurpriseArrow_0x13d3a88(uint8_t *, R5900Context *, PS2Runtime *);
void AI_SetSurprisedArea_0x13d3a98(uint8_t *, R5900Context *, PS2Runtime *);
void AI_UpdateVelocity_0x13d3da0(uint8_t *, R5900Context *, PS2Runtime *);
void AI_GetAccelB_0x13d4008(uint8_t *, R5900Context *, PS2Runtime *);
void AI_GetAccelA_0x13d4060(uint8_t *, R5900Context *, PS2Runtime *);
void AI_GetAccelA_at0_0x13d40a8(uint8_t *, R5900Context *, PS2Runtime *);
void AI_GetAccelB_at0_0x13d40f0(uint8_t *, R5900Context *, PS2Runtime *);
void AI_GetAccelA3_0x13d4128(uint8_t *, R5900Context *, PS2Runtime *);
void AI_GetAccelB3_0x13d4298(uint8_t *, R5900Context *, PS2Runtime *);
void AI_GetAccelC3_0x13d43f0(uint8_t *, R5900Context *, PS2Runtime *);
void AI_GetTimeFromAccelC3_0x13d4540(uint8_t *, R5900Context *, PS2Runtime *);
void AI_GetVelocity3_0x13d45f0(uint8_t *, R5900Context *, PS2Runtime *);
void AI_GetAreaDistScale_0x13d4ce0(uint8_t *, R5900Context *, PS2Runtime *);
void AI_GetAreaDistScale2_0x13d4d08(uint8_t *, R5900Context *, PS2Runtime *);
void AI_GetNegaVector_0x13d5300(uint8_t *, R5900Context *, PS2Runtime *);
void Kite_SetAnimalID_KitePathWork_0x13e7c00(uint8_t *, R5900Context *, PS2Runtime *);
void Kite_SetEventIDList_0x13e7c08(uint8_t *, R5900Context *, PS2Runtime *);
void Kite_InitEventCheck_0x13e7c28(uint8_t *, R5900Context *, PS2Runtime *);
void Kite_ResetEventFrameCheck_0x13e7c40(uint8_t *, R5900Context *, PS2Runtime *);
void Kite_StartEventCheck_0x13e7c50(uint8_t *, R5900Context *, PS2Runtime *);
void Kite_EndEventCheck_0x13e7c68(uint8_t *, R5900Context *, PS2Runtime *);
void Kite_SucceedKitePathWork_0x13e7cf8(uint8_t *, R5900Context *, PS2Runtime *);
void setSmallManagerSystemLock_0x13f0f90(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_013F1190_0x13f1190(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_013F1938_0x13f1938(uint8_t *, R5900Context *, PS2Runtime *);
void getNowExecEventScriptObj_0x13f62c8(uint8_t *, R5900Context *, PS2Runtime *);
void setEventScriptEnable_0x13f62f0(uint8_t *, R5900Context *, PS2Runtime *);
void setPlayerStatusSwitch_0x13fa530(uint8_t *, R5900Context *, PS2Runtime *);
void startAttackEffect_0x13fa628(uint8_t *, R5900Context *, PS2Runtime *);
void bosslifebar_display_0x13fa930(uint8_t *, R5900Context *, PS2Runtime *);
void bosslifebar_resethp_0x13fa968(uint8_t *, R5900Context *, PS2Runtime *);
void PlayerSprStatusEnd_0x13fab00(uint8_t *, R5900Context *, PS2Runtime *);
void BossSprStatusEnd_0x13fab68(uint8_t *, R5900Context *, PS2Runtime *);
void GetSwordFlareHitPlaneAttribute_0x13ff148(uint8_t *, R5900Context *, PS2Runtime *);
void getSelectWeapon_0x1407310(uint8_t *, R5900Context *, PS2Runtime *);
void getSprLogWorkAddress_0x140ae40(uint8_t *, R5900Context *, PS2Runtime *);
void getSprLogStatusAddress_0x140ae58(uint8_t *, R5900Context *, PS2Runtime *);
void initPauseMenuMap_0x140af68(uint8_t *, R5900Context *, PS2Runtime *);
void setLoadMapOffset_0x140afb0(uint8_t *, R5900Context *, PS2Runtime *);
void isInLoadWait_0x140b0c0(uint8_t *, R5900Context *, PS2Runtime *);
void LoadWaitCancel_0x140b0d0(uint8_t *, R5900Context *, PS2Runtime *);
void acted_camera_warp_0x140ee50(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0140FE00_0x140fe00(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0140FE20_0x140fe20(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0140FE50_0x140fe50(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0140FE70_0x140fe70(uint8_t *, R5900Context *, PS2Runtime *);
void reset_time_interp_param_camera_dist_to_look_at_0x1411448(uint8_t *, R5900Context *, PS2Runtime *);
void is_acting_rewind_camera_dist_to_look_at_0x1411480(uint8_t *, R5900Context *, PS2Runtime *);
void get_rewind_begin_dist_to_target_camera_dist_to_look_at_0x1411490(uint8_t *, R5900Context *, PS2Runtime *);
void end_rewind_camera_dist_to_look_at_0x14114b0(uint8_t *, R5900Context *, PS2Runtime *);
void is_leave_camera_dist_to_look_at_0x14114b8(uint8_t *, R5900Context *, PS2Runtime *);
void request_end_camera_pause_rise_0x1412a60(uint8_t *, R5900Context *, PS2Runtime *);
void is_end_camera_pause_rise_0x1412a70(uint8_t *, R5900Context *, PS2Runtime *);
void get_begin_interp_finish_time_camera_pause_rise_0x1412a80(uint8_t *, R5900Context *, PS2Runtime *);
void get_place_status_camera_place_status_0x1413340(uint8_t *, R5900Context *, PS2Runtime *);
void get_manage_obj_camera_place_status_0x1413348(uint8_t *, R5900Context *, PS2Runtime *);
void get_hit_camera_region_camera_place_status_0x1413408(uint8_t *, R5900Context *, PS2Runtime *);
void get_on_boss_camera_col_attr_camera_place_status_0x14134b8(uint8_t *, R5900Context *, PS2Runtime *);
void is_approach_rise_ok_camera_place_status_0x14134d0(uint8_t *, R5900Context *, PS2Runtime *);
void is_cliff_rise_delay_camera_place_status_0x14135b8(uint8_t *, R5900Context *, PS2Runtime *);
void act_horse_look_at_ofst_decrease_camera_place_status_0x1413668(uint8_t *, R5900Context *, PS2Runtime *);
void act_look_at_ofst_cut_camera_place_status_0x14136b8(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_01413708_0x1413708(uint8_t *, R5900Context *, PS2Runtime *);
void CAM_get_interp_slope_pitch_ofst_0x1414200(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_014144D0_0x14144d0(uint8_t *, R5900Context *, PS2Runtime *);
void get_attr_camera_target_lost_angle_0x1414e60(uint8_t *, R5900Context *, PS2Runtime *);
void set_parameter_camera_target_visible_angle_manager_0x1415900(uint8_t *, R5900Context *, PS2Runtime *);
void end_get_yaw_pitch_camera_target_visible_angle_manager_0x1415a40(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_01415CA0_0x1415ca0(uint8_t *, R5900Context *, PS2Runtime *);
void CAM_copy_camera_base_data_0x141a108(uint8_t *, R5900Context *, PS2Runtime *);
void CAM_interp_reset_aim_rot_common_0x141a160(uint8_t *, R5900Context *, PS2Runtime *);
void CAM_motion_kind_is_look_around_motion_target_0x141a658(uint8_t *, R5900Context *, PS2Runtime *);
void CAM_motion_kind_is_accept_auto_rot_motion_target_0x141a678(uint8_t *, R5900Context *, PS2Runtime *);
void CAM_get_target_obj_0x141a7b8(uint8_t *, R5900Context *, PS2Runtime *);
void CAM_get_target_riding_obj_0x141a7c0(uint8_t *, R5900Context *, PS2Runtime *);
void CAM_get_ground_contact_obj_0x141a7c8(uint8_t *, R5900Context *, PS2Runtime *);
void CAM_is_visible_now_target_visibility_0x141aa80(uint8_t *, R5900Context *, PS2Runtime *);
void CAM_is_return_cam_posi_target_visibility_0x141aa90(uint8_t *, R5900Context *, PS2Runtime *);
void CAM_reset_camera_warp_cntrl_0x141aad0(uint8_t *, R5900Context *, PS2Runtime *);
void CAM_set_invisible_warp_apply_range_camera_warp_cntrl_0x141aca8(uint8_t *, R5900Context *, PS2Runtime *);
void CAM_act_warp_order_camera_warp_cntrl_0x141acb8(uint8_t *, R5900Context *, PS2Runtime *);
void CAM_is_acting_view_cut_avoid_cntrl_0x141b010(uint8_t *, R5900Context *, PS2Runtime *);
void CAM_set_param_view_cut_avoid_cntrl_0x141b020(uint8_t *, R5900Context *, PS2Runtime *);
void CAM_reset_obstacle_avoid_cntrl_0x141b030(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0141B428_0x141b428(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0141B480_0x141b480(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0141B978_0x141b978(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0141B988_0x141b988(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0141BB20_0x141bb20(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0141BCF8_0x141bcf8(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0141C0A8_0x141c0a8(uint8_t *, R5900Context *, PS2Runtime *);
void get_view_angle_camera_view_angle_cntrl_0x141c9b0(uint8_t *, R5900Context *, PS2Runtime *);
void get_camera_obj_0x141cd68(uint8_t *, R5900Context *, PS2Runtime *);
void get_player_collision_group_cameraman_0x141ce48(uint8_t *, R5900Context *, PS2Runtime *);
void is_camera_target_change_0x141ce80(uint8_t *, R5900Context *, PS2Runtime *);
void is_camera_target_debug_move_0x141ce98(uint8_t *, R5900Context *, PS2Runtime *);
void get_main_cameraman_0x141d370(uint8_t *, R5900Context *, PS2Runtime *);
void reset_game_camera_0x1424e18(uint8_t *, R5900Context *, PS2Runtime *);
void get_game_camera_cur_mode_0x1424e28(uint8_t *, R5900Context *, PS2Runtime *);
void is_reset_or_lws_movie_game_camera_0x1424e30(uint8_t *, R5900Context *, PS2Runtime *);
void reset_game_camera_standby_flag_0x1425028(uint8_t *, R5900Context *, PS2Runtime *);
void set_object_interest_mode_target_game_camera_0x1425030(uint8_t *, R5900Context *, PS2Runtime *);
void get_object_interest_mode_target_game_camera_0x1425038(uint8_t *, R5900Context *, PS2Runtime *);
void begin_object_interest_game_camera_0x1425040(uint8_t *, R5900Context *, PS2Runtime *);
void begin_stream_lws_movie_playing_game_camera_0x14252d8(uint8_t *, R5900Context *, PS2Runtime *);
void end_stream_lws_movie_playing_game_camera_0x14252e8(uint8_t *, R5900Context *, PS2Runtime *);
void is_view_angle_exist_lws_anime_mode_base_0x1425548(uint8_t *, R5900Context *, PS2Runtime *);
void get_view_angle_lws_anime_mode_base_0x1425568(uint8_t *, R5900Context *, PS2Runtime *);
void getBossInterestKey_0x14256a0(uint8_t *, R5900Context *, PS2Runtime *);
void getInterestKey_0x14256b0(uint8_t *, R5900Context *, PS2Runtime *);
void getZoomKey_0x14256c0(uint8_t *, R5900Context *, PS2Runtime *);
void setBossInterestKey_0x14256d0(uint8_t *, R5900Context *, PS2Runtime *);
void setInterestKey_0x14256e0(uint8_t *, R5900Context *, PS2Runtime *);
void setZoomKey_0x14256f0(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_01425700_0x1425700(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_01425788_0x1425788(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_014257A8_0x14257a8(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_01425AC0_0x1425ac0(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_014262A0_0x14262a0(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_01426B18_0x1426b18(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_01426B20_0x1426b20(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_01427230_0x1427230(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_01428CD0_0x1428cd0(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_014296F8_0x14296f8(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_01429BC0_0x1429bc0(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0142B968_0x142b968(uint8_t *, R5900Context *, PS2Runtime *);
void is_base_mode_manager_update_game_camera_param_manager_0x142c118(uint8_t *, R5900Context *, PS2Runtime *);
void get_interp_time_game_camera_param_manager_0x142c128(uint8_t *, R5900Context *, PS2Runtime *);
void act_camera_cutout_game_camera_param_manager_0x142c248(uint8_t *, R5900Context *, PS2Runtime *);
void drop_camera_cutout_flag_game_camera_param_manager_0x142c270(uint8_t *, R5900Context *, PS2Runtime *);
void constructor_game_camera_param_update_data_manager_0x142c278(uint8_t *, R5900Context *, PS2Runtime *);
void is_already_set_game_camera_param_update_data_manager_0x142c398(uint8_t *, R5900Context *, PS2Runtime *);
void constructor_game_camera_mode_local_parameter_0x142c3b8(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0142C440_0x142c440(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0142C530_0x142c530(uint8_t *, R5900Context *, PS2Runtime *);
void setBossPathColiGroup_0x1431c38(uint8_t *, R5900Context *, PS2Runtime *);
void setHorsePathColiGroup_0x1431c48(uint8_t *, R5900Context *, PS2Runtime *);
void getPathColiGroupByType_0x1431c70(uint8_t *, R5900Context *, PS2Runtime *);
void getPassageWork_0x1431ce0(uint8_t *, R5900Context *, PS2Runtime *);
void getPassageNum_0x1431d18(uint8_t *, R5900Context *, PS2Runtime *);
void setRealColJudgeFunc_0x1431ed0(uint8_t *, R5900Context *, PS2Runtime *);
void getRealColJudgeFunc_0x1431ed8(uint8_t *, R5900Context *, PS2Runtime *);
void setSelfColAndNearMinDist_0x1431ee0(uint8_t *, R5900Context *, PS2Runtime *);
void setStabilizeYPathWork_0x1431f38(uint8_t *, R5900Context *, PS2Runtime *);
void setAngleStabilizeYPathWork_0x1431f40(uint8_t *, R5900Context *, PS2Runtime *);
void setRayByRealColPathWork_0x1431f48(uint8_t *, R5900Context *, PS2Runtime *);
void setPassageWideRayPathWork_0x1431f50(uint8_t *, R5900Context *, PS2Runtime *);
void setExecRayChkPathWork_0x1431f58(uint8_t *, R5900Context *, PS2Runtime *);
void setForceRouteAttrPathWork_0x1431fa8(uint8_t *, R5900Context *, PS2Runtime *);
void setRouteColCheckPathWork_0x1431fb0(uint8_t *, R5900Context *, PS2Runtime *);
void setRouteLockPathWork_0x1431fb8(uint8_t *, R5900Context *, PS2Runtime *);
void setPlayerWayColCheckPathWork_0x1431fc0(uint8_t *, R5900Context *, PS2Runtime *);
void setFollowModePathWork_0x1431fc8(uint8_t *, R5900Context *, PS2Runtime *);
void setUserPathMode_0x1432018(uint8_t *, R5900Context *, PS2Runtime *);
void setPassageRangeData_0x1432020(uint8_t *, R5900Context *, PS2Runtime *);
void setAttainRangeStruct_0x1432050(uint8_t *, R5900Context *, PS2Runtime *);
void setCreateTempAttain_0x14320b0(uint8_t *, R5900Context *, PS2Runtime *);
void setAttainModePathWork_0x1432700(uint8_t *, R5900Context *, PS2Runtime *);
void setAttainRadPathWork_0x1432708(uint8_t *, R5900Context *, PS2Runtime *);
void getPathInfo_0x1432710(uint8_t *, R5900Context *, PS2Runtime *);
void getWayFinish_0x1432740(uint8_t *, R5900Context *, PS2Runtime *);
void getPathStatus_0x1432760(uint8_t *, R5900Context *, PS2Runtime *);
void getLastPassagePointIdx_0x1432808(uint8_t *, R5900Context *, PS2Runtime *);
void getLastPassageAreaIdx_0x1432810(uint8_t *, R5900Context *, PS2Runtime *);
void getNowPassagePointIdx_0x1432818(uint8_t *, R5900Context *, PS2Runtime *);
void getNowPassageAreaIdx_0x1432820(uint8_t *, R5900Context *, PS2Runtime *);
void setSearchRadius_0x14328a8(uint8_t *, R5900Context *, PS2Runtime *);
void setSearchPointMax_0x14328d0(uint8_t *, R5900Context *, PS2Runtime *);
void setPathRayWideParam_0x14328e8(uint8_t *, R5900Context *, PS2Runtime *);
void resetPassageWork_0x1433120(uint8_t *, R5900Context *, PS2Runtime *);
void getColiGroupByUserPathWork_0x1433f60(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_01434CF8_0x1434cf8(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_01434F90_0x1434f90(uint8_t *, R5900Context *, PS2Runtime *);
void setUserPathExMode_0x14359c8(uint8_t *, R5900Context *, PS2Runtime *);
void setUserPathGroupID_0x14359d0(uint8_t *, R5900Context *, PS2Runtime *);
void setGPSelectMode_0x1435a50(uint8_t *, R5900Context *, PS2Runtime *);
void setForceInitPathEx_0x1435a58(uint8_t *, R5900Context *, PS2Runtime *);
void setGpReferencePathEx_0x1435a60(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_01435EF0_0x1435ef0(uint8_t *, R5900Context *, PS2Runtime *);
void _setExecBaseMoveWork_0x1437a60(uint8_t *, R5900Context *, PS2Runtime *);
void _setStopCtrlModeBaseMoveWork_0x1437a68(uint8_t *, R5900Context *, PS2Runtime *);
void _getStopCtrlModeBaseMoveWork_0x1437a70(uint8_t *, R5900Context *, PS2Runtime *);
void _setBackVolumeBaseMoveWork_0x1437a78(uint8_t *, R5900Context *, PS2Runtime *);
void _setSlideVolumeBaseMoveWork_0x1437a80(uint8_t *, R5900Context *, PS2Runtime *);
void _setAttainFlagBaseMoveWork_0x1437b88(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_01438448_0x1438448(uint8_t *, R5900Context *, PS2Runtime *);
void resetRouteAttackBirdCtrlWork_0x143d5c8(uint8_t *, R5900Context *, PS2Runtime *);
void setFlapWingBirdCtrlWork_0x143d5d8(uint8_t *, R5900Context *, PS2Runtime *);
void setHoveringBirdCtrlWork_0x143d5e0(uint8_t *, R5900Context *, PS2Runtime *);
void setHoverAttackBirdCtrlWork_0x143d5e8(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0143D660_0x143d660(uint8_t *, R5900Context *, PS2Runtime *);
void setDashFastLegCtrlWork_0x1440ef0(uint8_t *, R5900Context *, PS2Runtime *);
void setFinalAttainWalkFastLegCtrlWork_0x1440ef8(uint8_t *, R5900Context *, PS2Runtime *);
void setAllowMaxSpeedFastLegCtrlWork_0x1440f00(uint8_t *, R5900Context *, PS2Runtime *);
void setBackFastLegCtrlWork_0x1440f18(uint8_t *, R5900Context *, PS2Runtime *);
void setNotFastTurnFastLegCtrlWork_0x1440f20(uint8_t *, R5900Context *, PS2Runtime *);
void setRunStopTurnFastLegCtrlWork_0x1440f28(uint8_t *, R5900Context *, PS2Runtime *);
void setWalkStopTurnFastLegCtrlWork_0x1440f30(uint8_t *, R5900Context *, PS2Runtime *);
void setCurveCollisionFastLegCtrlWork_0x1440f38(uint8_t *, R5900Context *, PS2Runtime *);
void setExecGazeCtrlWork_0x14418d0(uint8_t *, R5900Context *, PS2Runtime *);
void setViewJudgeGazeCtrlWork_0x14418d8(uint8_t *, R5900Context *, PS2Runtime *);
void setNextDistGazeCtrlWork_0x14418e0(uint8_t *, R5900Context *, PS2Runtime *);
void setValidPosGazeCtrlWork_0x14418e8(uint8_t *, R5900Context *, PS2Runtime *);
void setBirdModeGazeCtrlWork_0x1441968(uint8_t *, R5900Context *, PS2Runtime *);
void setGazeCoffGazeCtrlWork_0x1441970(uint8_t *, R5900Context *, PS2Runtime *);
void setDashHorseCtrlWork_0x14444d0(uint8_t *, R5900Context *, PS2Runtime *);
void setWallStopHorseCtrlWork_0x14444d8(uint8_t *, R5900Context *, PS2Runtime *);
void setLimitModeHorseCtrlWork_0x14444e0(uint8_t *, R5900Context *, PS2Runtime *);
void setFinalAttainWalkHorseCtrlWork_0x14444e8(uint8_t *, R5900Context *, PS2Runtime *);
void setAllowMaxSpeedHorseCtrlWork_0x14444f0(uint8_t *, R5900Context *, PS2Runtime *);
void setFreezeHorseCtrlWork_0x1444510(uint8_t *, R5900Context *, PS2Runtime *);
void chkMoveAngle_0x14460a8(uint8_t *, R5900Context *, PS2Runtime *);
void adjustAngleForLimit_0x1446868(uint8_t *, R5900Context *, PS2Runtime *);
void setDashSlowLegCtrlWork_0x1449810(uint8_t *, R5900Context *, PS2Runtime *);
void setStabilizeYSlowLegCtrlWork_0x1449818(uint8_t *, R5900Context *, PS2Runtime *);
void setMoveModeSlowLegCtrlWork_0x1449820(uint8_t *, R5900Context *, PS2Runtime *);
void setMotScaleMaxSlowLegCtrlWork_0x1449828(uint8_t *, R5900Context *, PS2Runtime *);
void setGuardModeSlowLegCtrlWork_0x1449838(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_014498B8_0x14498b8(uint8_t *, R5900Context *, PS2Runtime *);
void setAttainSpeedWormCtrlWork_0x144cc60(uint8_t *, R5900Context *, PS2Runtime *);
void setAttackParamWormCtrlWork_0x144cc98(uint8_t *, R5900Context *, PS2Runtime *);
void setRotParamWormCtrlWork_0x144cd18(uint8_t *, R5900Context *, PS2Runtime *);
void setChkKeepHitWormCtrlWork_0x144cd38(uint8_t *, R5900Context *, PS2Runtime *);
void setRotColCheckWormCtrlWork_0x144cd40(uint8_t *, R5900Context *, PS2Runtime *);
void setObstacleWormCtrlWork_0x144cd50(uint8_t *, R5900Context *, PS2Runtime *);
void setSelfEvasionUpWormCtrlWork_0x144cd58(uint8_t *, R5900Context *, PS2Runtime *);
void setTypeWormCtrlWork_0x144cd60(uint8_t *, R5900Context *, PS2Runtime *);
void setFallGravCoffWormCtrlWork_0x144cd68(uint8_t *, R5900Context *, PS2Runtime *);
void setMaxFallSpeedWormCtrlWork_0x144cd70(uint8_t *, R5900Context *, PS2Runtime *);
void setGroundFrictionCoffWormCtrlWork_0x144cd78(uint8_t *, R5900Context *, PS2Runtime *);
void setUnderFrictionCoffWormCtrlWork_0x144cd80(uint8_t *, R5900Context *, PS2Runtime *);
void setWorldPitchLimitWormCtrlWork_0x144cd88(uint8_t *, R5900Context *, PS2Runtime *);
void setColOffsetJudgeFunc_0x144cde8(uint8_t *, R5900Context *, PS2Runtime *);
void gamecore_sub_0144CEA8_0x144cea8(uint8_t *, R5900Context *, PS2Runtime *);
void createArrowThrustWork_0x144d3a0(uint8_t *, R5900Context *, PS2Runtime *);
void SCRConditionChkDisplayOmakeCompleteAlert_0x1459a50(uint8_t *, R5900Context *, PS2Runtime *);
void setScrDemoMangerFinishCallback_0x145ae68(uint8_t *, R5900Context *, PS2Runtime *);
void initInterestWork_0x145c100(uint8_t *, R5900Context *, PS2Runtime *);
void getInterestExec_0x145c118(uint8_t *, R5900Context *, PS2Runtime *);
void setPerceptionParam_0x145c990(uint8_t *, R5900Context *, PS2Runtime *);
void setGoingAngleGazeIKWork_0x14617b8(uint8_t *, R5900Context *, PS2Runtime *);
void setSubParamGazeIKWork_0x14617f0(uint8_t *, R5900Context *, PS2Runtime *);
void setGazeModeGazeIKWork_0x1461808(uint8_t *, R5900Context *, PS2Runtime *);
void setExecRootQuatGazeIKWork_0x1461820(uint8_t *, R5900Context *, PS2Runtime *);
void setExecGazeIKWork_0x1461838(uint8_t *, R5900Context *, PS2Runtime *);
void initTailIKWork_0x14621b8(uint8_t *, R5900Context *, PS2Runtime *);
void setWormIKBoundDynamics_0x14647e0(uint8_t *, R5900Context *, PS2Runtime *);
void setWormIKBankInterpSec_0x1464820(uint8_t *, R5900Context *, PS2Runtime *);
void getSScriptWork_0x1465308(uint8_t *, R5900Context *, PS2Runtime *);

namespace z2x
{


uint32_t SetHeapStartPoint(PS2Runtime *rt, uint32_t a0, uint32_t gp)
{
    static z2x::Fn s_fn{0x101a30u, "SetHeapStartPoint", &SetHeapStartPoint_0x101a30, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(28, z2f::sx64(gp))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::SetHeapStartPoint(a0);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetHeapCurrentPoint(PS2Runtime *rt, uint32_t gp)
{
    static z2x::Fn s_fn{0x101a48u, "GetHeapCurrentPoint", &GetHeapCurrentPoint_0x101a48, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(28, z2f::sx64(gp))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetHeapCurrentPoint();
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t LoaderSysCheckCDBootMode(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x102fe0u, "LoaderSysCheckCDBootMode", &LoaderSysCheckCDBootMode_0x102fe0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::LoaderSysCheckCDBootMode();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

void LoaderSysSendAbort(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1032f0u, "LoaderSysSendAbort", &LoaderSysSendAbort_0x1032f0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::LoaderSysSendAbort();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

void LoaderSysFlushPrint(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1032f8u, "LoaderSysFlushPrint", &LoaderSysFlushPrint_0x1032f8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::LoaderSysFlushPrint();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint32_t LoaderSysGetBootArg(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x103ca8u, "LoaderSysGetBootArg", &LoaderSysGetBootArg_0x103ca8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::LoaderSysGetBootArg();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

void LoaderSysHookPoint(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x103e90u, "LoaderSysHookPoint", &LoaderSysHookPoint_0x103e90, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::LoaderSysHookPoint();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

void initmemprintf(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x104088u, "initmemprintf", &initmemprintf_0x104088, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::initmemprintf();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint32_t padSysGet(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x104e78u, "padSysGet", &padSysGet_0x104e78, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::padSysGet(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void LoaderSysSetPowerOffCallBackFunc(PS2Runtime *rt, uint32_t a0, uint32_t gp)
{
    static z2x::Fn s_fn{0x104f58u, "LoaderSysSetPowerOffCallBackFunc", &LoaderSysSetPowerOffCallBackFunc_0x104f58, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(28, z2f::sx64(gp))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::LoaderSysSetPowerOffCallBackFunc(a0);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void SetLocate(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t gp)
{
    static z2x::Fn s_fn{0x106380u, "SetLocate", &SetLocate_0x106380, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(28, z2f::sx64(gp))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::SetLocate(a0, a1);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
}

uint32_t PutChar(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t gp)
{
    static z2x::Fn s_fn{0x106b58u, "PutChar", &PutChar_0x106b58, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(28, z2f::sx64(gp))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::PutChar(a0, a1);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t sub_00107D90(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x107d90u, "sub_00107D90", &sub_00107D90_0x107d90, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::sub_00107D90(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t sub_00109268(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x109268u, "sub_00109268", &sub_00109268_0x109268, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sub_00109268(z2c::S0368{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t ps2___sceKernlGetEhSemaId(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10fbe8u, "ps2___sceKernlGetEhSemaId", &__sceKernlGetEhSemaId_0x10fbe8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::ps2___sceKernlGetEhSemaId();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetTimerPreScaleFactor(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x110640u, "GetTimerPreScaleFactor", &GetTimerPreScaleFactor_0x110640, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetTimerPreScaleFactor();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sub_00110998(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x110998u, "sub_00110998", &sub_00110998_0x110998, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sub_00110998(z2c::S0513{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iGetTimerUsedUnusedCounters(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x110ef0u, "iGetTimerUsedUnusedCounters", &iGetTimerUsedUnusedCounters_0x110ef0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iGetTimerUsedUnusedCounters(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sceSifRemoveRebootNotifyHandler(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x111c50u, "sceSifRemoveRebootNotifyHandler", &sceSifRemoveRebootNotifyHandler_0x111c50, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sceSifRemoveRebootNotifyHandler(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t ioctl(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x111fc0u, "ioctl", &ioctl_0x111fc0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::ioctl();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t isatty(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x112080u, "isatty", &isatty_0x112080, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::isatty();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sub_00112358(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x112358u, "sub_00112358", &sub_00112358_0x112358, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sub_00112358(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sub_00112380(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x112380u, "sub_00112380", &sub_00112380_0x112380, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sub_00112380(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sub_001123C0(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1123c0u, "sub_001123C0", &sub_001123C0_0x1123c0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sub_001123C0(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sub_001128A0(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1128a0u, "sub_001128A0", &sub_001128A0_0x1128a0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sub_001128A0(z2c::S0612{a0}, z2c::S0613{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sub_001128C0(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1128c0u, "sub_001128C0", &sub_001128C0_0x1128c0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sub_001128C0(z2c::S0614{a0}, z2c::S0615{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t sub_001148B8(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1148b8u, "sub_001148B8", &sub_001148B8_0x1148b8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::sub_001148B8(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint64_t _sceCdSC(PS2Runtime *rt, uint32_t a1, uint64_t a0)
{
    static z2x::Fn s_fn{0x117a00u, "_sceCdSC", &_sceCdSC_0x117a00, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::_sceCdSC(z2c::S0711{a1}, a0);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t sub_00119AA0(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x119aa0u, "sub_00119AA0", &sub_00119AA0_0x119aa0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sub_00119AA0(z2c::S0757{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t ps2__SceMcComGetSysInfo(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x120f18u, "ps2__SceMcComGetSysInfo", &_SceMcComGetSysInfo_0x120f18, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::ps2__SceMcComGetSysInfo(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t sceNetcnfifSetFNoDecode(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x122448u, "sceNetcnfifSetFNoDecode", &sceNetcnfifSetFNoDecode_0x122448, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::sceNetcnfifSetFNoDecode(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t ps2___unpack_f(PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x127048u, "ps2___unpack_f", &__unpack_f_0x127048, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::ps2___unpack_f(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t ps2___pack_d(PS2Runtime *rt, uint64_t a0, uint64_t a2)
{
    static z2x::Fn s_fn{0x1270d8u, "ps2___pack_d", &__pack_d_0x1270d8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(6, a2)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::ps2___pack_d(a0, a2);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

a1::RetVF ps2___pack_f(PS2Runtime *rt, uint64_t a0, uint64_t a2)
{
    static z2x::Fn s_fn{0x127390u, "ps2___pack_f", &__pack_f_0x127390, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(6, a2)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::ps2___pack_f(a0, a2);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t ps2___errno(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x127528u, "ps2___errno", &__errno_0x127528, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::ps2___errno();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t sub_00128B00(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x128b00u, "sub_00128B00", &sub_00128B00_0x128b00, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::sub_00128B00();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

uint32_t sub_0012D7F0(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    static z2x::Fn s_fn{0x12d7f0u, "sub_0012D7F0", &sub_0012D7F0_0x12d7f0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2)), z2x::gpr(7, z2f::sx64(a3))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sub_0012D7F0(z2c::S0994{a0}, a1, a2, a3);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t _localeconv_r(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x12e520u, "_localeconv_r", &_localeconv_r_0x12e520, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::_localeconv_r();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t _hi0bits(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x12eaf8u, "_hi0bits", &_hi0bits_0x12eaf8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::_hi0bits(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t _lo0bits(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x12eb78u, "_lo0bits", &_lo0bits_0x12eb78, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::_lo0bits(z2c::S1024{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t isnan(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x12fa00u, "isnan", &isnan_0x12fa00, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::isnan(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

void iosCdStStop(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1ace28u, "iosCdStStop", &iosCdStStop_0x1ace28, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::iosCdStStop();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint64_t iosCdStSkip(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1acf40u, "iosCdStSkip", &iosCdStSkip_0x1acf40, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::iosCdStSkip(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t iosCdSetErrorCallback(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1acfb8u, "iosCdSetErrorCallback", &iosCdSetErrorCallback_0x1acfb8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosCdSetErrorCallback(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosCdSetMode(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1acfd0u, "iosCdSetMode", &iosCdSetMode_0x1acfd0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosCdSetMode(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void iosInitDebPc(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1ad140u, "iosInitDebPc", &iosInitDebPc_0x1ad140, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::iosInitDebPc();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

void iosStopPc(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1ad148u, "iosStopPc", &iosStopPc_0x1ad148, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::iosStopPc();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

void iosDebPcVsyncCounterCheck(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1ad150u, "iosDebPcVsyncCounterCheck", &iosDebPcVsyncCounterCheck_0x1ad150, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::iosDebPcVsyncCounterCheck();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint64_t iosGetCnt0Pc(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1ad158u, "iosGetCnt0Pc", &iosGetCnt0Pc_0x1ad158, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::iosGetCnt0Pc();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

uint64_t iosGetCnt1Pc(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1ad160u, "iosGetCnt1Pc", &iosGetCnt1Pc_0x1ad160, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::iosGetCnt1Pc();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

void InitDebPc(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1ad168u, "InitDebPc", &InitDebPc_0x1ad168, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::InitDebPc();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint32_t iosGetClock(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1ad1f0u, "iosGetClock", &iosGetClock_0x1ad1f0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosGetClock(z2c::S1076{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosEE2IopEndChk(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1ad948u, "iosEE2IopEndChk", &iosEE2IopEndChk_0x1ad948, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosEE2IopEndChk();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

void iosCreateIopMgr(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1ad950u, "iosCreateIopMgr", &iosCreateIopMgr_0x1ad950, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::iosCreateIopMgr();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint32_t iosGetMallocPtn(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1b0530u, "iosGetMallocPtn", &iosGetMallocPtn_0x1b0530, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosGetMallocPtn(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosGetMallocRootPtnRemainSize(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1b0558u, "iosGetMallocRootPtnRemainSize", &iosGetMallocRootPtnRemainSize_0x1b0558, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosGetMallocRootPtnRemainSize();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t addMemoryDebugCallback(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1b06a8u, "addMemoryDebugCallback", &addMemoryDebugCallback_0x1b06a8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::addMemoryDebugCallback(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getMemorySafetyLockFlag(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1b06b8u, "getMemorySafetyLockFlag", &getMemorySafetyLockFlag_0x1b06b8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getMemorySafetyLockFlag();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

void kernel_sub_001B06C8(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1b06c8u, "kernel_sub_001B06C8", &kernel_sub_001B06C8_0x1b06c8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001B06C8();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

void iosInitMessageSystem(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1b12b0u, "iosInitMessageSystem", &iosInitMessageSystem_0x1b12b0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::iosInitMessageSystem();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

a1::RetVF iosPadGetXZInputLwithThresholdIndepAxis(PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12)
{
    static z2x::Fn s_fn{0x1b2438u, "iosPadGetXZInputLwithThresholdIndepAxis", &iosPadGetXZInputLwithThresholdIndepAxis_0x1b2438, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::iosPadGetXZInputLwithThresholdIndepAxis(z2c::S1250{a0}, z2c::S1251{a1}, f12);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t iosPadEntryTickFunc(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1b27a0u, "iosPadEntryTickFunc", &iosPadEntryTickFunc_0x1b27a0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosPadEntryTickFunc(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void iosCreatePrintMgr(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1b29e8u, "iosCreatePrintMgr", &iosCreatePrintMgr_0x1b29e8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::iosCreatePrintMgr();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint32_t iosGetPrintfMode(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1b29f0u, "iosGetPrintfMode", &iosGetPrintfMode_0x1b29f0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosGetPrintfMode();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

void endSCEDemo(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1b34f0u, "endSCEDemo", &endSCEDemo_0x1b34f0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::endSCEDemo();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint32_t Init_ShockVoiceSet(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1b3c18u, "Init_ShockVoiceSet", &Init_ShockVoiceSet_0x1b3c18, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Init_ShockVoiceSet(z2c::S1308{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t Shock_SetShockVoiceSet(PS2Runtime *rt, uint32_t a1, uint64_t a0)
{
    static z2x::Fn s_fn{0x1b3d10u, "Shock_SetShockVoiceSet", &Shock_SetShockVoiceSet_0x1b3d10, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::Shock_SetShockVoiceSet(a1, a0);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t Init_Player(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1b3d48u, "Init_Player", &Init_Player_0x1b3d48, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Init_Player(z2c::S1311{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void Init_Controler(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1b3d88u, "Init_Controler", &Init_Controler_0x1b3d88, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::Init_Controler(z2c::S1312{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

uint64_t kernel_sub_001B40C8(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1b40c8u, "kernel_sub_001B40C8", &kernel_sub_001B40C8_0x1b40c8, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::kernel_sub_001B40C8();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

void kernel_sub_001B4118(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1b4118u, "kernel_sub_001B4118", &kernel_sub_001B4118_0x1b4118, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001B4118(z2c::S1317{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

uint32_t IosGetMergeDataFileName(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1b5f18u, "IosGetMergeDataFileName", &IosGetMergeDataFileName_0x1b5f18, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::IosGetMergeDataFileName();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetSymbolByIndex(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1b6798u, "GetSymbolByIndex", &GetSymbolByIndex_0x1b6798, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetSymbolByIndex(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t isysGetXffWorkSize(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1b6828u, "isysGetXffWorkSize", &isysGetXffWorkSize_0x1b6828, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::isysGetXffWorkSize(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t isysGetModuleObjMallocSize(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1b6880u, "isysGetModuleObjMallocSize", &isysGetModuleObjMallocSize_0x1b6880, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::isysGetModuleObjMallocSize(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetExecModuleSize(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1b69b8u, "GetExecModuleSize", &GetExecModuleSize_0x1b69b8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetExecModuleSize();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getModuleSize(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1b69c8u, "getModuleSize", &getModuleSize_0x1b69c8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getModuleSize(z2c::S1379{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void isysCreateExceptionThread(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1b7b58u, "isysCreateExceptionThread", &isysCreateExceptionThread_0x1b7b58, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::isysCreateExceptionThread();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

float iosCubicBezier(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x1b7b78u, "iosCubicBezier", &iosCubicBezier_0x1b7b78, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::iosCubicBezier(z2c::S1395{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.f0;
}

float iosFourthBezier(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x1b7c20u, "iosFourthBezier", &iosFourthBezier_0x1b7c20, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::iosFourthBezier(z2c::S1400{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.f0;
}

float iosFloatModulo(PS2Runtime *rt, float f12, float f13)
{
    static z2x::Fn s_fn{0x1b9308u, "iosFloatModulo", &iosFloatModulo_0x1b9308, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::iosFloatModulo(f12, f13);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.f0;
}

uint32_t iosIColToMvecSl(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1ba428u, "iosIColToMvecSl", &iosIColToMvecSl_0x1ba428, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosIColToMvecSl(z2c::S1609{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetCurrentQuaternion(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1bb868u, "GetCurrentQuaternion", &GetCurrentQuaternion_0x1bb868, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetCurrentQuaternion();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetLastQuaternion(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1bb888u, "GetLastQuaternion", &GetLastQuaternion_0x1bb888, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetLastQuaternion();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

float iosGetACos(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1be2e8u, "iosGetACos", &iosGetACos_0x1be2e8, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::iosGetACos(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

float iosGetASin(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1be4d8u, "iosGetASin", &iosGetASin_0x1be4d8, z2x::kRetF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::iosGetASin();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.f0;
}

float iosGetATan2(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1be4e8u, "iosGetATan2", &iosGetATan2_0x1be4e8, z2x::kRetF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::iosGetATan2();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.f0;
}

uint32_t resetArcFuncCall(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1be4f8u, "resetArcFuncCall", &resetArcFuncCall_0x1be4f8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::resetArcFuncCall();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF iosGetTableSin(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1be520u, "iosGetTableSin", &iosGetTableSin_0x1be520, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::iosGetTableSin(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void iosDumpFVector(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1be8e0u, "iosDumpFVector", &iosDumpFVector_0x1be8e0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::iosDumpFVector();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

void iosDumpIVector(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1be8e8u, "iosDumpIVector", &iosDumpIVector_0x1be8e8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::iosDumpIVector();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

float iosGetScaleInverseVector(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1be980u, "iosGetScaleInverseVector", &iosGetScaleInverseVector_0x1be980, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::iosGetScaleInverseVector(z2c::S1828{a0}, z2c::S1829{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.f0;
}

uint64_t iosSetDCViewPort(PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0)
{
    static z2x::Fn s_fn{0x1bf0b0u, "iosSetDCViewPort", &iosSetDCViewPort_0x1bf0b0, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1), z2x::gpr(6, a2), z2x::gpr(7, a3), z2x::gpr(8, t0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::iosSetDCViewPort(a0, a1, a2, a3, t0);
        z2x::run(rt, s_fn, in, 5, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 5, o, nullptr);
    return o.v0;
}

uint32_t iosGetRootDC(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1bf2d8u, "iosGetRootDC", &iosGetRootDC_0x1bf2d8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosGetRootDC();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosGetCurrentDC(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1bf308u, "iosGetCurrentDC", &iosGetCurrentDC_0x1bf308, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosGetCurrentDC();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosGetDCGroup(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1bf420u, "iosGetDCGroup", &iosGetDCGroup_0x1bf420, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosGetDCGroup();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

void kernel_sub_001BF430(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1bf430u, "kernel_sub_001BF430", &kernel_sub_001BF430_0x1bf430, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001BF430();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

void kernel_sub_001BF438(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1bf438u, "kernel_sub_001BF438", &kernel_sub_001BF438_0x1bf438, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001BF438();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint32_t iosDlGetTransAdrs(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1bfb80u, "iosDlGetTransAdrs", &iosDlGetTransAdrs_0x1bfb80, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosDlGetTransAdrs();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosGetPacketPtrPath1(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1bfba8u, "iosGetPacketPtrPath1", &iosGetPacketPtrPath1_0x1bfba8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosGetPacketPtrPath1();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosSetPacketPtrPath1(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1bfbf0u, "iosSetPacketPtrPath1", &iosSetPacketPtrPath1_0x1bfbf0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosSetPacketPtrPath1(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t iosDlChainHead(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1bfc30u, "iosDlChainHead", &iosDlChainHead_0x1bfc30, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::iosDlChainHead(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint64_t iosDlChainHeadCurrent(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1bfdc0u, "iosDlChainHeadCurrent", &iosDlChainHeadCurrent_0x1bfdc0, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::iosDlChainHeadCurrent(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t iosDlGetWorkBufId(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c0138u, "iosDlGetWorkBufId", &iosDlGetWorkBufId_0x1c0138, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosDlGetWorkBufId();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosDlGetTransBufId(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c0150u, "iosDlGetTransBufId", &iosDlGetTransBufId_0x1c0150, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosDlGetTransBufId();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosDlGetEndAdrs(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c0168u, "iosDlGetEndAdrs", &iosDlGetEndAdrs_0x1c0168, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosDlGetEndAdrs();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosDlGetLayerNum(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c02c8u, "iosDlGetLayerNum", &iosDlGetLayerNum_0x1c02c8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosDlGetLayerNum();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosDlCheckAdrs(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1c03b8u, "iosDlCheckAdrs", &iosDlCheckAdrs_0x1c03b8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosDlCheckAdrs(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosDlCheckSize(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c03f0u, "iosDlCheckSize", &iosDlCheckSize_0x1c03f0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosDlCheckSize();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosAllocPacketPtrPath1UnCachedA(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c0480u, "iosAllocPacketPtrPath1UnCachedA", &iosAllocPacketPtrPath1UnCachedA_0x1c0480, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosAllocPacketPtrPath1UnCachedA(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getDispScreenWidth(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c2018u, "getDispScreenWidth", &getDispScreenWidth_0x1c2018, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getDispScreenWidth();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getDispScreenHeight(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c2028u, "getDispScreenHeight", &getDispScreenHeight_0x1c2028, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getDispScreenHeight();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getDrawScreenWidth(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c2038u, "getDrawScreenWidth", &getDrawScreenWidth_0x1c2038, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getDrawScreenWidth();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getDrawScreenHeight(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c2048u, "getDrawScreenHeight", &getDrawScreenHeight_0x1c2048, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getDrawScreenHeight();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t getDispBufferAddressTBP(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c20e8u, "getDispBufferAddressTBP", &getDispBufferAddressTBP_0x1c20e8, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::getDispBufferAddressTBP();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

uint64_t getDispBufferAddressFBP(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c20f0u, "getDispBufferAddressFBP", &getDispBufferAddressFBP_0x1c20f0, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::getDispBufferAddressFBP();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

uint32_t getZBufferAddressTBP(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c2158u, "getZBufferAddressTBP", &getZBufferAddressTBP_0x1c2158, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getZBufferAddressTBP();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getZBufferAddressFBP(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c2178u, "getZBufferAddressFBP", &getZBufferAddressFBP_0x1c2178, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getZBufferAddressFBP();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getScreenOffsetX(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c2208u, "getScreenOffsetX", &getScreenOffsetX_0x1c2208, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getScreenOffsetX();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getScreenOffsetY(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c2218u, "getScreenOffsetY", &getScreenOffsetY_0x1c2218, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getScreenOffsetY();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getAntiAlias(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c2228u, "getAntiAlias", &getAntiAlias_0x1c2228, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getAntiAlias();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getProgressiveMode(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c2238u, "getProgressiveMode", &getProgressiveMode_0x1c2238, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getProgressiveMode();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t iosGetField(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c28b0u, "iosGetField", &iosGetField_0x1c28b0, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::iosGetField();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

uint32_t iosSetSyncNoReturnFunc(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c2a68u, "iosSetSyncNoReturnFunc", &iosSetSyncNoReturnFunc_0x1c2a68, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosSetSyncNoReturnFunc(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t iosWaitDMA(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c2b98u, "iosWaitDMA", &iosWaitDMA_0x1c2b98, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::iosWaitDMA();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

uint32_t getCRTCoffsetU(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c2be8u, "getCRTCoffsetU", &getCRTCoffsetU_0x1c2be8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getCRTCoffsetU();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getCRTCoffsetV(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c2bf8u, "getCRTCoffsetV", &getCRTCoffsetV_0x1c2bf8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getCRTCoffsetV();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosSetIStartFunc(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c3720u, "iosSetIStartFunc", &iosSetIStartFunc_0x1c3720, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosSetIStartFunc(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosSetGpFinishFunc(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c3730u, "iosSetGpFinishFunc", &iosSetGpFinishFunc_0x1c3730, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosSetGpFinishFunc(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosSetIFinishFunc(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c3740u, "iosSetIFinishFunc", &iosSetIFinishFunc_0x1c3740, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosSetIFinishFunc(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t getIntrGpCount(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c3750u, "getIntrGpCount", &getIntrGpCount_0x1c3750, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::getIntrGpCount();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

uint32_t iosSetDlTransFunc(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c3768u, "iosSetDlTransFunc", &iosSetDlTransFunc_0x1c3768, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosSetDlTransFunc(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosSetVSchedulerFunc(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c3778u, "iosSetVSchedulerFunc", &iosSetVSchedulerFunc_0x1c3778, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosSetVSchedulerFunc(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSpriteDrawFirst(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c5b48u, "getSpriteDrawFirst", &getSpriteDrawFirst_0x1c5b48, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSpriteDrawFirst();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

void gsReglist(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c5b58u, "gsReglist", &gsReglist_0x1c5b58, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::gsReglist();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

void isysSetObjImmediateDeleteFunc(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1c7540u, "isysSetObjImmediateDeleteFunc", &isysSetObjImmediateDeleteFunc_0x1c7540, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::isysSetObjImmediateDeleteFunc(z2c::S1999{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void isysInitGroup(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c7658u, "isysInitGroup", &isysInitGroup_0x1c7658, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::isysInitGroup(z2c::S2007{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

uint32_t isysObjDeleteLock(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c7680u, "isysObjDeleteLock", &isysObjDeleteLock_0x1c7680, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::isysObjDeleteLock(z2c::S1447{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t isysGetLinkMax(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c79a8u, "isysGetLinkMax", &isysGetLinkMax_0x1c79a8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::isysGetLinkMax();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t isysGetObjIdentifierByObj(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c79b0u, "isysGetObjIdentifierByObj", &isysGetObjIdentifierByObj_0x1c79b0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::isysGetObjIdentifierByObj(z2c::S2019{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosGetISchedulerExecCnt(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c7fa0u, "iosGetISchedulerExecCnt", &iosGetISchedulerExecCnt_0x1c7fa0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosGetISchedulerExecCnt();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t ischedRestart(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c7ff0u, "ischedRestart", &ischedRestart_0x1c7ff0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::ischedRestart();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosSetISchedulerSubthreadTask(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c8028u, "iosSetISchedulerSubthreadTask", &iosSetISchedulerSubthreadTask_0x1c8028, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosSetISchedulerSubthreadTask(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosSetIVSyncMode(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c8038u, "iosSetIVSyncMode", &iosSetIVSyncMode_0x1c8038, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosSetIVSyncMode(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosGetIVSyncMode(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c8048u, "iosGetIVSyncMode", &iosGetIVSyncMode_0x1c8048, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosGetIVSyncMode();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t vschedSetNextFrameForceGarbage(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c8058u, "vschedSetNextFrameForceGarbage", &vschedSetNextFrameForceGarbage_0x1c8058, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::vschedSetNextFrameForceGarbage();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t GetGarbageTime(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1c8068u, "GetGarbageTime", &GetGarbageTime_0x1c8068, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::GetGarbageTime();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

uint32_t init_letter(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    static z2x::Fn s_fn{0x1c84c0u, "init_letter", &init_letter_0x1c84c0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::init_letter(z2c::S2076{a0}, z2c::S2077{a1}, z2c::S2078{a2});
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t is_hope_letter_type(PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1c84d8u, "is_hope_letter_type", &is_hope_letter_type_0x1c84d8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::is_hope_letter_type(z2c::S2079{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t get_letter_contents_data(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c84e8u, "get_letter_contents_data", &get_letter_contents_data_0x1c84e8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_letter_contents_data(z2c::S2080{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t increment_letter_refcount(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c8500u, "increment_letter_refcount", &increment_letter_refcount_0x1c8500, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::increment_letter_refcount(z2c::S2083{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF is_letter_reach_time(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x1c8570u, "is_letter_reach_time", &is_letter_reach_time_0x1c8570, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::is_letter_reach_time(z2c::S2092{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t is_init_letter_called(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c8598u, "is_init_letter_called", &is_init_letter_called_0x1c8598, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::is_init_letter_called(z2c::S2093{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t get_reference_letter_type(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c85a0u, "get_reference_letter_type", &get_reference_letter_type_0x1c85a0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_reference_letter_type(z2c::S2094{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t get_letter_receiver_obj_group(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c85a8u, "get_letter_receiver_obj_group", &get_letter_receiver_obj_group_0x1c85a8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_letter_receiver_obj_group(z2c::S2095{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t get_letter_receiver_data(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c85b0u, "get_letter_receiver_data", &get_letter_receiver_data_0x1c85b0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_letter_receiver_data(z2c::S2083{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t get_total_letter_in_post(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c88f8u, "get_total_letter_in_post", &get_total_letter_in_post_0x1c88f8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_total_letter_in_post(z2c::S2120{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void kernel_sub_001C8948(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c8948u, "kernel_sub_001C8948", &kernel_sub_001C8948_0x1c8948, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001C8948(z2c::S2122{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

uint32_t constructor_letter_type(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c8ad0u, "constructor_letter_type", &constructor_letter_type_0x1c8ad0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::constructor_letter_type(z2c::S2125{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t get_letter_type(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1c8b68u, "get_letter_type", &get_letter_type_0x1c8b68, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_letter_type(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosGetDataSizeOfFont(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c90d0u, "iosGetDataSizeOfFont", &iosGetDataSizeOfFont_0x1c90d0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosGetDataSizeOfFont(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t iosGetFontDataWithJIS(PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2)
{
    static z2x::Fn s_fn{0x1c9160u, "iosGetFontDataWithJIS", &iosGetFontDataWithJIS_0x1c9160, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1), z2x::gpr(6, a2)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::iosGetFontDataWithJIS(a0, a1, a2);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.v0;
}

uint32_t iosGetFontIDWithJIS(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c9470u, "iosGetFontIDWithJIS", &iosGetFontIDWithJIS_0x1c9470, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosGetFontIDWithJIS(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t iosEntryLocaleFontNoLoad(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1c9620u, "iosEntryLocaleFontNoLoad", &iosEntryLocaleFontNoLoad_0x1c9620, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::iosEntryLocaleFontNoLoad(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t iosGet2ByteCharCode(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1c9708u, "iosGet2ByteCharCode", &iosGet2ByteCharCode_0x1c9708, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosGet2ByteCharCode(z2c::S2159{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void _isysCreateSubMsgQueue(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    static z2x::Fn s_fn{0x1c9720u, "_isysCreateSubMsgQueue", &_isysCreateSubMsgQueue_0x1c9720, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2)), z2x::gpr(7, z2f::sx64(a3))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::_isysCreateSubMsgQueue(z2c::S2160{a0}, a1, a2, a3);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
}

uint32_t isysGetSubThreadWorkSize(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1ca4a0u, "isysGetSubThreadWorkSize", &isysGetSubThreadWorkSize_0x1ca4a0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::isysGetSubThreadWorkSize(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void isysDumpSubThreadPC(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1ca5a0u, "isysDumpSubThreadPC", &isysDumpSubThreadPC_0x1ca5a0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::isysDumpSubThreadPC();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint32_t isysDebugSetSubThreadSleepProtection(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1ca5a8u, "isysDebugSetSubThreadSleepProtection", &isysDebugSetSubThreadSleepProtection_0x1ca5a8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::isysDebugSetSubThreadSleepProtection(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF sndSepSetDefaultParam(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1cad30u, "sndSepSetDefaultParam", &sndSepSetDefaultParam_0x1cad30, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::sndSepSetDefaultParam(z2c::S2189{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t sndSepPauseAll(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1cad90u, "sndSepPauseAll", &sndSepPauseAll_0x1cad90, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sndSepPauseAll(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t sndSepPause(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1cadb8u, "sndSepPause", &sndSepPause_0x1cadb8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::sndSepPause(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint64_t sndSepCont(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1cadd0u, "sndSepCont", &sndSepCont_0x1cadd0, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::sndSepCont(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t sndVabDelete(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1caf88u, "sndVabDelete", &sndVabDelete_0x1caf88, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sndVabDelete(z2c::S2196{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void sndBDClose(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1cb168u, "sndBDClose", &sndBDClose_0x1cb168, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::sndBDClose();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint32_t addAdpcmTickProcFunc(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1cb3a0u, "addAdpcmTickProcFunc", &addAdpcmTickProcFunc_0x1cb3a0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::addAdpcmTickProcFunc(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t setPcmTickProcFunc(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1cb3b0u, "setPcmTickProcFunc", &setPcmTickProcFunc_0x1cb3b0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setPcmTickProcFunc(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t soundGetTickProcCnt(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1cb3c0u, "soundGetTickProcCnt", &soundGetTickProcCnt_0x1cb3c0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::soundGetTickProcCnt();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t soundSetRevMode(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1cb3d0u, "soundSetRevMode", &soundSetRevMode_0x1cb3d0, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::soundSetRevMode(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t soundGetRevMode(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1cb408u, "soundGetRevMode", &soundGetRevMode_0x1cb408, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::soundGetRevMode();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSoundMode(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1cb460u, "getSoundMode", &getSoundMode_0x1cb460, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSoundMode();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosKeybdSetCallBackFunc(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1cb920u, "iosKeybdSetCallBackFunc", &iosKeybdSetCallBackFunc_0x1cb920, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosKeybdSetCallBackFunc(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t iosMouseSetCallBackFunc(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1cbc70u, "iosMouseSetCallBackFunc", &iosMouseSetCallBackFunc_0x1cbc70, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::iosMouseSetCallBackFunc(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetStrHashWorkBuffer(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1cbcb8u, "GetStrHashWorkBuffer", &GetStrHashWorkBuffer_0x1cbcb8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetStrHashWorkBuffer(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

void kernel_sub_001CC028(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1cc028u, "kernel_sub_001CC028", &kernel_sub_001CC028_0x1cc028, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001CC028();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint32_t Sg2CtrlSetTickMode(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1cc228u, "Sg2CtrlSetTickMode", &Sg2CtrlSetTickMode_0x1cc228, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2CtrlSetTickMode(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2CtrlGetTickMode(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1cc240u, "Sg2CtrlGetTickMode", &Sg2CtrlGetTickMode_0x1cc240, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2CtrlGetTickMode();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2CtrlSetTickTime(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1cc250u, "Sg2CtrlSetTickTime", &Sg2CtrlSetTickTime_0x1cc250, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2CtrlSetTickTime(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2CtrlGetTickTime(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1cc268u, "Sg2CtrlGetTickTime", &Sg2CtrlGetTickTime_0x1cc268, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2CtrlGetTickTime();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t Sg2DmaInit(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1cc318u, "Sg2DmaInit", &Sg2DmaInit_0x1cc318, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::Sg2DmaInit();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

uint32_t Sg2DspGetMasterVolume(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1cc7d8u, "Sg2DspGetMasterVolume", &Sg2DspGetMasterVolume_0x1cc7d8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2DspGetMasterVolume(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2ExStAdpcmStopMode(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1cc898u, "Sg2ExStAdpcmStopMode", &Sg2ExStAdpcmStopMode_0x1cc898, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2ExStAdpcmStopMode(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t Sg2ExStAdpcmSetFd(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1cced0u, "Sg2ExStAdpcmSetFd", &Sg2ExStAdpcmSetFd_0x1cced0, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::Sg2ExStAdpcmSetFd(z2c::S2284{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t Sg2ExStAdpcmGetFd(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1ccee0u, "Sg2ExStAdpcmGetFd", &Sg2ExStAdpcmGetFd_0x1ccee0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2ExStAdpcmGetFd(z2c::S2285{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t Sg2ExStAdpcmSetLsn(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1ccee8u, "Sg2ExStAdpcmSetLsn", &Sg2ExStAdpcmSetLsn_0x1ccee8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::Sg2ExStAdpcmSetLsn(z2c::S2286{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t Sg2ExStAdpcmGetLsn(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1ccef8u, "Sg2ExStAdpcmGetLsn", &Sg2ExStAdpcmGetLsn_0x1ccef8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2ExStAdpcmGetLsn(z2c::S2287{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2ExStAdpcmGetTargetLsn(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1ccf00u, "Sg2ExStAdpcmGetTargetLsn", &Sg2ExStAdpcmGetTargetLsn_0x1ccf00, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2ExStAdpcmGetTargetLsn(z2c::S2288{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t Sg2ExStAdpcmSetUserParam(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1ccf18u, "Sg2ExStAdpcmSetUserParam", &Sg2ExStAdpcmSetUserParam_0x1ccf18, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::Sg2ExStAdpcmSetUserParam(z2c::S2289{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t Sg2ExStAdpcmGetUserParam(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1ccf28u, "Sg2ExStAdpcmGetUserParam", &Sg2ExStAdpcmGetUserParam_0x1ccf28, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2ExStAdpcmGetUserParam(z2c::S2290{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t Sg2ExStAdpcmLoopSecNum(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    static z2x::Fn s_fn{0x1cd6f8u, "Sg2ExStAdpcmLoopSecNum", &Sg2ExStAdpcmLoopSecNum_0x1cd6f8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::Sg2ExStAdpcmLoopSecNum(z2c::S2329{a0}, a1, z2c::S2331{a2});
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.v0;
}

uint64_t Sg2ExStAdpcmGetBuffer(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0)
{
    static z2x::Fn s_fn{0x1cd710u, "Sg2ExStAdpcmGetBuffer", &Sg2ExStAdpcmGetBuffer_0x1cd710, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2)), z2x::gpr(7, z2f::sx64(a3)), z2x::gpr(8, z2f::sx64(t0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::Sg2ExStAdpcmGetBuffer(z2c::S2332{a0}, a1, z2c::S2334{a2}, z2c::S2335{a3}, z2c::S2336{t0});
        z2x::run(rt, s_fn, in, 5, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 5, o, nullptr);
    return o.v0;
}

uint32_t Sg2ExStAdpcmSetSignal(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1cd738u, "Sg2ExStAdpcmSetSignal", &Sg2ExStAdpcmSetSignal_0x1cd738, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2ExStAdpcmSetSignal(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2ModCheckSndOn(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1cec38u, "Sg2ModCheckSndOn", &Sg2ModCheckSndOn_0x1cec38, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2ModCheckSndOn(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2ModClose(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1cec70u, "Sg2ModClose", &Sg2ModClose_0x1cec70, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2ModClose(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2ModGetParam(PS2Runtime *rt, uint32_t a2, uint32_t a3, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1cf6e8u, "Sg2ModGetParam", &Sg2ModGetParam_0x1cf6e8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(6, z2f::sx64(a2)), z2x::gpr(7, z2f::sx64(a3)), z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2ModGetParam(z2c::S2373{a2}, z2c::S2374{a3}, a0, a1);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t kernel_sub_001D0D78(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d0d78u, "kernel_sub_001D0D78", &kernel_sub_001D0D78_0x1d0d78, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::kernel_sub_001D0D78();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t kernel_sub_001D12A8(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d12a8u, "kernel_sub_001D12A8", &kernel_sub_001D12A8_0x1d12a8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::kernel_sub_001D12A8();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t kernel_sub_001D12E0(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d12e0u, "kernel_sub_001D12E0", &kernel_sub_001D12E0_0x1d12e0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::kernel_sub_001D12E0();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t kernel_sub_001D1318(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d1318u, "kernel_sub_001D1318", &kernel_sub_001D1318_0x1d1318, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::kernel_sub_001D1318();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

void kernel_sub_001D1350(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d1350u, "kernel_sub_001D1350", &kernel_sub_001D1350_0x1d1350, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001D1350();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

void kernel_sub_001D1358(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d1358u, "kernel_sub_001D1358", &kernel_sub_001D1358_0x1d1358, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001D1358();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint32_t kernel_sub_001D13E8(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d13e8u, "kernel_sub_001D13E8", &kernel_sub_001D13E8_0x1d13e8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::kernel_sub_001D13E8();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t kernel_sub_001D1470(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d1470u, "kernel_sub_001D1470", &kernel_sub_001D1470_0x1d1470, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::kernel_sub_001D1470();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t kernel_sub_001D14C8(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d14c8u, "kernel_sub_001D14C8", &kernel_sub_001D14C8_0x1d14c8, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::kernel_sub_001D14C8();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

uint32_t kernel_sub_001D1520(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d1520u, "kernel_sub_001D1520", &kernel_sub_001D1520_0x1d1520, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::kernel_sub_001D1520();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

void kernel_sub_001D1578(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d1578u, "kernel_sub_001D1578", &kernel_sub_001D1578_0x1d1578, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001D1578();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint32_t kernel_sub_001D1580(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d1580u, "kernel_sub_001D1580", &kernel_sub_001D1580_0x1d1580, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::kernel_sub_001D1580();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

void kernel_sub_001D1658(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d1658u, "kernel_sub_001D1658", &kernel_sub_001D1658_0x1d1658, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001D1658();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint32_t kernel_sub_001D1660(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d1660u, "kernel_sub_001D1660", &kernel_sub_001D1660_0x1d1660, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::kernel_sub_001D1660();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t kernel_sub_001D1698(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d1698u, "kernel_sub_001D1698", &kernel_sub_001D1698_0x1d1698, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::kernel_sub_001D1698();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

void kernel_sub_001D1810(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d1810u, "kernel_sub_001D1810", &kernel_sub_001D1810_0x1d1810, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001D1810();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

void kernel_sub_001D18D8(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d18d8u, "kernel_sub_001D18D8", &kernel_sub_001D18D8_0x1d18d8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001D18D8();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

void kernel_sub_001D1F08(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d1f08u, "kernel_sub_001D1F08", &kernel_sub_001D1F08_0x1d1f08, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001D1F08();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

void kernel_sub_001D1F10(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d1f10u, "kernel_sub_001D1F10", &kernel_sub_001D1F10_0x1d1f10, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001D1F10();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

void kernel_sub_001D1F18(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d1f18u, "kernel_sub_001D1F18", &kernel_sub_001D1F18_0x1d1f18, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001D1F18();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

void kernel_sub_001D1F20(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d1f20u, "kernel_sub_001D1F20", &kernel_sub_001D1F20_0x1d1f20, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001D1F20();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

void kernel_sub_001D2008(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d2008u, "kernel_sub_001D2008", &kernel_sub_001D2008_0x1d2008, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001D2008();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint32_t Sg2RemoteDmaTransStatus(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1d2150u, "Sg2RemoteDmaTransStatus", &Sg2RemoteDmaTransStatus_0x1d2150, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2RemoteDmaTransStatus(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2RemoteGetAdpStmAdr(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1d2170u, "Sg2RemoteGetAdpStmAdr", &Sg2RemoteGetAdpStmAdr_0x1d2170, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2RemoteGetAdpStmAdr(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2RemoteGetPcmStmTransOffset(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d2188u, "Sg2RemoteGetPcmStmTransOffset", &Sg2RemoteGetPcmStmTransOffset_0x1d2188, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2RemoteGetPcmStmTransOffset();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2RemoteGetSlotReleaseLv(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1d2198u, "Sg2RemoteGetSlotReleaseLv", &Sg2RemoteGetSlotReleaseLv_0x1d2198, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2RemoteGetSlotReleaseLv(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2RemoteGetDspChangeStatus(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1d21b0u, "Sg2RemoteGetDspChangeStatus", &Sg2RemoteGetDspChangeStatus_0x1d21b0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2RemoteGetDspChangeStatus(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2SepStatus(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1d2b98u, "Sg2SepStatus", &Sg2SepStatus_0x1d2b98, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SepStatus(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void kernel_sub_001D3428(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d3428u, "kernel_sub_001D3428", &kernel_sub_001D3428_0x1d3428, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001D3428();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint32_t kernel_sub_001D3430(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1d3430u, "kernel_sub_001D3430", &kernel_sub_001D3430_0x1d3430, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::kernel_sub_001D3430(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t kernel_sub_001D3A48(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1d3a48u, "kernel_sub_001D3A48", &kernel_sub_001D3A48_0x1d3a48, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::kernel_sub_001D3A48(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2SlotFree(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1d5d28u, "Sg2SlotFree", &Sg2SlotFree_0x1d5d28, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SlotFree(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2SlotSetGroup(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1d6250u, "Sg2SlotSetGroup", &Sg2SlotSetGroup_0x1d6250, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SlotSetGroup(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t Sg2SlotSetMute(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1d6270u, "Sg2SlotSetMute", &Sg2SlotSetMute_0x1d6270, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::Sg2SlotSetMute(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t Sg2SlotSetBendRange(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1d6528u, "Sg2SlotSetBendRange", &Sg2SlotSetBendRange_0x1d6528, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SlotSetBendRange(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2SlotSetBendValue(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1d6548u, "Sg2SlotSetBendValue", &Sg2SlotSetBendValue_0x1d6548, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SlotSetBendValue(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t Sg2SlotSetPause(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1d65f0u, "Sg2SlotSetPause", &Sg2SlotSetPause_0x1d65f0, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::Sg2SlotSetPause(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t Sg2SlotSetDirectPitch(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1d6670u, "Sg2SlotSetDirectPitch", &Sg2SlotSetDirectPitch_0x1d6670, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SlotSetDirectPitch(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2SlotSetLoop(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1d6758u, "Sg2SlotSetLoop", &Sg2SlotSetLoop_0x1d6758, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SlotSetLoop(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2SlotSetDumperOn(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1d6780u, "Sg2SlotSetDumperOn", &Sg2SlotSetDumperOn_0x1d6780, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SlotSetDumperOn(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2SlotSetLfoVolTbl(PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1d6950u, "Sg2SlotSetLfoVolTbl", &Sg2SlotSetLfoVolTbl_0x1d6950, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SlotSetLfoVolTbl(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2SlotSetTimeVolParam(PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x1d6c30u, "Sg2SlotSetTimeVolParam", &Sg2SlotSetTimeVolParam_0x1d6c30, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SlotSetTimeVolParam(a0, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2SlotSetTimePitchParam(PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x1d6c70u, "Sg2SlotSetTimePitchParam", &Sg2SlotSetTimePitchParam_0x1d6c70, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SlotSetTimePitchParam(a0, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2SlotSetTimePanParam(PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x1d6cb0u, "Sg2SlotSetTimePanParam", &Sg2SlotSetTimePanParam_0x1d6cb0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SlotSetTimePanParam(a0, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2SlotGetVol(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1d6d50u, "Sg2SlotGetVol", &Sg2SlotGetVol_0x1d6d50, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SlotGetVol(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2SlotGetPan(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1d6d70u, "Sg2SlotGetPan", &Sg2SlotGetPan_0x1d6d70, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SlotGetPan(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2SlotSetOutputMode(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1d7458u, "Sg2SlotSetOutputMode", &Sg2SlotSetOutputMode_0x1d7458, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SlotSetOutputMode(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2SlotSetVolShiftDownParam(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1d7470u, "Sg2SlotSetVolShiftDownParam", &Sg2SlotSetVolShiftDownParam_0x1d7470, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SlotSetVolShiftDownParam(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2SlotGetVolShiftDownParam(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d7488u, "Sg2SlotGetVolShiftDownParam", &Sg2SlotGetVolShiftDownParam_0x1d7488, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SlotGetVolShiftDownParam();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t kernel_sub_001D8250(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1d8250u, "kernel_sub_001D8250", &kernel_sub_001D8250_0x1d8250, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::kernel_sub_001D8250(z2c::S2416{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t Sg2SmfpStatus(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1d88f8u, "Sg2SmfpStatus", &Sg2SmfpStatus_0x1d88f8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SmfpStatus(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2SmfpSetSignal(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1d8e78u, "Sg2SmfpSetSignal", &Sg2SmfpSetSignal_0x1d8e78, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2SmfpSetSignal(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void kernel_sub_001D95C8(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1d95c8u, "kernel_sub_001D95C8", &kernel_sub_001D95C8_0x1d95c8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::kernel_sub_001D95C8();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
}

uint32_t kernel_sub_001D95D0(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1d95d0u, "kernel_sub_001D95D0", &kernel_sub_001D95D0_0x1d95d0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::kernel_sub_001D95D0(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t kernel_sub_001D97F0(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1d97f0u, "kernel_sub_001D97F0", &kernel_sub_001D97F0_0x1d97f0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::kernel_sub_001D97F0(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t vab_check_alive(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1da0a0u, "vab_check_alive", &vab_check_alive_0x1da0a0, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::vab_check_alive(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint64_t vab_get_info(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    static z2x::Fn s_fn{0x1da0e0u, "vab_get_info", &vab_get_info_0x1da0e0, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::vab_get_info(a0, a1, z2c::S2434{a2});
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.v0;
}

uint32_t vab_get_veltbl(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1da348u, "vab_get_veltbl", &vab_get_veltbl_0x1da348, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::vab_get_veltbl(a0, z2c::S2435{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t vab_get_lfotbl_param(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    static z2x::Fn s_fn{0x1da380u, "vab_get_lfotbl_param", &vab_get_lfotbl_param_0x1da380, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::vab_get_lfotbl_param(a0, z2c::S2436{a1}, z2c::S2437{a2});
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t vab_set_semastervol(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1da3c8u, "vab_set_semastervol", &vab_set_semastervol_0x1da3c8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::vab_set_semastervol(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t vab_get_semastervol(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1da3f8u, "vab_get_semastervol", &vab_get_semastervol_0x1da3f8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::vab_get_semastervol(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t kernel_sub_001DB3C8(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1db3c8u, "kernel_sub_001DB3C8", &kernel_sub_001DB3C8_0x1db3c8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::kernel_sub_001DB3C8(z2c::S2472{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2ExPcmInputGetLipFrame(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1db9e8u, "Sg2ExPcmInputGetLipFrame", &Sg2ExPcmInputGetLipFrame_0x1db9e8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2ExPcmInputGetLipFrame(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t Sg2ExPcmInputSetOutputMode(PS2Runtime *rt, uint32_t a1, uint64_t a0)
{
    static z2x::Fn s_fn{0x1dbba0u, "Sg2ExPcmInputSetOutputMode", &Sg2ExPcmInputSetOutputMode_0x1dbba0, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::Sg2ExPcmInputSetOutputMode(a1, a0);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t Sg2ExPcmInputAutoFilterCtrl(PS2Runtime *rt, uint32_t a1, uint32_t a2, uint64_t a0)
{
    static z2x::Fn s_fn{0x1dbd90u, "Sg2ExPcmInputAutoFilterCtrl", &Sg2ExPcmInputAutoFilterCtrl_0x1dbd90, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2)), z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2ExPcmInputAutoFilterCtrl(a1, a2, a0);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2ExPcmOutputSetOutputMode(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1dbfb8u, "Sg2ExPcmOutputSetOutputMode", &Sg2ExPcmOutputSetOutputMode_0x1dbfb8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2ExPcmOutputSetOutputMode(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2ExPcmOutputGetLipFrame(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1dc068u, "Sg2ExPcmOutputGetLipFrame", &Sg2ExPcmOutputGetLipFrame_0x1dc068, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2ExPcmOutputGetLipFrame();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2ExPcmOutputAutoFilterCtrl(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1dc1d0u, "Sg2ExPcmOutputAutoFilterCtrl", &Sg2ExPcmOutputAutoFilterCtrl_0x1dc1d0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2ExPcmOutputAutoFilterCtrl(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Sg2ExPcmSetSignal(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1dc2d0u, "Sg2ExPcmSetSignal", &Sg2ExPcmSetSignal_0x1dc2d0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Sg2ExPcmSetSignal(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void IirInit(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1dca28u, "IirInit", &IirInit_0x1dca28, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::IirInit(z2c::S2511{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

a1::RetVF GAMEUTIL_is_inside_of_region_pitch(PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14)
{
    static z2x::Fn s_fn{0x107d5c8u, "GAMEUTIL_is_inside_of_region_pitch", &GAMEUTIL_is_inside_of_region_pitch_0x107d5c8, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1), z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::GAMEUTIL_is_inside_of_region_pitch(a0, a1, f12, f13, f14);
        z2x::run(rt, s_fn, in, 5, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 5, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF GAMEUTIL_is_nearly_equal_zero(PS2Runtime *rt, float f12, float f13)
{
    static z2x::Fn s_fn{0x107ec28u, "GAMEUTIL_is_nearly_equal_zero", &GAMEUTIL_is_nearly_equal_zero_0x107ec28, z2x::kRetVF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::GAMEUTIL_is_nearly_equal_zero(f12, f13);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF GAMEUTIL_is_nearly_equal_zero3D(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x107ec70u, "GAMEUTIL_is_nearly_equal_zero3D", &GAMEUTIL_is_nearly_equal_zero3D_0x107ec70, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::GAMEUTIL_is_nearly_equal_zero3D(z2c::S2629{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF GAMEUTIL_get_answer_of_2jihouteishiki(PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13, float f14)
{
    static z2x::Fn s_fn{0x107ee48u, "GAMEUTIL_get_answer_of_2jihouteishiki", &GAMEUTIL_get_answer_of_2jihouteishiki_0x107ee48, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::GAMEUTIL_get_answer_of_2jihouteishiki(z2c::S2635{a0}, z2c::S2636{a1}, f12, f13, f14);
        z2x::run(rt, s_fn, in, 5, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 5, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

float GAMEUTIL_get_new_velocity_by_brake_abs(PS2Runtime *rt, float f12, float f13, float f14, float f15)
{
    static z2x::Fn s_fn{0x107fb30u, "GAMEUTIL_get_new_velocity_by_brake_abs", &GAMEUTIL_get_new_velocity_by_brake_abs_0x107fb30, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14), z2x::fpr(15, f15)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GAMEUTIL_get_new_velocity_by_brake_abs(f12, f13, f14, f15);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
    return o.f0;
}

float GAMEUTIL_get_velocity_by_diff_move(PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15)
{
    static z2x::Fn s_fn{0x107fb60u, "GAMEUTIL_get_velocity_by_diff_move", &GAMEUTIL_get_velocity_by_diff_move_0x107fb60, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14), z2x::fpr(15, f15)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GAMEUTIL_get_velocity_by_diff_move(a0, f12, f13, f14, f15);
        z2x::run(rt, s_fn, in, 5, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 5, o, nullptr);
    return o.f0;
}

float GAMEUTIL_mul_ratio(PS2Runtime *rt, uint64_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x107fed0u, "GAMEUTIL_mul_ratio", &GAMEUTIL_mul_ratio_0x107fed0, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GAMEUTIL_mul_ratio(a0, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.f0;
}

float GAMEUTIL_convert_from_lw_to_game_coord(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10802f0u, "GAMEUTIL_convert_from_lw_to_game_coord", &GAMEUTIL_convert_from_lw_to_game_coord_0x10802f0, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GAMEUTIL_convert_from_lw_to_game_coord(z2c::S2746{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

float GAMEUTIL_get_difference_pitch_and_pitch(PS2Runtime *rt, float f12, float f13)
{
    static z2x::Fn s_fn{0x1080b08u, "GAMEUTIL_get_difference_pitch_and_pitch", &GAMEUTIL_get_difference_pitch_and_pitch_0x1080b08, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GAMEUTIL_get_difference_pitch_and_pitch(f12, f13);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.f0;
}

a1::RetVF GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(PS2Runtime *rt, float f12, float f13)
{
    static z2x::Fn s_fn{0x1080b28u, "GAMEUTIL_get_move_radi_from_yaw1_to_yaw2", &GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_0x1080b28, z2x::kRetVF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(f12, f13);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

float GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(PS2Runtime *rt, float f12, float f13)
{
    static z2x::Fn s_fn{0x1080b90u, "GAMEUTIL_get_move_radi_from_pitch1_to_pitch2", &GAMEUTIL_get_move_radi_from_pitch1_to_pitch2_0x1080b90, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(f12, f13);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.f0;
}

a1::RetVF GAMEUTIL_is_between_yaw_and_yaw(PS2Runtime *rt, float f12, float f13, float f14)
{
    static z2x::Fn s_fn{0x1080b98u, "GAMEUTIL_is_between_yaw_and_yaw", &GAMEUTIL_is_between_yaw_and_yaw_0x1080b98, z2x::kRetVF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::GAMEUTIL_is_between_yaw_and_yaw(f12, f13, f14);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint64_t GAMEUTIL_is_between_pitch_and_pitch(PS2Runtime *rt, float f12, float f13, float f14)
{
    static z2x::Fn s_fn{0x1080d58u, "GAMEUTIL_is_between_pitch_and_pitch", &GAMEUTIL_is_between_pitch_and_pitch_0x1080d58, z2x::kRetU64};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::GAMEUTIL_is_between_pitch_and_pitch(f12, f13, f14);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.v0;
}

a1::RetVF GAMEUTIL_is_reach_aim_yaw_angle(PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14)
{
    static z2x::Fn s_fn{0x1080f50u, "GAMEUTIL_is_reach_aim_yaw_angle", &GAMEUTIL_is_reach_aim_yaw_angle_0x1080f50, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::GAMEUTIL_is_reach_aim_yaw_angle(a0, f12, f13, f14);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF GAMEUTIL_is_nearly_equal_yaw(PS2Runtime *rt, float f12, float f13, float f14)
{
    static z2x::Fn s_fn{0x10829f8u, "GAMEUTIL_is_nearly_equal_yaw", &GAMEUTIL_is_nearly_equal_yaw_0x10829f8, z2x::kRetVF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::GAMEUTIL_is_nearly_equal_yaw(f12, f13, f14);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF GAMEUTIL_is_nearly_equal_pitch(PS2Runtime *rt, float f12, float f13, float f14)
{
    static z2x::Fn s_fn{0x1082a50u, "GAMEUTIL_is_nearly_equal_pitch", &GAMEUTIL_is_nearly_equal_pitch_0x1082a50, z2x::kRetVF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::GAMEUTIL_is_nearly_equal_pitch(f12, f13, f14);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF manager_sub_01082C78(PS2Runtime *rt, float f12)
{
    static z2x::Fn s_fn{0x1082c78u, "manager_sub_01082C78", &manager_sub_01082C78_0x1082c78, z2x::kRetVF};
    const z2x::In in[] = {z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::manager_sub_01082C78(f12);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF manager_sub_01082CD8(PS2Runtime *rt, float f12, float f13, float f14)
{
    static z2x::Fn s_fn{0x1082cd8u, "manager_sub_01082CD8", &manager_sub_01082CD8_0x1082cd8, z2x::kRetVF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::manager_sub_01082CD8(f12, f13, f14);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t get_fast_get_malloc_partition(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1082da0u, "get_fast_get_malloc_partition", &get_fast_get_malloc_partition_0x1082da0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_fast_get_malloc_partition();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF GAMEUTIL_doit_interp_ratio_cntrl(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x10832a8u, "GAMEUTIL_doit_interp_ratio_cntrl", &GAMEUTIL_doit_interp_ratio_cntrl_0x10832a8, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::GAMEUTIL_doit_interp_ratio_cntrl(z2c::S2867{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

float GAMEUTIL_get_dist_ratio(PS2Runtime *rt, float f12, float f13, float f14)
{
    static z2x::Fn s_fn{0x10836c0u, "GAMEUTIL_get_dist_ratio", &GAMEUTIL_get_dist_ratio_0x10836c0, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GAMEUTIL_get_dist_ratio(f12, f13, f14);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.f0;
}

float GAMEUTIL_get_interp_value(PS2Runtime *rt, float f12, float f13, float f14)
{
    static z2x::Fn s_fn{0x1083828u, "GAMEUTIL_get_interp_value", &GAMEUTIL_get_interp_value_0x1083828, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GAMEUTIL_get_interp_value(f12, f13, f14);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.f0;
}

float GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10842d0u, "GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl", &GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl_0x10842d0, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(z2c::S2893{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

float GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10842e8u, "GAMEUTIL_get_interp_ratio_interp_ratio_cntrl", &GAMEUTIL_get_interp_ratio_interp_ratio_cntrl_0x10842e8, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(z2c::S2894{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

float GAMEUTIL_get_interp_timer_interp_ratio_cntrl(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10842f0u, "GAMEUTIL_get_interp_timer_interp_ratio_cntrl", &GAMEUTIL_get_interp_timer_interp_ratio_cntrl_0x10842f0, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GAMEUTIL_get_interp_timer_interp_ratio_cntrl(z2c::S2900{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

void GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x10842f8u, "GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl", &GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl_0x10842f8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(z2c::S2901{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1084300u, "GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl", &GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl_0x1084300, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(z2c::S2867{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

float GAMEUTIL_get_interp_value_interp_value_cntrl(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1084500u, "GAMEUTIL_get_interp_value_interp_value_cntrl", &GAMEUTIL_get_interp_value_interp_value_cntrl_0x1084500, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GAMEUTIL_get_interp_value_interp_value_cntrl(z2c::S2916{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

float GAMEUTIL_get_hope_value_interp_value_cntrl(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1084508u, "GAMEUTIL_get_hope_value_interp_value_cntrl", &GAMEUTIL_get_hope_value_interp_value_cntrl_0x1084508, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GAMEUTIL_get_hope_value_interp_value_cntrl(z2c::S2924{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

void set_param_double_spring_interp_common(PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15)
{
    static z2x::Fn s_fn{0x1084510u, "set_param_double_spring_interp_common", &set_param_double_spring_interp_common_0x1084510, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14), z2x::fpr(15, f15)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::set_param_double_spring_interp_common(z2c::S2874{a0}, f12, f13, f14, f15);
        z2x::run(rt, s_fn, in, 5, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 5, o, nullptr);
}

void set_rot_radi_value_flag_double_spring_interp_cntrl(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1084588u, "set_rot_radi_value_flag_double_spring_interp_cntrl", &set_rot_radi_value_flag_double_spring_interp_cntrl_0x1084588, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::set_rot_radi_value_flag_double_spring_interp_cntrl(z2c::S2937{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void set_rot_radi_value_flag_double_spring_interp_cntrl3D(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    static z2x::Fn s_fn{0x1084698u, "set_rot_radi_value_flag_double_spring_interp_cntrl3D", &set_rot_radi_value_flag_double_spring_interp_cntrl3D_0x1084698, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2)), z2x::gpr(7, z2f::sx64(a3))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::set_rot_radi_value_flag_double_spring_interp_cntrl3D(z2c::S2950{a0}, a1, a2, a3);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
}

float constructor_aim_angle_interp_cntrl(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1084880u, "constructor_aim_angle_interp_cntrl", &constructor_aim_angle_interp_cntrl_0x1084880, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::constructor_aim_angle_interp_cntrl(z2c::S2953{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.f0;
}

float reset_aim_angle_interp_cntrl(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x10848a8u, "reset_aim_angle_interp_cntrl", &reset_aim_angle_interp_cntrl_0x10848a8, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::reset_aim_angle_interp_cntrl(z2c::S2954{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.f0;
}

void set_interp_param_aim_angle_interp_cntrl(PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x1084968u, "set_interp_param_aim_angle_interp_cntrl", &set_interp_param_aim_angle_interp_cntrl_0x1084968, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::set_interp_param_aim_angle_interp_cntrl(z2c::S2956{a0}, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
}

a1::RetVF manager_sub_01084978(PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x1084978u, "manager_sub_01084978", &manager_sub_01084978_0x1084978, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::manager_sub_01084978(z2c::S2867{a0}, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t getNowBossEffect(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1087108u, "getNowBossEffect", &getNowBossEffect_0x1087108, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getNowBossEffect();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF setBossDeathEffect(PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12)
{
    static z2x::Fn s_fn{0x1087118u, "setBossDeathEffect", &setBossDeathEffect_0x1087118, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::setBossDeathEffect(a0, a1, f12);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t getBossEffectBlurLevel(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1087200u, "getBossEffectBlurLevel", &getBossEffectBlurLevel_0x1087200, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getBossEffectBlurLevel();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getBossEffectColorR(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1087210u, "getBossEffectColorR", &getBossEffectColorR_0x1087210, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getBossEffectColorR();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getBossEffectColorG(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1087220u, "getBossEffectColorG", &getBossEffectColorG_0x1087220, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getBossEffectColorG();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getBossEffectColorB(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1087230u, "getBossEffectColorB", &getBossEffectColorB_0x1087230, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getBossEffectColorB();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getBossEffectBlendRatio(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1087240u, "getBossEffectBlendRatio", &getBossEffectBlendRatio_0x1087240, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getBossEffectBlendRatio();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getBossEffectOutLine(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1087250u, "getBossEffectOutLine", &getBossEffectOutLine_0x1087250, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getBossEffectOutLine();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getDepthOfFieldSw(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1088190u, "getDepthOfFieldSw", &getDepthOfFieldSw_0x1088190, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getDepthOfFieldSw();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getDepthOfFieldLevel(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10881a0u, "getDepthOfFieldLevel", &getDepthOfFieldLevel_0x10881a0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getDepthOfFieldLevel();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getDepthOfFieldPlanes(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10881b0u, "getDepthOfFieldPlanes", &getDepthOfFieldPlanes_0x10881b0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getDepthOfFieldPlanes();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getDepthOfFieldNearZ(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10881c0u, "getDepthOfFieldNearZ", &getDepthOfFieldNearZ_0x10881c0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getDepthOfFieldNearZ();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getFogMode(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10898f8u, "getFogMode", &getFogMode_0x10898f8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getFogMode();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getFogNearDist(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1089908u, "getFogNearDist", &getFogNearDist_0x1089908, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getFogNearDist();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getFogFarDist(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1089918u, "getFogFarDist", &getFogFarDist_0x1089918, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getFogFarDist();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getFogNearRate(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1089928u, "getFogNearRate", &getFogNearRate_0x1089928, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getFogNearRate();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getFogFarRate(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1089938u, "getFogFarRate", &getFogFarRate_0x1089938, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getFogFarRate();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getFogOffset(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1089958u, "getFogOffset", &getFogOffset_0x1089958, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getFogOffset();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getFogUnderWater(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1089968u, "getFogUnderWater", &getFogUnderWater_0x1089968, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getFogUnderWater();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getFogColorR(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1089978u, "getFogColorR", &getFogColorR_0x1089978, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getFogColorR();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getFogColorG(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1089988u, "getFogColorG", &getFogColorG_0x1089988, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getFogColorG();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getFogColorB(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1089998u, "getFogColorB", &getFogColorB_0x1089998, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getFogColorB();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF SeemlessInitFogTargetParamWorldLayout(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1089a38u, "SeemlessInitFogTargetParamWorldLayout", &SeemlessInitFogTargetParamWorldLayout_0x1089a38, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::SeemlessInitFogTargetParamWorldLayout(z2c::S3026{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t fogSetFogColorMulRatio(PS2Runtime *rt, float f12)
{
    static z2x::Fn s_fn{0x1089b60u, "fogSetFogColorMulRatio", &fogSetFogColorMulRatio_0x1089b60, z2x::kRetSx};
    const z2x::In in[] = {z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::fogSetFogColorMulRatio(f12);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF getFogFactor1(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1089bb0u, "getFogFactor1", &getFogFactor1_0x1089bb0, z2x::kRetVF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::getFogFactor1();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t setFadeColor(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x108b970u, "setFadeColor", &setFadeColor_0x108b970, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setFadeColor(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t setFadeLayer(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x108b9b8u, "setFadeLayer", &setFadeLayer_0x108b9b8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setFadeLayer(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getCameraBlurSw(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x108ba28u, "getCameraBlurSw", &getCameraBlurSw_0x108ba28, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getCameraBlurSw();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getBlurAlsoChara(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x108ba38u, "getBlurAlsoChara", &getBlurAlsoChara_0x108ba38, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getBlurAlsoChara();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getBlurWorkSize(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x108ba48u, "getBlurWorkSize", &getBlurWorkSize_0x108ba48, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getBlurWorkSize();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getNBlurPlanes(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x108ba58u, "getNBlurPlanes", &getNBlurPlanes_0x108ba58, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getNBlurPlanes();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getBlurIntensity(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x108ba68u, "getBlurIntensity", &getBlurIntensity_0x108ba68, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getBlurIntensity();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getBlurZBase(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x108ba78u, "getBlurZBase", &getBlurZBase_0x108ba78, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getBlurZBase();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getBlurMinThreshold(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x108ba88u, "getBlurMinThreshold", &getBlurMinThreshold_0x108ba88, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getBlurMinThreshold();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getBlurMaxThreshold(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x108ba98u, "getBlurMaxThreshold", &getBlurMaxThreshold_0x108ba98, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getBlurMaxThreshold();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getBlurShutterSpeed(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x108baa8u, "getBlurShutterSpeed", &getBlurShutterSpeed_0x108baa8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getBlurShutterSpeed();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getBlurXYZRatio(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x108bab8u, "getBlurXYZRatio", &getBlurXYZRatio_0x108bab8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getBlurXYZRatio();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getBlurCamMoveThreshold(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x108bac8u, "getBlurCamMoveThreshold", &getBlurCamMoveThreshold_0x108bac8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getBlurCamMoveThreshold();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF glTexCoord2f(PS2Runtime *rt, float f12, float f13)
{
    static z2x::Fn s_fn{0x108e9c8u, "glTexCoord2f", &glTexCoord2f_0x108e9c8, z2x::kRetVF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::glTexCoord2f(f12, f13);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF glTexCoord2fv(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x108e9f0u, "glTexCoord2fv", &glTexCoord2fv_0x108e9f0, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::glTexCoord2fv(z2c::S3079{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t glZOffset(PS2Runtime *rt, float f12)
{
    static z2x::Fn s_fn{0x108f3b0u, "glZOffset", &glZOffset_0x108f3b0, z2x::kRetSx};
    const z2x::In in[] = {z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::glZOffset(f12);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t glSetFogFactorDirect(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x108f608u, "glSetFogFactorDirect", &glSetFogFactorDirect_0x108f608, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::glSetFogFactorDirect(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

float gluGetBrightness(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x108f7e0u, "gluGetBrightness", &gluGetBrightness_0x108f7e0, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::gluGetBrightness(z2c::S3093{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

uint32_t getMBlur(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x108fba8u, "getMBlur", &getMBlur_0x108fba8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getMBlur();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getBrightness(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x108fbc8u, "getBrightness", &getBrightness_0x108fbc8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getBrightness();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t kSetTex(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10916f8u, "kSetTex", &kSetTex_0x10916f8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::kSetTex(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSpecularity(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1092470u, "getSpecularity", &getSpecularity_0x1092470, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSpecularity();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t modelDeleteDispModelClass(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1099590u, "modelDeleteDispModelClass", &modelDeleteDispModelClass_0x1099590, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::modelDeleteDispModelClass(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t modelGetWorkSize(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1099658u, "modelGetWorkSize", &modelGetWorkSize_0x1099658, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::modelGetWorkSize(z2c::S3195{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t SetDisplayModelNearClippingSwitch(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1099758u, "SetDisplayModelNearClippingSwitch", &SetDisplayModelNearClippingSwitch_0x1099758, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::SetDisplayModelNearClippingSwitch(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t ptclmanGet(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x109a3d8u, "ptclmanGet", &ptclmanGet_0x109a3d8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::ptclmanGet();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t ptclmanPut(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x109a3f8u, "ptclmanPut", &ptclmanPut_0x109a3f8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::ptclmanPut(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t ptclCounterGet(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x109a4d0u, "ptclCounterGet", &ptclCounterGet_0x109a4d0, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::ptclCounterGet();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

uint32_t getRefBlurLevel(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x109be88u, "getRefBlurLevel", &getRefBlurLevel_0x109be88, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getRefBlurLevel();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getIsInWater(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x109d0d8u, "getIsInWater", &getIsInWater_0x109d0d8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getIsInWater();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getRefractBlurSpeed(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x109d0e8u, "getRefractBlurSpeed", &getRefractBlurSpeed_0x109d0e8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getRefractBlurSpeed();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getRefractBlurSpeedRand(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x109d0f8u, "getRefractBlurSpeedRand", &getRefractBlurSpeedRand_0x109d0f8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getRefractBlurSpeedRand();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getRefractBlurLevel(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x109d108u, "getRefractBlurLevel", &getRefractBlurLevel_0x109d108, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getRefractBlurLevel();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getRefractBlurLevelRand(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x109d118u, "getRefractBlurLevelRand", &getRefractBlurLevelRand_0x109d118, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getRefractBlurLevelRand();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getRefractLengthRatio(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x109d128u, "getRefractLengthRatio", &getRefractLengthRatio_0x109d128, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getRefractLengthRatio();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getRefractBlendRatio(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x109d138u, "getRefractBlendRatio", &getRefractBlendRatio_0x109d138, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getRefractBlendRatio();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getRefractBrightness(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x109d148u, "getRefractBrightness", &getRefractBrightness_0x109d148, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getRefractBrightness();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getShadowIntensity(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x109de78u, "getShadowIntensity", &getShadowIntensity_0x109de78, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getShadowIntensity();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

float GetShadowLength(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x109dea8u, "GetShadowLength", &GetShadowLength_0x109dea8, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GetShadowLength(z2c::S3242{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

uint64_t shadowModelReInit(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x109df30u, "shadowModelReInit", &shadowModelReInit_0x109df30, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::shadowModelReInit(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t getSolarFlareSw(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10a1728u, "getSolarFlareSw", &getSolarFlareSw_0x10a1728, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSolarFlareSw();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSolarFlareBlur(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10a1738u, "getSolarFlareBlur", &getSolarFlareBlur_0x10a1738, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSolarFlareBlur();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSolarFlareColorR(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10a1748u, "getSolarFlareColorR", &getSolarFlareColorR_0x10a1748, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSolarFlareColorR();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSolarFlareColorG(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10a1758u, "getSolarFlareColorG", &getSolarFlareColorG_0x10a1758, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSolarFlareColorG();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSolarFlareColorB(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10a1768u, "getSolarFlareColorB", &getSolarFlareColorB_0x10a1768, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSolarFlareColorB();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSolarFlareSolarLevel(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10a1778u, "getSolarFlareSolarLevel", &getSolarFlareSolarLevel_0x10a1778, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSolarFlareSolarLevel();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSolarGlowLevel(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10a1788u, "getSolarGlowLevel", &getSolarGlowLevel_0x10a1788, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSolarGlowLevel();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSolarFlareSamplePix(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10a1798u, "getSolarFlareSamplePix", &getSolarFlareSamplePix_0x10a1798, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSolarFlareSamplePix();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF manager_sub_010A2040(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10a2040u, "manager_sub_010A2040", &manager_sub_010A2040_0x10a2040, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::manager_sub_010A2040(z2c::S3271{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void spriteSetPosition(PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x10a52d0u, "spriteSetPosition", &spriteSetPosition_0x10a52d0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::spriteSetPosition(z2c::S3257{a0}, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
}

a1::RetVF spriteSetTextureCoordinateSTFromUV(PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15)
{
    static z2x::Fn s_fn{0x10a5310u, "spriteSetTextureCoordinateSTFromUV", &spriteSetTextureCoordinateSTFromUV_0x10a5310, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14), z2x::fpr(15, f15)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::spriteSetTextureCoordinateSTFromUV(a0, f12, f13, f14, f15);
        z2x::run(rt, s_fn, in, 5, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 5, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF spriteSetTextureCoordinateUV(PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15)
{
    static z2x::Fn s_fn{0x10a53b8u, "spriteSetTextureCoordinateUV", &spriteSetTextureCoordinateUV_0x10a53b8, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14), z2x::fpr(15, f15)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::spriteSetTextureCoordinateUV(a0, f12, f13, f14, f15);
        z2x::run(rt, s_fn, in, 5, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 5, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void spriteSetColor(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0)
{
    static z2x::Fn s_fn{0x10a5410u, "spriteSetColor", &spriteSetColor_0x10a5410, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2)), z2x::gpr(7, z2f::sx64(a3)), z2x::gpr(8, z2f::sx64(t0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::spriteSetColor(z2c::S3257{a0}, a1, a2, a3, t0);
        z2x::run(rt, s_fn, in, 5, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 5, o, nullptr);
}

void spriteSetScale(PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x10a5428u, "spriteSetScale", &spriteSetScale_0x10a5428, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::spriteSetScale(z2c::S3257{a0}, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
}

void spriteSetRotation(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x10a5438u, "spriteSetRotation", &spriteSetRotation_0x10a5438, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::spriteSetRotation(z2c::S3257{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void spriteSetFade(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x10a54d0u, "spriteSetFade", &spriteSetFade_0x10a54d0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::spriteSetFade(z2c::S3257{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void spriteSetPriority(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x10a54d8u, "spriteSetPriority", &spriteSetPriority_0x10a54d8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::spriteSetPriority(z2c::S3257{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint64_t manager_sub_010ABC48(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x10abc48u, "manager_sub_010ABC48", &manager_sub_010ABC48_0x10abc48, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::manager_sub_010ABC48(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t getZFogDivide(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10ac400u, "getZFogDivide", &getZFogDivide_0x10ac400, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getZFogDivide();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getZFogScissorMargin(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10ac440u, "getZFogScissorMargin", &getZFogScissorMargin_0x10ac440, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getZFogScissorMargin();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t setZFogFar(PS2Runtime *rt, float f12)
{
    static z2x::Fn s_fn{0x10ac460u, "setZFogFar", &setZFogFar_0x10ac460, z2x::kRetSx};
    const z2x::In in[] = {z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setZFogFar(f12);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF getZFogNear(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10ac478u, "getZFogNear", &getZFogNear_0x10ac478, z2x::kRetVF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::getZFogNear();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t GetObjectAnimationParentNodeId(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x10b6788u, "GetObjectAnimationParentNodeId", &GetObjectAnimationParentNodeId_0x10b6788, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetObjectAnimationParentNodeId(z2c::S3556{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t IsFullFixFormat(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x10b74c0u, "IsFullFixFormat", &IsFullFixFormat_0x10b74c0, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::IsFullFixFormat(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint64_t GetMotionResourceRotAngle(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x10b7650u, "GetMotionResourceRotAngle", &GetMotionResourceRotAngle_0x10b7650, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::GetMotionResourceRotAngle(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

void constructor_motion_ik_base(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10b92a8u, "constructor_motion_ik_base", &constructor_motion_ik_base_0x10b92a8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::constructor_motion_ik_base(z2c::S3624{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

void init_motion_ik_base(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10b92b0u, "init_motion_ik_base", &init_motion_ik_base_0x10b92b0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::init_motion_ik_base(z2c::S3624{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

void doit_motion_ik_base(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x10b92b8u, "doit_motion_ik_base", &doit_motion_ik_base_0x10b92b8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::doit_motion_ik_base(z2c::S3621{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void manager_sub_010BA140(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10ba140u, "manager_sub_010BA140", &manager_sub_010BA140_0x10ba140, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::manager_sub_010BA140(z2c::S3624{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

float UpdateAnimationClassPastSimpleInfo(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10ba9d8u, "UpdateAnimationClassPastSimpleInfo", &UpdateAnimationClassPastSimpleInfo_0x10ba9d8, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::UpdateAnimationClassPastSimpleInfo(z2c::S3690{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

uint32_t GetCharacterClassInitParamNbOptionNodes(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10c0c78u, "GetCharacterClassInitParamNbOptionNodes", &GetCharacterClassInitParamNbOptionNodes_0x10c0c78, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetCharacterClassInitParamNbOptionNodes(z2c::S3757{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void ResetCharacterClassWaterStatus(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10c11b8u, "ResetCharacterClassWaterStatus", &ResetCharacterClassWaterStatus_0x10c11b8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::ResetCharacterClassWaterStatus(z2c::S3776{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

a1::RetVF ResetCharacterClassMotInterpInfo(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10c17b0u, "ResetCharacterClassMotInterpInfo", &ResetCharacterClassMotInterpInfo_0x10c17b0, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::ResetCharacterClassMotInterpInfo(z2c::S3807{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint64_t GetCharacterClassCurAnimationFrameRate(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10c1a08u, "GetCharacterClassCurAnimationFrameRate", &GetCharacterClassCurAnimationFrameRate_0x10c1a08, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::GetCharacterClassCurAnimationFrameRate(z2c::S3811{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t SetCharacterClassGazeAdditionChannelInfo(PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13)
{
    static z2x::Fn s_fn{0x10c66f0u, "SetCharacterClassGazeAdditionChannelInfo", &SetCharacterClassGazeAdditionChannelInfo_0x10c66f0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::SetCharacterClassGazeAdditionChannelInfo(z2c::S3930{a0}, z2c::S3931{a1}, f12, f13);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t ForceAcceptMotionControlChange(PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x10cc6c8u, "ForceAcceptMotionControlChange", &ForceAcceptMotionControlChange_0x10cc6c8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::ForceAcceptMotionControlChange(z2c::S3990{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t YattsukeSetPlayerR1ON(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10cc778u, "YattsukeSetPlayerR1ON", &YattsukeSetPlayerR1ON_0x10cc778, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::YattsukeSetPlayerR1ON(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t RequestCharacterClassSlip(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10d2a88u, "RequestCharacterClassSlip", &RequestCharacterClassSlip_0x10d2a88, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::RequestCharacterClassSlip(z2c::S3946{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t RequestCharacterClassNoClimbableSlip(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10d2aa0u, "RequestCharacterClassNoClimbableSlip", &RequestCharacterClassNoClimbableSlip_0x10d2aa0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::RequestCharacterClassNoClimbableSlip(z2c::S3946{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t RequestCharacterClassAdditionMotionChange(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x10d2ae0u, "RequestCharacterClassAdditionMotionChange", &RequestCharacterClassAdditionMotionChange_0x10d2ae0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::RequestCharacterClassAdditionMotionChange(z2c::S3946{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t RequestCharacterClassMotionDirectionByGPTop(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10d2b60u, "RequestCharacterClassMotionDirectionByGPTop", &RequestCharacterClassMotionDirectionByGPTop_0x10d2b60, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::RequestCharacterClassMotionDirectionByGPTop(z2c::S3946{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t RequestCharacterClassMotionDirectionByGPTail(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10d2b70u, "RequestCharacterClassMotionDirectionByGPTail", &RequestCharacterClassMotionDirectionByGPTail_0x10d2b70, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::RequestCharacterClassMotionDirectionByGPTail(z2c::S3946{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t RequestCharacterClassMotionTurnLevel(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x10d2b90u, "RequestCharacterClassMotionTurnLevel", &RequestCharacterClassMotionTurnLevel_0x10d2b90, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::RequestCharacterClassMotionTurnLevel(z2c::S3946{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t RequestCharacterClassMotionPlaySpeedUp(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10d2bb0u, "RequestCharacterClassMotionPlaySpeedUp", &RequestCharacterClassMotionPlaySpeedUp_0x10d2bb0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::RequestCharacterClassMotionPlaySpeedUp(z2c::S3946{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t RequestCharacterClassMotionPlaySpeedDown(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10d2bc0u, "RequestCharacterClassMotionPlaySpeedDown", &RequestCharacterClassMotionPlaySpeedDown_0x10d2bc0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::RequestCharacterClassMotionPlaySpeedDown(z2c::S3946{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t RequestCharacterClassMotionPlaySpeedDown2(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10d2bd0u, "RequestCharacterClassMotionPlaySpeedDown2", &RequestCharacterClassMotionPlaySpeedDown2_0x10d2bd0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::RequestCharacterClassMotionPlaySpeedDown2(z2c::S3946{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t RequestCharacterClassWindForceMove(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10d2be0u, "RequestCharacterClassWindForceMove", &RequestCharacterClassWindForceMove_0x10d2be0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::RequestCharacterClassWindForceMove(z2c::S3946{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

float getTurnLimitInterp(PS2Runtime *rt, float f12, float f13, float f14, float f15)
{
    static z2x::Fn s_fn{0x10d2ce8u, "getTurnLimitInterp", &getTurnLimitInterp_0x10d2ce8, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14), z2x::fpr(15, f15)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::getTurnLimitInterp(f12, f13, f14, f15);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
    return o.f0;
}

float getRatioFromInterp(PS2Runtime *rt, float f12, float f13)
{
    static z2x::Fn s_fn{0x10d2d48u, "getRatioFromInterp", &getRatioFromInterp_0x10d2d48, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::getRatioFromInterp(f12, f13);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.f0;
}

uint32_t SetCharacterObjMotionJumpSpeedLimit(PS2Runtime *rt, uint32_t a1)
{
    static z2x::Fn s_fn{0x10d37a8u, "SetCharacterObjMotionJumpSpeedLimit", &SetCharacterObjMotionJumpSpeedLimit_0x10d37a8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::SetCharacterObjMotionJumpSpeedLimit(a1);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void charrootdyn_getUpperEdgeEffectiveHeight(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10dc3f0u, "charrootdyn_getUpperEdgeEffectiveHeight", &charrootdyn_getUpperEdgeEffectiveHeight_0x10dc3f0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::charrootdyn_getUpperEdgeEffectiveHeight(z2c::S4126{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

uint32_t charrootdyn_getNoLimitMode(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x10de368u, "charrootdyn_getNoLimitMode", &charrootdyn_getNoLimitMode_0x10de368, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::charrootdyn_getNoLimitMode(z2c::S4191{a0}, z2c::S1623{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t charrootdyn_getForceNoLimitMode(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10de380u, "charrootdyn_getForceNoLimitMode", &charrootdyn_getForceNoLimitMode_0x10de380, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::charrootdyn_getForceNoLimitMode(z2c::S4192{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t charrootdyn_isParentToEdge(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10df130u, "charrootdyn_isParentToEdge", &charrootdyn_isParentToEdge_0x10df130, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::charrootdyn_isParentToEdge(z2c::S1623{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t manager_sub_010DFD18(PS2Runtime *rt, uint32_t a2, uint64_t a1)
{
    static z2x::Fn s_fn{0x10dfd18u, "manager_sub_010DFD18", &manager_sub_010DFD18_0x10dfd18, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(6, z2f::sx64(a2)), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::manager_sub_010DFD18(z2c::S4221{a2}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF SetInitFogColClassFromStageData(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10ed358u, "SetInitFogColClassFromStageData", &SetInitFogColClassFromStageData_0x10ed358, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::SetInitFogColClassFromStageData(z2c::S4323{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void SetFogColAvailableFlag(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x10ed520u, "SetFogColAvailableFlag", &SetFogColAvailableFlag_0x10ed520, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::SetFogColAvailableFlag(z2c::S4328{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t IsEnvelopeFogType(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10ed528u, "IsEnvelopeFogType", &IsEnvelopeFogType_0x10ed528, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::IsEnvelopeFogType(z2c::S4330{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetJudgeVolumeClassObjectGroup(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x10ee808u, "GetJudgeVolumeClassObjectGroup", &GetJudgeVolumeClassObjectGroup_0x10ee808, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetJudgeVolumeClassObjectGroup(z2c::S4382{a0}, z2c::S4363{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t GetJudgeVolumeClassObjectGroupById(PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x10ee830u, "GetJudgeVolumeClassObjectGroupById", &GetJudgeVolumeClassObjectGroupById_0x10ee830, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::GetJudgeVolumeClassObjectGroupById(z2c::S4383{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

void SetLayoutClassCollisionWorkAdr(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x10f31b8u, "SetLayoutClassCollisionWorkAdr", &SetLayoutClassCollisionWorkAdr_0x10f31b8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::SetLayoutClassCollisionWorkAdr(z2c::S4474{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t manager_sub_010F3470(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10f3470u, "manager_sub_010F3470", &manager_sub_010F3470_0x10f3470, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::manager_sub_010F3470(z2c::S1114{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void manager_sub_010F3668(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10f3668u, "manager_sub_010F3668", &manager_sub_010F3668_0x10f3668, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::manager_sub_010F3668(z2c::S4488{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

uint32_t SetCameraResetSw(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10f5810u, "SetCameraResetSw", &SetCameraResetSw_0x10f5810, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::SetCameraResetSw(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetResetCameraFlagForDisplay(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10f5af8u, "GetResetCameraFlagForDisplay", &GetResetCameraFlagForDisplay_0x10f5af8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetResetCameraFlagForDisplay();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetLightColMan(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10f6358u, "GetLightColMan", &GetLightColMan_0x10f6358, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetLightColMan();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t TaskExecLightColMan(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x10f6408u, "TaskExecLightColMan", &TaskExecLightColMan_0x10f6408, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::TaskExecLightColMan();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

void SetGameLightAvailable(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x10f7508u, "SetGameLightAvailable", &SetGameLightAvailable_0x10f7508, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::SetGameLightAvailable(z2c::S4556{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t ForceGameLightFlagEnvelope(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10f7658u, "ForceGameLightFlagEnvelope", &ForceGameLightFlagEnvelope_0x10f7658, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::ForceGameLightFlagEnvelope(z2c::S4557{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t IsEnvelopeGameLightType(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10f7678u, "IsEnvelopeGameLightType", &IsEnvelopeGameLightType_0x10f7678, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::IsEnvelopeGameLightType(z2c::S4558{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void SetGameLightUserParam(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x10f78a8u, "SetGameLightUserParam", &SetGameLightUserParam_0x10f78a8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::SetGameLightUserParam(z2c::S4569{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void SetGameLightUserFunc(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x10f78b0u, "SetGameLightUserFunc", &SetGameLightUserFunc_0x10f78b0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::SetGameLightUserFunc(z2c::S4571{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void SetGlobalLightAvailable(PS2Runtime *rt, uint32_t a1, uint64_t a0)
{
    static z2x::Fn s_fn{0x10f8b40u, "SetGlobalLightAvailable", &SetGlobalLightAvailable_0x10f8b40, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::SetGlobalLightAvailable(a1, a0);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t ForceGlobalLightFlagEnvelope(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10f8c90u, "ForceGlobalLightFlagEnvelope", &ForceGlobalLightFlagEnvelope_0x10f8c90, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::ForceGlobalLightFlagEnvelope(z2c::S4580{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t IsEnvelopeGlobalLightType(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x10f8cb0u, "IsEnvelopeGlobalLightType", &IsEnvelopeGlobalLightType_0x10f8cb0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::IsEnvelopeGlobalLightType(z2c::S4581{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void SetLwoDemoOrientManagerObjCutFinishFlag(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x10f9b58u, "SetLwoDemoOrientManagerObjCutFinishFlag", &SetLwoDemoOrientManagerObjCutFinishFlag_0x10f9b58, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::SetLwoDemoOrientManagerObjCutFinishFlag(z2c::S4628{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t GetLayoutObjGroup(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x11008a0u, "GetLayoutObjGroup", &GetLayoutObjGroup_0x11008a0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetLayoutObjGroup();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetLayoutDispObjGroup(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x11008b0u, "GetLayoutDispObjGroup", &GetLayoutDispObjGroup_0x11008b0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetLayoutDispObjGroup();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetSkeletonFocusNodeDirect(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1100c48u, "GetSkeletonFocusNodeDirect", &GetSkeletonFocusNodeDirect_0x1100c48, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetSkeletonFocusNodeDirect(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t AddObjectManagerSheetWorkSize(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x11016c0u, "AddObjectManagerSheetWorkSize", &AddObjectManagerSheetWorkSize_0x11016c0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::AddObjectManagerSheetWorkSize(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetAmbientLightObjGroup(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1101718u, "GetAmbientLightObjGroup", &GetAmbientLightObjGroup_0x1101718, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetAmbientLightObjGroup();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetScriptPriorityGroup(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1102b00u, "GetScriptPriorityGroup", &GetScriptPriorityGroup_0x1102b00, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetScriptPriorityGroup(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t manager_sub_01103080(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1103080u, "manager_sub_01103080", &manager_sub_01103080_0x1103080, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::manager_sub_01103080(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t GetScriptAnimationGlobalBaseInfo(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x110a6d8u, "GetScriptAnimationGlobalBaseInfo", &GetScriptAnimationGlobalBaseInfo_0x110a6d8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetScriptAnimationGlobalBaseInfo();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t CopyScriptAnimationWindParam(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x110a790u, "CopyScriptAnimationWindParam", &CopyScriptAnimationWindParam_0x110a790, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::CopyScriptAnimationWindParam(z2c::S4813{a0}, z2c::S4814{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint64_t IsNonISysObjTypeRes(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x110b818u, "IsNonISysObjTypeRes", &IsNonISysObjTypeRes_0x110b818, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::IsNonISysObjTypeRes(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t SetScriptCharDefaultScriptFunc(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x110cc68u, "SetScriptCharDefaultScriptFunc", &SetScriptCharDefaultScriptFunc_0x110cc68, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::SetScriptCharDefaultScriptFunc(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void InitSortObj(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x110de28u, "InitSortObj", &InitSortObj_0x110de28, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::InitSortObj(z2c::S4862{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

float InitViewIntervalClip(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1114af0u, "InitViewIntervalClip", &InitViewIntervalClip_0x1114af0, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::InitViewIntervalClip(z2c::S5018{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

uint32_t CopyCollisionEdge(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x11280e0u, "CopyCollisionEdge", &CopyCollisionEdge_0x11280e0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::CopyCollisionEdge(z2c::S5280{a0}, z2c::S1105{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t MakeCollisionEdgePointer(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    static z2x::Fn s_fn{0x1128270u, "MakeCollisionEdgePointer", &MakeCollisionEdgePointer_0x1128270, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::MakeCollisionEdgePointer(z2c::S5281{a0}, z2c::S5100{a1}, a2);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t IsClusterCollision(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x11282f0u, "IsClusterCollision", &IsClusterCollision_0x11282f0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::IsClusterCollision(z2c::S1139{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t MakeGeometryPointerCollisionEdgeInfo(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12)
{
    static z2x::Fn s_fn{0x11283d0u, "MakeGeometryPointerCollisionEdgeInfo", &MakeGeometryPointerCollisionEdgeInfo_0x11283d0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::MakeGeometryPointerCollisionEdgeInfo(z2c::S5285{a0}, z2c::S5286{a1}, a2, f12);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetCollisionResource(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x11287d0u, "GetCollisionResource", &GetCollisionResource_0x11287d0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetCollisionResource(z2c::S5290{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t CollisionObjectJudgeCallbackExceptOneObj(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1128818u, "CollisionObjectJudgeCallbackExceptOneObj", &CollisionObjectJudgeCallbackExceptOneObj_0x1128818, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::CollisionObjectJudgeCallbackExceptOneObj(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

a1::RetVF manager_sub_011293E0(PS2Runtime *rt, uint32_t a3, float f12)
{
    static z2x::Fn s_fn{0x11293e0u, "manager_sub_011293E0", &manager_sub_011293E0_0x11293e0, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(7, z2f::sx64(a3)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::manager_sub_011293E0(z2c::S5326{a3}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void manager_sub_01129AE8(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1129ae8u, "manager_sub_01129AE8", &manager_sub_01129AE8_0x1129ae8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::manager_sub_01129AE8(z2c::S5346{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

void FlushCollisionEdgeLinkDBVWallFinder(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1129b00u, "FlushCollisionEdgeLinkDBVWallFinder", &FlushCollisionEdgeLinkDBVWallFinder_0x1129b00, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::FlushCollisionEdgeLinkDBVWallFinder(z2c::S5347{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

uint32_t GetCollisionEdgeLinkDBWorkSize(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1129b08u, "GetCollisionEdgeLinkDBWorkSize", &GetCollisionEdgeLinkDBWorkSize_0x1129b08, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetCollisionEdgeLinkDBWorkSize(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetCollisionFinderWorkSize(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x112a330u, "GetCollisionFinderWorkSize", &GetCollisionFinderWorkSize_0x112a330, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetCollisionFinderWorkSize(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t InitGeometryPointer(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x11328a8u, "InitGeometryPointer", &InitGeometryPointer_0x11328a8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::InitGeometryPointer(z2c::S5404{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t SetGeometryPointerChainPos(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12)
{
    static z2x::Fn s_fn{0x1132cb0u, "SetGeometryPointerChainPos", &SetGeometryPointerChainPos_0x1132cb0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::SetGeometryPointerChainPos(z2c::S5420{a0}, a1, a2, f12);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t CheckLegalCollisionGP(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1132d58u, "CheckLegalCollisionGP", &CheckLegalCollisionGP_0x1132d58, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::CheckLegalCollisionGP(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

float GetYHeightOfPlaneXZProjection(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1134308u, "GetYHeightOfPlaneXZProjection", &GetYHeightOfPlaneXZProjection_0x1134308, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GetYHeightOfPlaneXZProjection(z2c::S4063{a0}, z2c::S1105{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.f0;
}

uint32_t CheckClothChainExist(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x11398f0u, "CheckClothChainExist", &CheckClothChainExist_0x11398f0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::CheckClothChainExist(z2c::S5581{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void SetClothSingleFixedChainLeafFixNodeOffset(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x11399d8u, "SetClothSingleFixedChainLeafFixNodeOffset", &SetClothSingleFixedChainLeafFixNodeOffset_0x11399d8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::SetClothSingleFixedChainLeafFixNodeOffset(z2c::S5583{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t GetTwoWayLinkNext(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1147ba8u, "GetTwoWayLinkNext", &GetTwoWayLinkNext_0x1147ba8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetTwoWayLinkNext(z2c::S5790{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t RelocateTwoWayLinkHeader(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1147bb0u, "RelocateTwoWayLinkHeader", &RelocateTwoWayLinkHeader_0x1147bb0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::RelocateTwoWayLinkHeader(z2c::S5797{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetTwoWayLinkData(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1147bc8u, "GetTwoWayLinkData", &GetTwoWayLinkData_0x1147bc8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetTwoWayLinkData(z2c::S5798{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t mcReqSetWaitFunc(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1149460u, "mcReqSetWaitFunc", &mcReqSetWaitFunc_0x1149460, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::mcReqSetWaitFunc(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF mcGetProcessPer(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1149cf8u, "mcGetProcessPer", &mcGetProcessPer_0x1149cf8, z2x::kRetVF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::mcGetProcessPer();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t mcGetGameClearFlag(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x114a300u, "mcGetGameClearFlag", &mcGetGameClearFlag_0x114a300, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::mcGetGameClearFlag();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t mcGetCompleteTimeAttack(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x114a320u, "mcGetCompleteTimeAttack", &mcGetCompleteTimeAttack_0x114a320, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::mcGetCompleteTimeAttack(z2c::S5830{a0}, z2c::S4983{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t mouseSetCursorPosition(PS2Runtime *rt, float f12, float f13)
{
    static z2x::Fn s_fn{0x114ad38u, "mouseSetCursorPosition", &mouseSetCursorPosition_0x114ad38, z2x::kRetSx};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::mouseSetCursorPosition(f12, f13);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF mouseMoveCursorPosition(PS2Runtime *rt, float f12, float f13)
{
    static z2x::Fn s_fn{0x114ae78u, "mouseMoveCursorPosition", &mouseMoveCursorPosition_0x114ae78, z2x::kRetVF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::mouseMoveCursorPosition(f12, f13);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t setVibrationEnableWorkAdrs(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x114b580u, "setVibrationEnableWorkAdrs", &setVibrationEnableWorkAdrs_0x114b580, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setVibrationEnableWorkAdrs(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t usbdevMouseGetStatus(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x114b6e0u, "usbdevMouseGetStatus", &usbdevMouseGetStatus_0x114b6e0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::usbdevMouseGetStatus();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t windowSemiTransRate(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1155b50u, "windowSemiTransRate", &windowSemiTransRate_0x1155b50, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::windowSemiTransRate();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t windowGetCurrentWindowHandle(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x11560f8u, "windowGetCurrentWindowHandle", &windowGetCurrentWindowHandle_0x11560f8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::windowGetCurrentWindowHandle();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t windowSetTex(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1156338u, "windowSetTex", &windowSetTex_0x1156338, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::windowSetTex(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t adpcmOpenChkComplete(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1157870u, "adpcmOpenChkComplete", &adpcmOpenChkComplete_0x1157870, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::adpcmOpenChkComplete(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint64_t adpcmCloseReq(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1157940u, "adpcmCloseReq", &adpcmCloseReq_0x1157940, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::adpcmCloseReq(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint64_t adpcmCloseFadeReq(PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12)
{
    static z2x::Fn s_fn{0x1157978u, "adpcmCloseFadeReq", &adpcmCloseFadeReq_0x1157978, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::adpcmCloseFadeReq(a0, a1, f12);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.v0;
}

a1::RetVF adpcmCloseFadeSetVol(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x11579d0u, "adpcmCloseFadeSetVol", &adpcmCloseFadeSetVol_0x11579d0, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::adpcmCloseFadeSetVol(a0, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint64_t adpcmCloseChkComplete(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1157a00u, "adpcmCloseChkComplete", &adpcmCloseChkComplete_0x1157a00, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::adpcmCloseChkComplete(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint64_t adpcmDeleteAdpcmSeq(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1157a10u, "adpcmDeleteAdpcmSeq", &adpcmDeleteAdpcmSeq_0x1157a10, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::adpcmDeleteAdpcmSeq(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint64_t adpcmSetVol(PS2Runtime *rt, uint64_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x1157a40u, "adpcmSetVol", &adpcmSetVol_0x1157a40, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::adpcmSetVol(a0, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.v0;
}

uint32_t adpcmSetPitch(PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x1157a78u, "adpcmSetPitch", &adpcmSetPitch_0x1157a78, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::adpcmSetPitch(a0, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t adpcmGamePause(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1157b78u, "adpcmGamePause", &adpcmGamePause_0x1157b78, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::adpcmGamePause(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void seSetVol(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x11587a8u, "seSetVol", &seSetVol_0x11587a8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::seSetVol(z2c::S6007{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint64_t manager_sub_01159008(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1159008u, "manager_sub_01159008", &manager_sub_01159008_0x1159008, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::manager_sub_01159008(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint64_t seDelayPlay3DTest(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x11590b0u, "seDelayPlay3DTest", &seDelayPlay3DTest_0x11590b0, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::seDelayPlay3DTest();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

uint32_t sheetFsAddStageTexSegIndex(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x115bab8u, "sheetFsAddStageTexSegIndex", &sheetFsAddStageTexSegIndex_0x115bab8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sheetFsAddStageTexSegIndex(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sheetFsDecStageTexSegIndex(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x115bad8u, "sheetFsDecStageTexSegIndex", &sheetFsDecStageTexSegIndex_0x115bad8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sheetFsDecStageTexSegIndex(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sheetFsSetStageTexSegTexSegDef(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x115bb98u, "sheetFsSetStageTexSegTexSegDef", &sheetFsSetStageTexSegTexSegDef_0x115bb98, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sheetFsSetStageTexSegTexSegDef(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sheetFsGetStageTexSegTexSegDef(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x115bbb0u, "sheetFsGetStageTexSegTexSegDef", &sheetFsGetStageTexSegTexSegDef_0x115bbb0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sheetFsGetStageTexSegTexSegDef(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sheetFsGetDirectFileSize(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x115c1e0u, "sheetFsGetDirectFileSize", &sheetFsGetDirectFileSize_0x115c1e0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sheetFsGetDirectFileSize(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sheetFileGetSize(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x115cfc0u, "sheetFileGetSize", &sheetFileGetSize_0x115cfc0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sheetFileGetSize(z2c::S1139{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sheetHeaderObjSearchSheetId(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x115ec48u, "sheetHeaderObjSearchSheetId", &sheetHeaderObjSearchSheetId_0x115ec48, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sheetHeaderObjSearchSheetId(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sheetMgrAddSegLoadList(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x115ed10u, "sheetMgrAddSegLoadList", &sheetMgrAddSegLoadList_0x115ed10, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sheetMgrAddSegLoadList(z2c::S6105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sheetMgrGetSegLoadHeader(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x115ed28u, "sheetMgrGetSegLoadHeader", &sheetMgrGetSegLoadHeader_0x115ed28, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sheetMgrGetSegLoadHeader();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sheetMgrAddSegInitList(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x115ed38u, "sheetMgrAddSegInitList", &sheetMgrAddSegInitList_0x115ed38, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sheetMgrAddSegInitList(z2c::S6106{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sheetMgrGetSegInitHeader(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x115edb0u, "sheetMgrGetSegInitHeader", &sheetMgrGetSegInitHeader_0x115edb0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sheetMgrGetSegInitHeader();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t sheetMgrSetNoWaitMode(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x115fa20u, "sheetMgrSetNoWaitMode", &sheetMgrSetNoWaitMode_0x115fa20, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::sheetMgrSetNoWaitMode(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t get_camera_lws_animation_param(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1161c80u, "get_camera_lws_animation_param", &get_camera_lws_animation_param_0x1161c80, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_camera_lws_animation_param(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t get_boot_obj_camera_lws_animation(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1161f70u, "get_boot_obj_camera_lws_animation", &get_boot_obj_camera_lws_animation_0x1161f70, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_boot_obj_camera_lws_animation(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t is_loop_camera_lws_animation(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1161f78u, "is_loop_camera_lws_animation", &is_loop_camera_lws_animation_0x1161f78, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::is_loop_camera_lws_animation(z2c::S6195{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t is_sub_type_camera_lws_animation(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1161fa0u, "is_sub_type_camera_lws_animation", &is_sub_type_camera_lws_animation_0x1161fa0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::is_sub_type_camera_lws_animation(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t reset_main_type_camera_lws_animation_update_flag(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1162018u, "reset_main_type_camera_lws_animation_update_flag", &reset_main_type_camera_lws_animation_update_flag_0x1162018, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::reset_main_type_camera_lws_animation_update_flag();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t is_same_camera_lws_animation(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1162150u, "is_same_camera_lws_animation", &is_same_camera_lws_animation_0x1162150, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::is_same_camera_lws_animation(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t stop_camera_lws_animation_geometry_pointer_reference(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1162208u, "stop_camera_lws_animation_geometry_pointer_reference", &stop_camera_lws_animation_geometry_pointer_reference_0x1162208, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::stop_camera_lws_animation_geometry_pointer_reference(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t stop_camera_lws_animation_callback(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1162238u, "stop_camera_lws_animation_callback", &stop_camera_lws_animation_callback_0x1162238, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::stop_camera_lws_animation_callback(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t manager_sub_011629B8(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x11629b8u, "manager_sub_011629B8", &manager_sub_011629B8_0x11629b8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::manager_sub_011629B8(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t get_clip_screen(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1162f10u, "get_clip_screen", &get_clip_screen_0x1162f10, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_clip_screen(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t get_transform_matrix_set(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1162f18u, "get_transform_matrix_set", &get_transform_matrix_set_0x1162f18, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_transform_matrix_set(z2c::S6282{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

float get_change_grace_time_camera_region(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1163808u, "get_change_grace_time_camera_region", &get_change_grace_time_camera_region_0x1163808, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::get_change_grace_time_camera_region(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

uint64_t manager_sub_01164260(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1164260u, "manager_sub_01164260", &manager_sub_01164260_0x1164260, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::manager_sub_01164260(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

a1::RetVF set_screen_wide_and_progressive(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1164468u, "set_screen_wide_and_progressive", &set_screen_wide_and_progressive_0x1164468, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::set_screen_wide_and_progressive(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void set_view_angle(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x11644c8u, "set_view_angle", &set_view_angle_0x11644c8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::set_view_angle(z2c::S6332{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t get_screen_width(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x11644f0u, "get_screen_width", &get_screen_width_0x11644f0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_screen_width(z2c::S6333{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t get_screen_height(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x11644f8u, "get_screen_height", &get_screen_height_0x11644f8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_screen_height(z2c::S6334{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF get_aspect_ratio(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1164500u, "get_aspect_ratio", &get_aspect_ratio_0x1164500, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::get_aspect_ratio(z2c::S6335{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

float get_view_angle(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1164530u, "get_view_angle", &get_view_angle_0x1164530, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::get_view_angle(z2c::S6336{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

float get_near_clip_z_clip_screen(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1164558u, "get_near_clip_z_clip_screen", &get_near_clip_z_clip_screen_0x1164558, z2x::kRetF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::get_near_clip_z_clip_screen();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.f0;
}

float get_far_clip_z_clip_screen(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1164570u, "get_far_clip_z_clip_screen", &get_far_clip_z_clip_screen_0x1164570, z2x::kRetF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::get_far_clip_z_clip_screen();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.f0;
}

float get_z_buf_min_clip_screen(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1164588u, "get_z_buf_min_clip_screen", &get_z_buf_min_clip_screen_0x1164588, z2x::kRetF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::get_z_buf_min_clip_screen();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.f0;
}

float get_z_buf_max_clip_screen(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1164598u, "get_z_buf_max_clip_screen", &get_z_buf_max_clip_screen_0x1164598, z2x::kRetF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::get_z_buf_max_clip_screen();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.f0;
}

uint32_t get_scissor_clip_matrix(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1164ca8u, "get_scissor_clip_matrix", &get_scissor_clip_matrix_0x1164ca8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_scissor_clip_matrix(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t get_WV_matrix(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1164cb8u, "get_WV_matrix", &get_WV_matrix_0x1164cb8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::get_WV_matrix(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t ResetDamageClass(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1166de8u, "ResetDamageClass", &ResetDamageClass_0x1166de8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::ResetDamageClass(z2c::S6362{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t SetDamageClassDamageTableType(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1166eb8u, "SetDamageClassDamageTableType", &SetDamageClassDamageTableType_0x1166eb8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::SetDamageClassDamageTableType(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint64_t getEditWorkInitData(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1169c30u, "getEditWorkInitData", &getEditWorkInitData_0x1169c30, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::getEditWorkInitData(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint64_t getPointData(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1169d48u, "getPointData", &getPointData_0x1169d48, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::getPointData(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint64_t getLineData(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1169de0u, "getLineData", &getLineData_0x1169de0, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::getLineData(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint64_t getRootPointData(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1169e68u, "getRootPointData", &getRootPointData_0x1169e68, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::getRootPointData(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint64_t getGoalPointData(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1169ea8u, "getGoalPointData", &getGoalPointData_0x1169ea8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::getGoalPointData(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint64_t getSubPointData(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1169ee8u, "getSubPointData", &getSubPointData_0x1169ee8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::getSubPointData(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint64_t getInterestPointData(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1169ff0u, "getInterestPointData", &getInterestPointData_0x1169ff0, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::getInterestPointData(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint64_t getDeadPointData(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x116a040u, "getDeadPointData", &getDeadPointData_0x116a040, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::getDeadPointData(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint64_t getLayoutPointData(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x116a098u, "getLayoutPointData", &getLayoutPointData_0x116a098, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::getLayoutPointData(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t getSnapShotFormat(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1341920u, "getSnapShotFormat", &getSnapShotFormat_0x1341920, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSnapShotFormat();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GAMEUTIL_get_sight_on_reverse_cntrlLR_bool(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1342b40u, "GAMEUTIL_get_sight_on_reverse_cntrlLR_bool", &GAMEUTIL_get_sight_on_reverse_cntrlLR_bool_0x1342b40, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GAMEUTIL_get_sight_on_reverse_cntrlLR_bool();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GAMEUTIL_get_sight_on_reverse_cntrlUD_bool(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1342b70u, "GAMEUTIL_get_sight_on_reverse_cntrlUD_bool", &GAMEUTIL_get_sight_on_reverse_cntrlUD_bool_0x1342b70, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GAMEUTIL_get_sight_on_reverse_cntrlUD_bool();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1342c70u, "GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool", &GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool_0x1342c70, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1342ca0u, "GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool", &GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool_0x1342ca0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GAMEUTIL_set_auto_get_flag_boss_interest_position(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1343b28u, "GAMEUTIL_set_auto_get_flag_boss_interest_position", &GAMEUTIL_set_auto_get_flag_boss_interest_position_0x1343b28, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GAMEUTIL_set_auto_get_flag_boss_interest_position(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void GAMEUTIL_reset_move_angle(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1343cd0u, "GAMEUTIL_reset_move_angle", &GAMEUTIL_reset_move_angle_0x1343cd0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::GAMEUTIL_reset_move_angle(z2c::S6536{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

float GAMEUTIL_set_parameter_move_angle(PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17)
{
    static z2x::Fn s_fn{0x1343cd8u, "GAMEUTIL_set_parameter_move_angle", &GAMEUTIL_set_parameter_move_angle_0x1343cd8, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14), z2x::fpr(15, f15), z2x::fpr(16, f16), z2x::fpr(17, f17)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GAMEUTIL_set_parameter_move_angle(z2c::S6544{a0}, f12, f13, f14, f15, f16, f17);
        z2x::run(rt, s_fn, in, 7, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 7, o, nullptr);
    return o.f0;
}

void GAMEUTIL_begin_move_angle(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1343d18u, "GAMEUTIL_begin_move_angle", &GAMEUTIL_begin_move_angle_0x1343d18, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::GAMEUTIL_begin_move_angle(z2c::S6545{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

float GAMEUTIL_get_cur_velocity_move_angle(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1343e10u, "GAMEUTIL_get_cur_velocity_move_angle", &GAMEUTIL_get_cur_velocity_move_angle_0x1343e10, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GAMEUTIL_get_cur_velocity_move_angle(z2c::S6546{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

void GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1343ee8u, "GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset", &GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset_0x1343ee8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(z2c::S6549{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x1343ef0u, "GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset", &GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset_0x1343ef0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(z2c::S6550{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void GAMEUTIL_set_parameter_col_plane_info_filter(PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x13440a8u, "GAMEUTIL_set_parameter_col_plane_info_filter", &GAMEUTIL_set_parameter_col_plane_info_filter_0x13440a8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::GAMEUTIL_set_parameter_col_plane_info_filter(z2c::S6557{a0}, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
}

void GAMEUTIL_set_parameter_position_filter(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x1344208u, "GAMEUTIL_set_parameter_position_filter", &GAMEUTIL_set_parameter_position_filter_0x1344208, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::GAMEUTIL_set_parameter_position_filter(z2c::S1105{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void GAMEUTIL_reset_status_manager(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x13445c0u, "GAMEUTIL_reset_status_manager", &GAMEUTIL_reset_status_manager_0x13445c0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::GAMEUTIL_reset_status_manager(z2c::S1105{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

a1::RetVF GAMEUTIL_is_status_change_status_manager(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1344628u, "GAMEUTIL_is_status_change_status_manager", &GAMEUTIL_is_status_change_status_manager_0x1344628, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::GAMEUTIL_is_status_change_status_manager(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

float GAMEUTIL_get_status_continue_time_status_manager(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1344648u, "GAMEUTIL_get_status_continue_time_status_manager", &GAMEUTIL_get_status_continue_time_status_manager_0x1344648, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::GAMEUTIL_get_status_continue_time_status_manager(z2c::S6591{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

uint32_t GAMEUTIL_get_cur_status_status_manager(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1344650u, "GAMEUTIL_get_cur_status_status_manager", &GAMEUTIL_get_cur_status_status_manager_0x1344650, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GAMEUTIL_get_cur_status_status_manager(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GAMEUTIL_get_pre_status_status_manager(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1344658u, "GAMEUTIL_get_pre_status_status_manager", &GAMEUTIL_get_pre_status_status_manager_0x1344658, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GAMEUTIL_get_pre_status_status_manager(z2c::S6599{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GAMEUTIL_get_pre_changed_status_status_manager(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1344660u, "GAMEUTIL_get_pre_changed_status_status_manager", &GAMEUTIL_get_pre_changed_status_status_manager_0x1344660, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GAMEUTIL_get_pre_changed_status_status_manager(z2c::S6604{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSightOnRevCntrlLR(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1344668u, "getSightOnRevCntrlLR", &getSightOnRevCntrlLR_0x1344668, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSightOnRevCntrlLR();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSightOnRevCntrlUD(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1344678u, "getSightOnRevCntrlUD", &getSightOnRevCntrlUD_0x1344678, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSightOnRevCntrlUD();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getFreeModeRevControlLR(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1344698u, "getFreeModeRevControlLR", &getFreeModeRevControlLR_0x1344698, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getFreeModeRevControlLR();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getFreeModeRevControlUD(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13446a8u, "getFreeModeRevControlUD", &getFreeModeRevControlUD_0x13446a8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getFreeModeRevControlUD();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getFreeModeRevAngleVelRatio(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13446b8u, "getFreeModeRevAngleVelRatio", &getFreeModeRevAngleVelRatio_0x13446b8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getFreeModeRevAngleVelRatio();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF GetGameTimeScaleRatio(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1345d40u, "GetGameTimeScaleRatio", &GetGameTimeScaleRatio_0x1345d40, z2x::kRetVF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::GetGameTimeScaleRatio();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF GetCurrentGameAnimeTimeScaleRatio(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1345e38u, "GetCurrentGameAnimeTimeScaleRatio", &GetCurrentGameAnimeTimeScaleRatio_0x1345e38, z2x::kRetVF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::GetCurrentGameAnimeTimeScaleRatio();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF GetGameAnimeTimeScaleRatio(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1345e48u, "GetGameAnimeTimeScaleRatio", &GetGameAnimeTimeScaleRatio_0x1345e48, z2x::kRetVF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::GetGameAnimeTimeScaleRatio();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t GetPlayerControlButtonContext(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1345e58u, "GetPlayerControlButtonContext", &GetPlayerControlButtonContext_0x1345e58, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetPlayerControlButtonContext();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF RestoreDefaultGameAnimeTimeScaleRatio(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1345e78u, "RestoreDefaultGameAnimeTimeScaleRatio", &RestoreDefaultGameAnimeTimeScaleRatio_0x1345e78, z2x::kRetVF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::RestoreDefaultGameAnimeTimeScaleRatio();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t SetDefaultGameAnimeTimeScaleRatio(PS2Runtime *rt, float f12)
{
    static z2x::Fn s_fn{0x1345e90u, "SetDefaultGameAnimeTimeScaleRatio", &SetDefaultGameAnimeTimeScaleRatio_0x1345e90, z2x::kRetSx};
    const z2x::In in[] = {z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::SetDefaultGameAnimeTimeScaleRatio(f12);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getFrameRateMode(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1345ed0u, "getFrameRateMode", &getFrameRateMode_0x1345ed0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getFrameRateMode();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t setDefaultPlayerControlButton(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1346028u, "setDefaultPlayerControlButton", &setDefaultPlayerControlButton_0x1346028, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::setDefaultPlayerControlButton(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

a1::RetVF getFadeValue(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1346210u, "getFadeValue", &getFadeValue_0x1346210, z2x::kRetVF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::getFadeValue();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15)
{
    static z2x::Fn s_fn{0x1346df0u, "set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl", &set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl_0x1346df0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14), z2x::fpr(15, f15)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(z2c::S6671{a0}, f12, f13, f14, f15);
        z2x::run(rt, s_fn, in, 5, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 5, o, nullptr);
}

float set_base_yaw_parameter_nico_yaw_pitch_cntrl(PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13, float f14, float f15, float f16, float f17)
{
    static z2x::Fn s_fn{0x1346fe8u, "set_base_yaw_parameter_nico_yaw_pitch_cntrl", &set_base_yaw_parameter_nico_yaw_pitch_cntrl_0x1346fe8, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14), z2x::fpr(15, f15), z2x::fpr(16, f16), z2x::fpr(17, f17)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::set_base_yaw_parameter_nico_yaw_pitch_cntrl(z2c::S6681{a0}, a1, f12, f13, f14, f15, f16, f17);
        z2x::run(rt, s_fn, in, 8, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 8, o, nullptr);
    return o.f0;
}

void set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x1347358u, "set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl", &set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl_0x1347358, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(z2c::S6695{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x1347360u, "set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl", &set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl_0x1347360, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(z2c::S6696{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1347598u, "set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl", &set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl_0x1347598, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl(z2c::S6701{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t is_enable_base_yaw_rot_nico_yaw_pitch_cntrl(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1347838u, "is_enable_base_yaw_rot_nico_yaw_pitch_cntrl", &is_enable_base_yaw_rot_nico_yaw_pitch_cntrl_0x1347838, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::is_enable_base_yaw_rot_nico_yaw_pitch_cntrl(z2c::S2788{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t is_enable_base_pitch_rot_nico_yaw_pitch_cntrl(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1347840u, "is_enable_base_pitch_rot_nico_yaw_pitch_cntrl", &is_enable_base_pitch_rot_nico_yaw_pitch_cntrl_0x1347840, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::is_enable_base_pitch_rot_nico_yaw_pitch_cntrl(z2c::S2788{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

float get_base_yaw_move_nico_yaw_pitch_cntrl(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1347848u, "get_base_yaw_move_nico_yaw_pitch_cntrl", &get_base_yaw_move_nico_yaw_pitch_cntrl_0x1347848, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::get_base_yaw_move_nico_yaw_pitch_cntrl(z2c::S6718{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

void set_base_yaw_nico_yaw_pitch_cntrl(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x1347858u, "set_base_yaw_nico_yaw_pitch_cntrl", &set_base_yaw_nico_yaw_pitch_cntrl_0x1347858, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::set_base_yaw_nico_yaw_pitch_cntrl(z2c::S6720{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void set_base_pitch_nico_yaw_pitch_cntrl(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x1347860u, "set_base_pitch_nico_yaw_pitch_cntrl", &set_base_pitch_nico_yaw_pitch_cntrl_0x1347860, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::set_base_pitch_nico_yaw_pitch_cntrl(z2c::S6721{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

float get_base_yaw_nico_yaw_pitch_cntrl(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1347868u, "get_base_yaw_nico_yaw_pitch_cntrl", &get_base_yaw_nico_yaw_pitch_cntrl_0x1347868, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::get_base_yaw_nico_yaw_pitch_cntrl(z2c::S6722{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

float get_base_pitch_nico_yaw_pitch_cntrl(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1347870u, "get_base_pitch_nico_yaw_pitch_cntrl", &get_base_pitch_nico_yaw_pitch_cntrl_0x1347870, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::get_base_pitch_nico_yaw_pitch_cntrl(z2c::S6729{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

uint32_t backStageGetBossSaveArea(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13494a8u, "backStageGetBossSaveArea", &backStageGetBossSaveArea_0x13494a8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::backStageGetBossSaveArea();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t backStageInit(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13494b8u, "backStageInit", &backStageInit_0x13494b8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::backStageInit();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t bossStatGetDeadBoss(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x134a358u, "bossStatGetDeadBoss", &bossStatGetDeadBoss_0x134a358, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::bossStatGetDeadBoss();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t CheckCamFinalizerReady(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x134a778u, "CheckCamFinalizerReady", &CheckCamFinalizerReady_0x134a778, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::CheckCamFinalizerReady();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t SetCamFinalizerReady(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x134a788u, "SetCamFinalizerReady", &SetCamFinalizerReady_0x134a788, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::SetCamFinalizerReady(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t PauseCamFinalizer(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x134a7c0u, "PauseCamFinalizer", &PauseCamFinalizer_0x134a7c0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::PauseCamFinalizer(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t CheckDemoCameraOrientFinished(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x134b260u, "CheckDemoCameraOrientFinished", &CheckDemoCameraOrientFinished_0x134b260, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::CheckDemoCameraOrientFinished(z2c::S6833{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getDemoEnableFlag(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x134b268u, "getDemoEnableFlag", &getDemoEnableFlag_0x134b268, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getDemoEnableFlag();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t demoscrCheckDemoCutSkip(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x134c850u, "demoscrCheckDemoCutSkip", &demoscrCheckDemoCutSkip_0x134c850, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::demoscrCheckDemoCutSkip();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

uint32_t endingflowTickAdpcmSeq(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x134d728u, "endingflowTickAdpcmSeq", &endingflowTickAdpcmSeq_0x134d728, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::endingflowTickAdpcmSeq(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t gamecore_sub_0134D920(PS2Runtime *rt, uint32_t t0)
{
    static z2x::Fn s_fn{0x134d920u, "gamecore_sub_0134D920", &gamecore_sub_0134D920_0x134d920, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(8, z2f::sx64(t0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gamecore_sub_0134D920(z2c::S6907{t0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF initFadeParam(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x134db40u, "initFadeParam", &initFadeParam_0x134db40, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::initFadeParam(z2c::S6915{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF setFadeParam(PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13)
{
    static z2x::Fn s_fn{0x134db68u, "setFadeParam", &setFadeParam_0x134db68, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::setFadeParam(z2c::S6916{a0}, a1, f12, f13);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF calcFadeParam(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x134db98u, "calcFadeParam", &calcFadeParam_0x134db98, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::calcFadeParam(z2c::S6917{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF checkFadeParam(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x134dbe8u, "checkFadeParam", &checkFadeParam_0x134dbe8, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::checkFadeParam(z2c::S6918{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint64_t fadeChkStat(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x134dc20u, "fadeChkStat", &fadeChkStat_0x134dc20, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::fadeChkStat(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t setTreeId(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x134e390u, "setTreeId", &setTreeId_0x134e390, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setTreeId(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t _optionWorkChk(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x134ef80u, "_optionWorkChk", &_optionWorkChk_0x134ef80, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::_optionWorkChk(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t _optionWorkPtr(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x134ef98u, "_optionWorkPtr", &_optionWorkPtr_0x134ef98, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::_optionWorkPtr(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t _gameIWorkSet(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x134f0d8u, "_gameIWorkSet", &_gameIWorkSet_0x134f0d8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::_gameIWorkSet(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t _gameWorkChk(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x134f108u, "_gameWorkChk", &_gameWorkChk_0x134f108, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::_gameWorkChk(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t _gameIWorkChk(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x134f138u, "_gameIWorkChk", &_gameIWorkChk_0x134f138, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::_gameIWorkChk(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t setBossClearCnt(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x134f238u, "setBossClearCnt", &setBossClearCnt_0x134f238, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setBossClearCnt(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getGameClearCnt(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x134f278u, "getGameClearCnt", &getGameClearCnt_0x134f278, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getGameClearCnt();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getGameHardMode(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x134f2a8u, "getGameHardMode", &getGameHardMode_0x134f2a8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getGameHardMode();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t setSavedClock(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x134f320u, "setSavedClock", &setSavedClock_0x134f320, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setSavedClock(z2c::S7004{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSavedPlaceId(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x134f330u, "getSavedPlaceId", &getSavedPlaceId_0x134f330, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSavedPlaceId();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getOptionDataAdrsAndSize(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x134fe00u, "getOptionDataAdrsAndSize", &getOptionDataAdrsAndSize_0x134fe00, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getOptionDataAdrsAndSize(z2c::S7021{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t gameflowSelectGameoverMenu(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13521e0u, "gameflowSelectGameoverMenu", &gameflowSelectGameoverMenu_0x13521e0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gameflowSelectGameoverMenu(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t gameflowSetPauseEnable(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1352418u, "gameflowSetPauseEnable", &gameflowSetPauseEnable_0x1352418, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gameflowSetPauseEnable(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t gameflowGameOver(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13524a8u, "gameflowGameOver", &gameflowGameOver_0x13524a8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gameflowGameOver();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t gameflowGetJumpSekiban(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13524b8u, "gameflowGetJumpSekiban", &gameflowGetJumpSekiban_0x13524b8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gameflowGetJumpSekiban();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t gameflowSetJumpSekiban(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13524c8u, "gameflowSetJumpSekiban", &gameflowSetJumpSekiban_0x13524c8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gameflowSetJumpSekiban(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t gamecore_sub_01352770(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1352770u, "gamecore_sub_01352770", &gamecore_sub_01352770_0x1352770, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gamecore_sub_01352770();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t gStatGetOmakeStatAdrs(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1353570u, "gStatGetOmakeStatAdrs", &gStatGetOmakeStatAdrs_0x1353570, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gStatGetOmakeStatAdrs();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t gStatGObjDispChk(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13535d8u, "gStatGObjDispChk", &gStatGObjDispChk_0x13535d8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gStatGObjDispChk(z2c::S7088{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void gStatSetGObjAdrs(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x13536d0u, "gStatSetGObjAdrs", &gStatSetGObjAdrs_0x13536d0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::gStatSetGObjAdrs(z2c::S7097{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

a1::RetVF gStatGetPlayerAccessoriesDamgeRaitoToPlayer(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1353730u, "gStatGetPlayerAccessoriesDamgeRaitoToPlayer", &gStatGetPlayerAccessoriesDamgeRaitoToPlayer_0x1353730, z2x::kRetVF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::gStatGetPlayerAccessoriesDamgeRaitoToPlayer();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF gStatGetPlayerAccessoriesDamgeRaitoToBoss(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1353768u, "gStatGetPlayerAccessoriesDamgeRaitoToBoss", &gStatGetPlayerAccessoriesDamgeRaitoToBoss_0x1353768, z2x::kRetVF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::gStatGetPlayerAccessoriesDamgeRaitoToBoss();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t gstatBootMcSetExistNicoData(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1353e00u, "gstatBootMcSetExistNicoData", &gstatBootMcSetExistNicoData_0x1353e00, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gstatBootMcSetExistNicoData(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t gstatBootMcSetExistIcoData(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1353ef8u, "gstatBootMcSetExistIcoData", &gstatBootMcSetExistIcoData_0x1353ef8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gstatBootMcSetExistIcoData(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t gstatBootMcChkExistIcoData(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1353f08u, "gstatBootMcChkExistIcoData", &gstatBootMcChkExistIcoData_0x1353f08, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gstatBootMcChkExistIcoData();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t jumphokoraflowDemoStart(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13549a0u, "jumphokoraflowDemoStart", &jumphokoraflowDemoStart_0x13549a0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::jumphokoraflowDemoStart();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t jumphokoraflowDemoEnd(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13549b0u, "jumphokoraflowDemoEnd", &jumphokoraflowDemoEnd_0x13549b0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::jumphokoraflowDemoEnd(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t jumphokoraGetDemoInfo(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x13549d0u, "jumphokoraGetDemoInfo", &jumphokoraGetDemoInfo_0x13549d0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::jumphokoraGetDemoInfo(z2c::S7123{a0}, z2c::S7124{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t gcCheckStageLoadFinish(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1356570u, "gcCheckStageLoadFinish", &gcCheckStageLoadFinish_0x1356570, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gcCheckStageLoadFinish();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t opflowOp1End(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1357648u, "opflowOp1End", &opflowOp1End_0x1357648, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::opflowOp1End();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t opflowOp2Start(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1357660u, "opflowOp2Start", &opflowOp2Start_0x1357660, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::opflowOp2Start();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t opflowOp2End(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1357678u, "opflowOp2End", &opflowOp2End_0x1357678, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::opflowOp2End(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t opflowChkTitleDemoStart(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13576a8u, "opflowChkTitleDemoStart", &opflowChkTitleDemoStart_0x13576a8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::opflowChkTitleDemoStart();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t opflowTitleDmoeEnd(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13576c0u, "opflowTitleDmoeEnd", &opflowTitleDmoeEnd_0x13576c0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::opflowTitleDmoeEnd();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t opflowChkAbort(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13576f8u, "opflowChkAbort", &opflowChkAbort_0x13576f8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::opflowChkAbort();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t opflowChkLoadStart(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1357708u, "opflowChkLoadStart", &opflowChkLoadStart_0x1357708, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::opflowChkLoadStart();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF getPlayerHp(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1358248u, "getPlayerHp", &getPlayerHp_0x1358248, z2x::kRetVF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::getPlayerHp();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF getPlayerGrip(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13584e8u, "getPlayerGrip", &getPlayerGrip_0x13584e8, z2x::kRetVF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::getPlayerGrip();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t initPowerWork(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1358778u, "initPowerWork", &initPowerWork_0x1358778, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::initPowerWork();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t resetAttackPower(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1358788u, "resetAttackPower", &resetAttackPower_0x1358788, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::resetAttackPower();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF getAttackPowerRatio(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1358798u, "getAttackPowerRatio", &getAttackPowerRatio_0x1358798, z2x::kRetVF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::getAttackPowerRatio();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF setFullPower(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1358840u, "setFullPower", &setFullPower_0x1358840, z2x::kRetVF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::setFullPower();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t gamecore_sub_01358878(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1358878u, "gamecore_sub_01358878", &gamecore_sub_01358878_0x1358878, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gamecore_sub_01358878();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF getAreaSize(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x135d740u, "getAreaSize", &getAreaSize_0x135d740, z2x::kRetVF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::getAreaSize();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF getPosOnMap(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    static z2x::Fn s_fn{0x135d9c0u, "getPosOnMap", &getPosOnMap_0x135d9c0, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::getPosOnMap(z2c::S7215{a0}, z2c::S7216{a1}, z2c::S7217{a2});
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t getSeamlessStageHighModelDispDistDefault(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x135dae8u, "getSeamlessStageHighModelDispDistDefault", &getSeamlessStageHighModelDispDistDefault_0x135dae8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSeamlessStageHighModelDispDistDefault();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSeamlessStageMiddleModelDispDistDefault(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x135daf8u, "getSeamlessStageMiddleModelDispDistDefault", &getSeamlessStageMiddleModelDispDistDefault_0x135daf8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSeamlessStageMiddleModelDispDistDefault();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSeamlessStageEnv(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x135dd58u, "getSeamlessStageEnv", &getSeamlessStageEnv_0x135dd58, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSeamlessStageEnv();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t forceLoadSeamlessStage(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x135df88u, "forceLoadSeamlessStage", &forceLoadSeamlessStage_0x135df88, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::forceLoadSeamlessStage();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t SetSeamlessStageControlObject(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x135df98u, "SetSeamlessStageControlObject", &SetSeamlessStageControlObject_0x135df98, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::SetSeamlessStageControlObject(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t PauseSeamlessStageManager(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x135e138u, "PauseSeamlessStageManager", &PauseSeamlessStageManager_0x135e138, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::PauseSeamlessStageManager(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF getStageIDWithOffset(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0)
{
    static z2x::Fn s_fn{0x135e280u, "getStageIDWithOffset", &getStageIDWithOffset_0x135e280, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2)), z2x::gpr(7, z2f::sx64(a3)), z2x::gpr(8, z2f::sx64(t0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::getStageIDWithOffset(z2c::S7242{a0}, z2c::S7243{a1}, z2c::S7244{a2}, z2c::S7245{a3}, z2c::S7246{t0});
        z2x::run(rt, s_fn, in, 5, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 5, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t isSeamlessStage(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x135e608u, "isSeamlessStage", &isSeamlessStage_0x135e608, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::isSeamlessStage();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSpecialEffectObjWork(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x135efb0u, "getSpecialEffectObjWork", &getSpecialEffectObjWork_0x135efb0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSpecialEffectObjWork(z2c::S7257{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t GetWorldLayoutSheetSegHeader(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1365d08u, "GetWorldLayoutSheetSegHeader", &GetWorldLayoutSheetSegHeader_0x1365d08, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::GetWorldLayoutSheetSegHeader();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t stagemanager_getSegmentVariation(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1366b60u, "stagemanager_getSegmentVariation", &stagemanager_getSegmentVariation_0x1366b60, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::stagemanager_getSegmentVariation();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t initWorldLayout(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1366d00u, "initWorldLayout", &initWorldLayout_0x1366d00, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::initWorldLayout(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t bgmEnvTickProckMask(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x136a2d0u, "bgmEnvTickProckMask", &bgmEnvTickProckMask_0x136a2d0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::bgmEnvTickProckMask(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t bossNormalHook(PS2Runtime *rt, uint32_t t0)
{
    static z2x::Fn s_fn{0x136a378u, "bossNormalHook", &bossNormalHook_0x136a378, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(8, z2f::sx64(t0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::bossNormalHook(z2c::S7374{t0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t gamecore_sub_0136A388(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x136a388u, "gamecore_sub_0136A388", &gamecore_sub_0136A388_0x136a388, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gamecore_sub_0136A388(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t bgmPlay(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x136aa38u, "bgmPlay", &bgmPlay_0x136aa38, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::bgmPlay(z2c::S7380{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t bgmStop(PS2Runtime *rt, uint32_t a0, uint64_t a1, float f12)
{
    static z2x::Fn s_fn{0x136aa50u, "bgmStop", &bgmStop_0x136aa50, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, a1), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::bgmStop(z2c::S1105{a0}, a1, f12);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t bgmStopChk(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x136aa70u, "bgmStopChk", &bgmStopChk_0x136aa70, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::bgmStopChk(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t bgmChangeVol(PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x136aad0u, "bgmChangeVol", &bgmChangeVol_0x136aad0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::bgmChangeVol(z2c::S1105{a0}, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t gamecore_sub_0136E4F8(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x136e4f8u, "gamecore_sub_0136E4F8", &gamecore_sub_0136E4F8_0x136e4f8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gamecore_sub_0136E4F8(z2c::S7409{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void gamecore_sub_0136E7A0(PS2Runtime *rt, uint32_t a1)
{
    static z2x::Fn s_fn{0x136e7a0u, "gamecore_sub_0136E7A0", &gamecore_sub_0136E7A0_0x136e7a0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::gamecore_sub_0136E7A0(z2c::S7411{a1});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

uint32_t nico_IK_idDetect(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13757f8u, "nico_IK_idDetect", &nico_IK_idDetect_0x13757f8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::nico_IK_idDetect(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t gamecore_sub_0137B738(PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x137b738u, "gamecore_sub_0137B738", &gamecore_sub_0137B738_0x137b738, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::gamecore_sub_0137B738(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t menuSelected(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x137b800u, "menuSelected", &menuSelected_0x137b800, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::menuSelected();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t GetDebugDispType(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x137c310u, "GetDebugDispType", &GetDebugDispType_0x137c310, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::GetDebugDispType();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

uint32_t is_LwsOrientObj(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x137e9f0u, "is_LwsOrientObj", &is_LwsOrientObj_0x137e9f0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::is_LwsOrientObj(z2c::S7577{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t CheckDeathTentacle(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1384de0u, "CheckDeathTentacle", &CheckDeathTentacle_0x1384de0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::CheckDeathTentacle();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getEffectBloodWorkSize(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1388048u, "getEffectBloodWorkSize", &getEffectBloodWorkSize_0x1388048, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getEffectBloodWorkSize(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF getWeakPointEffectIntensity(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1388060u, "getWeakPointEffectIntensity", &getWeakPointEffectIntensity_0x1388060, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::getWeakPointEffectIntensity(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF getTriggerPointEffectIntensity(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1388080u, "getTriggerPointEffectIntensity", &getTriggerPointEffectIntensity_0x1388080, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::getTriggerPointEffectIntensity(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t effectClearDamageWork(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13885f0u, "effectClearDamageWork", &effectClearDamageWork_0x13885f0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::effectClearDamageWork();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t effectGetDamageWork(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1388600u, "effectGetDamageWork", &effectGetDamageWork_0x1388600, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::effectGetDamageWork(z2c::S7696{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF gamecore_sub_013886B8(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13886b8u, "gamecore_sub_013886B8", &gamecore_sub_013886B8_0x13886b8, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::gamecore_sub_013886B8(z2c::S7697{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void gamecore_sub_0138F138(PS2Runtime *rt, uint32_t a2, uint64_t a3)
{
    static z2x::Fn s_fn{0x138f138u, "gamecore_sub_0138F138", &gamecore_sub_0138F138_0x138f138, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(6, z2f::sx64(a2)), z2x::gpr(7, a3)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::gamecore_sub_0138F138(a2, a3);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t setHorseAIStopFlag(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1395e00u, "setHorseAIStopFlag", &setHorseAIStopFlag_0x1395e00, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setHorseAIStopFlag(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getHorseStandByMode(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1395e10u, "getHorseStandByMode", &getHorseStandByMode_0x1395e10, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getHorseStandByMode();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t SCRFuncHorseStandByFlag(PS2Runtime *rt, uint32_t a1)
{
    static z2x::Fn s_fn{0x1396328u, "SCRFuncHorseStandByFlag", &SCRFuncHorseStandByFlag_0x1396328, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::SCRFuncHorseStandByFlag(a1);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void ColCont_Reset(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x139a878u, "ColCont_Reset", &ColCont_Reset_0x139a878, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::ColCont_Reset(z2c::S7804{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

uint64_t ColCont2_IsColStatus(PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2)
{
    static z2x::Fn s_fn{0x139aa00u, "ColCont2_IsColStatus", &ColCont2_IsColStatus_0x139aa00, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, a1), z2x::gpr(6, a2)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::ColCont2_IsColStatus(z2c::S7810{a0}, a1, a2);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.v0;
}

uint64_t ColCont2_IsEventColStatus(PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2)
{
    static z2x::Fn s_fn{0x139aa50u, "ColCont2_IsEventColStatus", &ColCont2_IsEventColStatus_0x139aa50, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, a1), z2x::gpr(6, a2)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::ColCont2_IsEventColStatus(z2c::S7811{a0}, a1, a2);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.v0;
}

void MotSpdCtrl_Reset(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x139ac08u, "MotSpdCtrl_Reset", &MotSpdCtrl_Reset_0x139ac08, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::MotSpdCtrl_Reset(z2c::S7814{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

void MotSpdCtrl_SetParam(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x139ac60u, "MotSpdCtrl_SetParam", &MotSpdCtrl_SetParam_0x139ac60, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::MotSpdCtrl_SetParam(z2c::S7824{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t inInNowLoadingEffect(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x139e988u, "inInNowLoadingEffect", &inInNowLoadingEffect_0x139e988, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::inInNowLoadingEffect();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

void DirectTurn_Reset(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13a75f8u, "DirectTurn_Reset", &DirectTurn_Reset_0x13a75f8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::DirectTurn_Reset(z2c::S7862{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

uint32_t is_doing_nico_sight_on(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13aa380u, "is_doing_nico_sight_on", &is_doing_nico_sight_on_0x13aa380, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::is_doing_nico_sight_on(z2c::S7867{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t getPlayerLastAttrStatus(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13b53b0u, "getPlayerLastAttrStatus", &getPlayerLastAttrStatus_0x13b53b0, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::getPlayerLastAttrStatus();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

uint32_t getPlayerLastParentObj(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13b53c0u, "getPlayerLastParentObj", &getPlayerLastParentObj_0x13b53c0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getPlayerLastParentObj();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t nico_setPlayerDemoAdditionClothCollisionFloorTable1(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13ba418u, "nico_setPlayerDemoAdditionClothCollisionFloorTable1", &nico_setPlayerDemoAdditionClothCollisionFloorTable1_0x13ba418, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::nico_setPlayerDemoAdditionClothCollisionFloorTable1();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF nico_setPlayerDemoAdditionClothCollisionRightArm(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13ba458u, "nico_setPlayerDemoAdditionClothCollisionRightArm", &nico_setPlayerDemoAdditionClothCollisionRightArm_0x13ba458, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::nico_setPlayerDemoAdditionClothCollisionRightArm(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13ba4b0u, "nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep", &nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep_0x13ba4b0, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF nico_setPlayerDemoAdditionClothCollisionRightHandAndSword(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13ba508u, "nico_setPlayerDemoAdditionClothCollisionRightHandAndSword", &nico_setPlayerDemoAdditionClothCollisionRightHandAndSword_0x13ba508, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::nico_setPlayerDemoAdditionClothCollisionRightHandAndSword(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t nico_resetPlayerDemoAdditionClothCollision(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13ba768u, "nico_resetPlayerDemoAdditionClothCollision", &nico_resetPlayerDemoAdditionClothCollision_0x13ba768, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::nico_resetPlayerDemoAdditionClothCollision();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t player_initSlipEffect(PS2Runtime *rt, uint32_t a1)
{
    static z2x::Fn s_fn{0x13cd5f8u, "player_initSlipEffect", &player_initSlipEffect_0x13cd5f8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::player_initSlipEffect(z2c::S8000{a1});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t bossCloudStart(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13d0ab8u, "bossCloudStart", &bossCloudStart_0x13d0ab8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::bossCloudStart();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t bossDemoPlayerBreakDownAccept(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13d0bc0u, "bossDemoPlayerBreakDownAccept", &bossDemoPlayerBreakDownAccept_0x13d0bc0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::bossDemoPlayerBreakDownAccept();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t bossDemoPlayerBreakDownEnd(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13d0bd0u, "bossDemoPlayerBreakDownEnd", &bossDemoPlayerBreakDownEnd_0x13d0bd0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::bossDemoPlayerBreakDownEnd();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF AI_InitAnimalOptimize(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13d38a0u, "AI_InitAnimalOptimize", &AI_InitAnimalOptimize_0x13d38a0, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::AI_InitAnimalOptimize(z2c::S8056{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t AI_InitAnimalWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x13d3a48u, "AI_InitAnimalWork", &AI_InitAnimalWork_0x13d3a48, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::AI_InitAnimalWork(z2c::S8068{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

void AI_SetAnimalWorkParam(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x13d3a68u, "AI_SetAnimalWorkParam", &AI_SetAnimalWorkParam_0x13d3a68, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::AI_SetAnimalWorkParam(z2c::S8069{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void AI_InitGexCommonWork(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13d3a70u, "AI_InitGexCommonWork", &AI_InitGexCommonWork_0x13d3a70, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::AI_InitGexCommonWork(z2c::S8070{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

void AI_InitSurpriseArrow(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13d3a88u, "AI_InitSurpriseArrow", &AI_InitSurpriseArrow_0x13d3a88, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::AI_InitSurpriseArrow(z2c::S8071{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

void AI_SetSurprisedArea(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x13d3a98u, "AI_SetSurprisedArea", &AI_SetSurprisedArea_0x13d3a98, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::AI_SetSurprisedArea(z2c::S8072{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

a1::RetVF AI_UpdateVelocity(PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x13d3da0u, "AI_UpdateVelocity", &AI_UpdateVelocity_0x13d3da0, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::AI_UpdateVelocity(z2c::S7610{a0}, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

float AI_GetAccelB(PS2Runtime *rt, float f12, float f13, float f14, float f15)
{
    static z2x::Fn s_fn{0x13d4008u, "AI_GetAccelB", &AI_GetAccelB_0x13d4008, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14), z2x::fpr(15, f15)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::AI_GetAccelB(f12, f13, f14, f15);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
    return o.f0;
}

float AI_GetAccelA(PS2Runtime *rt, float f12, float f13, float f14, float f15)
{
    static z2x::Fn s_fn{0x13d4060u, "AI_GetAccelA", &AI_GetAccelA_0x13d4060, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14), z2x::fpr(15, f15)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::AI_GetAccelA(f12, f13, f14, f15);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
    return o.f0;
}

float AI_GetAccelA_at0(PS2Runtime *rt, float f12, float f13, float f14)
{
    static z2x::Fn s_fn{0x13d40a8u, "AI_GetAccelA_at0", &AI_GetAccelA_at0_0x13d40a8, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::AI_GetAccelA_at0(f12, f13, f14);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.f0;
}

float AI_GetAccelB_at0(PS2Runtime *rt, float f12, float f13, float f14)
{
    static z2x::Fn s_fn{0x13d40f0u, "AI_GetAccelB_at0", &AI_GetAccelB_at0_0x13d40f0, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::AI_GetAccelB_at0(f12, f13, f14);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.f0;
}

float AI_GetAccelA3(PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17)
{
    static z2x::Fn s_fn{0x13d4128u, "AI_GetAccelA3", &AI_GetAccelA3_0x13d4128, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14), z2x::fpr(15, f15), z2x::fpr(16, f16), z2x::fpr(17, f17)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::AI_GetAccelA3(f12, f13, f14, f15, f16, f17);
        z2x::run(rt, s_fn, in, 6, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 6, o, nullptr);
    return o.f0;
}

float AI_GetAccelB3(PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17)
{
    static z2x::Fn s_fn{0x13d4298u, "AI_GetAccelB3", &AI_GetAccelB3_0x13d4298, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14), z2x::fpr(15, f15), z2x::fpr(16, f16), z2x::fpr(17, f17)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::AI_GetAccelB3(f12, f13, f14, f15, f16, f17);
        z2x::run(rt, s_fn, in, 6, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 6, o, nullptr);
    return o.f0;
}

float AI_GetAccelC3(PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17)
{
    static z2x::Fn s_fn{0x13d43f0u, "AI_GetAccelC3", &AI_GetAccelC3_0x13d43f0, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14), z2x::fpr(15, f15), z2x::fpr(16, f16), z2x::fpr(17, f17)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::AI_GetAccelC3(f12, f13, f14, f15, f16, f17);
        z2x::run(rt, s_fn, in, 6, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 6, o, nullptr);
    return o.f0;
}

float AI_GetTimeFromAccelC3(PS2Runtime *rt, float f12, float f13, float f14, float f15)
{
    static z2x::Fn s_fn{0x13d4540u, "AI_GetTimeFromAccelC3", &AI_GetTimeFromAccelC3_0x13d4540, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14), z2x::fpr(15, f15)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::AI_GetTimeFromAccelC3(f12, f13, f14, f15);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
    return o.f0;
}

float AI_GetVelocity3(PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16)
{
    static z2x::Fn s_fn{0x13d45f0u, "AI_GetVelocity3", &AI_GetVelocity3_0x13d45f0, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14), z2x::fpr(15, f15), z2x::fpr(16, f16)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::AI_GetVelocity3(f12, f13, f14, f15, f16);
        z2x::run(rt, s_fn, in, 5, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 5, o, nullptr);
    return o.f0;
}

float AI_GetAreaDistScale(PS2Runtime *rt, float f12, float f13)
{
    static z2x::Fn s_fn{0x13d4ce0u, "AI_GetAreaDistScale", &AI_GetAreaDistScale_0x13d4ce0, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::AI_GetAreaDistScale(f12, f13);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.f0;
}

float AI_GetAreaDistScale2(PS2Runtime *rt, float f12, float f13)
{
    static z2x::Fn s_fn{0x13d4d08u, "AI_GetAreaDistScale2", &AI_GetAreaDistScale2_0x13d4d08, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::AI_GetAreaDistScale2(f12, f13);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.f0;
}

float AI_GetNegaVector(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x13d5300u, "AI_GetNegaVector", &AI_GetNegaVector_0x13d5300, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::AI_GetNegaVector(z2c::S8154{a0}, z2c::S8155{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.f0;
}

void Kite_SetAnimalID_KitePathWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x13e7c00u, "Kite_SetAnimalID_KitePathWork", &Kite_SetAnimalID_KitePathWork_0x13e7c00, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::Kite_SetAnimalID_KitePathWork(z2c::S8260{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t Kite_SetEventIDList(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2)
{
    static z2x::Fn s_fn{0x13e7c08u, "Kite_SetEventIDList", &Kite_SetEventIDList_0x13e7c08, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, a2)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Kite_SetEventIDList(a0, a1, a2);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Kite_InitEventCheck(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13e7c28u, "Kite_InitEventCheck", &Kite_InitEventCheck_0x13e7c28, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Kite_InitEventCheck(z2c::S8261{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void Kite_ResetEventFrameCheck(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13e7c40u, "Kite_ResetEventFrameCheck", &Kite_ResetEventFrameCheck_0x13e7c40, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::Kite_ResetEventFrameCheck(z2c::S8262{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

uint32_t Kite_StartEventCheck(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x13e7c50u, "Kite_StartEventCheck", &Kite_StartEventCheck_0x13e7c50, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Kite_StartEventCheck(z2c::S8263{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t Kite_EndEventCheck(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13e7c68u, "Kite_EndEventCheck", &Kite_EndEventCheck_0x13e7c68, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::Kite_EndEventCheck(z2c::S8264{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t Kite_SucceedKitePathWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x13e7cf8u, "Kite_SucceedKitePathWork", &Kite_SucceedKitePathWork_0x13e7cf8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::Kite_SucceedKitePathWork(z2c::S8271{a0}, z2c::S8272{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t setSmallManagerSystemLock(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13f0f90u, "setSmallManagerSystemLock", &setSmallManagerSystemLock_0x13f0f90, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setSmallManagerSystemLock(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t gamecore_sub_013F1190(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13f1190u, "gamecore_sub_013F1190", &gamecore_sub_013F1190_0x13f1190, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gamecore_sub_013F1190(z2c::S7132{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF gamecore_sub_013F1938(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x13f1938u, "gamecore_sub_013F1938", &gamecore_sub_013F1938_0x13f1938, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::gamecore_sub_013F1938(z2c::S8315{a0}, z2c::S8316{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t getNowExecEventScriptObj(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13f62c8u, "getNowExecEventScriptObj", &getNowExecEventScriptObj_0x13f62c8, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getNowExecEventScriptObj();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t setEventScriptEnable(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13f62f0u, "setEventScriptEnable", &setEventScriptEnable_0x13f62f0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setEventScriptEnable(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t setPlayerStatusSwitch(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x13fa530u, "setPlayerStatusSwitch", &setPlayerStatusSwitch_0x13fa530, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setPlayerStatusSwitch(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF startAttackEffect(PS2Runtime *rt, float f12)
{
    static z2x::Fn s_fn{0x13fa628u, "startAttackEffect", &startAttackEffect_0x13fa628, z2x::kRetVF};
    const z2x::In in[] = {z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::startAttackEffect(f12);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF bosslifebar_display(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13fa930u, "bosslifebar_display", &bosslifebar_display_0x13fa930, z2x::kRetVF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::bosslifebar_display();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF bosslifebar_resethp(PS2Runtime *rt, float f12, float f13)
{
    static z2x::Fn s_fn{0x13fa968u, "bosslifebar_resethp", &bosslifebar_resethp_0x13fa968, z2x::kRetVF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::bosslifebar_resethp(f12, f13);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t PlayerSprStatusEnd(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13fab00u, "PlayerSprStatusEnd", &PlayerSprStatusEnd_0x13fab00, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::PlayerSprStatusEnd();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t BossSprStatusEnd(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13fab68u, "BossSprStatusEnd", &BossSprStatusEnd_0x13fab68, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::BossSprStatusEnd();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t GetSwordFlareHitPlaneAttribute(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x13ff148u, "GetSwordFlareHitPlaneAttribute", &GetSwordFlareHitPlaneAttribute_0x13ff148, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::GetSwordFlareHitPlaneAttribute();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

uint32_t getSelectWeapon(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1407310u, "getSelectWeapon", &getSelectWeapon_0x1407310, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSelectWeapon();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSprLogWorkAddress(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x140ae40u, "getSprLogWorkAddress", &getSprLogWorkAddress_0x140ae40, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSprLogWorkAddress();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getSprLogStatusAddress(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x140ae58u, "getSprLogStatusAddress", &getSprLogStatusAddress_0x140ae58, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSprLogStatusAddress();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t initPauseMenuMap(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x140af68u, "initPauseMenuMap", &initPauseMenuMap_0x140af68, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::initPauseMenuMap();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t setLoadMapOffset(PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13)
{
    static z2x::Fn s_fn{0x140afb0u, "setLoadMapOffset", &setLoadMapOffset_0x140afb0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setLoadMapOffset(a0, a1, f12, f13);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t isInLoadWait(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x140b0c0u, "isInLoadWait", &isInLoadWait_0x140b0c0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::isInLoadWait();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t LoadWaitCancel(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x140b0d0u, "LoadWaitCancel", &LoadWaitCancel_0x140b0d0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::LoadWaitCancel(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t acted_camera_warp(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x140ee50u, "acted_camera_warp", &acted_camera_warp_0x140ee50, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::acted_camera_warp(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

float gamecore_sub_0140FE00(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    static z2x::Fn s_fn{0x140fe00u, "gamecore_sub_0140FE00", &gamecore_sub_0140FE00_0x140fe00, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::gamecore_sub_0140FE00(a0, a1, a2);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.f0;
}

float gamecore_sub_0140FE20(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    static z2x::Fn s_fn{0x140fe20u, "gamecore_sub_0140FE20", &gamecore_sub_0140FE20_0x140fe20, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2)), z2x::gpr(7, z2f::sx64(a3))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::gamecore_sub_0140FE20(a0, a1, a2, a3);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
    return o.f0;
}

float gamecore_sub_0140FE50(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    static z2x::Fn s_fn{0x140fe50u, "gamecore_sub_0140FE50", &gamecore_sub_0140FE50_0x140fe50, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::gamecore_sub_0140FE50(a0, a1, a2);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.f0;
}

a1::RetVF gamecore_sub_0140FE70(PS2Runtime *rt, float f12)
{
    static z2x::Fn s_fn{0x140fe70u, "gamecore_sub_0140FE70", &gamecore_sub_0140FE70_0x140fe70, z2x::kRetVF};
    const z2x::In in[] = {z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::gamecore_sub_0140FE70(f12);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

float reset_time_interp_param_camera_dist_to_look_at(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1411448u, "reset_time_interp_param_camera_dist_to_look_at", &reset_time_interp_param_camera_dist_to_look_at_0x1411448, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::reset_time_interp_param_camera_dist_to_look_at(z2c::S2874{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

uint32_t is_acting_rewind_camera_dist_to_look_at(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1411480u, "is_acting_rewind_camera_dist_to_look_at", &is_acting_rewind_camera_dist_to_look_at_0x1411480, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::is_acting_rewind_camera_dist_to_look_at(z2c::S8483{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF get_rewind_begin_dist_to_target_camera_dist_to_look_at(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x1411490u, "get_rewind_begin_dist_to_target_camera_dist_to_look_at", &get_rewind_begin_dist_to_target_camera_dist_to_look_at_0x1411490, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::get_rewind_begin_dist_to_target_camera_dist_to_look_at(z2c::S8484{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void end_rewind_camera_dist_to_look_at(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x14114b0u, "end_rewind_camera_dist_to_look_at", &end_rewind_camera_dist_to_look_at_0x14114b0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::end_rewind_camera_dist_to_look_at(z2c::S8488{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

uint32_t is_leave_camera_dist_to_look_at(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x14114b8u, "is_leave_camera_dist_to_look_at", &is_leave_camera_dist_to_look_at_0x14114b8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::is_leave_camera_dist_to_look_at(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t request_end_camera_pause_rise(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1412a60u, "request_end_camera_pause_rise", &request_end_camera_pause_rise_0x1412a60, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::request_end_camera_pause_rise(z2c::S8518{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t is_end_camera_pause_rise(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1412a70u, "is_end_camera_pause_rise", &is_end_camera_pause_rise_0x1412a70, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::is_end_camera_pause_rise(z2c::S8519{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF get_begin_interp_finish_time_camera_pause_rise(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1412a80u, "get_begin_interp_finish_time_camera_pause_rise", &get_begin_interp_finish_time_camera_pause_rise_0x1412a80, z2x::kRetVF};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::get_begin_interp_finish_time_camera_pause_rise();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t get_place_status_camera_place_status(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1413340u, "get_place_status_camera_place_status", &get_place_status_camera_place_status_0x1413340, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_place_status_camera_place_status(z2c::S8536{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t get_manage_obj_camera_place_status(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1413348u, "get_manage_obj_camera_place_status", &get_manage_obj_camera_place_status_0x1413348, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_manage_obj_camera_place_status(z2c::S8537{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t get_hit_camera_region_camera_place_status(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1413408u, "get_hit_camera_region_camera_place_status", &get_hit_camera_region_camera_place_status_0x1413408, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_hit_camera_region_camera_place_status(z2c::S8545{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t get_on_boss_camera_col_attr_camera_place_status(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x14134b8u, "get_on_boss_camera_col_attr_camera_place_status", &get_on_boss_camera_col_attr_camera_place_status_0x14134b8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::get_on_boss_camera_col_attr_camera_place_status(z2c::S8552{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint64_t is_approach_rise_ok_camera_place_status(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x14134d0u, "is_approach_rise_ok_camera_place_status", &is_approach_rise_ok_camera_place_status_0x14134d0, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::is_approach_rise_ok_camera_place_status(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint64_t is_cliff_rise_delay_camera_place_status(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x14135b8u, "is_cliff_rise_delay_camera_place_status", &is_cliff_rise_delay_camera_place_status_0x14135b8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::is_cliff_rise_delay_camera_place_status(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint64_t act_horse_look_at_ofst_decrease_camera_place_status(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1413668u, "act_horse_look_at_ofst_decrease_camera_place_status", &act_horse_look_at_ofst_decrease_camera_place_status_0x1413668, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::act_horse_look_at_ofst_decrease_camera_place_status(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint64_t act_look_at_ofst_cut_camera_place_status(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x14136b8u, "act_look_at_ofst_cut_camera_place_status", &act_look_at_ofst_cut_camera_place_status_0x14136b8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::act_look_at_ofst_cut_camera_place_status(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t gamecore_sub_01413708(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1413708u, "gamecore_sub_01413708", &gamecore_sub_01413708_0x1413708, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gamecore_sub_01413708(z2c::S8528{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

float CAM_get_interp_slope_pitch_ofst(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1414200u, "CAM_get_interp_slope_pitch_ofst", &CAM_get_interp_slope_pitch_ofst_0x1414200, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::CAM_get_interp_slope_pitch_ofst(z2c::S8575{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

float gamecore_sub_014144D0(PS2Runtime *rt, float f12, float f13, float f14)
{
    static z2x::Fn s_fn{0x14144d0u, "gamecore_sub_014144D0", &gamecore_sub_014144D0_0x14144d0, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::gamecore_sub_014144D0(f12, f13, f14);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.f0;
}

uint32_t get_attr_camera_target_lost_angle(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1414e60u, "get_attr_camera_target_lost_angle", &get_attr_camera_target_lost_angle_0x1414e60, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_attr_camera_target_lost_angle(z2c::S8598{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF set_parameter_camera_target_visible_angle_manager(PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13)
{
    static z2x::Fn s_fn{0x1415900u, "set_parameter_camera_target_visible_angle_manager", &set_parameter_camera_target_visible_angle_manager_0x1415900, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::set_parameter_camera_target_visible_angle_manager(z2c::S8626{a0}, a1, f12, f13);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void end_get_yaw_pitch_camera_target_visible_angle_manager(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1415a40u, "end_get_yaw_pitch_camera_target_visible_angle_manager", &end_get_yaw_pitch_camera_target_visible_angle_manager_0x1415a40, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::end_get_yaw_pitch_camera_target_visible_angle_manager(z2c::S8628{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

a1::RetVF gamecore_sub_01415CA0(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1415ca0u, "gamecore_sub_01415CA0", &gamecore_sub_01415CA0_0x1415ca0, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::gamecore_sub_01415CA0(z2c::S8631{a0}, z2c::S8632{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint64_t CAM_copy_camera_base_data(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x141a108u, "CAM_copy_camera_base_data", &CAM_copy_camera_base_data_0x141a108, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::CAM_copy_camera_base_data(z2c::S8658{a0}, z2c::S1105{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t CAM_interp_reset_aim_rot_common(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141a160u, "CAM_interp_reset_aim_rot_common", &CAM_interp_reset_aim_rot_common_0x141a160, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::CAM_interp_reset_aim_rot_common(z2c::S8665{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t CAM_motion_kind_is_look_around_motion_target(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141a658u, "CAM_motion_kind_is_look_around_motion_target", &CAM_motion_kind_is_look_around_motion_target_0x141a658, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::CAM_motion_kind_is_look_around_motion_target(z2c::S8704{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t CAM_motion_kind_is_accept_auto_rot_motion_target(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141a678u, "CAM_motion_kind_is_accept_auto_rot_motion_target", &CAM_motion_kind_is_accept_auto_rot_motion_target_0x141a678, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::CAM_motion_kind_is_accept_auto_rot_motion_target(z2c::S8706{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t CAM_get_target_obj(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141a7b8u, "CAM_get_target_obj", &CAM_get_target_obj_0x141a7b8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::CAM_get_target_obj(z2c::S8590{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t CAM_get_target_riding_obj(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141a7c0u, "CAM_get_target_riding_obj", &CAM_get_target_riding_obj_0x141a7c0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::CAM_get_target_riding_obj(z2c::S6492{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t CAM_get_ground_contact_obj(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141a7c8u, "CAM_get_ground_contact_obj", &CAM_get_ground_contact_obj_0x141a7c8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::CAM_get_ground_contact_obj(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t CAM_is_visible_now_target_visibility(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141aa80u, "CAM_is_visible_now_target_visibility", &CAM_is_visible_now_target_visibility_0x141aa80, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::CAM_is_visible_now_target_visibility(z2c::S8713{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t CAM_is_return_cam_posi_target_visibility(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141aa90u, "CAM_is_return_cam_posi_target_visibility", &CAM_is_return_cam_posi_target_visibility_0x141aa90, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::CAM_is_return_cam_posi_target_visibility(z2c::S8714{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF CAM_reset_camera_warp_cntrl(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141aad0u, "CAM_reset_camera_warp_cntrl", &CAM_reset_camera_warp_cntrl_0x141aad0, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::CAM_reset_camera_warp_cntrl(z2c::S8716{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void CAM_set_invisible_warp_apply_range_camera_warp_cntrl(PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x141aca8u, "CAM_set_invisible_warp_apply_range_camera_warp_cntrl", &CAM_set_invisible_warp_apply_range_camera_warp_cntrl_0x141aca8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::CAM_set_invisible_warp_apply_range_camera_warp_cntrl(z2c::S8723{a0}, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
}

uint32_t CAM_act_warp_order_camera_warp_cntrl(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141acb8u, "CAM_act_warp_order_camera_warp_cntrl", &CAM_act_warp_order_camera_warp_cntrl_0x141acb8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::CAM_act_warp_order_camera_warp_cntrl(z2c::S8724{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t CAM_is_acting_view_cut_avoid_cntrl(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141b010u, "CAM_is_acting_view_cut_avoid_cntrl", &CAM_is_acting_view_cut_avoid_cntrl_0x141b010, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::CAM_is_acting_view_cut_avoid_cntrl(z2c::S8728{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void CAM_set_param_view_cut_avoid_cntrl(PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x141b020u, "CAM_set_param_view_cut_avoid_cntrl", &CAM_set_param_view_cut_avoid_cntrl_0x141b020, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::CAM_set_param_view_cut_avoid_cntrl(z2c::S8729{a0}, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
}

void CAM_reset_obstacle_avoid_cntrl(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141b030u, "CAM_reset_obstacle_avoid_cntrl", &CAM_reset_obstacle_avoid_cntrl_0x141b030, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::CAM_reset_obstacle_avoid_cntrl(z2c::S8731{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

float gamecore_sub_0141B428(PS2Runtime *rt, float f12, float f13)
{
    static z2x::Fn s_fn{0x141b428u, "gamecore_sub_0141B428", &gamecore_sub_0141B428_0x141b428, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::gamecore_sub_0141B428(f12, f13);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.f0;
}

void gamecore_sub_0141B480(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141b480u, "gamecore_sub_0141B480", &gamecore_sub_0141B480_0x141b480, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::gamecore_sub_0141B480(z2c::S8675{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

uint32_t gamecore_sub_0141B978(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141b978u, "gamecore_sub_0141B978", &gamecore_sub_0141B978_0x141b978, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gamecore_sub_0141B978(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t gamecore_sub_0141B988(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141b988u, "gamecore_sub_0141B988", &gamecore_sub_0141B988_0x141b988, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gamecore_sub_0141B988(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF gamecore_sub_0141BB20(PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12)
{
    static z2x::Fn s_fn{0x141bb20u, "gamecore_sub_0141BB20", &gamecore_sub_0141BB20_0x141bb20, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::gamecore_sub_0141BB20(z2c::S1105{a0}, z2c::S1105{a1}, f12);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t gamecore_sub_0141BCF8(PS2Runtime *rt, uint32_t a1)
{
    static z2x::Fn s_fn{0x141bcf8u, "gamecore_sub_0141BCF8", &gamecore_sub_0141BCF8_0x141bcf8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gamecore_sub_0141BCF8(z2c::S1105{a1});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

float gamecore_sub_0141C0A8(PS2Runtime *rt, float f12, float f13, float f14)
{
    static z2x::Fn s_fn{0x141c0a8u, "gamecore_sub_0141C0A8", &gamecore_sub_0141C0A8_0x141c0a8, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::gamecore_sub_0141C0A8(f12, f13, f14);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.f0;
}

float get_view_angle_camera_view_angle_cntrl(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141c9b0u, "get_view_angle_camera_view_angle_cntrl", &get_view_angle_camera_view_angle_cntrl_0x141c9b0, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::get_view_angle_camera_view_angle_cntrl(z2c::S8771{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

uint32_t get_camera_obj(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141cd68u, "get_camera_obj", &get_camera_obj_0x141cd68, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_camera_obj(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t get_player_collision_group_cameraman(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141ce48u, "get_player_collision_group_cameraman", &get_player_collision_group_cameraman_0x141ce48, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_player_collision_group_cameraman(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t is_camera_target_change(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x141ce80u, "is_camera_target_change", &is_camera_target_change_0x141ce80, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::is_camera_target_change(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t is_camera_target_debug_move(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x141ce98u, "is_camera_target_debug_move", &is_camera_target_debug_move_0x141ce98, z2x::kRetU64};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::is_camera_target_debug_move();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return o.v0;
}

uint32_t get_main_cameraman(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x141d370u, "get_main_cameraman", &get_main_cameraman_0x141d370, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_main_cameraman();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t reset_game_camera(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1424e18u, "reset_game_camera", &reset_game_camera_0x1424e18, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::reset_game_camera(z2c::S8850{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t get_game_camera_cur_mode(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1424e28u, "get_game_camera_cur_mode", &get_game_camera_cur_mode_0x1424e28, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_game_camera_cur_mode(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t is_reset_or_lws_movie_game_camera(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1424e30u, "is_reset_or_lws_movie_game_camera", &is_reset_or_lws_movie_game_camera_0x1424e30, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::is_reset_or_lws_movie_game_camera(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

void reset_game_camera_standby_flag(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1425028u, "reset_game_camera_standby_flag", &reset_game_camera_standby_flag_0x1425028, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::reset_game_camera_standby_flag(z2c::S8858{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

void set_object_interest_mode_target_game_camera(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1425030u, "set_object_interest_mode_target_game_camera", &set_object_interest_mode_target_game_camera_0x1425030, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::set_object_interest_mode_target_game_camera(z2c::S8859{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t get_object_interest_mode_target_game_camera(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1425038u, "get_object_interest_mode_target_game_camera", &get_object_interest_mode_target_game_camera_0x1425038, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::get_object_interest_mode_target_game_camera(z2c::S8860{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t begin_object_interest_game_camera(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1425040u, "begin_object_interest_game_camera", &begin_object_interest_game_camera_0x1425040, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::begin_object_interest_game_camera(z2c::S8861{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t begin_stream_lws_movie_playing_game_camera(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x14252d8u, "begin_stream_lws_movie_playing_game_camera", &begin_stream_lws_movie_playing_game_camera_0x14252d8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::begin_stream_lws_movie_playing_game_camera(z2c::S8862{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void end_stream_lws_movie_playing_game_camera(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x14252e8u, "end_stream_lws_movie_playing_game_camera", &end_stream_lws_movie_playing_game_camera_0x14252e8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::end_stream_lws_movie_playing_game_camera(z2c::S8863{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

a1::RetVF is_view_angle_exist_lws_anime_mode_base(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1425548u, "is_view_angle_exist_lws_anime_mode_base", &is_view_angle_exist_lws_anime_mode_base_0x1425548, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::is_view_angle_exist_lws_anime_mode_base(z2c::S8875{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF get_view_angle_lws_anime_mode_base(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1425568u, "get_view_angle_lws_anime_mode_base", &get_view_angle_lws_anime_mode_base_0x1425568, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::get_view_angle_lws_anime_mode_base(z2c::S8876{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t getBossInterestKey(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x14256a0u, "getBossInterestKey", &getBossInterestKey_0x14256a0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getBossInterestKey();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getInterestKey(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x14256b0u, "getInterestKey", &getInterestKey_0x14256b0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getInterestKey();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getZoomKey(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x14256c0u, "getZoomKey", &getZoomKey_0x14256c0, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getZoomKey();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t setBossInterestKey(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x14256d0u, "setBossInterestKey", &setBossInterestKey_0x14256d0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setBossInterestKey(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t setInterestKey(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x14256e0u, "setInterestKey", &setInterestKey_0x14256e0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setInterestKey(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t setZoomKey(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x14256f0u, "setZoomKey", &setZoomKey_0x14256f0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setZoomKey(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t gamecore_sub_01425700(PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1425700u, "gamecore_sub_01425700", &gamecore_sub_01425700_0x1425700, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::gamecore_sub_01425700(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

a1::RetVF gamecore_sub_01425788(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1425788u, "gamecore_sub_01425788", &gamecore_sub_01425788_0x1425788, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::gamecore_sub_01425788(z2c::S8880{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void gamecore_sub_014257A8(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x14257a8u, "gamecore_sub_014257A8", &gamecore_sub_014257A8_0x14257a8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::gamecore_sub_014257A8(z2c::S8881{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

uint32_t gamecore_sub_01425AC0(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1425ac0u, "gamecore_sub_01425AC0", &gamecore_sub_01425AC0_0x1425ac0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gamecore_sub_01425AC0(z2c::S8888{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

void gamecore_sub_014262A0(PS2Runtime *rt, uint32_t a1)
{
    static z2x::Fn s_fn{0x14262a0u, "gamecore_sub_014262A0", &gamecore_sub_014262A0_0x14262a0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::gamecore_sub_014262A0(z2c::S8915{a1});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

float gamecore_sub_01426B18(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1426b18u, "gamecore_sub_01426B18", &gamecore_sub_01426B18_0x1426b18, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::gamecore_sub_01426B18(z2c::S8921{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

float gamecore_sub_01426B20(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1426b20u, "gamecore_sub_01426B20", &gamecore_sub_01426B20_0x1426b20, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::gamecore_sub_01426B20(z2c::S8922{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

uint64_t gamecore_sub_01427230(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1427230u, "gamecore_sub_01427230", &gamecore_sub_01427230_0x1427230, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::gamecore_sub_01427230(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

a1::RetVF gamecore_sub_01428CD0(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13)
{
    static z2x::Fn s_fn{0x1428cd0u, "gamecore_sub_01428CD0", &gamecore_sub_01428CD0_0x1428cd0, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::gamecore_sub_01428CD0(z2c::S8956{a0}, z2c::S8957{a1}, z2c::S8958{a2}, f12, f13);
        z2x::run(rt, s_fn, in, 5, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 5, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

a1::RetVF gamecore_sub_014296F8(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13)
{
    static z2x::Fn s_fn{0x14296f8u, "gamecore_sub_014296F8", &gamecore_sub_014296F8_0x14296f8, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::gamecore_sub_014296F8(z2c::S8959{a0}, z2c::S8960{a1}, z2c::S8961{a2}, f12, f13);
        z2x::run(rt, s_fn, in, 5, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 5, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

float gamecore_sub_01429BC0(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13)
{
    static z2x::Fn s_fn{0x1429bc0u, "gamecore_sub_01429BC0", &gamecore_sub_01429BC0_0x1429bc0, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::gamecore_sub_01429BC0(z2c::S8962{a0}, z2c::S8963{a1}, z2c::S8964{a2}, f12, f13);
        z2x::run(rt, s_fn, in, 5, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 5, o, nullptr);
    return o.f0;
}

float gamecore_sub_0142B968(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13)
{
    static z2x::Fn s_fn{0x142b968u, "gamecore_sub_0142B968", &gamecore_sub_0142B968_0x142b968, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::gamecore_sub_0142B968(z2c::S8968{a0}, z2c::S8969{a1}, z2c::S8970{a2}, f12, f13);
        z2x::run(rt, s_fn, in, 5, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 5, o, nullptr);
    return o.f0;
}

uint32_t is_base_mode_manager_update_game_camera_param_manager(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x142c118u, "is_base_mode_manager_update_game_camera_param_manager", &is_base_mode_manager_update_game_camera_param_manager_0x142c118, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::is_base_mode_manager_update_game_camera_param_manager(z2c::S8974{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

float get_interp_time_game_camera_param_manager(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x142c128u, "get_interp_time_game_camera_param_manager", &get_interp_time_game_camera_param_manager_0x142c128, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::get_interp_time_game_camera_param_manager(z2c::S8945{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

uint32_t act_camera_cutout_game_camera_param_manager(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x142c248u, "act_camera_cutout_game_camera_param_manager", &act_camera_cutout_game_camera_param_manager_0x142c248, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::act_camera_cutout_game_camera_param_manager(a0, z2c::S1105{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

void drop_camera_cutout_flag_game_camera_param_manager(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x142c270u, "drop_camera_cutout_flag_game_camera_param_manager", &drop_camera_cutout_flag_game_camera_param_manager_0x142c270, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::drop_camera_cutout_flag_game_camera_param_manager(z2c::S8977{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

void constructor_game_camera_param_update_data_manager(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x142c278u, "constructor_game_camera_param_update_data_manager", &constructor_game_camera_param_update_data_manager_0x142c278, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::constructor_game_camera_param_update_data_manager(z2c::S8978{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

uint32_t is_already_set_game_camera_param_update_data_manager(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x142c398u, "is_already_set_game_camera_param_update_data_manager", &is_already_set_game_camera_param_update_data_manager_0x142c398, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::is_already_set_game_camera_param_update_data_manager(z2c::S8979{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

float constructor_game_camera_mode_local_parameter(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x142c3b8u, "constructor_game_camera_mode_local_parameter", &constructor_game_camera_mode_local_parameter_0x142c3b8, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::constructor_game_camera_mode_local_parameter(z2c::S8980{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.f0;
}

float gamecore_sub_0142C440(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13)
{
    static z2x::Fn s_fn{0x142c440u, "gamecore_sub_0142C440", &gamecore_sub_0142C440_0x142c440, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::gamecore_sub_0142C440(z2c::S8981{a0}, z2c::S8982{a1}, z2c::S8983{a2}, f12, f13);
        z2x::run(rt, s_fn, in, 5, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 5, o, nullptr);
    return o.f0;
}

uint64_t gamecore_sub_0142C530(PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x142c530u, "gamecore_sub_0142C530", &gamecore_sub_0142C530_0x142c530, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::gamecore_sub_0142C530(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t setBossPathColiGroup(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1431c38u, "setBossPathColiGroup", &setBossPathColiGroup_0x1431c38, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setBossPathColiGroup(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t setHorsePathColiGroup(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1431c48u, "setHorsePathColiGroup", &setHorsePathColiGroup_0x1431c48, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setHorsePathColiGroup(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getPathColiGroupByType(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1431c70u, "getPathColiGroupByType", &getPathColiGroupByType_0x1431c70, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getPathColiGroupByType(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t getPassageWork(PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x1431ce0u, "getPassageWork", &getPassageWork_0x1431ce0, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::getPassageWork(z2c::S1105{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

uint32_t getPassageNum(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1431d18u, "getPassageNum", &getPassageNum_0x1431d18, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getPassageNum(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void setRealColJudgeFunc(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1431ed0u, "setRealColJudgeFunc", &setRealColJudgeFunc_0x1431ed0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setRealColJudgeFunc(z2c::S9024{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t getRealColJudgeFunc(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1431ed8u, "getRealColJudgeFunc", &getRealColJudgeFunc_0x1431ed8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getRealColJudgeFunc(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void setSelfColAndNearMinDist(PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12)
{
    static z2x::Fn s_fn{0x1431ee0u, "setSelfColAndNearMinDist", &setSelfColAndNearMinDist_0x1431ee0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setSelfColAndNearMinDist(z2c::S1105{a0}, a1, f12);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
}

void setStabilizeYPathWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1431f38u, "setStabilizeYPathWork", &setStabilizeYPathWork_0x1431f38, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setStabilizeYPathWork(z2c::S1105{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setAngleStabilizeYPathWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1431f40u, "setAngleStabilizeYPathWork", &setAngleStabilizeYPathWork_0x1431f40, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setAngleStabilizeYPathWork(z2c::S1105{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setRayByRealColPathWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1431f48u, "setRayByRealColPathWork", &setRayByRealColPathWork_0x1431f48, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setRayByRealColPathWork(z2c::S1105{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setPassageWideRayPathWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1431f50u, "setPassageWideRayPathWork", &setPassageWideRayPathWork_0x1431f50, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setPassageWideRayPathWork(z2c::S1105{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setExecRayChkPathWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1431f58u, "setExecRayChkPathWork", &setExecRayChkPathWork_0x1431f58, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setExecRayChkPathWork(z2c::S1105{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setForceRouteAttrPathWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1431fa8u, "setForceRouteAttrPathWork", &setForceRouteAttrPathWork_0x1431fa8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setForceRouteAttrPathWork(z2c::S1105{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setRouteColCheckPathWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1431fb0u, "setRouteColCheckPathWork", &setRouteColCheckPathWork_0x1431fb0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setRouteColCheckPathWork(z2c::S1105{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setRouteLockPathWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1431fb8u, "setRouteLockPathWork", &setRouteLockPathWork_0x1431fb8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setRouteLockPathWork(z2c::S1105{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setPlayerWayColCheckPathWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1431fc0u, "setPlayerWayColCheckPathWork", &setPlayerWayColCheckPathWork_0x1431fc0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setPlayerWayColCheckPathWork(z2c::S1105{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setFollowModePathWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1431fc8u, "setFollowModePathWork", &setFollowModePathWork_0x1431fc8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setFollowModePathWork(z2c::S1105{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setUserPathMode(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1432018u, "setUserPathMode", &setUserPathMode_0x1432018, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setUserPathMode(z2c::S1105{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setPassageRangeData(PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x1432020u, "setPassageRangeData", &setPassageRangeData_0x1432020, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setPassageRangeData(z2c::S1105{a0}, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
}

uint64_t setAttainRangeStruct(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1432050u, "setAttainRangeStruct", &setAttainRangeStruct_0x1432050, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::setAttainRangeStruct(z2c::S9031{a0}, z2c::S9032{a1});
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.v0;
}

void setCreateTempAttain(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x14320b0u, "setCreateTempAttain", &setCreateTempAttain_0x14320b0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setCreateTempAttain(z2c::S9037{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setAttainModePathWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1432700u, "setAttainModePathWork", &setAttainModePathWork_0x1432700, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setAttainModePathWork(z2c::S1105{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setAttainRadPathWork(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x1432708u, "setAttainRadPathWork", &setAttainRadPathWork_0x1432708, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setAttainRadPathWork(z2c::S9048{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t getPathInfo(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1432710u, "getPathInfo", &getPathInfo_0x1432710, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getPathInfo(z2c::S9053{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t getWayFinish(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1432740u, "getWayFinish", &getWayFinish_0x1432740, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::getWayFinish(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

uint32_t getPathStatus(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1432760u, "getPathStatus", &getPathStatus_0x1432760, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getPathStatus(z2c::S9060{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getLastPassagePointIdx(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1432808u, "getLastPassagePointIdx", &getLastPassagePointIdx_0x1432808, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getLastPassagePointIdx(z2c::S9064{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getLastPassageAreaIdx(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1432810u, "getLastPassageAreaIdx", &getLastPassageAreaIdx_0x1432810, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getLastPassageAreaIdx(z2c::S9065{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getNowPassagePointIdx(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1432818u, "getNowPassagePointIdx", &getNowPassagePointIdx_0x1432818, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getNowPassagePointIdx(z2c::S9066{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getNowPassageAreaIdx(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1432820u, "getNowPassageAreaIdx", &getNowPassageAreaIdx_0x1432820, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getNowPassageAreaIdx(z2c::S9067{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

a1::RetVF setSearchRadius(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x14328a8u, "setSearchRadius", &setSearchRadius_0x14328a8, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::setSearchRadius(z2c::S1105{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

uint32_t setSearchPointMax(PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    static z2x::Fn s_fn{0x14328d0u, "setSearchPointMax", &setSearchPointMax_0x14328d0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setSearchPointMax(z2c::S1105{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

void setPathRayWideParam(PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12)
{
    static z2x::Fn s_fn{0x14328e8u, "setPathRayWideParam", &setPathRayWideParam_0x14328e8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setPathRayWideParam(z2c::S1105{a0}, a1, f12);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
}

void resetPassageWork(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1433120u, "resetPassageWork", &resetPassageWork_0x1433120, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::resetPassageWork(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

uint32_t getColiGroupByUserPathWork(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1433f60u, "getColiGroupByUserPathWork", &getColiGroupByUserPathWork_0x1433f60, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getColiGroupByUserPathWork(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint64_t gamecore_sub_01434CF8(PS2Runtime *rt, uint64_t a0)
{
    static z2x::Fn s_fn{0x1434cf8u, "gamecore_sub_01434CF8", &gamecore_sub_01434CF8_0x1434cf8, z2x::kRetU64};
    const z2x::In in[] = {z2x::gpr(4, a0)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint64_t n = z2c::gamecore_sub_01434CF8(a0);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, (uint64_t)n, 0.0f);
        return o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return o.v0;
}

a1::RetVF gamecore_sub_01434F90(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1434f90u, "gamecore_sub_01434F90", &gamecore_sub_01434F90_0x1434f90, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::gamecore_sub_01434F90(z2c::S9108{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void setUserPathExMode(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x14359c8u, "setUserPathExMode", &setUserPathExMode_0x14359c8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setUserPathExMode(z2c::S9114{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setUserPathGroupID(PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    static z2x::Fn s_fn{0x14359d0u, "setUserPathGroupID", &setUserPathGroupID_0x14359d0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setUserPathGroupID(z2c::S9115{a0}, a1, a2);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
}

void setGPSelectMode(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1435a50u, "setGPSelectMode", &setGPSelectMode_0x1435a50, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setGPSelectMode(z2c::S9119{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setForceInitPathEx(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1435a58u, "setForceInitPathEx", &setForceInitPathEx_0x1435a58, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setForceInitPathEx(z2c::S9120{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setGpReferencePathEx(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1435a60u, "setGpReferencePathEx", &setGpReferencePathEx_0x1435a60, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setGpReferencePathEx(z2c::S9121{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t gamecore_sub_01435EF0(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1435ef0u, "gamecore_sub_01435EF0", &gamecore_sub_01435EF0_0x1435ef0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::gamecore_sub_01435EF0(z2c::S1105{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void _setExecBaseMoveWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1437a60u, "_setExecBaseMoveWork", &_setExecBaseMoveWork_0x1437a60, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::_setExecBaseMoveWork(z2c::S7758{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void _setStopCtrlModeBaseMoveWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1437a68u, "_setStopCtrlModeBaseMoveWork", &_setStopCtrlModeBaseMoveWork_0x1437a68, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::_setStopCtrlModeBaseMoveWork(z2c::S8240{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t _getStopCtrlModeBaseMoveWork(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1437a70u, "_getStopCtrlModeBaseMoveWork", &_getStopCtrlModeBaseMoveWork_0x1437a70, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::_getStopCtrlModeBaseMoveWork(z2c::S9142{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void _setBackVolumeBaseMoveWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1437a78u, "_setBackVolumeBaseMoveWork", &_setBackVolumeBaseMoveWork_0x1437a78, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::_setBackVolumeBaseMoveWork(z2c::S9143{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void _setSlideVolumeBaseMoveWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1437a80u, "_setSlideVolumeBaseMoveWork", &_setSlideVolumeBaseMoveWork_0x1437a80, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::_setSlideVolumeBaseMoveWork(z2c::S9144{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void _setAttainFlagBaseMoveWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1437b88u, "_setAttainFlagBaseMoveWork", &_setAttainFlagBaseMoveWork_0x1437b88, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::_setAttainFlagBaseMoveWork(z2c::S8240{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

a1::RetVF gamecore_sub_01438448(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x1438448u, "gamecore_sub_01438448", &gamecore_sub_01438448_0x1438448, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::gamecore_sub_01438448(z2c::S9165{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void resetRouteAttackBirdCtrlWork(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x143d5c8u, "resetRouteAttackBirdCtrlWork", &resetRouteAttackBirdCtrlWork_0x143d5c8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::resetRouteAttackBirdCtrlWork(z2c::S9192{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

void setFlapWingBirdCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x143d5d8u, "setFlapWingBirdCtrlWork", &setFlapWingBirdCtrlWork_0x143d5d8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setFlapWingBirdCtrlWork(z2c::S9193{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setHoveringBirdCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x143d5e0u, "setHoveringBirdCtrlWork", &setHoveringBirdCtrlWork_0x143d5e0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setHoveringBirdCtrlWork(z2c::S9194{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setHoverAttackBirdCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x143d5e8u, "setHoverAttackBirdCtrlWork", &setHoverAttackBirdCtrlWork_0x143d5e8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setHoverAttackBirdCtrlWork(z2c::S9195{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

a1::RetVF gamecore_sub_0143D660(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x143d660u, "gamecore_sub_0143D660", &gamecore_sub_0143D660_0x143d660, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::gamecore_sub_0143D660(z2c::S9196{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void setDashFastLegCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1440ef0u, "setDashFastLegCtrlWork", &setDashFastLegCtrlWork_0x1440ef0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setDashFastLegCtrlWork(z2c::S9210{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setFinalAttainWalkFastLegCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1440ef8u, "setFinalAttainWalkFastLegCtrlWork", &setFinalAttainWalkFastLegCtrlWork_0x1440ef8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setFinalAttainWalkFastLegCtrlWork(z2c::S9211{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

float setAllowMaxSpeedFastLegCtrlWork(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x1440f00u, "setAllowMaxSpeedFastLegCtrlWork", &setAllowMaxSpeedFastLegCtrlWork_0x1440f00, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::setAllowMaxSpeedFastLegCtrlWork(z2c::S9212{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.f0;
}

void setBackFastLegCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1440f18u, "setBackFastLegCtrlWork", &setBackFastLegCtrlWork_0x1440f18, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setBackFastLegCtrlWork(z2c::S9213{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setNotFastTurnFastLegCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1440f20u, "setNotFastTurnFastLegCtrlWork", &setNotFastTurnFastLegCtrlWork_0x1440f20, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setNotFastTurnFastLegCtrlWork(z2c::S9214{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setRunStopTurnFastLegCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1440f28u, "setRunStopTurnFastLegCtrlWork", &setRunStopTurnFastLegCtrlWork_0x1440f28, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setRunStopTurnFastLegCtrlWork(z2c::S9215{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setWalkStopTurnFastLegCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1440f30u, "setWalkStopTurnFastLegCtrlWork", &setWalkStopTurnFastLegCtrlWork_0x1440f30, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setWalkStopTurnFastLegCtrlWork(z2c::S9216{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setCurveCollisionFastLegCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1440f38u, "setCurveCollisionFastLegCtrlWork", &setCurveCollisionFastLegCtrlWork_0x1440f38, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setCurveCollisionFastLegCtrlWork(z2c::S9217{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setExecGazeCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x14418d0u, "setExecGazeCtrlWork", &setExecGazeCtrlWork_0x14418d0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setExecGazeCtrlWork(z2c::S9227{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setViewJudgeGazeCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x14418d8u, "setViewJudgeGazeCtrlWork", &setViewJudgeGazeCtrlWork_0x14418d8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setViewJudgeGazeCtrlWork(z2c::S9228{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setNextDistGazeCtrlWork(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x14418e0u, "setNextDistGazeCtrlWork", &setNextDistGazeCtrlWork_0x14418e0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setNextDistGazeCtrlWork(z2c::S9229{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setValidPosGazeCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x14418e8u, "setValidPosGazeCtrlWork", &setValidPosGazeCtrlWork_0x14418e8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setValidPosGazeCtrlWork(z2c::S9230{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setBirdModeGazeCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1441968u, "setBirdModeGazeCtrlWork", &setBirdModeGazeCtrlWork_0x1441968, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setBirdModeGazeCtrlWork(z2c::S9234{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setGazeCoffGazeCtrlWork(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x1441970u, "setGazeCoffGazeCtrlWork", &setGazeCoffGazeCtrlWork_0x1441970, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setGazeCoffGazeCtrlWork(z2c::S9235{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setDashHorseCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x14444d0u, "setDashHorseCtrlWork", &setDashHorseCtrlWork_0x14444d0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setDashHorseCtrlWork(z2c::S9244{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setWallStopHorseCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x14444d8u, "setWallStopHorseCtrlWork", &setWallStopHorseCtrlWork_0x14444d8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setWallStopHorseCtrlWork(z2c::S9245{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setLimitModeHorseCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x14444e0u, "setLimitModeHorseCtrlWork", &setLimitModeHorseCtrlWork_0x14444e0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setLimitModeHorseCtrlWork(z2c::S9246{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setFinalAttainWalkHorseCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x14444e8u, "setFinalAttainWalkHorseCtrlWork", &setFinalAttainWalkHorseCtrlWork_0x14444e8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setFinalAttainWalkHorseCtrlWork(z2c::S9247{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

a1::RetVF setAllowMaxSpeedHorseCtrlWork(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x14444f0u, "setAllowMaxSpeedHorseCtrlWork", &setAllowMaxSpeedHorseCtrlWork_0x14444f0, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::setAllowMaxSpeedHorseCtrlWork(z2c::S9248{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void setFreezeHorseCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1444510u, "setFreezeHorseCtrlWork", &setFreezeHorseCtrlWork_0x1444510, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setFreezeHorseCtrlWork(z2c::S9249{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

a1::RetVF chkMoveAngle(PS2Runtime *rt, float f12, float f13)
{
    static z2x::Fn s_fn{0x14460a8u, "chkMoveAngle", &chkMoveAngle_0x14460a8, z2x::kRetVF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::chkMoveAngle(f12, f13);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

float adjustAngleForLimit(PS2Runtime *rt, float f12, float f13)
{
    static z2x::Fn s_fn{0x1446868u, "adjustAngleForLimit", &adjustAngleForLimit_0x1446868, z2x::kRetF};
    const z2x::In in[] = {z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::adjustAngleForLimit(f12, f13);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return o.f0;
}

void setDashSlowLegCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1449810u, "setDashSlowLegCtrlWork", &setDashSlowLegCtrlWork_0x1449810, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setDashSlowLegCtrlWork(z2c::S9298{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setStabilizeYSlowLegCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1449818u, "setStabilizeYSlowLegCtrlWork", &setStabilizeYSlowLegCtrlWork_0x1449818, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setStabilizeYSlowLegCtrlWork(z2c::S9299{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setMoveModeSlowLegCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1449820u, "setMoveModeSlowLegCtrlWork", &setMoveModeSlowLegCtrlWork_0x1449820, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setMoveModeSlowLegCtrlWork(z2c::S9300{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setMotScaleMaxSlowLegCtrlWork(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x1449828u, "setMotScaleMaxSlowLegCtrlWork", &setMotScaleMaxSlowLegCtrlWork_0x1449828, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setMotScaleMaxSlowLegCtrlWork(z2c::S9301{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setGuardModeSlowLegCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1449838u, "setGuardModeSlowLegCtrlWork", &setGuardModeSlowLegCtrlWork_0x1449838, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setGuardModeSlowLegCtrlWork(z2c::S9303{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void gamecore_sub_014498B8(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x14498b8u, "gamecore_sub_014498B8", &gamecore_sub_014498B8_0x14498b8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::gamecore_sub_014498B8(z2c::S8240{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

a1::RetVF setAttainSpeedWormCtrlWork(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x144cc60u, "setAttainSpeedWormCtrlWork", &setAttainSpeedWormCtrlWork_0x144cc60, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::setAttainSpeedWormCtrlWork(z2c::S9324{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void setAttackParamWormCtrlWork(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x144cc98u, "setAttackParamWormCtrlWork", &setAttackParamWormCtrlWork_0x144cc98, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setAttackParamWormCtrlWork(z2c::S9325{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

float setRotParamWormCtrlWork(PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x144cd18u, "setRotParamWormCtrlWork", &setRotParamWormCtrlWork_0x144cd18, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::setRotParamWormCtrlWork(z2c::S9327{a0}, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.f0;
}

void setChkKeepHitWormCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x144cd38u, "setChkKeepHitWormCtrlWork", &setChkKeepHitWormCtrlWork_0x144cd38, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setChkKeepHitWormCtrlWork(z2c::S9328{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setRotColCheckWormCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x144cd40u, "setRotColCheckWormCtrlWork", &setRotColCheckWormCtrlWork_0x144cd40, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setRotColCheckWormCtrlWork(z2c::S9329{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setObstacleWormCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x144cd50u, "setObstacleWormCtrlWork", &setObstacleWormCtrlWork_0x144cd50, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setObstacleWormCtrlWork(z2c::S9331{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setSelfEvasionUpWormCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x144cd58u, "setSelfEvasionUpWormCtrlWork", &setSelfEvasionUpWormCtrlWork_0x144cd58, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setSelfEvasionUpWormCtrlWork(z2c::S9332{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setTypeWormCtrlWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x144cd60u, "setTypeWormCtrlWork", &setTypeWormCtrlWork_0x144cd60, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setTypeWormCtrlWork(z2c::S9333{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setFallGravCoffWormCtrlWork(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x144cd68u, "setFallGravCoffWormCtrlWork", &setFallGravCoffWormCtrlWork_0x144cd68, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setFallGravCoffWormCtrlWork(z2c::S9334{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setMaxFallSpeedWormCtrlWork(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x144cd70u, "setMaxFallSpeedWormCtrlWork", &setMaxFallSpeedWormCtrlWork_0x144cd70, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setMaxFallSpeedWormCtrlWork(z2c::S9335{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setGroundFrictionCoffWormCtrlWork(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x144cd78u, "setGroundFrictionCoffWormCtrlWork", &setGroundFrictionCoffWormCtrlWork_0x144cd78, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setGroundFrictionCoffWormCtrlWork(z2c::S9336{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

void setUnderFrictionCoffWormCtrlWork(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x144cd80u, "setUnderFrictionCoffWormCtrlWork", &setUnderFrictionCoffWormCtrlWork_0x144cd80, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setUnderFrictionCoffWormCtrlWork(z2c::S9337{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

float setWorldPitchLimitWormCtrlWork(PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    static z2x::Fn s_fn{0x144cd88u, "setWorldPitchLimitWormCtrlWork", &setWorldPitchLimitWormCtrlWork_0x144cd88, z2x::kRetF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const float n = z2c::setWorldPitchLimitWormCtrlWork(z2c::S9338{a0}, f12, f13);
        z2x::run(rt, s_fn, in, 3, o, &s);
        z2x::verdict(s_fn, s, o, 0u, n);
        return o.f0;
    }
    z2x::run(rt, s_fn, in, 3, o, nullptr);
    return o.f0;
}

void setColOffsetJudgeFunc(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x144cde8u, "setColOffsetJudgeFunc", &setColOffsetJudgeFunc_0x144cde8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setColOffsetJudgeFunc(z2c::S9340{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

a1::RetVF gamecore_sub_0144CEA8(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x144cea8u, "gamecore_sub_0144CEA8", &gamecore_sub_0144CEA8_0x144cea8, z2x::kRetVF};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const z2c::RetVF n = z2c::gamecore_sub_0144CEA8(z2c::S8240{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, n.v0, n.f0);
        return a1::RetVF{o.v0, o.f0};
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return a1::RetVF{o.v0, o.f0};
}

void createArrowThrustWork(PS2Runtime *rt, uint32_t a1, uint32_t a2)
{
    static z2x::Fn s_fn{0x144d3a0u, "createArrowThrustWork", &createArrowThrustWork_0x144d3a0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(5, z2f::sx64(a1)), z2x::gpr(6, z2f::sx64(a2))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::createArrowThrustWork(z2c::S9344{a1}, a2);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t SCRConditionChkDisplayOmakeCompleteAlert(PS2Runtime *rt, uint64_t a1)
{
    static z2x::Fn s_fn{0x1459a50u, "SCRConditionChkDisplayOmakeCompleteAlert", &SCRConditionChkDisplayOmakeCompleteAlert_0x1459a50, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(5, a1)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::SCRConditionChkDisplayOmakeCompleteAlert(a1);
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t setScrDemoMangerFinishCallback(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x145ae68u, "setScrDemoMangerFinishCallback", &setScrDemoMangerFinishCallback_0x145ae68, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setScrDemoMangerFinishCallback(a0, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t initInterestWork(PS2Runtime *rt, uint32_t a1)
{
    static z2x::Fn s_fn{0x145c100u, "initInterestWork", &initInterestWork_0x145c100, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::initInterestWork(z2c::S9394{a1});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t getInterestExec(PS2Runtime *rt, uint32_t a0)
{
    static z2x::Fn s_fn{0x145c118u, "getInterestExec", &getInterestExec_0x145c118, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getInterestExec(z2c::S9395{a0});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
    return (uint32_t)o.v0;
}

void setPerceptionParam(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x145c990u, "setPerceptionParam", &setPerceptionParam_0x145c990, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setPerceptionParam(z2c::S9397{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t setGoingAngleGazeIKWork(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x14617b8u, "setGoingAngleGazeIKWork", &setGoingAngleGazeIKWork_0x14617b8, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setGoingAngleGazeIKWork(z2c::S9420{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t setSubParamGazeIKWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x14617f0u, "setSubParamGazeIKWork", &setSubParamGazeIKWork_0x14617f0, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setSubParamGazeIKWork(z2c::S9423{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t setGazeModeGazeIKWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1461808u, "setGazeModeGazeIKWork", &setGazeModeGazeIKWork_0x1461808, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setGazeModeGazeIKWork(z2c::S9424{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t setExecRootQuatGazeIKWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1461820u, "setExecRootQuatGazeIKWork", &setExecRootQuatGazeIKWork_0x1461820, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setExecRootQuatGazeIKWork(z2c::S9425{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

uint32_t setExecGazeIKWork(PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    static z2x::Fn s_fn{0x1461838u, "setExecGazeIKWork", &setExecGazeIKWork_0x1461838, z2x::kRetSx};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::gpr(5, z2f::sx64(a1))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::setExecGazeIKWork(z2c::S9426{a0}, a1);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
    return (uint32_t)o.v0;
}

void initTailIKWork(PS2Runtime *rt, uint32_t a2)
{
    static z2x::Fn s_fn{0x14621b8u, "initTailIKWork", &initTailIKWork_0x14621b8, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(6, z2f::sx64(a2))};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::initTailIKWork(z2c::S9431{a2});
        z2x::run(rt, s_fn, in, 1, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 1, o, nullptr);
}

void setWormIKBoundDynamics(PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14)
{
    static z2x::Fn s_fn{0x14647e0u, "setWormIKBoundDynamics", &setWormIKBoundDynamics_0x14647e0, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12), z2x::fpr(13, f13), z2x::fpr(14, f14)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setWormIKBoundDynamics(z2c::S9455{a0}, f12, f13, f14);
        z2x::run(rt, s_fn, in, 4, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 4, o, nullptr);
}

void setWormIKBankInterpSec(PS2Runtime *rt, uint32_t a0, float f12)
{
    static z2x::Fn s_fn{0x1464820u, "setWormIKBankInterpSec", &setWormIKBankInterpSec_0x1464820, z2x::kRetVoid};
    const z2x::In in[] = {z2x::gpr(4, z2f::sx64(a0)), z2x::fpr(12, f12)};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        z2c::setWormIKBankInterpSec(z2c::S9457{a0}, f12);
        z2x::run(rt, s_fn, in, 2, o, &s);
        z2x::verdict(s_fn, s, o, 0u, 0.0f);
        return;
    }
    z2x::run(rt, s_fn, in, 2, o, nullptr);
}

uint32_t getSScriptWork(PS2Runtime *rt)
{
    static z2x::Fn s_fn{0x1465308u, "getSScriptWork", &getSScriptWork_0x1465308, z2x::kRetSx};
    const z2x::In in[] = {z2x::none()};
    z2x::Out o;
    if (z2x::checkThis(s_fn))
    {
        z2x::Shadow s;
        const uint32_t n = z2c::getSScriptWork();
        z2x::run(rt, s_fn, in, 0, o, &s);
        z2x::verdict(s_fn, s, o, z2f::sx64(n), 0.0f);
        return (uint32_t)o.v0;
    }
    z2x::run(rt, s_fn, in, 0, o, nullptr);
    return (uint32_t)o.v0;
}

}
