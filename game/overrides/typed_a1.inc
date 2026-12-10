// typed_a1.inc: round A1's typed functions (tools/typed_lift.py). Generated: do not edit. Included inside a namespace (typed_a1.h: namespace typed).
// LoaderSysCheckCDBootMode (0x102fe0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::LoaderSysCheckCDBootMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t LoaderSysCheckCDBootMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::LoaderSysCheckCDBootMode();
}

// sub_00107D90 (0x107d90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sub_00107D90 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t sub_00107D90(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::sub_00107D90(a0);
}

// GetTimerPreScaleFactor (0x110640): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetTimerPreScaleFactor (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetTimerPreScaleFactor(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetTimerPreScaleFactor();
}

// sub_00110998 (0x110998): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sub_00110998 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t sub_00110998(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::sub_00110998(z2::S0513{a0});
}

// sub_0012D7F0 (0x12d7f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sub_0012D7F0 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t sub_0012D7F0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    return z2::sub_0012D7F0(z2::S0994{a0}, a1, a2, a3);
}

// iosCdStSkip (0x1acf40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosCdStSkip (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t iosCdStSkip(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::iosCdStSkip(a0);
}

// iosCdSetErrorCallback (0x1acfb8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosCdSetErrorCallback (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t iosCdSetErrorCallback(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::iosCdSetErrorCallback(a0, a1);
}

// iosDebPcVsyncCounterCheck (0x1ad150): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosDebPcVsyncCounterCheck (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void iosDebPcVsyncCounterCheck(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::iosDebPcVsyncCounterCheck();
}

// kernel_sub_001B06C8 (0x1b06c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::kernel_sub_001B06C8 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void kernel_sub_001B06C8(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::kernel_sub_001B06C8();
}

// GetCurrentQuaternion (0x1bb868): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetCurrentQuaternion (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetCurrentQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetCurrentQuaternion();
}

// iosGetACos (0x1be2e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetACos (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float iosGetACos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::iosGetACos(a0);
}

// iosGetTableSin (0x1be520): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetTableSin (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF iosGetTableSin(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::iosGetTableSin(a0);
    return a1::RetVF{r.v0, r.f0};
}

// iosDumpFVector (0x1be8e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosDumpFVector (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void iosDumpFVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::iosDumpFVector();
}

// iosGetScaleInverseVector (0x1be980): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetScaleInverseVector (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float iosGetScaleInverseVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::iosGetScaleInverseVector(z2::S1828{a0}, z2::S1829{a1});
}

// iosGetPacketPtrPath1 (0x1bfba8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetPacketPtrPath1 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t iosGetPacketPtrPath1(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::iosGetPacketPtrPath1();
}

// iosSetPacketPtrPath1 (0x1bfbf0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosSetPacketPtrPath1 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t iosSetPacketPtrPath1(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::iosSetPacketPtrPath1(a0);
}

// iosDlGetWorkBufId (0x1c0138): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosDlGetWorkBufId (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t iosDlGetWorkBufId(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::iosDlGetWorkBufId();
}

// getDispScreenWidth (0x1c2018): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getDispScreenWidth (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getDispScreenWidth(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDispScreenWidth();
}

// getDispScreenHeight (0x1c2028): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getDispScreenHeight (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getDispScreenHeight(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDispScreenHeight();
}

// getDrawScreenWidth (0x1c2038): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getDrawScreenWidth (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getDrawScreenWidth(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDrawScreenWidth();
}

// getDrawScreenHeight (0x1c2048): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getDrawScreenHeight (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getDrawScreenHeight(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDrawScreenHeight();
}

// iosGetField (0x1c28b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosGetField (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t iosGetField(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::iosGetField();
}

// iosWaitDMA (0x1c2b98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosWaitDMA (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t iosWaitDMA(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::iosWaitDMA();
}

// getIntrGpCount (0x1c3750): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getIntrGpCount (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getIntrGpCount(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getIntrGpCount();
}

// ischedRestart (0x1c7ff0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ischedRestart (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t ischedRestart(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::ischedRestart();
}

// GAMEUTIL_is_nearly_equal_zero (0x107ec28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_is_nearly_equal_zero (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF GAMEUTIL_is_nearly_equal_zero(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    const z2::RetVF r = z2::GAMEUTIL_is_nearly_equal_zero(f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01084978 (0x1084978): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_01084978 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF manager_sub_01084978(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    const z2::RetVF r = z2::manager_sub_01084978(z2::S2867{a0}, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// getFogUnderWater (0x1089968): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogUnderWater (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFogUnderWater(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFogUnderWater();
}

// getSpecularity (0x1092470): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSpecularity (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSpecularity(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSpecularity();
}

// modelDeleteDispModelClass (0x1099590): typed by tools/typed_lift.py (round A1) // z2: the body is z2::modelDeleteDispModelClass (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t modelDeleteDispModelClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::modelDeleteDispModelClass(a0);
}

// ptclmanGet (0x109a3d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ptclmanGet (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t ptclmanGet(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::ptclmanGet();
}

// ptclmanPut (0x109a3f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ptclmanPut (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t ptclmanPut(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::ptclmanPut(a0);
}

// GetShadowLength (0x109dea8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetShadowLength (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float GetShadowLength(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GetShadowLength(z2::S3242{a0});
}

// spriteSetTextureCoordinateUV (0x10a53b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::spriteSetTextureCoordinateUV (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF spriteSetTextureCoordinateUV(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15)
{
    const z2::RetVF r = z2::spriteSetTextureCoordinateUV(a0, f12, f13, f14, f15);
    return a1::RetVF{r.v0, r.f0};
}

// IsFullFixFormat (0x10b74c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::IsFullFixFormat (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t IsFullFixFormat(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::IsFullFixFormat(a0);
}

// GetMotionResourceRotAngle (0x10b7650): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetMotionResourceRotAngle (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t GetMotionResourceRotAngle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::GetMotionResourceRotAngle(a0);
}

// UpdateAnimationClassPastSimpleInfo (0x10ba9d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::UpdateAnimationClassPastSimpleInfo (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float UpdateAnimationClassPastSimpleInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::UpdateAnimationClassPastSimpleInfo(z2::S3690{a0});
}

// ForceAcceptMotionControlChange (0x10cc6c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ForceAcceptMotionControlChange (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t ForceAcceptMotionControlChange(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    return z2::ForceAcceptMotionControlChange(z2::S3990{a0}, a1);
}

// RequestCharacterClassAdditionMotionChange (0x10d2ae0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassAdditionMotionChange (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t RequestCharacterClassAdditionMotionChange(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::RequestCharacterClassAdditionMotionChange(z2::S3946{a0}, a1);
}

// charrootdyn_getUpperEdgeEffectiveHeight (0x10dc3f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::charrootdyn_getUpperEdgeEffectiveHeight (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void charrootdyn_getUpperEdgeEffectiveHeight(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::charrootdyn_getUpperEdgeEffectiveHeight(z2::S4126{a0});
}

// charrootdyn_getNoLimitMode (0x10de368): typed by tools/typed_lift.py (round A1) // z2: the body is z2::charrootdyn_getNoLimitMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t charrootdyn_getNoLimitMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::charrootdyn_getNoLimitMode(z2::S4191{a0}, z2::S1623{a1});
}

// charrootdyn_getForceNoLimitMode (0x10de380): typed by tools/typed_lift.py (round A1) // z2: the body is z2::charrootdyn_getForceNoLimitMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t charrootdyn_getForceNoLimitMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::charrootdyn_getForceNoLimitMode(z2::S4192{a0});
}

// charrootdyn_isParentToEdge (0x10df130): typed by tools/typed_lift.py (round A1) // z2: the body is z2::charrootdyn_isParentToEdge (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t charrootdyn_isParentToEdge(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::charrootdyn_isParentToEdge(z2::S1623{a0});
}

// GetLightColMan (0x10f6358): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetLightColMan (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetLightColMan(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetLightColMan();
}

// SetGameLightAvailable (0x10f7508): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetGameLightAvailable (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void SetGameLightAvailable(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::SetGameLightAvailable(z2::S4556{a0}, a1);
}

// ForceGameLightFlagEnvelope (0x10f7658): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ForceGameLightFlagEnvelope (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t ForceGameLightFlagEnvelope(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::ForceGameLightFlagEnvelope(z2::S4557{a0});
}

// IsEnvelopeGameLightType (0x10f7678): typed by tools/typed_lift.py (round A1) // z2: the body is z2::IsEnvelopeGameLightType (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t IsEnvelopeGameLightType(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::IsEnvelopeGameLightType(z2::S4558{a0});
}

// SetGlobalLightAvailable (0x10f8b40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetGlobalLightAvailable (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void SetGlobalLightAvailable(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, uint64_t a0)
{
    z2::SetGlobalLightAvailable(a1, a0);
}

// ForceGlobalLightFlagEnvelope (0x10f8c90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ForceGlobalLightFlagEnvelope (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t ForceGlobalLightFlagEnvelope(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::ForceGlobalLightFlagEnvelope(z2::S4580{a0});
}

// IsEnvelopeGlobalLightType (0x10f8cb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::IsEnvelopeGlobalLightType (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t IsEnvelopeGlobalLightType(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::IsEnvelopeGlobalLightType(z2::S4581{a0});
}

// GetLayoutObjGroup (0x11008a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetLayoutObjGroup (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetLayoutObjGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetLayoutObjGroup();
}

// GetLayoutDispObjGroup (0x11008b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetLayoutDispObjGroup (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetLayoutDispObjGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetLayoutDispObjGroup();
}

// InitSortObj (0x110de28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::InitSortObj (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void InitSortObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::InitSortObj(z2::S4862{a0}, a1);
}

// InitViewIntervalClip (0x1114af0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::InitViewIntervalClip (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float InitViewIntervalClip(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::InitViewIntervalClip(z2::S5018{a0});
}

// FlushCollisionEdgeLinkDBVWallFinder (0x1129b00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::FlushCollisionEdgeLinkDBVWallFinder (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void FlushCollisionEdgeLinkDBVWallFinder(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::FlushCollisionEdgeLinkDBVWallFinder(z2::S5347{a0});
}

// InitGeometryPointer (0x11328a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::InitGeometryPointer (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t InitGeometryPointer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::InitGeometryPointer(z2::S5404{a0});
}

// CheckLegalCollisionGP (0x1132d58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CheckLegalCollisionGP (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CheckLegalCollisionGP(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CheckLegalCollisionGP(z2::S1105{a0});
}

// GetTwoWayLinkNext (0x1147ba8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetTwoWayLinkNext (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetTwoWayLinkNext(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GetTwoWayLinkNext(z2::S5790{a0});
}

// GetTwoWayLinkData (0x1147bc8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetTwoWayLinkData (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetTwoWayLinkData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GetTwoWayLinkData(z2::S5798{a0});
}

// mouseSetCursorPosition (0x114ad38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::mouseSetCursorPosition (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t mouseSetCursorPosition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    return z2::mouseSetCursorPosition(f12, f13);
}

// usbdevMouseGetStatus (0x114b6e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::usbdevMouseGetStatus (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t usbdevMouseGetStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::usbdevMouseGetStatus();
}

// GAMEUTIL_is_status_change_status_manager (0x1344628): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_is_status_change_status_manager (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF GAMEUTIL_is_status_change_status_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::GAMEUTIL_is_status_change_status_manager(z2::S1105{a0});
    return a1::RetVF{r.v0, r.f0};
}

// getFadeValue (0x1346210): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFadeValue (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF getFadeValue(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::getFadeValue();
    return a1::RetVF{r.v0, r.f0};
}

// SetCamFinalizerReady (0x134a788): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetCamFinalizerReady (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t SetCamFinalizerReady(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::SetCamFinalizerReady(a0);
}

// PauseCamFinalizer (0x134a7c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::PauseCamFinalizer (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t PauseCamFinalizer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::PauseCamFinalizer(a0);
}

// endingflowTickAdpcmSeq (0x134d728): typed by tools/typed_lift.py (round A1) // z2: the body is z2::endingflowTickAdpcmSeq (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t endingflowTickAdpcmSeq(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::endingflowTickAdpcmSeq(a0);
}

// setFadeParam (0x134db68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setFadeParam (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF setFadeParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13)
{
    const z2::RetVF r = z2::setFadeParam(z2::S6916{a0}, a1, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// _gameWorkChk (0x134f108): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_gameWorkChk (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t _gameWorkChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::_gameWorkChk(a0);
}

// getGameClearCnt (0x134f278): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getGameClearCnt (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getGameClearCnt(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getGameClearCnt();
}

// getGameHardMode (0x134f2a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getGameHardMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getGameHardMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getGameHardMode();
}

// getSavedPlaceId (0x134f330): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSavedPlaceId (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSavedPlaceId(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSavedPlaceId();
}

// getOptionDataAdrsAndSize (0x134fe00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getOptionDataAdrsAndSize (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getOptionDataAdrsAndSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getOptionDataAdrsAndSize(z2::S7021{a0});
}

// gameflowSetJumpSekiban (0x13524c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gameflowSetJumpSekiban (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gameflowSetJumpSekiban(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::gameflowSetJumpSekiban(a0);
}

// gStatGetOmakeStatAdrs (0x1353570): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gStatGetOmakeStatAdrs (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gStatGetOmakeStatAdrs(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::gStatGetOmakeStatAdrs();
}

// gstatBootMcSetExistNicoData (0x1353e00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gstatBootMcSetExistNicoData (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gstatBootMcSetExistNicoData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::gstatBootMcSetExistNicoData(a0, a1);
}

// gstatBootMcChkExistIcoData (0x1353f08): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gstatBootMcChkExistIcoData (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gstatBootMcChkExistIcoData(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::gstatBootMcChkExistIcoData();
}

// getSeamlessStageHighModelDispDistDefault (0x135dae8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSeamlessStageHighModelDispDistDefault (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSeamlessStageHighModelDispDistDefault(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSeamlessStageHighModelDispDistDefault();
}

// getSeamlessStageMiddleModelDispDistDefault (0x135daf8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSeamlessStageMiddleModelDispDistDefault (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSeamlessStageMiddleModelDispDistDefault(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSeamlessStageMiddleModelDispDistDefault();
}

// forceLoadSeamlessStage (0x135df88): typed by tools/typed_lift.py (round A1) // z2: the body is z2::forceLoadSeamlessStage (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t forceLoadSeamlessStage(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::forceLoadSeamlessStage();
}

// SetSeamlessStageControlObject (0x135df98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetSeamlessStageControlObject (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t SetSeamlessStageControlObject(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::SetSeamlessStageControlObject(a0);
}

// PauseSeamlessStageManager (0x135e138): typed by tools/typed_lift.py (round A1) // z2: the body is z2::PauseSeamlessStageManager (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t PauseSeamlessStageManager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::PauseSeamlessStageManager(a0);
}

// getSpecialEffectObjWork (0x135efb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSpecialEffectObjWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSpecialEffectObjWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getSpecialEffectObjWork(z2::S7257{a0});
}

// bgmEnvTickProckMask (0x136a2d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bgmEnvTickProckMask (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t bgmEnvTickProckMask(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::bgmEnvTickProckMask(a0);
}

// bgmPlay (0x136aa38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bgmPlay (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t bgmPlay(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    return z2::bgmPlay(z2::S7380{a0}, f12);
}

// bgmStop (0x136aa50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bgmStop (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t bgmStop(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, float f12)
{
    return z2::bgmStop(z2::S1105{a0}, a1, f12);
}

// GetDebugDispType (0x137c310): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetDebugDispType (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t GetDebugDispType(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetDebugDispType();
}

// setHorseAIStopFlag (0x1395e00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setHorseAIStopFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setHorseAIStopFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setHorseAIStopFlag(a0);
}

// bossCloudStart (0x13d0ab8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bossCloudStart (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t bossCloudStart(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::bossCloudStart();
}

// AI_UpdateVelocity (0x13d3da0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_UpdateVelocity (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF AI_UpdateVelocity(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    const z2::RetVF r = z2::AI_UpdateVelocity(z2::S7610{a0}, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetAreaDistScale (0x13d4ce0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetAreaDistScale (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float AI_GetAreaDistScale(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    return z2::AI_GetAreaDistScale(f12, f13);
}

// Kite_ResetEventFrameCheck (0x13e7c40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Kite_ResetEventFrameCheck (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void Kite_ResetEventFrameCheck(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::Kite_ResetEventFrameCheck(z2::S8262{a0});
}

// Kite_SucceedKitePathWork (0x13e7cf8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Kite_SucceedKitePathWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t Kite_SucceedKitePathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::Kite_SucceedKitePathWork(z2::S8271{a0}, z2::S8272{a1});
}

// setSmallManagerSystemLock (0x13f0f90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setSmallManagerSystemLock (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setSmallManagerSystemLock(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setSmallManagerSystemLock(a0);
}

// gamecore_sub_013F1190 (0x13f1190): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_013F1190 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_013F1190(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::gamecore_sub_013F1190(z2::S7132{a0});
}

// getSelectWeapon (0x1407310): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSelectWeapon (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSelectWeapon(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSelectWeapon();
}

// is_end_camera_pause_rise (0x1412a70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_end_camera_pause_rise (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_end_camera_pause_rise(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_end_camera_pause_rise(z2::S8519{a0});
}

// CAM_get_target_riding_obj (0x141a7c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_get_target_riding_obj (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CAM_get_target_riding_obj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_get_target_riding_obj(z2::S6492{a0});
}

// CAM_is_visible_now_target_visibility (0x141aa80): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_is_visible_now_target_visibility (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CAM_is_visible_now_target_visibility(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_is_visible_now_target_visibility(z2::S8713{a0});
}

// CAM_is_return_cam_posi_target_visibility (0x141aa90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_is_return_cam_posi_target_visibility (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CAM_is_return_cam_posi_target_visibility(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_is_return_cam_posi_target_visibility(z2::S8714{a0});
}

// CAM_set_invisible_warp_apply_range_camera_warp_cntrl (0x141aca8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_set_invisible_warp_apply_range_camera_warp_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void CAM_set_invisible_warp_apply_range_camera_warp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    z2::CAM_set_invisible_warp_apply_range_camera_warp_cntrl(z2::S8723{a0}, f12, f13);
}

// get_camera_obj (0x141cd68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_camera_obj (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_camera_obj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_camera_obj(z2::S1105{a0});
}

// get_main_cameraman (0x141d370): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_main_cameraman (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_main_cameraman(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::get_main_cameraman();
}

// reset_game_camera (0x1424e18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::reset_game_camera (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t reset_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::reset_game_camera(z2::S8850{a0});
}

// end_stream_lws_movie_playing_game_camera (0x14252e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::end_stream_lws_movie_playing_game_camera (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void end_stream_lws_movie_playing_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::end_stream_lws_movie_playing_game_camera(z2::S8863{a0});
}

// get_interp_time_game_camera_param_manager (0x142c128): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_interp_time_game_camera_param_manager (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float get_interp_time_game_camera_param_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_interp_time_game_camera_param_manager(z2::S8945{a0});
}

// act_camera_cutout_game_camera_param_manager (0x142c248): typed by tools/typed_lift.py (round A1) // z2: the body is z2::act_camera_cutout_game_camera_param_manager (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t act_camera_cutout_game_camera_param_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::act_camera_cutout_game_camera_param_manager(a0, z2::S1105{a1});
}

// gamecore_sub_0142C530 (0x142c530): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0142C530 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t gamecore_sub_0142C530(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    return z2::gamecore_sub_0142C530(a0, a1);
}

// getPassageWork (0x1431ce0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPassageWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getPassageWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    return z2::getPassageWork(z2::S1105{a0}, a1);
}

// setStabilizeYPathWork (0x1431f38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setStabilizeYPathWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setStabilizeYPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setStabilizeYPathWork(z2::S1105{a0}, a1);
}

// setUserPathMode (0x1432018): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setUserPathMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setUserPathMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setUserPathMode(z2::S1105{a0}, a1);
}

// getPathInfo (0x1432710): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPathInfo (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getPathInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getPathInfo(z2::S9053{a0});
}

