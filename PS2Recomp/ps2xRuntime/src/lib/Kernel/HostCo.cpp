#include "runtime/host_co.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>
#if defined(__vita__)
#include <malloc.h>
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

    bool Stack::allocate(size_t bytes)
    {
        size = (bytes + 4095u) & ~size_t{4095};
#if defined(__vita__)
        base = static_cast<uint8_t *>(memalign(64, size));
#else
        void *p = nullptr;
        base = posix_memalign(&p, 4096, size) == 0 ? static_cast<uint8_t *>(p) : nullptr;
#endif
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
