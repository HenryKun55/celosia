#include "runtime/host_co.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>
#if defined(__vita__)
#include <malloc.h>
#include <psp2/kernel/threadmgr.h>
#endif
#if defined(SOTC_CR1_PROBE)
#include "runtime/ps2_diag.h"
#endif

// Round CO1: the switch itself, one instruction sequence per machine. `.cantunwind`: an exception never crosses it (the
// entry functions catch everything).
#if defined(__arm__)
__asm__(R"(
    .syntax unified
    .text
    .thumb
    .align 2
    .global ps2HostCoSwitch
    .type ps2HostCoSwitch, %function
    .thumb_func
ps2HostCoSwitch:
    .fnstart
    .cantunwind
    push {r3-r11, lr}
    vpush {d8-d15}
    vmrs r2, fpscr
    push {r2, r3}
    str sp, [r0]
    mov sp, r1
    pop {r2, r3}
    vmsr fpscr, r2
    vpop {d8-d15}
    pop {r3-r11, pc}
    .fnend
    .size ps2HostCoSwitch, .-ps2HostCoSwitch
    .align 2
    .type ps2HostCoStart, %function
    .thumb_func
ps2HostCoStart:
    .fnstart
    .cantunwind
    mov r0, r4
    blx r5
    udf #0
    .fnend
    .size ps2HostCoStart, .-ps2HostCoStart
)");
#elif defined(__aarch64__)
#if defined(__APPLE__)
#define HOST_CO_SYM(name) "_" name
#else
#define HOST_CO_SYM(name) name
#endif
__asm__(".text\n.align 2\n.globl " HOST_CO_SYM("ps2HostCoSwitch") "\n" HOST_CO_SYM("ps2HostCoSwitch") ":\n"
        "    sub sp, sp, #176\n"
        "    stp x19, x20, [sp, #0]\n"
        "    stp x21, x22, [sp, #16]\n"
        "    stp x23, x24, [sp, #32]\n"
        "    stp x25, x26, [sp, #48]\n"
        "    stp x27, x28, [sp, #64]\n"
        "    stp x29, x30, [sp, #80]\n"
        "    stp d8, d9, [sp, #96]\n"
        "    stp d10, d11, [sp, #112]\n"
        "    stp d12, d13, [sp, #128]\n"
        "    stp d14, d15, [sp, #144]\n"
        "    mrs x2, fpcr\n"
        "    str x2, [sp, #160]\n"
        "    mov x2, sp\n"
        "    str x2, [x0]\n"
        "    mov sp, x1\n"
        "    ldr x2, [sp, #160]\n"
        "    msr fpcr, x2\n"
        "    ldp x19, x20, [sp, #0]\n"
        "    ldp x21, x22, [sp, #16]\n"
        "    ldp x23, x24, [sp, #32]\n"
        "    ldp x25, x26, [sp, #48]\n"
        "    ldp x27, x28, [sp, #64]\n"
        "    ldp x29, x30, [sp, #80]\n"
        "    ldp d8, d9, [sp, #96]\n"
        "    ldp d10, d11, [sp, #112]\n"
        "    ldp d12, d13, [sp, #128]\n"
        "    ldp d14, d15, [sp, #144]\n"
        "    add sp, sp, #176\n"
        "    ret\n"
        ".align 2\n" HOST_CO_SYM("ps2HostCoStart") ":\n"
        "    mov x0, x19\n"
        "    blr x20\n"
        "    brk #0\n");
#elif defined(__x86_64__) && !defined(_WIN32)
#if defined(__APPLE__)
#define HOST_CO_SYM(name) "_" name
#else
#define HOST_CO_SYM(name) name
#endif
__asm__(".text\n.globl " HOST_CO_SYM("ps2HostCoSwitch") "\n" HOST_CO_SYM("ps2HostCoSwitch") ":\n"
        "    pushq %rbp\n    pushq %rbx\n    pushq %r12\n    pushq %r13\n    pushq %r14\n    pushq %r15\n"
        "    subq $8, %rsp\n    stmxcsr (%rsp)\n    fnstcw 4(%rsp)\n"
        "    movq %rsp, (%rdi)\n    movq %rsi, %rsp\n"
        "    ldmxcsr (%rsp)\n    fldcw 4(%rsp)\n    addq $8, %rsp\n"
        "    popq %r15\n    popq %r14\n    popq %r13\n    popq %r12\n    popq %rbx\n    popq %rbp\n    ret\n" HOST_CO_SYM(
            "ps2HostCoStart") ":\n"
                              "    movq %r12, %rdi\n    callq *%r13\n    ud2\n");
#else
extern "C" void ps2HostCoSwitch(uintptr_t *, uintptr_t)
{
    std::fprintf(stderr, "[co] no coroutine switch for this machine (HostCo.cpp)\n");
    std::abort();
}
extern "C" void ps2HostCoStart() {}
#endif
extern "C" void ps2HostCoStart();

namespace host_co
{
    uintptr_t make(void *top, void (*entry)(void *), void *arg)
    {
        uintptr_t *p = reinterpret_cast<uintptr_t *>(reinterpret_cast<uintptr_t>(top) & ~uintptr_t{15});
#if defined(__arm__)
        // fpscr, pad | d8-d15 | r3-r11, pc: 28 words; ps2HostCoStart runs with sp at the (16-byte aligned) top.
        p -= 28;
        std::memset(p, 0, 28u * sizeof(uintptr_t));
        uint32_t fpscr;
        __asm__ volatile("vmrs %0, fpscr" : "=r"(fpscr));
        p[0] = fpscr;
        p[18 + 1] = reinterpret_cast<uintptr_t>(arg);               // r4
        p[18 + 2] = reinterpret_cast<uintptr_t>(entry);             // r5
        p[18 + 9] = reinterpret_cast<uintptr_t>(&ps2HostCoStart) | 1u; // pc (Thumb)
#elif defined(__aarch64__)
        p -= 22;
        std::memset(p, 0, 22u * sizeof(uintptr_t));
        uint64_t fpcr;
        __asm__ volatile("mrs %0, fpcr" : "=r"(fpcr));
        p[0] = reinterpret_cast<uintptr_t>(arg);               // x19
        p[1] = reinterpret_cast<uintptr_t>(entry);             // x20
        p[11] = reinterpret_cast<uintptr_t>(&ps2HostCoStart);  // x30
        p[20] = fpcr;
#elif defined(__x86_64__) && !defined(_WIN32)
        // mxcsr / x87 cw, r15, r14, r13, r12, rbx, rbp, the return address
        p -= 8;
        std::memset(p, 0, 8u * sizeof(uintptr_t));
        uint32_t mxcsr;
        uint16_t cw;
        __asm__ volatile("stmxcsr %0" : "=m"(mxcsr));
        __asm__ volatile("fnstcw %0" : "=m"(cw));
        p[0] = mxcsr | (static_cast<uintptr_t>(cw) << 32);
        p[3] = reinterpret_cast<uintptr_t>(entry); // r13
        p[4] = reinterpret_cast<uintptr_t>(arg);   // r12
        p[7] = reinterpret_cast<uintptr_t>(&ps2HostCoStart);
#endif
        return reinterpret_cast<uintptr_t>(p);
    }

    namespace
    {
        constexpr uint8_t kPaint = 0xA5;
        constexpr size_t kCanary = 64;
    }

    Known g_known[kKnown];
    void know(const Stack &stack, const uintptr_t *sp, const int *thread)
    {
        for (Known &k : g_known)
            if (!k.base.load(std::memory_order_relaxed))
            {
                k.size = stack.size, k.sp = sp, k.thread = thread;
                k.base.store(stack.base, std::memory_order_release);
                return;
            }
    }

#if defined(__vita__)
    namespace
    {
        // The arena (host_co.h): [lo, hi) in the game thread's kernel stack, handed out from lo up; released blocks kept for
        // the next allocate of a size that fits. Touched only on the owner thread: no lock.
        struct Arena
        {
            SceUID owner = -1;
            uintptr_t lo = 0, hi = 0, next = 0;
            struct Range
            {
                uintptr_t at = 0;
                size_t size = 0;
            };
            Range freed[kKnown];
            int freedCount = 0;
        } g_arena;

        uintptr_t currentSp()
        {
            uintptr_t sp;
            __asm__ volatile("mov %0, sp" : "=r"(sp));
            return sp;
        }
    }

    bool arenaInit()
    {
        const SceUID self = sceKernelGetThreadId();
        SceKernelThreadInfo info{};
        info.size = sizeof(info);
        const int rc = sceKernelGetThreadInfo(self, &info);
        const uintptr_t sp = currentSp();
        uintptr_t base = reinterpret_cast<uintptr_t>(info.stack);
        const uintptr_t size = static_cast<uintptr_t>(info.stackSize);
        if (rc >= 0 && sp - base >= size && base - sp <= size)
            base -= size; // (a kernel that reports the stack's top)
        if (rc < 0 || sp - base >= size || size < kThreadStack)
        {
            std::fprintf(stderr, "[cr1] no host stack arena: thread %08x info %08x, stack %08x+%x, sp %08x (want %u KB): coroutine stacks from the heap, "
                                 "which the console's kernel refuses (stop 0x10006)\n",
                         static_cast<unsigned>(self), static_cast<unsigned>(rc), static_cast<unsigned>(base), static_cast<unsigned>(size),
                         static_cast<unsigned>(sp), static_cast<unsigned>(kThreadStack / 1024u));
            return false;
        }
        uintptr_t hi = (base + size - kOwnStack) & ~uintptr_t{4095};
        if (hi > sp - 64u * 1024u)
            hi = (sp - 64u * 1024u) & ~uintptr_t{4095};
        g_arena.lo = g_arena.next = (base + 4095u) & ~uintptr_t{4095};
        g_arena.hi = hi;
        g_arena.owner = self;
        std::fprintf(stderr, "[cr1] host stack arena %08x-%08x (%u KB) in the game thread's kernel stack %08x+%x, sp %08x\n",
                     static_cast<unsigned>(g_arena.lo), static_cast<unsigned>(g_arena.hi), static_cast<unsigned>((g_arena.hi - g_arena.lo) / 1024u),
                     static_cast<unsigned>(base), static_cast<unsigned>(size), static_cast<unsigned>(sp));
        return true;
    }

    bool Stack::allocate(size_t bytes)
    {
        size = (bytes + 4095u) & ~size_t{4095};
        base = nullptr;
#if defined(SOTC_CR1_PROBE)
        // Diagnostic build only (docs/decomp_cr1.md): SOTC_CR1_HEAPSTACK=1 takes the stacks from the heap as build m4a did, to
        // show on the console that this alone stops the game thread.
        static const bool heap = ps2_diag::env("SOTC_CR1_HEAPSTACK") && std::atoi(ps2_diag::env("SOTC_CR1_HEAPSTACK")) != 0;
        if (heap)
        {
            std::fprintf(stderr, "[cr1] probe: a %u KB host stack from the heap (SOTC_CR1_HEAPSTACK=1)\n", static_cast<unsigned>(size / 1024u));
            base = static_cast<uint8_t *>(memalign(64, size));
        }
        else
#endif
        if (g_arena.owner >= 0)
        {
            if (sceKernelGetThreadId() != g_arena.owner)
            {
                std::fprintf(stderr, "[cr1] a host stack asked for on thread %08x, not the game thread %08x: refused\n",
                             static_cast<unsigned>(sceKernelGetThreadId()), static_cast<unsigned>(g_arena.owner));
                size = 0;
                return false;
            }
            for (int i = 0; i < g_arena.freedCount; ++i)
                if (g_arena.freed[i].size >= size)
                {
                    base = reinterpret_cast<uint8_t *>(g_arena.freed[i].at);
                    size = g_arena.freed[i].size;
                    g_arena.freed[i] = g_arena.freed[--g_arena.freedCount];
                    break;
                }
            if (!base && g_arena.hi - g_arena.next >= size)
            {
                base = reinterpret_cast<uint8_t *>(g_arena.next);
                g_arena.next += size;
            }
            if (!base)
                std::fprintf(stderr, "[cr1] the host stack arena is full: %u KB asked, %u KB left (host_co.h kArenaBytes)\n",
                             static_cast<unsigned>(size / 1024u), static_cast<unsigned>((g_arena.hi - g_arena.next) / 1024u));
        }
        else
        {
            static bool told = false;
            if (!told)
                std::fprintf(stderr, "[cr1] host stacks from the heap (no arena): the console stops such a thread at its next kernel entry\n");
            told = true;
            base = static_cast<uint8_t *>(memalign(64, size));
        }
        if (!base)
        {
            size = 0;
            return false;
        }
        paint(size);
        return true;
    }

    void Stack::release()
    {
        for (Known &k : g_known)
            if (base && k.base.load(std::memory_order_relaxed) == base)
                k.base.store(nullptr, std::memory_order_release);
        const uintptr_t at = reinterpret_cast<uintptr_t>(base);
        if (base && at - g_arena.lo < g_arena.hi - g_arena.lo)
        {
            if (g_arena.freedCount < kKnown)
                g_arena.freed[g_arena.freedCount++] = {at, size};
        }
        else
            std::free(base);
        base = nullptr;
        size = 0;
    }
#else
    bool arenaInit() { return false; }

    bool Stack::allocate(size_t bytes)
    {
        size = (bytes + 4095u) & ~size_t{4095};
        void *p = nullptr;
        base = posix_memalign(&p, 4096, size) == 0 ? static_cast<uint8_t *>(p) : nullptr;
        if (!base)
        {
            size = 0;
            return false;
        }
        paint(size);
        return true;
    }

    void Stack::release()
    {
        for (Known &k : g_known)
            if (base && k.base.load(std::memory_order_relaxed) == base)
                k.base.store(nullptr, std::memory_order_release);
        std::free(base);
        base = nullptr;
        size = 0;
    }
#endif

    void Stack::paint(size_t bytes) { std::memset(base, kPaint, bytes < size ? bytes : size); }

    bool Stack::intact() const
    {
        uint32_t diff = 0;
        for (size_t i = 0; i < kCanary; i += 4)
        {
            uint32_t w;
            std::memcpy(&w, base + i, 4);
            diff |= w ^ 0xA5A5A5A5u;
        }
        return diff == 0u;
    }

    size_t Stack::deepest() const
    {
        size_t i = 0;
        while (i < size && base[i] == kPaint)
            ++i;
        return size - i;
    }
}
