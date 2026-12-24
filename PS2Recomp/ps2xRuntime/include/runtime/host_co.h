#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

// Host coroutines (round CO1, docs/decomp_co1.md): a stack of its own on the thread that switches to it. Switching saves
// what a call preserves (the callee-saved core and VFP / NEON registers, the floating-point control word) on the current
// stack, loads another stack pointer and restores what that stack saved. No kernel call, no host thread, no lock.
// Thread-local storage is the host thread's: every coroutine of a thread shares it.
namespace host_co
{
    // *save = this stack's pointer, then go on where the stack `to` switched away (or at its entry).
    extern "C" void ps2HostCoSwitch(uintptr_t *save, uintptr_t to);

    // A new stack's first pointer: switching to it calls entry(arg) at `top` (the stack's end, aligned down to 16). The
    // floating-point control word is the caller's. entry must never return.
    uintptr_t make(void *top, void (*entry)(void *), void *arg);

    // Round CR1 (docs/decomp_cr1.md): on the Vita the kernel stops a thread whose sp lies outside the stack it registered for
    // that thread (stop reason 0x10006; the console's core dump of build m4a: sp in the newlib heap, game thread 0x40010335,
    // registered stack 86541000+40000). Vita3K does not check. So on the Vita the coroutine stacks are carved out of the
    // low end of the game thread's own kernel stack (an arena): the game thread is made with kThreadStack bytes, the top
    // kOwnStack of it stays the thread's own (the dispatcher, the start-up), and Stack::allocate takes from the rest.
    // arenaInit runs first on that thread; allocate / release only there. Other machines: the heap, as before.
    constexpr size_t kOwnStack = 256u * 1024u;
    constexpr size_t kArenaBytes = 8u * 1024u * 1024u; // 15 guest-thread stacks of 512 KB + the script stack (256 KB); 11 + 1 seen
    constexpr size_t kThreadStack = kOwnStack + kArenaBytes;
    bool arenaInit();

    // A stack block, painted so that its deepest use can be read back and its last words checked.
    struct Stack
    {
        uint8_t *base = nullptr;
        size_t size = 0;

        [[nodiscard]] uint8_t *top() const { return base + size; }
        bool allocate(size_t bytes);
        void release();
        void paint(size_t bytes);              // the lowest `bytes` (all of it when fresh)
        [[nodiscard]] bool intact() const;     // the lowest words were never written
        [[nodiscard]] size_t deepest() const;  // bytes used at the deepest point since it was painted
    };

    // Round MG1: the stacks in use, for the hang watchdog (ps2_vita_hang.cpp reads them with no lock): where each lies, where the
    // coroutine on it last switched away, the guest thread it runs (null: the script sub-threads').
    struct Known
    {
        std::atomic<const uint8_t *> base{nullptr}; // set last
        size_t size = 0;
        const uintptr_t *sp = nullptr;
        const int *thread = nullptr;
    };
    constexpr int kKnown = 32;
    extern Known g_known[kKnown];
    void know(const Stack &stack, const uintptr_t *sp, const int *thread);
}
