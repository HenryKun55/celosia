// typed_a1.inc: round A1's typed functions (tools/typed_lift.py). Generated: do not edit. Included inside a namespace (typed_a1.h: namespace typed).
// LoaderSysCheckCDBootMode (0x102fe0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::LoaderSysCheckCDBootMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t LoaderSysCheckCDBootMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::LoaderSysCheckCDBootMode();
}

// LoaderSysHookPoint (0x103e90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::LoaderSysHookPoint (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void LoaderSysHookPoint(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::LoaderSysHookPoint();
}

// initmemprintf (0x104088): typed by tools/typed_lift.py (round A1) // z2: the body is z2::initmemprintf (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void initmemprintf(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::initmemprintf();
}

// padSysGet (0x104e78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::padSysGet (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t padSysGet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::padSysGet(a0);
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

// iosEE2IopEndChk (0x1ad948): typed by tools/typed_lift.py (round A1) // z2: the body is z2::iosEE2IopEndChk (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t iosEE2IopEndChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::iosEE2IopEndChk();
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

// get_reference_letter_type (0x1c85a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_reference_letter_type (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_reference_letter_type(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_reference_letter_type(z2::S2094{a0});
}

// get_letter_receiver_obj_group (0x1c85a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_letter_receiver_obj_group (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_letter_receiver_obj_group(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_letter_receiver_obj_group(z2::S2095{a0});
}

// sndVabDelete (0x1caf88): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sndVabDelete (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t sndVabDelete(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::sndVabDelete(z2::S2196{a0});
}

// sndBDClose (0x1cb168): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sndBDClose (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void sndBDClose(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::sndBDClose();
}

// soundSetRevMode (0x1cb3d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::soundSetRevMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t soundSetRevMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    return z2::soundSetRevMode(a0, a1);
}

// soundGetRevMode (0x1cb408): typed by tools/typed_lift.py (round A1) // z2: the body is z2::soundGetRevMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t soundGetRevMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::soundGetRevMode();
}

// GAMEUTIL_is_nearly_equal_zero (0x107ec28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_is_nearly_equal_zero (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF GAMEUTIL_is_nearly_equal_zero(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    const z2::RetVF r = z2::GAMEUTIL_is_nearly_equal_zero(f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_move_radi_from_yaw1_to_yaw2 (0x1080b28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    const z2::RetVF r = z2::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_between_yaw_and_yaw (0x1080b98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_is_between_yaw_and_yaw (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF GAMEUTIL_is_between_yaw_and_yaw(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    const z2::RetVF r = z2::GAMEUTIL_is_between_yaw_and_yaw(f12, f13, f14);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_doit_interp_ratio_cntrl (0x10832a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_doit_interp_ratio_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF GAMEUTIL_doit_interp_ratio_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    const z2::RetVF r = z2::GAMEUTIL_doit_interp_ratio_cntrl(z2::S2867{a0}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_dist_ratio (0x10836c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_dist_ratio (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float GAMEUTIL_get_dist_ratio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    return z2::GAMEUTIL_get_dist_ratio(f12, f13, f14);
}

// GAMEUTIL_get_interp_value (0x1083828): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_interp_value (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float GAMEUTIL_get_interp_value(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    return z2::GAMEUTIL_get_interp_value(f12, f13, f14);
}

// GAMEUTIL_get_interp_ratio_interp_ratio_cntrl (0x10842e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_interp_ratio_interp_ratio_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(z2::S2894{a0});
}

// set_param_double_spring_interp_common (0x1084510): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_param_double_spring_interp_common (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void set_param_double_spring_interp_common(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15)
{
    z2::set_param_double_spring_interp_common(z2::S2874{a0}, f12, f13, f14, f15);
}

// manager_sub_01084978 (0x1084978): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_01084978 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF manager_sub_01084978(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    const z2::RetVF r = z2::manager_sub_01084978(z2::S2867{a0}, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// getNowBossEffect (0x1087108): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getNowBossEffect (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getNowBossEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getNowBossEffect();
}

// setBossDeathEffect (0x1087118): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setBossDeathEffect (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF setBossDeathEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12)
{
    const z2::RetVF r = z2::setBossDeathEffect(a0, a1, f12);
    return a1::RetVF{r.v0, r.f0};
}

// getBossEffectBlurLevel (0x1087200): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBossEffectBlurLevel (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getBossEffectBlurLevel(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getBossEffectBlurLevel();
}

// getBossEffectColorR (0x1087210): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBossEffectColorR (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getBossEffectColorR(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getBossEffectColorR();
}

// getBossEffectColorG (0x1087220): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBossEffectColorG (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getBossEffectColorG(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getBossEffectColorG();
}

// getBossEffectColorB (0x1087230): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBossEffectColorB (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getBossEffectColorB(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getBossEffectColorB();
}

// getBossEffectBlendRatio (0x1087240): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBossEffectBlendRatio (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getBossEffectBlendRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getBossEffectBlendRatio();
}

// getBossEffectOutLine (0x1087250): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBossEffectOutLine (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getBossEffectOutLine(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getBossEffectOutLine();
}

// fsEffectSetParamSheetSeg (0x1088a78): typed by tools/typed_lift.py (round A1) // z3: the body is z2::fsEffectSetParamSheetSeg (tools/z3b_rewrite.py)
inline uint32_t fsEffectSetParamSheetSeg(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::fsEffectSetParamSheetSeg(a0);
}

// getFogMode (0x10898f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFogMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFogMode();
}

// getFogNearDist (0x1089908): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogNearDist (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFogNearDist(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFogNearDist();
}

// getFogFarDist (0x1089918): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogFarDist (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFogFarDist(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFogFarDist();
}

// getFogNearRate (0x1089928): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogNearRate (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFogNearRate(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFogNearRate();
}

// getFogFarRate (0x1089938): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogFarRate (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFogFarRate(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFogFarRate();
}

// getFogOffset (0x1089958): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogOffset (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFogOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFogOffset();
}

// getFogUnderWater (0x1089968): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogUnderWater (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFogUnderWater(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFogUnderWater();
}

// getFogColorR (0x1089978): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogColorR (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFogColorR(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFogColorR();
}

// getFogColorG (0x1089988): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogColorG (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFogColorG(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFogColorG();
}

// getFogColorB (0x1089998): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFogColorB (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFogColorB(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFogColorB();
}

// glZOffset (0x108f3b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::glZOffset (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t glZOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12)
{
    return z2::glZOffset(f12);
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

// ptclCounterGet (0x109a4d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ptclCounterGet (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t ptclCounterGet(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::ptclCounterGet();
}

// getIsInWater (0x109d0d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getIsInWater (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getIsInWater(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getIsInWater();
}

// GetShadowLength (0x109dea8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetShadowLength (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float GetShadowLength(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GetShadowLength(z2::S3242{a0});
}

// spriteSetPosition (0x10a52d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::spriteSetPosition (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void spriteSetPosition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    z2::spriteSetPosition(z2::S3257{a0}, f12, f13);
}

// spriteSetTextureCoordinateUV (0x10a53b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::spriteSetTextureCoordinateUV (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF spriteSetTextureCoordinateUV(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15)
{
    const z2::RetVF r = z2::spriteSetTextureCoordinateUV(a0, f12, f13, f14, f15);
    return a1::RetVF{r.v0, r.f0};
}

// spriteSetColor (0x10a5410): typed by tools/typed_lift.py (round A1) // z2: the body is z2::spriteSetColor (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void spriteSetColor(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0)
{
    z2::spriteSetColor(z2::S3257{a0}, a1, a2, a3, t0);
}

// spriteSetScale (0x10a5428): typed by tools/typed_lift.py (round A1) // z2: the body is z2::spriteSetScale (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void spriteSetScale(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    z2::spriteSetScale(z2::S3257{a0}, f12, f13);
}

// spriteSetRotation (0x10a5438): typed by tools/typed_lift.py (round A1) // z2: the body is z2::spriteSetRotation (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void spriteSetRotation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::spriteSetRotation(z2::S3257{a0}, f12);
}

// spriteSetFade (0x10a54d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::spriteSetFade (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void spriteSetFade(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::spriteSetFade(z2::S3257{a0}, f12);
}

// spriteSetPriority (0x10a54d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::spriteSetPriority (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void spriteSetPriority(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::spriteSetPriority(z2::S3257{a0}, a1);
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

// doit_motion_ik_base (0x10b92b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::doit_motion_ik_base (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void doit_motion_ik_base(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::doit_motion_ik_base(z2::S3621{a0}, a1);
}

// UpdateAnimationClassPastSimpleInfo (0x10ba9d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::UpdateAnimationClassPastSimpleInfo (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float UpdateAnimationClassPastSimpleInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::UpdateAnimationClassPastSimpleInfo(z2::S3690{a0});
}

// GetCharacterClassInitParamNbOptionNodes (0x10c0c78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetCharacterClassInitParamNbOptionNodes (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetCharacterClassInitParamNbOptionNodes(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GetCharacterClassInitParamNbOptionNodes(z2::S3757{a0});
}

// ResetCharacterClassWaterStatus (0x10c11b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ResetCharacterClassWaterStatus (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void ResetCharacterClassWaterStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::ResetCharacterClassWaterStatus(z2::S3776{a0});
}

// ForceAcceptMotionControlChange (0x10cc6c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ForceAcceptMotionControlChange (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t ForceAcceptMotionControlChange(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    return z2::ForceAcceptMotionControlChange(z2::S3990{a0}, a1);
}

// RequestCharacterClassSlip (0x10d2a88): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassSlip (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t RequestCharacterClassSlip(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::RequestCharacterClassSlip(z2::S3946{a0});
}

// RequestCharacterClassNoClimbableSlip (0x10d2aa0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassNoClimbableSlip (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t RequestCharacterClassNoClimbableSlip(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::RequestCharacterClassNoClimbableSlip(z2::S3946{a0});
}

// RequestCharacterClassAdditionMotionChange (0x10d2ae0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassAdditionMotionChange (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t RequestCharacterClassAdditionMotionChange(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::RequestCharacterClassAdditionMotionChange(z2::S3946{a0}, a1);
}

// RequestCharacterClassMotionDirectionByGPTop (0x10d2b60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassMotionDirectionByGPTop (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t RequestCharacterClassMotionDirectionByGPTop(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::RequestCharacterClassMotionDirectionByGPTop(z2::S3946{a0});
}

// RequestCharacterClassMotionDirectionByGPTail (0x10d2b70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassMotionDirectionByGPTail (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t RequestCharacterClassMotionDirectionByGPTail(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::RequestCharacterClassMotionDirectionByGPTail(z2::S3946{a0});
}

// RequestCharacterClassMotionTurnLevel (0x10d2b90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassMotionTurnLevel (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t RequestCharacterClassMotionTurnLevel(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    return z2::RequestCharacterClassMotionTurnLevel(z2::S3946{a0}, f12);
}

// RequestCharacterClassMotionPlaySpeedUp (0x10d2bb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassMotionPlaySpeedUp (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t RequestCharacterClassMotionPlaySpeedUp(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::RequestCharacterClassMotionPlaySpeedUp(z2::S3946{a0});
}

// RequestCharacterClassMotionPlaySpeedDown (0x10d2bc0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassMotionPlaySpeedDown (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t RequestCharacterClassMotionPlaySpeedDown(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::RequestCharacterClassMotionPlaySpeedDown(z2::S3946{a0});
}

// RequestCharacterClassMotionPlaySpeedDown2 (0x10d2bd0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassMotionPlaySpeedDown2 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t RequestCharacterClassMotionPlaySpeedDown2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::RequestCharacterClassMotionPlaySpeedDown2(z2::S3946{a0});
}

// RequestCharacterClassWindForceMove (0x10d2be0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::RequestCharacterClassWindForceMove (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t RequestCharacterClassWindForceMove(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::RequestCharacterClassWindForceMove(z2::S3946{a0});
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

// IsEnvelopeFogType (0x10ed528): typed by tools/typed_lift.py (round A1) // z2: the body is z2::IsEnvelopeFogType (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t IsEnvelopeFogType(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::IsEnvelopeFogType(z2::S4330{a0});
}

// GetJudgeVolumeClassWorkSize (0x10ee768): typed by tools/typed_lift.py (round A1) // z3: the body is z2::GetJudgeVolumeClassWorkSize (tools/z3b_rewrite.py)
inline uint32_t GetJudgeVolumeClassWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::GetJudgeVolumeClassWorkSize(a0);
}

// SetCameraResetSw (0x10f5810): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetCameraResetSw (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t SetCameraResetSw(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::SetCameraResetSw(a0);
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

// AddObjectManagerSheetWorkSize (0x11016c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AddObjectManagerSheetWorkSize (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t AddObjectManagerSheetWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::AddObjectManagerSheetWorkSize(a0);
}

// GetAmbientLightObjGroup (0x1101718): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetAmbientLightObjGroup (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetAmbientLightObjGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetAmbientLightObjGroup();
}

// IsNonISysObjTypeRes (0x110b818): typed by tools/typed_lift.py (round A1) // z2: the body is z2::IsNonISysObjTypeRes (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t IsNonISysObjTypeRes(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::IsNonISysObjTypeRes(a0);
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

// CopyCollisionEdge (0x11280e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CopyCollisionEdge (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CopyCollisionEdge(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::CopyCollisionEdge(z2::S5280{a0}, z2::S1105{a1});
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

// SetGeometryPointerChainPos (0x1132cb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetGeometryPointerChainPos (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t SetGeometryPointerChainPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12)
{
    return z2::SetGeometryPointerChainPos(z2::S5420{a0}, a1, a2, f12);
}

// CheckLegalCollisionGP (0x1132d58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CheckLegalCollisionGP (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CheckLegalCollisionGP(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CheckLegalCollisionGP(z2::S1105{a0});
}

// GetYHeightOfPlaneXZProjection (0x1134308): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetYHeightOfPlaneXZProjection (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float GetYHeightOfPlaneXZProjection(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::GetYHeightOfPlaneXZProjection(z2::S4063{a0}, z2::S1105{a1});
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

// sheetFsSetStageTexSegTexSegDef (0x115bb98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetFsSetStageTexSegTexSegDef (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t sheetFsSetStageTexSegTexSegDef(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::sheetFsSetStageTexSegTexSegDef(a0, a1);
}

// sheetFsGetStageTexSegTexSegDef (0x115bbb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetFsGetStageTexSegTexSegDef (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t sheetFsGetStageTexSegTexSegDef(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::sheetFsGetStageTexSegTexSegDef(a0);
}

// sheetHeaderObjSearchSheetId (0x115ec48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetHeaderObjSearchSheetId (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t sheetHeaderObjSearchSheetId(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::sheetHeaderObjSearchSheetId(a0);
}

// sheetMgrAddSegLoadList (0x115ed10): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetMgrAddSegLoadList (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t sheetMgrAddSegLoadList(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::sheetMgrAddSegLoadList(z2::S6105{a0});
}

// sheetMgrGetSegLoadHeader (0x115ed28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetMgrGetSegLoadHeader (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t sheetMgrGetSegLoadHeader(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::sheetMgrGetSegLoadHeader();
}

// sheetMgrAddSegInitList (0x115ed38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetMgrAddSegInitList (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t sheetMgrAddSegInitList(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::sheetMgrAddSegInitList(z2::S6106{a0});
}

// sheetMgrGetSegInitHeader (0x115edb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::sheetMgrGetSegInitHeader (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t sheetMgrGetSegInitHeader(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::sheetMgrGetSegInitHeader();
}

// get_camera_lws_animation_param (0x1161c80): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_camera_lws_animation_param (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_camera_lws_animation_param(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_camera_lws_animation_param(z2::S1105{a0});
}

// get_boot_obj_camera_lws_animation (0x1161f70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_boot_obj_camera_lws_animation (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_boot_obj_camera_lws_animation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_boot_obj_camera_lws_animation(z2::S1105{a0});
}

// is_loop_camera_lws_animation (0x1161f78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_loop_camera_lws_animation (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_loop_camera_lws_animation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_loop_camera_lws_animation(z2::S6195{a0});
}

// is_sub_type_camera_lws_animation (0x1161fa0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_sub_type_camera_lws_animation (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_sub_type_camera_lws_animation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_sub_type_camera_lws_animation(z2::S1105{a0});
}

// reset_main_type_camera_lws_animation_update_flag (0x1162018): typed by tools/typed_lift.py (round A1) // z2: the body is z2::reset_main_type_camera_lws_animation_update_flag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t reset_main_type_camera_lws_animation_update_flag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::reset_main_type_camera_lws_animation_update_flag();
}

// is_same_camera_lws_animation (0x1162150): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_same_camera_lws_animation (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t is_same_camera_lws_animation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    return z2::is_same_camera_lws_animation(a0, a1);
}

// stop_camera_lws_animation_geometry_pointer_reference (0x1162208): typed by tools/typed_lift.py (round A1) // z2: the body is z2::stop_camera_lws_animation_geometry_pointer_reference (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t stop_camera_lws_animation_geometry_pointer_reference(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::stop_camera_lws_animation_geometry_pointer_reference(a0);
}

// stop_camera_lws_animation_callback (0x1162238): typed by tools/typed_lift.py (round A1) // z2: the body is z2::stop_camera_lws_animation_callback (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t stop_camera_lws_animation_callback(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::stop_camera_lws_animation_callback(a0);
}

// manager_sub_011629B8 (0x11629b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::manager_sub_011629B8 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t manager_sub_011629B8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::manager_sub_011629B8(z2::S1105{a0});
}

// get_transform_matrix_set (0x1162f18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_transform_matrix_set (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_transform_matrix_set(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_transform_matrix_set(z2::S6282{a0});
}

// get_change_grace_time_camera_region (0x1163808): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_change_grace_time_camera_region (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float get_change_grace_time_camera_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::get_change_grace_time_camera_region(a0);
}

// set_view_angle (0x11644c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_view_angle (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void set_view_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::set_view_angle(z2::S6332{a0}, f12);
}

// get_WV_matrix (0x1164cb8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_WV_matrix (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t get_WV_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::get_WV_matrix(a0);
}

// ResetDamageClass (0x1166de8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ResetDamageClass (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t ResetDamageClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::ResetDamageClass(z2::S6362{a0});
}

// SetDamageClassDamageTableType (0x1166eb8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::SetDamageClassDamageTableType (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t SetDamageClassDamageTableType(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::SetDamageClassDamageTableType(a0);
}

// GAMEUTIL_get_sight_on_reverse_cntrlLR_bool (0x1342b40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_sight_on_reverse_cntrlLR_bool (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_get_sight_on_reverse_cntrlLR_bool(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GAMEUTIL_get_sight_on_reverse_cntrlLR_bool();
}

// GAMEUTIL_get_sight_on_reverse_cntrlUD_bool (0x1342b70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_sight_on_reverse_cntrlUD_bool (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_get_sight_on_reverse_cntrlUD_bool(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GAMEUTIL_get_sight_on_reverse_cntrlUD_bool();
}

// GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool (0x1342c70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool();
}

// GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool (0x1342ca0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool();
}

// GAMEUTIL_set_auto_get_flag_boss_interest_position (0x1343b28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_set_auto_get_flag_boss_interest_position (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_set_auto_get_flag_boss_interest_position(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GAMEUTIL_set_auto_get_flag_boss_interest_position(a0);
}

// GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset (0x1343ee8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(z2::S6549{a0}, a1);
}

// GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset (0x1343ef0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(z2::S6550{a0}, f12);
}

// GAMEUTIL_set_parameter_col_plane_info_filter (0x13440a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_set_parameter_col_plane_info_filter (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void GAMEUTIL_set_parameter_col_plane_info_filter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    z2::GAMEUTIL_set_parameter_col_plane_info_filter(z2::S6557{a0}, f12, f13);
}

// GAMEUTIL_set_parameter_position_filter (0x1344208): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_set_parameter_position_filter (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void GAMEUTIL_set_parameter_position_filter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::GAMEUTIL_set_parameter_position_filter(z2::S1105{a0}, f12);
}

// GAMEUTIL_reset_status_manager (0x13445c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_reset_status_manager (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void GAMEUTIL_reset_status_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::GAMEUTIL_reset_status_manager(z2::S1105{a0}, a1);
}

// GAMEUTIL_is_status_change_status_manager (0x1344628): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_is_status_change_status_manager (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF GAMEUTIL_is_status_change_status_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::GAMEUTIL_is_status_change_status_manager(z2::S1105{a0});
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_status_continue_time_status_manager (0x1344648): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_status_continue_time_status_manager (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float GAMEUTIL_get_status_continue_time_status_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GAMEUTIL_get_status_continue_time_status_manager(z2::S6591{a0});
}

// GAMEUTIL_get_cur_status_status_manager (0x1344650): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GAMEUTIL_get_cur_status_status_manager (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_get_cur_status_status_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GAMEUTIL_get_cur_status_status_manager(z2::S1105{a0});
}

// getSightOnRevCntrlLR (0x1344668): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSightOnRevCntrlLR (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSightOnRevCntrlLR(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSightOnRevCntrlLR();
}

// getSightOnRevCntrlUD (0x1344678): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSightOnRevCntrlUD (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSightOnRevCntrlUD(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSightOnRevCntrlUD();
}

// getFreeModeRevControlLR (0x1344698): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFreeModeRevControlLR (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFreeModeRevControlLR(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFreeModeRevControlLR();
}

// getFreeModeRevControlUD (0x13446a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFreeModeRevControlUD (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFreeModeRevControlUD(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFreeModeRevControlUD();
}

// getFreeModeRevAngleVelRatio (0x13446b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFreeModeRevAngleVelRatio (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFreeModeRevAngleVelRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFreeModeRevAngleVelRatio();
}

// GetGameTimeScaleRatio (0x1345d40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetGameTimeScaleRatio (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF GetGameTimeScaleRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::GetGameTimeScaleRatio();
    return a1::RetVF{r.v0, r.f0};
}

// GetPlayerControlButtonContext (0x1345e58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetPlayerControlButtonContext (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetPlayerControlButtonContext(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetPlayerControlButtonContext();
}

// getFadeValue (0x1346210): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getFadeValue (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF getFadeValue(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::getFadeValue();
    return a1::RetVF{r.v0, r.f0};
}

// set_base_yaw_parameter_nico_yaw_pitch_cntrl (0x1346fe8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_base_yaw_parameter_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float set_base_yaw_parameter_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13, float f14, float f15, float f16, float f17)
{
    return z2::set_base_yaw_parameter_nico_yaw_pitch_cntrl(z2::S6681{a0}, a1, f12, f13, f14, f15, f16, f17);
}

// set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl (0x1347358): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(z2::S6695{a0}, f12);
}

// set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl (0x1347360): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(z2::S6696{a0}, f12);
}

// set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl (0x1347598): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl(z2::S6701{a0}, a1);
}

// is_enable_base_yaw_rot_nico_yaw_pitch_cntrl (0x1347838): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_enable_base_yaw_rot_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_enable_base_yaw_rot_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_enable_base_yaw_rot_nico_yaw_pitch_cntrl(z2::S2788{a0});
}

// is_enable_base_pitch_rot_nico_yaw_pitch_cntrl (0x1347840): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_enable_base_pitch_rot_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_enable_base_pitch_rot_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_enable_base_pitch_rot_nico_yaw_pitch_cntrl(z2::S2788{a0});
}

// get_base_yaw_move_nico_yaw_pitch_cntrl (0x1347848): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_base_yaw_move_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float get_base_yaw_move_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_base_yaw_move_nico_yaw_pitch_cntrl(z2::S6718{a0});
}

// set_base_yaw_nico_yaw_pitch_cntrl (0x1347858): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_base_yaw_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void set_base_yaw_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::set_base_yaw_nico_yaw_pitch_cntrl(z2::S6720{a0}, f12);
}

// set_base_pitch_nico_yaw_pitch_cntrl (0x1347860): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_base_pitch_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void set_base_pitch_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::set_base_pitch_nico_yaw_pitch_cntrl(z2::S6721{a0}, f12);
}

// get_base_yaw_nico_yaw_pitch_cntrl (0x1347868): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_base_yaw_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float get_base_yaw_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_base_yaw_nico_yaw_pitch_cntrl(z2::S6722{a0});
}

// get_base_pitch_nico_yaw_pitch_cntrl (0x1347870): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_base_pitch_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float get_base_pitch_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_base_pitch_nico_yaw_pitch_cntrl(z2::S6729{a0});
}

// backStageGetBossSaveArea (0x13494a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::backStageGetBossSaveArea (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t backStageGetBossSaveArea(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::backStageGetBossSaveArea();
}

// bossStatGetDeadBoss (0x134a358): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bossStatGetDeadBoss (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t bossStatGetDeadBoss(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::bossStatGetDeadBoss();
}

// CheckCamFinalizerReady (0x134a778): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CheckCamFinalizerReady (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CheckCamFinalizerReady(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::CheckCamFinalizerReady();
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

// CheckDemoCameraOrientFinished (0x134b260): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CheckDemoCameraOrientFinished (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CheckDemoCameraOrientFinished(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CheckDemoCameraOrientFinished(z2::S6833{a0});
}

// getDemoEnableFlag (0x134b268): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getDemoEnableFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getDemoEnableFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDemoEnableFlag();
}

// demoscrCheckDemoFinish (0x134c838): typed by tools/typed_lift.py (round A1) // z3: the body is z2::demoscrCheckDemoFinish (tools/z3b_rewrite.py)
inline uint32_t demoscrCheckDemoFinish(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::demoscrCheckDemoFinish();
}

// demoscrCheckDemoCutSkip (0x134c850): typed by tools/typed_lift.py (round A1) // z2: the body is z2::demoscrCheckDemoCutSkip (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t demoscrCheckDemoCutSkip(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::demoscrCheckDemoCutSkip();
}

// endingflowTickAdpcmSeq (0x134d728): typed by tools/typed_lift.py (round A1) // z2: the body is z2::endingflowTickAdpcmSeq (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t endingflowTickAdpcmSeq(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::endingflowTickAdpcmSeq(a0);
}

// initFadeParam (0x134db40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::initFadeParam (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF initFadeParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    const z2::RetVF r = z2::initFadeParam(z2::S6915{a0}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// setFadeParam (0x134db68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setFadeParam (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF setFadeParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13)
{
    const z2::RetVF r = z2::setFadeParam(z2::S6916{a0}, a1, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// calcFadeParam (0x134db98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::calcFadeParam (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF calcFadeParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::calcFadeParam(z2::S6917{a0});
    return a1::RetVF{r.v0, r.f0};
}

// fadeChkStat (0x134dc20): typed by tools/typed_lift.py (round A1) // z2: the body is z2::fadeChkStat (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t fadeChkStat(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::fadeChkStat(a0);
}

// setTreeId (0x134e390): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setTreeId (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setTreeId(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setTreeId(a0);
}

// _optionWorkChk (0x134ef80): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_optionWorkChk (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t _optionWorkChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::_optionWorkChk(a0);
}

// _gameIWorkSet (0x134f0d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_gameIWorkSet (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t _gameIWorkSet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::_gameIWorkSet(a0, a1);
}

// _gameWorkChk (0x134f108): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_gameWorkChk (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t _gameWorkChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::_gameWorkChk(a0);
}

// _gameIWorkChk (0x134f138): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_gameIWorkChk (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t _gameIWorkChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::_gameIWorkChk(a0);
}

// setBossClearCnt (0x134f238): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setBossClearCnt (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setBossClearCnt(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setBossClearCnt(a0);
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

// setSavedClock (0x134f320): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setSavedClock (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setSavedClock(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setSavedClock(z2::S7004{a0});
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

// gameflowSelectGameoverMenu (0x13521e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gameflowSelectGameoverMenu (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gameflowSelectGameoverMenu(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::gameflowSelectGameoverMenu(a0);
}

// gameflowSetPauseEnable (0x1352418): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gameflowSetPauseEnable (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gameflowSetPauseEnable(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::gameflowSetPauseEnable(a0);
}

// gameflowGameOver (0x13524a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gameflowGameOver (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gameflowGameOver(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::gameflowGameOver();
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

// gStatGObjDispChk (0x13535d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gStatGObjDispChk (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gStatGObjDispChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::gStatGObjDispChk(z2::S7088{a0});
}

// gStatSetGObjAdrs (0x13536d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gStatSetGObjAdrs (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void gStatSetGObjAdrs(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::gStatSetGObjAdrs(z2::S7097{a0}, a1);
}

// gstatBootMcSetExistNicoData (0x1353e00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gstatBootMcSetExistNicoData (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gstatBootMcSetExistNicoData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::gstatBootMcSetExistNicoData(a0, a1);
}

// gstatBootMcSetExistIcoData (0x1353ef8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gstatBootMcSetExistIcoData (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gstatBootMcSetExistIcoData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::gstatBootMcSetExistIcoData(a0);
}

// gstatBootMcChkExistIcoData (0x1353f08): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gstatBootMcChkExistIcoData (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gstatBootMcChkExistIcoData(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::gstatBootMcChkExistIcoData();
}

// jumphokoraflowDemoStart (0x13549a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::jumphokoraflowDemoStart (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t jumphokoraflowDemoStart(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::jumphokoraflowDemoStart();
}

// jumphokoraGetDemoInfo (0x13549d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::jumphokoraGetDemoInfo (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t jumphokoraGetDemoInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::jumphokoraGetDemoInfo(z2::S7123{a0}, z2::S7124{a1});
}

// gcCheckStageLoadFinish (0x1356570): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gcCheckStageLoadFinish (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gcCheckStageLoadFinish(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::gcCheckStageLoadFinish();
}

// opflowOp1End (0x1357648): typed by tools/typed_lift.py (round A1) // z2: the body is z2::opflowOp1End (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t opflowOp1End(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::opflowOp1End();
}

// opflowOp2Start (0x1357660): typed by tools/typed_lift.py (round A1) // z2: the body is z2::opflowOp2Start (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t opflowOp2Start(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::opflowOp2Start();
}

// opflowOp2End (0x1357678): typed by tools/typed_lift.py (round A1) // z2: the body is z2::opflowOp2End (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t opflowOp2End(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::opflowOp2End(a0);
}

// opflowChkTitleDemoStart (0x13576a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::opflowChkTitleDemoStart (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t opflowChkTitleDemoStart(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::opflowChkTitleDemoStart();
}

// opflowChkAbort (0x13576f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::opflowChkAbort (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t opflowChkAbort(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::opflowChkAbort();
}

// opflowChkLoadStart (0x1357708): typed by tools/typed_lift.py (round A1) // z2: the body is z2::opflowChkLoadStart (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t opflowChkLoadStart(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::opflowChkLoadStart();
}

// getPlayerHp (0x1358248): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPlayerHp (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF getPlayerHp(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::getPlayerHp();
    return a1::RetVF{r.v0, r.f0};
}

// getPlayerGrip (0x13584e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPlayerGrip (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF getPlayerGrip(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::getPlayerGrip();
    return a1::RetVF{r.v0, r.f0};
}

// initPowerWork (0x1358778): typed by tools/typed_lift.py (round A1) // z2: the body is z2::initPowerWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t initPowerWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::initPowerWork();
}

// resetAttackPower (0x1358788): typed by tools/typed_lift.py (round A1) // z2: the body is z2::resetAttackPower (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t resetAttackPower(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::resetAttackPower();
}

// getAttackPowerRatio (0x1358798): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getAttackPowerRatio (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF getAttackPowerRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::getAttackPowerRatio();
    return a1::RetVF{r.v0, r.f0};
}

// getAreaSize (0x135d740): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getAreaSize (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF getAreaSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::getAreaSize();
    return a1::RetVF{r.v0, r.f0};
}

// getPosOnMap (0x135d9c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPosOnMap (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF getPosOnMap(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    const z2::RetVF r = z2::getPosOnMap(z2::S7215{a0}, z2::S7216{a1}, z2::S7217{a2});
    return a1::RetVF{r.v0, r.f0};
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

// getSeamlessStageEnv (0x135dd58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSeamlessStageEnv (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSeamlessStageEnv(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSeamlessStageEnv();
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

// isSeamlessStage (0x135e608): typed by tools/typed_lift.py (round A1) // z2: the body is z2::isSeamlessStage (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t isSeamlessStage(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::isSeamlessStage();
}

// getSpecialEffectObjWork (0x135efb0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSpecialEffectObjWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSpecialEffectObjWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getSpecialEffectObjWork(z2::S7257{a0});
}

// stagemanager_getSegmentVariation (0x1366b60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::stagemanager_getSegmentVariation (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t stagemanager_getSegmentVariation(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::stagemanager_getSegmentVariation();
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

// bgmStopChk (0x136aa70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bgmStopChk (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t bgmStopChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::bgmStopChk(a0);
}

// bgmChangeVol (0x136aad0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bgmChangeVol (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t bgmChangeVol(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    return z2::bgmChangeVol(z2::S1105{a0}, f12, f13);
}

// gamecore_sub_0136E4F8 (0x136e4f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0136E4F8 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_0136E4F8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::gamecore_sub_0136E4F8(z2::S7409{a0});
}

// menuSelected (0x137b800): typed by tools/typed_lift.py (round A1) // z2: the body is z2::menuSelected (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t menuSelected(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::menuSelected();
}

// GetDebugDispType (0x137c310): typed by tools/typed_lift.py (round A1) // z2: the body is z2::GetDebugDispType (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t GetDebugDispType(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetDebugDispType();
}

// CheckDeathTentacle (0x1384de0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CheckDeathTentacle (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CheckDeathTentacle(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::CheckDeathTentacle();
}

// getEffectBloodWorkSize (0x1388048): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getEffectBloodWorkSize (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getEffectBloodWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getEffectBloodWorkSize(a0);
}

// getWeakPointEffectIntensity (0x1388060): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getWeakPointEffectIntensity (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF getWeakPointEffectIntensity(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::getWeakPointEffectIntensity(a0);
    return a1::RetVF{r.v0, r.f0};
}

// getTriggerPointEffectIntensity (0x1388080): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getTriggerPointEffectIntensity (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF getTriggerPointEffectIntensity(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::getTriggerPointEffectIntensity(a0);
    return a1::RetVF{r.v0, r.f0};
}

// effectClearDamageWork (0x13885f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::effectClearDamageWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t effectClearDamageWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::effectClearDamageWork();
}

// effectGetDamageWork (0x1388600): typed by tools/typed_lift.py (round A1) // z2: the body is z2::effectGetDamageWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t effectGetDamageWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::effectGetDamageWork(z2::S7696{a0});
}

// getArrowWaterSize (0x138eb48): typed by tools/typed_lift.py (round A1) // z3: the body is z2::getArrowWaterSize (tools/z3b_rewrite.py)
inline uint32_t getArrowWaterSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getArrowWaterSize(a0);
}

// setHorseAIStopFlag (0x1395e00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setHorseAIStopFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setHorseAIStopFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setHorseAIStopFlag(a0);
}

// ColCont_Reset (0x139a878): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ColCont_Reset (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void ColCont_Reset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::ColCont_Reset(z2::S7804{a0});
}

// ColCont2_IsColStatus (0x139aa00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ColCont2_IsColStatus (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t ColCont2_IsColStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2)
{
    return z2::ColCont2_IsColStatus(z2::S7810{a0}, a1, a2);
}

// ColCont2_IsEventColStatus (0x139aa50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::ColCont2_IsEventColStatus (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t ColCont2_IsEventColStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2)
{
    return z2::ColCont2_IsEventColStatus(z2::S7811{a0}, a1, a2);
}

// MotSpdCtrl_SetParam (0x139ac60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::MotSpdCtrl_SetParam (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void MotSpdCtrl_SetParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::MotSpdCtrl_SetParam(z2::S7824{a0}, a1);
}

// inInNowLoadingEffect (0x139e988): typed by tools/typed_lift.py (round A1) // z2: the body is z2::inInNowLoadingEffect (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t inInNowLoadingEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::inInNowLoadingEffect();
}

// DirectTurn_Reset (0x13a75f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::DirectTurn_Reset (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void DirectTurn_Reset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::DirectTurn_Reset(z2::S7862{a0});
}

// is_doing_nico_sight_on (0x13aa380): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_doing_nico_sight_on (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_doing_nico_sight_on(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_doing_nico_sight_on(z2::S7867{a0});
}

// getPlayerLastAttrStatus (0x13b53b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPlayerLastAttrStatus (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getPlayerLastAttrStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getPlayerLastAttrStatus();
}

// player_initSlipEffect (0x13cd5f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::player_initSlipEffect (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t player_initSlipEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1)
{
    return z2::player_initSlipEffect(z2::S8000{a1});
}

// bossCloudStart (0x13d0ab8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bossCloudStart (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t bossCloudStart(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::bossCloudStart();
}

// AI_InitAnimalOptimize (0x13d38a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_InitAnimalOptimize (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF AI_InitAnimalOptimize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::AI_InitAnimalOptimize(z2::S8056{a0});
    return a1::RetVF{r.v0, r.f0};
}

// AI_InitAnimalWork (0x13d3a48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_InitAnimalWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t AI_InitAnimalWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::AI_InitAnimalWork(z2::S8068{a0}, a1);
}

// AI_SetAnimalWorkParam (0x13d3a68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_SetAnimalWorkParam (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void AI_SetAnimalWorkParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::AI_SetAnimalWorkParam(z2::S8069{a0}, a1);
}

// AI_InitGexCommonWork (0x13d3a70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_InitGexCommonWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void AI_InitGexCommonWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::AI_InitGexCommonWork(z2::S8070{a0});
}

// AI_InitSurpriseArrow (0x13d3a88): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_InitSurpriseArrow (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void AI_InitSurpriseArrow(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::AI_InitSurpriseArrow(z2::S8071{a0});
}

// AI_UpdateVelocity (0x13d3da0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_UpdateVelocity (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF AI_UpdateVelocity(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    const z2::RetVF r = z2::AI_UpdateVelocity(z2::S7610{a0}, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetAccelB (0x13d4008): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetAccelB (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float AI_GetAccelB(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15)
{
    return z2::AI_GetAccelB(f12, f13, f14, f15);
}

// AI_GetAccelA (0x13d4060): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetAccelA (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float AI_GetAccelA(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15)
{
    return z2::AI_GetAccelA(f12, f13, f14, f15);
}

// AI_GetAccelA_at0 (0x13d40a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetAccelA_at0 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float AI_GetAccelA_at0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    return z2::AI_GetAccelA_at0(f12, f13, f14);
}

// AI_GetAccelB_at0 (0x13d40f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetAccelB_at0 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float AI_GetAccelB_at0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    return z2::AI_GetAccelB_at0(f12, f13, f14);
}

// AI_GetTimeFromAccelC3 (0x13d4540): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetTimeFromAccelC3 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float AI_GetTimeFromAccelC3(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15)
{
    return z2::AI_GetTimeFromAccelC3(f12, f13, f14, f15);
}

// AI_GetVelocity3 (0x13d45f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetVelocity3 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float AI_GetVelocity3(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16)
{
    return z2::AI_GetVelocity3(f12, f13, f14, f15, f16);
}

// AI_GetAreaDistScale (0x13d4ce0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetAreaDistScale (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float AI_GetAreaDistScale(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    return z2::AI_GetAreaDistScale(f12, f13);
}

// AI_GetAreaDistScale2 (0x13d4d08): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetAreaDistScale2 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float AI_GetAreaDistScale2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    return z2::AI_GetAreaDistScale2(f12, f13);
}

// AI_GetNegaVector (0x13d5300): typed by tools/typed_lift.py (round A1) // z2: the body is z2::AI_GetNegaVector (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float AI_GetNegaVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::AI_GetNegaVector(z2::S8154{a0}, z2::S8155{a1});
}

// Kite_SetAnimalID_KitePathWork (0x13e7c00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Kite_SetAnimalID_KitePathWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void Kite_SetAnimalID_KitePathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::Kite_SetAnimalID_KitePathWork(z2::S8260{a0}, a1);
}

// Kite_SetEventIDList (0x13e7c08): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Kite_SetEventIDList (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t Kite_SetEventIDList(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2)
{
    return z2::Kite_SetEventIDList(a0, a1, a2);
}

// Kite_InitEventCheck (0x13e7c28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::Kite_InitEventCheck (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t Kite_InitEventCheck(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::Kite_InitEventCheck(z2::S8261{a0});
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

// getNowExecEventScriptObj (0x13f62c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getNowExecEventScriptObj (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getNowExecEventScriptObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getNowExecEventScriptObj();
}

// setEventScriptEnable (0x13f62f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setEventScriptEnable (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setEventScriptEnable(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setEventScriptEnable(a0);
}

// setPlayerStatusSwitch (0x13fa530): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setPlayerStatusSwitch (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setPlayerStatusSwitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setPlayerStatusSwitch(a0);
}

// startAttackEffect (0x13fa628): typed by tools/typed_lift.py (round A1) // z2: the body is z2::startAttackEffect (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF startAttackEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12)
{
    const z2::RetVF r = z2::startAttackEffect(f12);
    return a1::RetVF{r.v0, r.f0};
}

// bosslifebar_display (0x13fa930): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bosslifebar_display (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF bosslifebar_display(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::bosslifebar_display();
    return a1::RetVF{r.v0, r.f0};
}

// bosslifebar_resethp (0x13fa968): typed by tools/typed_lift.py (round A1) // z2: the body is z2::bosslifebar_resethp (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF bosslifebar_resethp(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    const z2::RetVF r = z2::bosslifebar_resethp(f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// PlayerSprStatusEnd (0x13fab00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::PlayerSprStatusEnd (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t PlayerSprStatusEnd(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::PlayerSprStatusEnd();
}

// getSelectWeapon (0x1407310): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSelectWeapon (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSelectWeapon(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSelectWeapon();
}

// getSprLogWorkAddress (0x140ae40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSprLogWorkAddress (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSprLogWorkAddress(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSprLogWorkAddress();
}

// getSprLogStatusAddress (0x140ae58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSprLogStatusAddress (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSprLogStatusAddress(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSprLogStatusAddress();
}

// initPauseMenuMap (0x140af68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::initPauseMenuMap (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t initPauseMenuMap(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::initPauseMenuMap();
}

// isInLoadWait (0x140b0c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::isInLoadWait (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t isInLoadWait(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::isInLoadWait();
}

// LoadWaitCancel (0x140b0d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::LoadWaitCancel (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t LoadWaitCancel(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::LoadWaitCancel(a0);
}

// acted_camera_warp (0x140ee50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::acted_camera_warp (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t acted_camera_warp(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::acted_camera_warp(a0);
}

// reset_time_interp_param_camera_dist_to_look_at (0x1411448): typed by tools/typed_lift.py (round A1) // z2: the body is z2::reset_time_interp_param_camera_dist_to_look_at (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float reset_time_interp_param_camera_dist_to_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::reset_time_interp_param_camera_dist_to_look_at(z2::S2874{a0});
}

// is_acting_rewind_camera_dist_to_look_at (0x1411480): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_acting_rewind_camera_dist_to_look_at (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_acting_rewind_camera_dist_to_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_acting_rewind_camera_dist_to_look_at(z2::S8483{a0});
}

// get_rewind_begin_dist_to_target_camera_dist_to_look_at (0x1411490): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_rewind_begin_dist_to_target_camera_dist_to_look_at (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF get_rewind_begin_dist_to_target_camera_dist_to_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    const z2::RetVF r = z2::get_rewind_begin_dist_to_target_camera_dist_to_look_at(z2::S8484{a0}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// end_rewind_camera_dist_to_look_at (0x14114b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::end_rewind_camera_dist_to_look_at (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void end_rewind_camera_dist_to_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::end_rewind_camera_dist_to_look_at(z2::S8488{a0});
}

// is_leave_camera_dist_to_look_at (0x14114b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_leave_camera_dist_to_look_at (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_leave_camera_dist_to_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_leave_camera_dist_to_look_at(z2::S1105{a0});
}

// request_end_camera_pause_rise (0x1412a60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::request_end_camera_pause_rise (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t request_end_camera_pause_rise(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::request_end_camera_pause_rise(z2::S8518{a0});
}

// is_end_camera_pause_rise (0x1412a70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_end_camera_pause_rise (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_end_camera_pause_rise(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_end_camera_pause_rise(z2::S8519{a0});
}

// get_begin_interp_finish_time_camera_pause_rise (0x1412a80): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_begin_interp_finish_time_camera_pause_rise (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF get_begin_interp_finish_time_camera_pause_rise(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::get_begin_interp_finish_time_camera_pause_rise();
    return a1::RetVF{r.v0, r.f0};
}

// get_place_status_camera_place_status (0x1413340): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_place_status_camera_place_status (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_place_status_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_place_status_camera_place_status(z2::S8536{a0});
}

// get_manage_obj_camera_place_status (0x1413348): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_manage_obj_camera_place_status (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_manage_obj_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_manage_obj_camera_place_status(z2::S8537{a0});
}

// get_hit_camera_region_camera_place_status (0x1413408): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_hit_camera_region_camera_place_status (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_hit_camera_region_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_hit_camera_region_camera_place_status(z2::S8545{a0});
}

// get_on_boss_camera_col_attr_camera_place_status (0x14134b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_on_boss_camera_col_attr_camera_place_status (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t get_on_boss_camera_col_attr_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::get_on_boss_camera_col_attr_camera_place_status(z2::S8552{a0}, a1);
}

// is_approach_rise_ok_camera_place_status (0x14134d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_approach_rise_ok_camera_place_status (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t is_approach_rise_ok_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::is_approach_rise_ok_camera_place_status(a0);
}

// is_cliff_rise_delay_camera_place_status (0x14135b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_cliff_rise_delay_camera_place_status (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t is_cliff_rise_delay_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::is_cliff_rise_delay_camera_place_status(a0);
}

// act_horse_look_at_ofst_decrease_camera_place_status (0x1413668): typed by tools/typed_lift.py (round A1) // z2: the body is z2::act_horse_look_at_ofst_decrease_camera_place_status (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t act_horse_look_at_ofst_decrease_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::act_horse_look_at_ofst_decrease_camera_place_status(a0);
}

// act_look_at_ofst_cut_camera_place_status (0x14136b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::act_look_at_ofst_cut_camera_place_status (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t act_look_at_ofst_cut_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::act_look_at_ofst_cut_camera_place_status(a0);
}

// CAM_get_interp_slope_pitch_ofst (0x1414200): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_get_interp_slope_pitch_ofst (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float CAM_get_interp_slope_pitch_ofst(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_get_interp_slope_pitch_ofst(z2::S8575{a0});
}

// get_attr_camera_target_lost_angle (0x1414e60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_attr_camera_target_lost_angle (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_attr_camera_target_lost_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_attr_camera_target_lost_angle(z2::S8598{a0});
}

// set_parameter_camera_target_visible_angle_manager (0x1415900): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_parameter_camera_target_visible_angle_manager (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF set_parameter_camera_target_visible_angle_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13)
{
    const z2::RetVF r = z2::set_parameter_camera_target_visible_angle_manager(z2::S8626{a0}, a1, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// end_get_yaw_pitch_camera_target_visible_angle_manager (0x1415a40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::end_get_yaw_pitch_camera_target_visible_angle_manager (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void end_get_yaw_pitch_camera_target_visible_angle_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::end_get_yaw_pitch_camera_target_visible_angle_manager(z2::S8628{a0});
}

// CAM_copy_camera_base_data (0x141a108): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_copy_camera_base_data (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t CAM_copy_camera_base_data(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::CAM_copy_camera_base_data(z2::S8658{a0}, z2::S1105{a1});
}

// CAM_interp_reset_aim_rot_common (0x141a160): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_interp_reset_aim_rot_common (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CAM_interp_reset_aim_rot_common(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_interp_reset_aim_rot_common(z2::S8665{a0});
}

// CAM_motion_kind_is_look_around_motion_target (0x141a658): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_motion_kind_is_look_around_motion_target (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CAM_motion_kind_is_look_around_motion_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_motion_kind_is_look_around_motion_target(z2::S8704{a0});
}

// CAM_motion_kind_is_accept_auto_rot_motion_target (0x141a678): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_motion_kind_is_accept_auto_rot_motion_target (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CAM_motion_kind_is_accept_auto_rot_motion_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_motion_kind_is_accept_auto_rot_motion_target(z2::S8706{a0});
}

// CAM_get_target_obj (0x141a7b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_get_target_obj (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CAM_get_target_obj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_get_target_obj(z2::S8590{a0});
}

// CAM_get_target_riding_obj (0x141a7c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_get_target_riding_obj (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CAM_get_target_riding_obj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_get_target_riding_obj(z2::S6492{a0});
}

// CAM_get_ground_contact_obj (0x141a7c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_get_ground_contact_obj (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t CAM_get_ground_contact_obj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_get_ground_contact_obj(z2::S1105{a0});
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

// CAM_reset_camera_warp_cntrl (0x141aad0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_reset_camera_warp_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF CAM_reset_camera_warp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::CAM_reset_camera_warp_cntrl(z2::S8716{a0});
    return a1::RetVF{r.v0, r.f0};
}

// CAM_set_invisible_warp_apply_range_camera_warp_cntrl (0x141aca8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_set_invisible_warp_apply_range_camera_warp_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void CAM_set_invisible_warp_apply_range_camera_warp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    z2::CAM_set_invisible_warp_apply_range_camera_warp_cntrl(z2::S8723{a0}, f12, f13);
}

// CAM_act_warp_order_camera_warp_cntrl (0x141acb8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_act_warp_order_camera_warp_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CAM_act_warp_order_camera_warp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_act_warp_order_camera_warp_cntrl(z2::S8724{a0});
}

// CAM_is_acting_view_cut_avoid_cntrl (0x141b010): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_is_acting_view_cut_avoid_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CAM_is_acting_view_cut_avoid_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_is_acting_view_cut_avoid_cntrl(z2::S8728{a0});
}

// CAM_set_param_view_cut_avoid_cntrl (0x141b020): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_set_param_view_cut_avoid_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void CAM_set_param_view_cut_avoid_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    z2::CAM_set_param_view_cut_avoid_cntrl(z2::S8729{a0}, f12, f13);
}

// CAM_reset_obstacle_avoid_cntrl (0x141b030): typed by tools/typed_lift.py (round A1) // z2: the body is z2::CAM_reset_obstacle_avoid_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void CAM_reset_obstacle_avoid_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::CAM_reset_obstacle_avoid_cntrl(z2::S8731{a0});
}

// gamecore_sub_0141B428 (0x141b428): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0141B428 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float gamecore_sub_0141B428(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    return z2::gamecore_sub_0141B428(f12, f13);
}

// gamecore_sub_0141B480 (0x141b480): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0141B480 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void gamecore_sub_0141B480(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::gamecore_sub_0141B480(z2::S8675{a0});
}

// gamecore_sub_0141B978 (0x141b978): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0141B978 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_0141B978(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::gamecore_sub_0141B978(a0);
}

// gamecore_sub_0141B988 (0x141b988): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0141B988 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_0141B988(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::gamecore_sub_0141B988(a0);
}

// gamecore_sub_0141BB20 (0x141bb20): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0141BB20 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF gamecore_sub_0141BB20(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12)
{
    const z2::RetVF r = z2::gamecore_sub_0141BB20(z2::S1105{a0}, z2::S1105{a1}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// get_view_angle_camera_view_angle_cntrl (0x141c9b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_view_angle_camera_view_angle_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float get_view_angle_camera_view_angle_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_view_angle_camera_view_angle_cntrl(z2::S8771{a0});
}

// get_camera_obj (0x141cd68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_camera_obj (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_camera_obj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_camera_obj(z2::S1105{a0});
}

// get_player_collision_group_cameraman (0x141ce48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_player_collision_group_cameraman (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_player_collision_group_cameraman(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_player_collision_group_cameraman(z2::S1105{a0});
}

// is_camera_target_change (0x141ce80): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_camera_target_change (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_camera_target_change(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_camera_target_change(z2::S1105{a0});
}

// is_camera_target_debug_move (0x141ce98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_camera_target_debug_move (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t is_camera_target_debug_move(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::is_camera_target_debug_move();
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

// get_game_camera_cur_mode (0x1424e28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_game_camera_cur_mode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_game_camera_cur_mode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_game_camera_cur_mode(z2::S1105{a0});
}

// is_reset_or_lws_movie_game_camera (0x1424e30): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_reset_or_lws_movie_game_camera (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t is_reset_or_lws_movie_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_reset_or_lws_movie_game_camera(a0);
}

// reset_game_camera_standby_flag (0x1425028): typed by tools/typed_lift.py (round A1) // z2: the body is z2::reset_game_camera_standby_flag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void reset_game_camera_standby_flag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::reset_game_camera_standby_flag(z2::S8858{a0});
}

// set_object_interest_mode_target_game_camera (0x1425030): typed by tools/typed_lift.py (round A1) // z2: the body is z2::set_object_interest_mode_target_game_camera (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void set_object_interest_mode_target_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::set_object_interest_mode_target_game_camera(z2::S8859{a0}, a1);
}

// get_object_interest_mode_target_game_camera (0x1425038): typed by tools/typed_lift.py (round A1) // z2: the body is z2::get_object_interest_mode_target_game_camera (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_object_interest_mode_target_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_object_interest_mode_target_game_camera(z2::S8860{a0});
}

// begin_object_interest_game_camera (0x1425040): typed by tools/typed_lift.py (round A1) // z2: the body is z2::begin_object_interest_game_camera (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t begin_object_interest_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::begin_object_interest_game_camera(z2::S8861{a0});
}

// begin_stream_lws_movie_playing_game_camera (0x14252d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::begin_stream_lws_movie_playing_game_camera (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t begin_stream_lws_movie_playing_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::begin_stream_lws_movie_playing_game_camera(z2::S8862{a0});
}

// end_stream_lws_movie_playing_game_camera (0x14252e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::end_stream_lws_movie_playing_game_camera (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void end_stream_lws_movie_playing_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::end_stream_lws_movie_playing_game_camera(z2::S8863{a0});
}

// is_view_angle_exist_lws_anime_mode_base (0x1425548): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_view_angle_exist_lws_anime_mode_base (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF is_view_angle_exist_lws_anime_mode_base(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::is_view_angle_exist_lws_anime_mode_base(z2::S8875{a0});
    return a1::RetVF{r.v0, r.f0};
}

// getBossInterestKey (0x14256a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getBossInterestKey (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getBossInterestKey(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getBossInterestKey();
}

// getInterestKey (0x14256b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getInterestKey (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getInterestKey(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getInterestKey();
}

// getZoomKey (0x14256c0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getZoomKey (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getZoomKey(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getZoomKey();
}

// setBossInterestKey (0x14256d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setBossInterestKey (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setBossInterestKey(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setBossInterestKey(a0);
}

// setInterestKey (0x14256e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setInterestKey (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setInterestKey(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setInterestKey(a0);
}

// setZoomKey (0x14256f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setZoomKey (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setZoomKey(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setZoomKey(a0);
}

// gamecore_sub_01425700 (0x1425700): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01425700 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t gamecore_sub_01425700(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    return z2::gamecore_sub_01425700(a0, a1);
}

// gamecore_sub_01425788 (0x1425788): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01425788 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF gamecore_sub_01425788(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::gamecore_sub_01425788(z2::S8880{a0});
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_014257A8 (0x14257a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_014257A8 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void gamecore_sub_014257A8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::gamecore_sub_014257A8(z2::S8881{a0});
}

// gamecore_sub_014262A0 (0x14262a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_014262A0 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void gamecore_sub_014262A0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1)
{
    z2::gamecore_sub_014262A0(z2::S8915{a1});
}

// gamecore_sub_01428CD0 (0x1428cd0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01428CD0 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF gamecore_sub_01428CD0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13)
{
    const z2::RetVF r = z2::gamecore_sub_01428CD0(z2::S8956{a0}, z2::S8957{a1}, z2::S8958{a2}, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_014296F8 (0x14296f8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_014296F8 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF gamecore_sub_014296F8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13)
{
    const z2::RetVF r = z2::gamecore_sub_014296F8(z2::S8959{a0}, z2::S8960{a1}, z2::S8961{a2}, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01429BC0 (0x1429bc0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01429BC0 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float gamecore_sub_01429BC0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13)
{
    return z2::gamecore_sub_01429BC0(z2::S8962{a0}, z2::S8963{a1}, z2::S8964{a2}, f12, f13);
}

// gamecore_sub_0142B968 (0x142b968): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0142B968 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float gamecore_sub_0142B968(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13)
{
    return z2::gamecore_sub_0142B968(z2::S8968{a0}, z2::S8969{a1}, z2::S8970{a2}, f12, f13);
}

// is_base_mode_manager_update_game_camera_param_manager (0x142c118): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_base_mode_manager_update_game_camera_param_manager (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_base_mode_manager_update_game_camera_param_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_base_mode_manager_update_game_camera_param_manager(z2::S8974{a0});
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

// drop_camera_cutout_flag_game_camera_param_manager (0x142c270): typed by tools/typed_lift.py (round A1) // z2: the body is z2::drop_camera_cutout_flag_game_camera_param_manager (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void drop_camera_cutout_flag_game_camera_param_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::drop_camera_cutout_flag_game_camera_param_manager(z2::S8977{a0});
}

// constructor_game_camera_param_update_data_manager (0x142c278): typed by tools/typed_lift.py (round A1) // z2: the body is z2::constructor_game_camera_param_update_data_manager (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void constructor_game_camera_param_update_data_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::constructor_game_camera_param_update_data_manager(z2::S8978{a0});
}

// is_already_set_game_camera_param_update_data_manager (0x142c398): typed by tools/typed_lift.py (round A1) // z2: the body is z2::is_already_set_game_camera_param_update_data_manager (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_already_set_game_camera_param_update_data_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::is_already_set_game_camera_param_update_data_manager(z2::S8979{a0}, a1);
}

// constructor_game_camera_mode_local_parameter (0x142c3b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::constructor_game_camera_mode_local_parameter (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float constructor_game_camera_mode_local_parameter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::constructor_game_camera_mode_local_parameter(z2::S8980{a0});
}

// gamecore_sub_0142C530 (0x142c530): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0142C530 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t gamecore_sub_0142C530(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    return z2::gamecore_sub_0142C530(a0, a1);
}

// setBossPathColiGroup (0x1431c38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setBossPathColiGroup (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setBossPathColiGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setBossPathColiGroup(a0);
}

// setHorsePathColiGroup (0x1431c48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setHorsePathColiGroup (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setHorsePathColiGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setHorsePathColiGroup(a0);
}

// getPathColiGroupByType (0x1431c70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPathColiGroupByType (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getPathColiGroupByType(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::getPathColiGroupByType(a0);
}

// getPassageWork (0x1431ce0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPassageWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getPassageWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    return z2::getPassageWork(z2::S1105{a0}, a1);
}

// getPassageNum (0x1431d18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPassageNum (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getPassageNum(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getPassageNum(z2::S1105{a0});
}

// setRealColJudgeFunc (0x1431ed0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setRealColJudgeFunc (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setRealColJudgeFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setRealColJudgeFunc(z2::S9024{a0}, a1);
}

// getRealColJudgeFunc (0x1431ed8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getRealColJudgeFunc (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getRealColJudgeFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getRealColJudgeFunc(z2::S1105{a0});
}

// setStabilizeYPathWork (0x1431f38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setStabilizeYPathWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setStabilizeYPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setStabilizeYPathWork(z2::S1105{a0}, a1);
}

// setAngleStabilizeYPathWork (0x1431f40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setAngleStabilizeYPathWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setAngleStabilizeYPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setAngleStabilizeYPathWork(z2::S1105{a0}, a1);
}

// setRayByRealColPathWork (0x1431f48): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setRayByRealColPathWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setRayByRealColPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setRayByRealColPathWork(z2::S1105{a0}, a1);
}

// setPassageWideRayPathWork (0x1431f50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setPassageWideRayPathWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setPassageWideRayPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setPassageWideRayPathWork(z2::S1105{a0}, a1);
}

// setPlayerWayColCheckPathWork (0x1431fc0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setPlayerWayColCheckPathWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setPlayerWayColCheckPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setPlayerWayColCheckPathWork(z2::S1105{a0}, a1);
}

// setUserPathMode (0x1432018): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setUserPathMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setUserPathMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setUserPathMode(z2::S1105{a0}, a1);
}

// setCreateTempAttain (0x14320b0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setCreateTempAttain (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setCreateTempAttain(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setCreateTempAttain(z2::S9037{a0}, a1);
}

// setAttainModePathWork (0x1432700): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setAttainModePathWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setAttainModePathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setAttainModePathWork(z2::S1105{a0}, a1);
}

// setAttainRadPathWork (0x1432708): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setAttainRadPathWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setAttainRadPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::setAttainRadPathWork(z2::S9048{a0}, f12);
}

// getPathInfo (0x1432710): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getPathInfo (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getPathInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getPathInfo(z2::S9053{a0});
}

// getWayFinish (0x1432740): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getWayFinish (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getWayFinish(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getWayFinish(z2::S1105{a0});
}

// setSearchRadius (0x14328a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setSearchRadius (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF setSearchRadius(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    const z2::RetVF r = z2::setSearchRadius(z2::S1105{a0}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// setSearchPointMax (0x14328d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setSearchPointMax (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setSearchPointMax(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    return z2::setSearchPointMax(z2::S1105{a0}, a1);
}

// setPathRayWideParam (0x14328e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setPathRayWideParam (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setPathRayWideParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12)
{
    z2::setPathRayWideParam(z2::S1105{a0}, a1, f12);
}

// getColiGroupByUserPathWork (0x1433f60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getColiGroupByUserPathWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getColiGroupByUserPathWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getColiGroupByUserPathWork(z2::S1105{a0});
}

// gamecore_sub_01434CF8 (0x1434cf8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01434CF8 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t gamecore_sub_01434CF8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::gamecore_sub_01434CF8(a0);
}

// gamecore_sub_01434F90 (0x1434f90): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01434F90 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF gamecore_sub_01434F90(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::gamecore_sub_01434F90(z2::S9108{a0});
    return a1::RetVF{r.v0, r.f0};
}

// setUserPathExMode (0x14359c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setUserPathExMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setUserPathExMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setUserPathExMode(z2::S9114{a0}, a1);
}

// setUserPathGroupID (0x14359d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setUserPathGroupID (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setUserPathGroupID(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    z2::setUserPathGroupID(z2::S9115{a0}, a1, a2);
}

// setGPSelectMode (0x1435a50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setGPSelectMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setGPSelectMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setGPSelectMode(z2::S9119{a0}, a1);
}

// setForceInitPathEx (0x1435a58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setForceInitPathEx (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setForceInitPathEx(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setForceInitPathEx(z2::S9120{a0}, a1);
}

// setGpReferencePathEx (0x1435a60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setGpReferencePathEx (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setGpReferencePathEx(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setGpReferencePathEx(z2::S9121{a0}, a1);
}

// gamecore_sub_01435EF0 (0x1435ef0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_01435EF0 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_01435EF0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::gamecore_sub_01435EF0(z2::S1105{a0});
}

// _setExecBaseMoveWork (0x1437a60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_setExecBaseMoveWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void _setExecBaseMoveWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::_setExecBaseMoveWork(z2::S7758{a0}, a1);
}

// _setStopCtrlModeBaseMoveWork (0x1437a68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_setStopCtrlModeBaseMoveWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void _setStopCtrlModeBaseMoveWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::_setStopCtrlModeBaseMoveWork(z2::S8240{a0}, a1);
}

// _getStopCtrlModeBaseMoveWork (0x1437a70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_getStopCtrlModeBaseMoveWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t _getStopCtrlModeBaseMoveWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::_getStopCtrlModeBaseMoveWork(z2::S9142{a0});
}

// _setBackVolumeBaseMoveWork (0x1437a78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_setBackVolumeBaseMoveWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void _setBackVolumeBaseMoveWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::_setBackVolumeBaseMoveWork(z2::S9143{a0}, a1);
}

// _setSlideVolumeBaseMoveWork (0x1437a80): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_setSlideVolumeBaseMoveWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void _setSlideVolumeBaseMoveWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::_setSlideVolumeBaseMoveWork(z2::S9144{a0}, a1);
}

// _setAttainFlagBaseMoveWork (0x1437b88): typed by tools/typed_lift.py (round A1) // z2: the body is z2::_setAttainFlagBaseMoveWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void _setAttainFlagBaseMoveWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::_setAttainFlagBaseMoveWork(z2::S8240{a0}, a1);
}

// resetRouteAttackBirdCtrlWork (0x143d5c8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::resetRouteAttackBirdCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void resetRouteAttackBirdCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::resetRouteAttackBirdCtrlWork(z2::S9192{a0});
}

// setFlapWingBirdCtrlWork (0x143d5d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setFlapWingBirdCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setFlapWingBirdCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setFlapWingBirdCtrlWork(z2::S9193{a0}, a1);
}

// setHoveringBirdCtrlWork (0x143d5e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setHoveringBirdCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setHoveringBirdCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setHoveringBirdCtrlWork(z2::S9194{a0}, a1);
}

// setHoverAttackBirdCtrlWork (0x143d5e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setHoverAttackBirdCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setHoverAttackBirdCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setHoverAttackBirdCtrlWork(z2::S9195{a0}, a1);
}

// gamecore_sub_0143D660 (0x143d660): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0143D660 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF gamecore_sub_0143D660(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::gamecore_sub_0143D660(z2::S9196{a0});
    return a1::RetVF{r.v0, r.f0};
}

// setDashFastLegCtrlWork (0x1440ef0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setDashFastLegCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setDashFastLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setDashFastLegCtrlWork(z2::S9210{a0}, a1);
}

// setFinalAttainWalkFastLegCtrlWork (0x1440ef8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setFinalAttainWalkFastLegCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setFinalAttainWalkFastLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setFinalAttainWalkFastLegCtrlWork(z2::S9211{a0}, a1);
}

// setAllowMaxSpeedFastLegCtrlWork (0x1440f00): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setAllowMaxSpeedFastLegCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float setAllowMaxSpeedFastLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    return z2::setAllowMaxSpeedFastLegCtrlWork(z2::S9212{a0}, f12);
}

// setBackFastLegCtrlWork (0x1440f18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setBackFastLegCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setBackFastLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setBackFastLegCtrlWork(z2::S9213{a0}, a1);
}

// setNotFastTurnFastLegCtrlWork (0x1440f20): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setNotFastTurnFastLegCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setNotFastTurnFastLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setNotFastTurnFastLegCtrlWork(z2::S9214{a0}, a1);
}

// setRunStopTurnFastLegCtrlWork (0x1440f28): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setRunStopTurnFastLegCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setRunStopTurnFastLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setRunStopTurnFastLegCtrlWork(z2::S9215{a0}, a1);
}

// setWalkStopTurnFastLegCtrlWork (0x1440f30): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setWalkStopTurnFastLegCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setWalkStopTurnFastLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setWalkStopTurnFastLegCtrlWork(z2::S9216{a0}, a1);
}

// setCurveCollisionFastLegCtrlWork (0x1440f38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setCurveCollisionFastLegCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setCurveCollisionFastLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setCurveCollisionFastLegCtrlWork(z2::S9217{a0}, a1);
}

// setExecGazeCtrlWork (0x14418d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setExecGazeCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setExecGazeCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setExecGazeCtrlWork(z2::S9227{a0}, a1);
}

// setViewJudgeGazeCtrlWork (0x14418d8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setViewJudgeGazeCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setViewJudgeGazeCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setViewJudgeGazeCtrlWork(z2::S9228{a0}, a1);
}

// setNextDistGazeCtrlWork (0x14418e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setNextDistGazeCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setNextDistGazeCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::setNextDistGazeCtrlWork(z2::S9229{a0}, f12);
}

// setValidPosGazeCtrlWork (0x14418e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setValidPosGazeCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setValidPosGazeCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setValidPosGazeCtrlWork(z2::S9230{a0}, a1);
}

// setBirdModeGazeCtrlWork (0x1441968): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setBirdModeGazeCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setBirdModeGazeCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setBirdModeGazeCtrlWork(z2::S9234{a0}, a1);
}

// setGazeCoffGazeCtrlWork (0x1441970): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setGazeCoffGazeCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setGazeCoffGazeCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::setGazeCoffGazeCtrlWork(z2::S9235{a0}, f12);
}

// setDashHorseCtrlWork (0x14444d0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setDashHorseCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setDashHorseCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setDashHorseCtrlWork(z2::S9244{a0}, a1);
}

// setLimitModeHorseCtrlWork (0x14444e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setLimitModeHorseCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setLimitModeHorseCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setLimitModeHorseCtrlWork(z2::S9246{a0}, a1);
}

// setFinalAttainWalkHorseCtrlWork (0x14444e8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setFinalAttainWalkHorseCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setFinalAttainWalkHorseCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setFinalAttainWalkHorseCtrlWork(z2::S9247{a0}, a1);
}

// setAllowMaxSpeedHorseCtrlWork (0x14444f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setAllowMaxSpeedHorseCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF setAllowMaxSpeedHorseCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    const z2::RetVF r = z2::setAllowMaxSpeedHorseCtrlWork(z2::S9248{a0}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// chkMoveAngle (0x14460a8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::chkMoveAngle (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF chkMoveAngle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    const z2::RetVF r = z2::chkMoveAngle(f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// adjustAngleForLimit (0x1446868): typed by tools/typed_lift.py (round A1) // z2: the body is z2::adjustAngleForLimit (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float adjustAngleForLimit(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    return z2::adjustAngleForLimit(f12, f13);
}

// setDashSlowLegCtrlWork (0x1449810): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setDashSlowLegCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setDashSlowLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setDashSlowLegCtrlWork(z2::S9298{a0}, a1);
}

// setStabilizeYSlowLegCtrlWork (0x1449818): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setStabilizeYSlowLegCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setStabilizeYSlowLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setStabilizeYSlowLegCtrlWork(z2::S9299{a0}, a1);
}

// setMoveModeSlowLegCtrlWork (0x1449820): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setMoveModeSlowLegCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setMoveModeSlowLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setMoveModeSlowLegCtrlWork(z2::S9300{a0}, a1);
}

// setMotScaleMaxSlowLegCtrlWork (0x1449828): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setMotScaleMaxSlowLegCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setMotScaleMaxSlowLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::setMotScaleMaxSlowLegCtrlWork(z2::S9301{a0}, f12);
}

// setGuardModeSlowLegCtrlWork (0x1449838): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setGuardModeSlowLegCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setGuardModeSlowLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setGuardModeSlowLegCtrlWork(z2::S9303{a0}, a1);
}

// gamecore_sub_014498B8 (0x14498b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_014498B8 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void gamecore_sub_014498B8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::gamecore_sub_014498B8(z2::S8240{a0});
}

// setAttainSpeedWormCtrlWork (0x144cc60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setAttainSpeedWormCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF setAttainSpeedWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    const z2::RetVF r = z2::setAttainSpeedWormCtrlWork(z2::S9324{a0}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// setAttackParamWormCtrlWork (0x144cc98): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setAttackParamWormCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setAttackParamWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::setAttackParamWormCtrlWork(z2::S9325{a0}, f12);
}

// setRotParamWormCtrlWork (0x144cd18): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setRotParamWormCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float setRotParamWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    return z2::setRotParamWormCtrlWork(z2::S9327{a0}, f12, f13);
}

// setChkKeepHitWormCtrlWork (0x144cd38): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setChkKeepHitWormCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setChkKeepHitWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setChkKeepHitWormCtrlWork(z2::S9328{a0}, a1);
}

// setRotColCheckWormCtrlWork (0x144cd40): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setRotColCheckWormCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setRotColCheckWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setRotColCheckWormCtrlWork(z2::S9329{a0}, a1);
}

// setObstacleWormCtrlWork (0x144cd50): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setObstacleWormCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setObstacleWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setObstacleWormCtrlWork(z2::S9331{a0}, a1);
}

// setSelfEvasionUpWormCtrlWork (0x144cd58): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setSelfEvasionUpWormCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setSelfEvasionUpWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setSelfEvasionUpWormCtrlWork(z2::S9332{a0}, a1);
}

// setTypeWormCtrlWork (0x144cd60): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setTypeWormCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setTypeWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setTypeWormCtrlWork(z2::S9333{a0}, a1);
}

// setFallGravCoffWormCtrlWork (0x144cd68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setFallGravCoffWormCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setFallGravCoffWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::setFallGravCoffWormCtrlWork(z2::S9334{a0}, f12);
}

// setMaxFallSpeedWormCtrlWork (0x144cd70): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setMaxFallSpeedWormCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setMaxFallSpeedWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::setMaxFallSpeedWormCtrlWork(z2::S9335{a0}, f12);
}

// setGroundFrictionCoffWormCtrlWork (0x144cd78): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setGroundFrictionCoffWormCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setGroundFrictionCoffWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::setGroundFrictionCoffWormCtrlWork(z2::S9336{a0}, f12);
}

// setUnderFrictionCoffWormCtrlWork (0x144cd80): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setUnderFrictionCoffWormCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setUnderFrictionCoffWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::setUnderFrictionCoffWormCtrlWork(z2::S9337{a0}, f12);
}

// setWorldPitchLimitWormCtrlWork (0x144cd88): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setWorldPitchLimitWormCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float setWorldPitchLimitWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    return z2::setWorldPitchLimitWormCtrlWork(z2::S9338{a0}, f12, f13);
}

// setColOffsetJudgeFunc (0x144cde8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setColOffsetJudgeFunc (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setColOffsetJudgeFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setColOffsetJudgeFunc(z2::S9340{a0}, a1);
}

// gamecore_sub_0144CEA8 (0x144cea8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::gamecore_sub_0144CEA8 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF gamecore_sub_0144CEA8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::gamecore_sub_0144CEA8(z2::S8240{a0});
    return a1::RetVF{r.v0, r.f0};
}

// createArrowThrustWork (0x144d3a0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::createArrowThrustWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void createArrowThrustWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, uint32_t a2)
{
    z2::createArrowThrustWork(z2::S9344{a1}, a2);
}

// setScrDemoMangerFinishCallback (0x145ae68): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setScrDemoMangerFinishCallback (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setScrDemoMangerFinishCallback(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::setScrDemoMangerFinishCallback(a0, a1);
}

// setPerceptionParam (0x145c990): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setPerceptionParam (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setPerceptionParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setPerceptionParam(z2::S9397{a0}, a1);
}

// setGoingAngleGazeIKWork (0x14617b8): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setGoingAngleGazeIKWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setGoingAngleGazeIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    return z2::setGoingAngleGazeIKWork(z2::S9420{a0}, f12);
}

// setSubParamGazeIKWork (0x14617f0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setSubParamGazeIKWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setSubParamGazeIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::setSubParamGazeIKWork(z2::S9423{a0}, a1);
}

// setGazeModeGazeIKWork (0x1461808): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setGazeModeGazeIKWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setGazeModeGazeIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::setGazeModeGazeIKWork(z2::S9424{a0}, a1);
}

// setExecRootQuatGazeIKWork (0x1461820): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setExecRootQuatGazeIKWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setExecRootQuatGazeIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::setExecRootQuatGazeIKWork(z2::S9425{a0}, a1);
}

// setExecGazeIKWork (0x1461838): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setExecGazeIKWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setExecGazeIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::setExecGazeIKWork(z2::S9426{a0}, a1);
}

// setWormIKBoundDynamics (0x14647e0): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setWormIKBoundDynamics (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setWormIKBoundDynamics(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14)
{
    z2::setWormIKBoundDynamics(z2::S9455{a0}, f12, f13, f14);
}

// setWormIKBankInterpSec (0x1464820): typed by tools/typed_lift.py (round A1) // z2: the body is z2::setWormIKBankInterpSec (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setWormIKBankInterpSec(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::setWormIKBankInterpSec(z2::S9457{a0}, f12);
}

// getSScriptWork (0x1465308): typed by tools/typed_lift.py (round A1) // z2: the body is z2::getSScriptWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSScriptWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSScriptWork();
}
