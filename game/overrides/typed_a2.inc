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

// ptclCounterInit (0x109a4c8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::ptclCounterInit (tools/z3b_rewrite.py)
inline void ptclCounterInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    z2::ptclCounterInit();
}

// GetAmbientLightClass (0x10f9508): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::GetAmbientLightClass (tools/z3b_rewrite.py)
inline uint64_t GetAmbientLightClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::GetAmbientLightClass(a0);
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

// gStatGetGObjAdrs (0x13536d8): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::gStatGetGObjAdrs (tools/z3b_rewrite.py)
inline uint32_t gStatGetGObjAdrs(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::gStatGetGObjAdrs(z2::S7104{a0});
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

