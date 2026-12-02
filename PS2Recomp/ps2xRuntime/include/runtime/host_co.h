#pragma once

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
}
