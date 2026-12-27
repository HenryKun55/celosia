// Round SC1 (docs/sc1.md): the scripts' small calls without their shells.
//
// The game's bodies ask for an object's class, step an object list and take the lists' lock some 1 000 to 2 700 times a frame. The
// work is 5 to 20 instructions a call; the shell around it (switches, the slot, the frame, the register file, the kernel's calls
// for a lock nobody else holds) was 80 to 400. Here one gate, made once a game frame, answers for the shell:
//   the getters and steppers (nb_bound.cpp's wrappers), isysGroupForFirst / isysGroupForExit with the lock free, and
//   InitLayoutObjMatrix's class look-up.
// What the guest can see afterwards is the same bit for bit: the registers, memory, the EE clock's charge. A case a fast path does
// not do is left, before anything is written, to the code as it was.
//
// SOTC_SC1=0: as before. Dev: SOTC_SC1_AB=1: on in every second frame (the side changes over every 512 frames, so that something else
// that happens every second frame does not count for one side); SOTC_SC1_CHECK=1: at every call both ways from the same state, the
// register file, the memory written and the clock compared, the game going on from the old way ([sc1chk] lines); =2: in every fourth
// block of 256 frames only (with SOTC_SC1_AB=1 the other blocks are the A/B). SOTC_SC1_UNTIL=<frame>: both end there, on from then on.
#pragma once

#include <cstdint>

struct R5900Context;
class PS2Runtime;

namespace sc1
{
    enum Bit : uint32_t
    {
        kLayoutClass = 1u,
        kCharClass = 2u,
        kThisSub = 4u,
        kNext = 8u,
        kNextForce = 16u,
        kUnLock = 32u,
        kLock = 64u,       // isysGroupForFirst, isysGroupForExit
        kInitLayout = 128u // InitLayoutObjMatrix's GetLayoutClass
    };
    void frame(uint64_t frame); // sotc_native.cpp, at the game frame's change

    // isys_core.h's forFirst / forExit ask first: true: done.
    bool first(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    bool exit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);

    void initLayoutChecked(bool same); // InitLayoutObjMatrix under the check: the class against the call's

    // The check's record (sc1.cpp): the state before, after the fast way, then after the old way.
    struct Window
    {
        uint32_t at, bytes;
    };
    struct Check
    {
        Check(Bit what, R5900Context *c, const Window *w, int n); // the state before, kept
        void fastDone();                                          // the state after the fast way kept, the state before put back
        void oldDone(bool same = true);                           // compared (`same`: the results handed back)
        void none();                                              // the fast path declined: counted
        static bool busy(); // a compared call is under way (the old way's own calls run as they are)
    };
}
