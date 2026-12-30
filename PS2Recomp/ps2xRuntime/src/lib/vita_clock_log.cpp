// Round PN1 (docs/pn1.md): the CPU's clock, measured in user mode and logged once at start. It reads only: no clock is set, no
// kernel module or register is touched. A loop of `subs` / `bne` takes one cycle a turn on the Cortex-A9 at the least (each `subs`
// needs the one before), so turns / microseconds is a floor of the MHz, and the shortest of the runs is the one least
// interrupted. Read against the console's logs: 902 us for 400 000 turns = 443 MHz, 803 us = 498 MHz. ScePower's own number is
// logged beside it (a plugin can raise the clock without ScePower saying so). In Vita3K the MHz mean nothing.
// SOTC_CLOCK_LOG=0: no measurement (about 8 ms of the start).
#if defined(__vita__)
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <psp2/kernel/processmgr.h>
#include <psp2/power.h>

extern "C" void ps2x_clock_log()
{
    static bool done = false;
    const char *e = std::getenv("SOTC_CLOCK_LOG");
    if (done || (e && e[0] == '0'))
        return;
    done = true;
    constexpr uint32_t kTurns = 400000u;
    constexpr int kRuns = 9;
    uint32_t best = ~0u, worst = 0u;
    for (int i = 0; i < kRuns; ++i)
    {
        uint32_t n = kTurns;
        const uint64_t t0 = sceKernelGetProcessTimeWide();
        __asm__ volatile(".p2align 3\n1: subs %0, %0, #1\n\tbne 1b" : "+r"(n)::"cc");
        const uint32_t us = static_cast<uint32_t>(sceKernelGetProcessTimeWide() - t0);
        best = us < best ? us : best;
        worst = us > worst ? us : worst;
    }
    std::fprintf(stderr, "[clock] at start the CPU runs at %u MHz or more (measured: %u turns in %u us, the shortest of %d runs, the longest %u); ScePower says %d MHz\n",
                 best ? (kTurns + best / 2u) / best : 0u, kTurns, best, kRuns, worst, scePowerGetArmClockFrequency());
}
#endif
