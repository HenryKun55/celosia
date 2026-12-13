// Round PF13 (docs/pf13_direct.md): the direct call of a native from a native (nb_bound.cpp's slot wrappers).
//
// A slot wrapper (nb_host.h Slot) runs its callee through the function table on the running thread's register file: the
// arguments written to a0..t3 / f12..f19, sp and ra set, pc the target, the dispatch checkpoint, the slot's function called
// through a pointer, its guest entry reading the arguments back from the registers and writing the results, the return pc
// tested, sp and ra put back. pf13::Call does the same steps around a typed body instead:
//   begin()   the direct path may run (nothing written otherwise): the target's switch on this frame, the game thread with its
//             register file remembered (PF12), a call (not a tail jump), the slot holding the native the body stands for, the
//             host stack not deep (the slow dispatch's case);
//   (the wrapper writes the argument registers exactly as before)
//   run()     the dispatch checkpoint's charge (callGuestFnBody's: the EE clock the same); sp / ra / pc set as the slot sets
//             them (always for a body that calls on; for a leaf body only when the charge reaches the gate, before the
//             scheduler sees the register file, since nothing else can read them before they are put back); then the body:
//             the callee's own steps on typed arguments, writing the registers and memory its guest entry writes, pc = the
//             return address; or it declines before writing anything and runKnown() calls the native's guest entry exactly
//             as the slot's call would after its checkpoint; sp and ra put back.
// So the register file, memory and the EE clock after the call are those of the call as before; what is gone is where()'s
// call, the table read through the runtime, the indirect call, the entry's re-reading of the arguments and its switch tests.
//
// The check (SOTC_PF13_CHECK=1): after the checkpoint, the register file and the memory windows the callee may write are
// copied, the body runs, its register file and windows are kept, the copies are put back and the native's guest entry runs
// from the same state (the game goes on from it); the two register files (all of R5900Context) and windows are compared bit
// for bit. (A body that calls on, a generated native: pf13_bodies.h dynEntry's own check.)
#pragma once

#include "nb_host.h"
#include "pf12_slots.h"
#include "pf13.h"

#include <cstddef>
#include <cstring>

namespace pf13
{
    using Fn = PS2Runtime::RecompiledFunction;

    struct Call
    {
        R5900Context *c;
        PS2Runtime *rt;
        uint64_t sp0, ra0;
        uint32_t target, back;
    };

    __attribute__((noinline)) void countOld(Sw s); // the probe's count of a call as before

    // The direct path may run (nothing written otherwise). The targets are the main ELF's (inside the table): the slot is read
    // without the bounds test.
    __attribute__((always_inline)) inline bool begin(Call &k, Sw s, uint32_t target, Fn known, uint32_t ra)
    {
        if (__builtin_expect(pf12::onWorker(), 0))
            return false;
        R5900Context *const c = pf12rt::g_ctx[0];
        PS2Runtime *const rt = g_ps2gmRuntime;
        if (__builtin_expect(!on(s) || c == nullptr || ra == 0u || g.slots[target >> 2] != reinterpret_cast<void *>(known) || rt->hostStackDeep(), 0))
        {
            if (__builtin_expect(g.extra != 0, 0))
                countOld(s);
            return false;
        }
        k.c = c;
        k.rt = rt;
        k.target = target;
        k.back = ra;
        return true;
    }
    // sp and ra as they are before the call (what the slot's run puts back): read when the call is about to set them.
    __attribute__((always_inline)) inline void keep(Call &k)
    {
        k.sp0 = Ps2GprU64(k.c, 29);
        k.ra0 = Ps2GprU64(k.c, 31);
    }
    // What the slot's run does before its callee: sp and ra set, pc the target (then the dispatch checkpoint).
    __attribute__((always_inline)) inline void setEntry(const Call &k, uint32_t sp)
    {
        Ps2SetGpr64(k.c, 29, nb::sx64(sp));
        Ps2SetGpr64(k.c, 31, nb::sx64(k.back));
        k.c->pc = k.target;
    }
    // The native's guest entry, as callGuestFnBody calls the slot's function after its checkpoint (pc the target).
    __attribute__((noinline)) void runKnown(const Call &k, Fn known);
    // sp and ra put back as the slot's run does.
    __attribute__((always_inline)) inline void leave(const Call &k)
    {
        Ps2SetGpr64(k.c, 29, k.sp0);
        Ps2SetGpr64(k.c, 31, k.ra0);
    }

    // Memory the callee may write (the check's windows): up to 4 ranges of up to 64 bytes.
    struct Windows
    {
        uint32_t addr[4], len[4];
        int n = 0;
        void add(uint32_t a, uint32_t l)
        {
            if (n < 4)
            {
                addr[n] = a;
                len[n] = l > 64u ? 64u : l;
                ++n;
            }
        }
    };
    struct Snap; // pf13_direct.cpp
    Snap *snapTake(const Call &k, const Windows &w);   // the register file and the windows' bytes (nullptr: a check is running)
    void snapKeepDirect(Snap *s, const Call &k);        // after the body: its register file and windows kept, the copies put back
    void snapCompare(Snap *s, const Call &k, Sw sw);    // after the guest entry: compared, the count / the first differences told
    void snapDeclined(Snap *s);                         // the body declined (nothing written): released

    // The whole call. Body: returns false having written nothing (the native's guest entry then runs as the slot runs it),
    // else it has done the callee's work and written what its entry writes, pc = the return address included.
    // Leaf: the body calls nothing and reads neither sp, ra nor pc, so sp / ra / pc as the call sets them are seen only by the
    // dispatch checkpoint's slow side: they are set (before it) only when the charge reaches the gate, and put back after; on
    // the charge's fast side the register file never holds them, and after the call it is the same (sp / ra put back, pc the
    // return address). Not leaf: set before the checkpoint as the slot's run does.
    // Copies (the check's two runs from one state): false for a body that calls on (a generated native: memory it writes is
    // not bounded): its check is its own (pf13_bodies.h dynEntry), the body runs as in the direct mode.
    template <bool Leaf, bool Copies = true, class Body, class Win>
    __attribute__((always_inline)) inline void run(Call &k, Sw s, Fn known, uint32_t sp, Body body, Win win)
    {
        bool set = !Leaf;
        if (!Leaf)
        {
            keep(k);
            setEntry(k, sp);
        }
        if (__builtin_expect(!k.rt->m_eeClock.charge(PS2Runtime::kEeDispatchCycles), 0))
        {
            if (Leaf)
            {
                keep(k);
                setEntry(k, sp);
            }
            set = true;
            k.rt->eeCheckpointSlow();
        }
        if (Leaf && !set && __builtin_expect(g.extra != 0, 0))
        {
            keep(k);
            set = true;
        }
        if (Copies && __builtin_expect(g.extra != 0, 0) && g.check > 0)
        {
            Windows w;
            win(w);
            Snap *const snap = snapTake(k, w);
            if (snap == nullptr) // (a check already running below: this call as before)
            {
                setEntry(k, sp);
                runKnown(k, known);
            }
            else if (body())
            {
                leave(k);
                snapKeepDirect(snap, k); // (and the register file and windows put back as they were before the body)
                setEntry(k, sp);
                runKnown(k, known);
                leave(k);
                snapCompare(snap, k, s);
                return;
            }
            else
            {
                snapDeclined(snap);
                setEntry(k, sp);
                runKnown(k, known);
            }
            leave(k);
            return;
        }
        if (__builtin_expect(body(), 1))
        {
            if (__builtin_expect(g.extra != 0, 0))
                probe::count(s, probe::kDirect);
            if (!Leaf || set)
                leave(k);
            return;
        }
        if (__builtin_expect(g.extra != 0, 0))
            probe::count(s, probe::kFallback);
        if (!set)
            keep(k);
        setEntry(k, sp);
        runKnown(k, known);
        leave(k);
    }
    inline void noWindows(Windows &) {}
}
