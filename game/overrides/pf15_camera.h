// Round PF15 (docs/pf15_camera.md): the camera's segment tests (camera_collision_check_direct's call sites in the camera's
// generated functions, nb_native_49 / 51, and is_hit_cam_opt_leave_collision_attribute) on a native path, exact.
//
// Switches: SOTC_PF15_<NAME>=0 turns one change off, SOTC_PF15=0 all of them; SOTC_PF15_AB=1 (even game frames) / =2 (even 60-frame
// blocks) and SOTC_M4_AB's old blocks turn them off on the other side. Defaults: DIRECT on, GATHER and LATE off (=1 turns them on). SOTC_PF15_CHECK=1: each camera segment test run with the
// changes, then without them (the game goes on from the second), compared bit for bit ([pf15chk] lines). SOTC_PF15_PROBE=<frames>:
// [pf15p] lines, the census of the camera's segments by call site (with SOTC_PF14_PROBE as well: the scopes' counts by site).
#pragma once
#include <cstddef>
#include <cstdint>

namespace pf15
{
    enum Sw : int
    {
        kDirect, // cameraCheckDirect: the segment test called as host code (no guest dispatch of ClipCollisionDirectCallBack)
        kGather, // the camera's segment tests in one camera update: the group's objects, their classes, bounds and parts' spheres
                 // gathered once (a window) and read by each segment of the window
        kLate,   // with kGather: an always-native object judge asked after the object's bound test (both pure)
        kSwN
    };
    bool active(Sw s);
    bool onAt(uint64_t frame); // the A/B's side of a game frame
    bool check();
    extern bool g_old; // the check's run without the changes

    // The camera's segment test running now (0: none): its call site (the return address into the camera's function; for the
    // tests that do not go through camera_collision_check_direct, ClipCollisionDirectCallBack's caller).
    extern uint32_t g_site;
    // camera_collision_check_direct's caller, set by cameraCheckDirect for ct1seg::run (0x0140EF8C's tests)
    extern uint32_t g_checkSite;
    extern uint32_t g_segRa; // (the probe: a non-camera segment test's guest caller while it runs)
    inline bool cameraRa(uint32_t ra) { return ra == 0x0140EF8Cu || ra == 0x0140F2ACu || ra == 0x0140F09Cu; }

    enum Chk : int
    {
        kChkCall, // a camera_collision_check_direct call (v0, the hit record, the judge data written)
        kChkSeg,  // a camera segment (hit, the surface, the touch, the triangle) with GATHER / LATE and without
        kChkWin,  // a window's gathered object compared with what the segment reads at that moment
        kChkN
    };
    void checked(int what, bool same, const char *line = nullptr);

    namespace probe
    {
        extern int g_on;
        bool envOn();
        inline bool on() { return __builtin_expect(g_on != 0, 0) && envOn(); }
        uint64_t now();
        // around one camera segment test (in ct1seg::run): its site, its end points, group, object judge, and its answer
        void begin(uint32_t site, const float *a, const float *b, uint32_t group, uint32_t judge);
        void end(bool hit, const float *point, uint64_t us);
        // cameraCheckDirect's whole time (the slot's call to its return)
        void outer(uint32_t site, uint64_t us);
        // a camera segment's window: 0 used again; made again because of 1 another group, 2 another frame, 3 another query of the
        // game's logic since, 6 a work flushed since, 4 guest code run by a judge; 5 the group's objects changed in the walk
        void window(int why);
        // a query of the game's logic begun after a camera segment this frame: who began it (the host address in cw1, and the
        // segment test's guest caller when it is one)
        void between(uint32_t host, uint32_t guestRa);
        // a camera segment's guest calls (ct1seg's Host::guest bits) and its id judge
        void guest(uint32_t bits, uint32_t idJudge);
    }
}
