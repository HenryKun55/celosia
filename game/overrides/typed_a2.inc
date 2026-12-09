// typed_a2.inc: round A2's typed functions (tools/typed_lift2.py). Generated: do not edit. Included inside a namespace (typed_a2.h: namespace typed), after typed_a1.inc.
// iosCdStSectorAlignSkip (0x1acf60): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::iosCdStSectorAlignSkip (tools/z3b_rewrite.py)
inline uint64_t iosCdStSectorAlignSkip(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::iosCdStSectorAlignSkip();
}

// iosGetTCount (0x1ad510): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::iosGetTCount (tools/z3b_rewrite.py)
inline uint64_t iosGetTCount(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::iosGetTCount();
}

// iosGetCpuRapCountPar1Int (0x1ad658): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::iosGetCpuRapCountPar1Int (tools/z3b_rewrite.py)
inline a1::RetVF iosGetCpuRapCountPar1Int(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::iosGetCpuRapCountPar1Int();
    return a1::RetVF{r.v0, r.f0};
}

// iosSprToMemDmaAdrCopy (0x1b2a80): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::iosSprToMemDmaAdrCopy (tools/z3b_rewrite.py)
inline uint32_t iosSprToMemDmaAdrCopy(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    return z2::iosSprToMemDmaAdrCopy(a0, a1, a2);
}

// PopQuaternion (0x1bbc08): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::PopQuaternion (tools/z3b_rewrite.py)
inline uint32_t PopQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::PopQuaternion();
}

// iosGetACosf (0x1be260): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::iosGetACosf (tools/z3b_rewrite.py)
inline float iosGetACosf(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12)
{
    return z2::iosGetACosf(f12);
}

// getVIntrCnt (0x1c7d98): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getVIntrCnt (tools/z3b_rewrite.py)
inline uint32_t getVIntrCnt(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getVIntrCnt();
}

// setVIntrBaseTime (0x1c7db0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::setVIntrBaseTime (tools/z3b_rewrite.py)
inline uint32_t setVIntrBaseTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setVIntrBaseTime(z2::S2029{a0});
}

// entrymanager (0x1082ed0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::entrymanager (tools/z3b_rewrite.py)
inline void entrymanager(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::entrymanager();
}

// setShadowEffect (0x10871c8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::setShadowEffect (tools/z3b_rewrite.py)
inline uint32_t setShadowEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::setShadowEffect();
}

// fsEffectDefault (0x1088e58): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::fsEffectDefault (tools/z3b_rewrite.py)
inline uint32_t fsEffectDefault(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::fsEffectDefault();
}

// deleteFsEffect (0x1089118): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::deleteFsEffect (tools/z3b_rewrite.py)
inline void deleteFsEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::deleteFsEffect();
}

// deleteFogEffect (0x1089270): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::deleteFogEffect (tools/z3b_rewrite.py)
inline void deleteFogEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::deleteFogEffect();
}

// ModelDispGetWorkSize (0x1099a00): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::ModelDispGetWorkSize (tools/z3b_rewrite.py)
inline uint32_t ModelDispGetWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::ModelDispGetWorkSize();
}

// ptclCounterInit (0x109a4c8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::ptclCounterInit (tools/z3b_rewrite.py)
inline void ptclCounterInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::ptclCounterInit();
}

// manager_sub_0109ACF8 (0x109acf8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_0109ACF8 (tools/z3b_rewrite.py)
inline void manager_sub_0109ACF8(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::manager_sub_0109ACF8();
}

// manager_sub_0109AD00 (0x109ad00): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_0109AD00 (tools/z3b_rewrite.py)
inline void manager_sub_0109AD00(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::manager_sub_0109AD00();
}

// shadowGetWorkSize (0x109deb0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::shadowGetWorkSize (tools/z3b_rewrite.py)
inline uint32_t shadowGetWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::shadowGetWorkSize();
}

// zFogInit (0x10ac470): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::zFogInit (tools/z3b_rewrite.py)
inline void zFogInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::zFogInit();
}

// getSizeGazeIKWork (0x10ba7a0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getSizeGazeIKWork (tools/z3b_rewrite.py)
inline uint32_t getSizeGazeIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSizeGazeIKWork();
}

// manager_sub_010BB208 (0x10bb208): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_010BB208 (tools/z3b_rewrite.py)
inline void manager_sub_010BB208(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::manager_sub_010BB208();
}

// manager_sub_010ED778 (0x10ed778): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_010ED778 (tools/z3b_rewrite.py)
inline void manager_sub_010ED778(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::manager_sub_010ED778();
}

// FlushJudgeVolumeClass (0x10ee6f8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::FlushJudgeVolumeClass (tools/z3b_rewrite.py)
inline void FlushJudgeVolumeClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::FlushJudgeVolumeClass();
}

// GetAmbientLightClass (0x10f9508): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::GetAmbientLightClass (tools/z3b_rewrite.py)
inline uint64_t GetAmbientLightClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::GetAmbientLightClass(a0);
}

// manager_sub_010F9528 (0x10f9528): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_010F9528 (tools/z3b_rewrite.py)
inline void manager_sub_010F9528(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::manager_sub_010F9528();
}

// createBinaryMemoryInfoWindow (0x1101688): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::createBinaryMemoryInfoWindow (tools/z3b_rewrite.py)
inline void createBinaryMemoryInfoWindow(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::createBinaryMemoryInfoWindow();
}

// skelSegDel (0x11017e0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::skelSegDel (tools/z3b_rewrite.py)
inline void skelSegDel(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::skelSegDel();
}

// debugCreateAnimObjSegmentDisp (0x11017e8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::debugCreateAnimObjSegmentDisp (tools/z3b_rewrite.py)
inline void debugCreateAnimObjSegmentDisp(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::debugCreateAnimObjSegmentDisp();
}

// debugDeleteAnimObjSegmentDisp (0x11017f0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::debugDeleteAnimObjSegmentDisp (tools/z3b_rewrite.py)
inline void debugDeleteAnimObjSegmentDisp(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::debugDeleteAnimObjSegmentDisp();
}

// debugCreateAnimObjSegmentDefDisp (0x11017f8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::debugCreateAnimObjSegmentDefDisp (tools/z3b_rewrite.py)
inline void debugCreateAnimObjSegmentDefDisp(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::debugCreateAnimObjSegmentDefDisp();
}

// debugDeleteAnimObjSegmentDefDisp (0x1101800): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::debugDeleteAnimObjSegmentDefDisp (tools/z3b_rewrite.py)
inline void debugDeleteAnimObjSegmentDefDisp(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::debugDeleteAnimObjSegmentDefDisp();
}

// scriptIntrSegInit (0x1102fd8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::scriptIntrSegInit (tools/z3b_rewrite.py)
inline void scriptIntrSegInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::scriptIntrSegInit();
}

// manager_sub_0110DC18 (0x110dc18): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::manager_sub_0110DC18 (tools/z3b_rewrite.py)
inline void manager_sub_0110DC18(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::manager_sub_0110DC18();
}

// CopyGeometryPointer (0x11327b0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::CopyGeometryPointer (tools/z3b_rewrite.py)
inline uint64_t CopyGeometryPointer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::CopyGeometryPointer(z2::S5401{a0}, z2::S5402{a1});
}

// add_camera_lws_animation_segment (0x1162510): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::add_camera_lws_animation_segment (tools/z3b_rewrite.py)
inline void add_camera_lws_animation_segment(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::add_camera_lws_animation_segment();
}

// get_camera_position (0x1162ef0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_camera_position (tools/z3b_rewrite.py)
inline uint32_t get_camera_position(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_camera_position(a0);
}

// get_camera_direction (0x1162ef8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_camera_direction (tools/z3b_rewrite.py)
inline uint32_t get_camera_direction(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_camera_direction(a0);
}

// get_camera_up_direction (0x1162f00): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_camera_up_direction (tools/z3b_rewrite.py)
inline uint32_t get_camera_up_direction(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_camera_up_direction(a0);
}

// get_camera_obj_layout_class (0x1162f08): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_camera_obj_layout_class (tools/z3b_rewrite.py)
inline uint32_t get_camera_obj_layout_class(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_camera_obj_layout_class(a0);
}

// get_view_matrix (0x1162fd0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_view_matrix (tools/z3b_rewrite.py)
inline uint32_t get_view_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_view_matrix(a0);
}

// get_manage_object_id_camera_region (0x1163750): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_manage_object_id_camera_region (tools/z3b_rewrite.py)
inline uint32_t get_manage_object_id_camera_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::get_manage_object_id_camera_region(a0);
}

// is_parent_obj_boss_camera_region (0x1163788): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::is_parent_obj_boss_camera_region (tools/z3b_rewrite.py)
inline uint32_t is_parent_obj_boss_camera_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::is_parent_obj_boss_camera_region(a0);
}

// get_priority_camera_region (0x11637d0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_priority_camera_region (tools/z3b_rewrite.py)
inline uint32_t get_priority_camera_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::get_priority_camera_region(a0);
}

// get_region_type_camera_region (0x1163888): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_region_type_camera_region (tools/z3b_rewrite.py)
inline uint32_t get_region_type_camera_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::get_region_type_camera_region(a0);
}

// get_clip_matrix (0x1164c70): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_clip_matrix (tools/z3b_rewrite.py)
inline uint32_t get_clip_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_clip_matrix(a0);
}

// get_clip_matrix128 (0x1164c78): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_clip_matrix128 (tools/z3b_rewrite.py)
inline uint32_t get_clip_matrix128(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_clip_matrix128(a0);
}

// get_clip_matrix256 (0x1164c80): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_clip_matrix256 (tools/z3b_rewrite.py)
inline uint32_t get_clip_matrix256(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_clip_matrix256(a0);
}

// get_clip_matrix_fovignore (0x1164c88): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_clip_matrix_fovignore (tools/z3b_rewrite.py)
inline uint32_t get_clip_matrix_fovignore(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_clip_matrix_fovignore(a0);
}

// get_screen_matrix (0x1164c90): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_screen_matrix (tools/z3b_rewrite.py)
inline uint32_t get_screen_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_screen_matrix(a0);
}

// get_screen_matrix128 (0x1164c98): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_screen_matrix128 (tools/z3b_rewrite.py)
inline uint32_t get_screen_matrix128(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_screen_matrix128(a0);
}

// get_screen_matrix256 (0x1164ca0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_screen_matrix256 (tools/z3b_rewrite.py)
inline uint32_t get_screen_matrix256(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_screen_matrix256(a0);
}

// get_VC_matrix (0x1164cc0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_VC_matrix (tools/z3b_rewrite.py)
inline uint32_t get_VC_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_VC_matrix(a0);
}

// get_CS_matrix (0x1164cc8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_CS_matrix (tools/z3b_rewrite.py)
inline uint32_t get_CS_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_CS_matrix(a0);
}

// get_WVC_matrix (0x1164cd0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_WVC_matrix (tools/z3b_rewrite.py)
inline uint32_t get_WVC_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_WVC_matrix(a0);
}

// get_VCS_matrix (0x1164cd8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_VCS_matrix (tools/z3b_rewrite.py)
inline uint32_t get_VCS_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_VCS_matrix(a0);
}

// get_WVCS_matrix (0x1164ce0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_WVCS_matrix (tools/z3b_rewrite.py)
inline uint32_t get_WVCS_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_WVCS_matrix(a0);
}

// get_scissor_VC_matrix (0x1164ce8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_scissor_VC_matrix (tools/z3b_rewrite.py)
inline uint32_t get_scissor_VC_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_scissor_VC_matrix(a0);
}

// get_scissor_WVC_matrix (0x1164cf0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_scissor_WVC_matrix (tools/z3b_rewrite.py)
inline uint32_t get_scissor_WVC_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_scissor_WVC_matrix(a0);
}

// gStatGetGObjAdrs (0x13536d8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gStatGetGObjAdrs (tools/z3b_rewrite.py)
inline uint32_t gStatGetGObjAdrs(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::gStatGetGObjAdrs(z2::S7104{a0});
}

// initStageLayout (0x1366cf0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::initStageLayout (tools/z3b_rewrite.py)
inline void initStageLayout(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::initStageLayout();
}

// deleteStageLayout (0x1366cf8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::deleteStageLayout (tools/z3b_rewrite.py)
inline void deleteStageLayout(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::deleteStageLayout();
}

// initAdpcmOrient (0x136a420): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::initAdpcmOrient (tools/z3b_rewrite.py)
inline void initAdpcmOrient(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::initAdpcmOrient();
}

// bgmStartGameOver (0x136aae8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::bgmStartGameOver (tools/z3b_rewrite.py)
inline void bgmStartGameOver(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::bgmStartGameOver();
}

// bgmStageInit (0x136aaf8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::bgmStageInit (tools/z3b_rewrite.py)
inline void bgmStageInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::bgmStageInit();
}

// SCRExecBossPostProcess (0x13790a0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SCRExecBossPostProcess (tools/z3b_rewrite.py)
inline void SCRExecBossPostProcess(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::SCRExecBossPostProcess();
}

// SCRPlayerReset (0x13b6198): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SCRPlayerReset (tools/z3b_rewrite.py)
inline void SCRPlayerReset(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::SCRPlayerReset();
}

// gamecore_sub_013B6530 (0x13b6530): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gamecore_sub_013B6530 (tools/z3b_rewrite.py)
inline void gamecore_sub_013B6530(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::gamecore_sub_013B6530();
}

// scrInit (0x13cfb60): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::scrInit (tools/z3b_rewrite.py)
inline void scrInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::scrInit();
}

// AI_CheckNormZero (0x13d4df8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::AI_CheckNormZero (tools/z3b_rewrite.py)
inline a1::RetVF AI_CheckNormZero(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::AI_CheckNormZero(z2::S8140{a0});
    return a1::RetVF{r.v0, r.f0};
}

// initSavePoint (0x140ae18): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::initSavePoint (tools/z3b_rewrite.py)
inline void initSavePoint(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::initSavePoint();
}

// getSprLogWorkSize (0x140ae38): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getSprLogWorkSize (tools/z3b_rewrite.py)
inline uint32_t getSprLogWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSprLogWorkSize();
}

// getSprLogStatusSize (0x140ae50): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getSprLogStatusSize (tools/z3b_rewrite.py)
inline uint32_t getSprLogStatusSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSprLogStatusSize();
}

// get_camera_move_collision_group (0x141ce38): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_camera_move_collision_group (tools/z3b_rewrite.py)
inline uint32_t get_camera_move_collision_group(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_camera_move_collision_group(z2::S1105{a0});
}

// get_game_camera (0x141ce58): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_game_camera (tools/z3b_rewrite.py)
inline uint32_t get_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_game_camera(a0);
}

// get_cur_camera_target (0x141ce60): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_cur_camera_target (tools/z3b_rewrite.py)
inline uint32_t get_cur_camera_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_cur_camera_target(z2::S1105{a0});
}

// gamecore_sub_0141D178 (0x141d178): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gamecore_sub_0141D178 (tools/z3b_rewrite.py)
inline void gamecore_sub_0141D178(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::gamecore_sub_0141D178();
}

// gamecore_sub_0141D180 (0x141d180): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gamecore_sub_0141D180 (tools/z3b_rewrite.py)
inline void gamecore_sub_0141D180(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::gamecore_sub_0141D180();
}

// gamecore_sub_0141D4F0 (0x141d4f0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gamecore_sub_0141D4F0 (tools/z3b_rewrite.py)
inline void gamecore_sub_0141D4F0(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::gamecore_sub_0141D4F0();
}

// end_object_interest_game_camera (0x1425050): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::end_object_interest_game_camera (tools/z3b_rewrite.py)
inline void end_object_interest_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::end_object_interest_game_camera();
}

// free_camera_mode_manager_segment (0x1425660): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::free_camera_mode_manager_segment (tools/z3b_rewrite.py)
inline void free_camera_mode_manager_segment(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::free_camera_mode_manager_segment();
}

// gamecore_sub_01426250 (0x1426250): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gamecore_sub_01426250 (tools/z3b_rewrite.py)
inline void gamecore_sub_01426250(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::gamecore_sub_01426250();
}

// gamecore_sub_014262B0 (0x14262b0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gamecore_sub_014262B0 (tools/z3b_rewrite.py)
inline void gamecore_sub_014262B0(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::gamecore_sub_014262B0();
}

// gamecore_sub_014262B8 (0x14262b8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gamecore_sub_014262B8 (tools/z3b_rewrite.py)
inline void gamecore_sub_014262B8(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::gamecore_sub_014262B8();
}

// gamecore_sub_01426368 (0x1426368): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gamecore_sub_01426368 (tools/z3b_rewrite.py)
inline void gamecore_sub_01426368(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::gamecore_sub_01426368();
}

// get_interp_game_camera_param_game_camera_param_manager (0x142c120): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_interp_game_camera_param_game_camera_param_manager (tools/z3b_rewrite.py)
inline uint32_t get_interp_game_camera_param_game_camera_param_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_interp_game_camera_param_game_camera_param_manager(a0);
}

// get_mode_common_data_filter_base_dist_to_look_at (0x142c428): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_mode_common_data_filter_base_dist_to_look_at (tools/z3b_rewrite.py)
inline a1::RetVF get_mode_common_data_filter_base_dist_to_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::get_mode_common_data_filter_base_dist_to_look_at(z2::S1105{a0});
    return a1::RetVF{r.v0, r.f0};
}

// delISysPathObj (0x1431c30): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::delISysPathObj (tools/z3b_rewrite.py)
inline void delISysPathObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::delISysPathObj();
}

// setDataHeaderFromAreaIdx (0x1431da0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::setDataHeaderFromAreaIdx (tools/z3b_rewrite.py)
inline uint32_t setDataHeaderFromAreaIdx(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::setDataHeaderFromAreaIdx();
}

// SCRConditionTrue (0x14563b8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::SCRConditionTrue (tools/z3b_rewrite.py)
inline uint32_t SCRConditionTrue(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::SCRConditionTrue();
}

// getSizeAimIKWork (0x145d688): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getSizeAimIKWork (tools/z3b_rewrite.py)
inline uint32_t getSizeAimIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSizeAimIKWork();
}

// getSizeAttackIKWork (0x145dfc8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getSizeAttackIKWork (tools/z3b_rewrite.py)
inline uint32_t getSizeAttackIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSizeAttackIKWork();
}

// getSizeBeardIKWork (0x145f0e0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getSizeBeardIKWork (tools/z3b_rewrite.py)
inline uint32_t getSizeBeardIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSizeBeardIKWork();
}

// getSizeTailIKWork (0x14621b0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getSizeTailIKWork (tools/z3b_rewrite.py)
inline uint32_t getSizeTailIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSizeTailIKWork();
}

// getEventScriptClass (0x1464aa0): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::getEventScriptClass (tools/z3b_rewrite.py)
inline uint64_t getEventScriptClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::getEventScriptClass(a0);
}

// GAMEUTIL_get_difference_value (0x1080220): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_get_difference_value (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_get_difference_value(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13)
{
    const z2::RetVF r = z2::GAMEUTIL_get_difference_value(a0, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// get_cur_attr_camera_default_angle (0x14109f8): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_cur_attr_camera_default_angle (tools/z3b_rewrite.py)
inline uint32_t get_cur_attr_camera_default_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_cur_attr_camera_default_angle(a0);
}

// get_status_camera_target_approach (0x1414a48): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_status_camera_target_approach (tools/z3b_rewrite.py)
inline uint32_t get_status_camera_target_approach(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_status_camera_target_approach(a0);
}

// CAM_init_camera_warp_cntrl (0x141aa98): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::CAM_init_camera_warp_cntrl (tools/z3b_rewrite.py)
inline a1::RetVF CAM_init_camera_warp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    const z2::RetVF r = z2::CAM_init_camera_warp_cntrl(a0, a1, a2, a3);
    return a1::RetVF{r.v0, r.f0};
}

// get_main_cameraman_camera_obj (0x141d390): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_main_cameraman_camera_obj (tools/z3b_rewrite.py)
inline uint32_t get_main_cameraman_camera_obj(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::get_main_cameraman_camera_obj();
}

// request_end_pause_rise_game_camera (0x1424fe8): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::request_end_pause_rise_game_camera (tools/z3b_rewrite.py)
inline uint32_t request_end_pause_rise_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    return z2::request_end_pause_rise_game_camera(a0, a1);
}

// is_end_pause_rise_game_camera (0x1425008): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::is_end_pause_rise_game_camera (tools/z3b_rewrite.py)
inline uint32_t is_end_pause_rise_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_end_pause_rise_game_camera(a0);
}

