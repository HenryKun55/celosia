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

// get_camera_obj_layout_class (0x1162f08): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_camera_obj_layout_class (tools/z3b_rewrite.py)
inline uint32_t get_camera_obj_layout_class(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_camera_obj_layout_class(a0);
}

// get_camera_move_collision_group (0x141ce38): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_camera_move_collision_group (tools/z3b_rewrite.py)
inline uint32_t get_camera_move_collision_group(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_camera_move_collision_group(z2::S1105{a0});
}

// get_cur_camera_target (0x141ce60): typed by tools/typed_lift2.py (round A2; leaf) // z3: the body is z2::get_cur_camera_target (tools/z3b_rewrite.py)
inline uint32_t get_cur_camera_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_cur_camera_target(z2::S1105{a0});
}

// GAMEUTIL_get_difference_value (0x1080220): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_get_difference_value (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_get_difference_value(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13)
{
    const z2::RetVF r = z2::GAMEUTIL_get_difference_value(a0, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// get_main_cameraman_camera_obj (0x141d390): typed by tools/typed_lift2.py (round A2; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_main_cameraman_camera_obj (tools/z3b_rewrite.py)
inline uint32_t get_main_cameraman_camera_obj(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::get_main_cameraman_camera_obj();
}

