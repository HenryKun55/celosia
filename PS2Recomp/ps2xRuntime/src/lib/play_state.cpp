// play_state.cpp: round M3 (docs/m3.md): menus, aiming, the game's player buttons, the pause after a resume, the restart
// (runtime/play_state.h).
#include "runtime/play_state.h"

#include "runtime/host_menu.h"
#include "runtime/options_pages.h"
#include "runtime/ps2_diag.h"
#include "runtime/ps2_resume.h"

#include <atomic>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>

#if defined(__vita__)
#include <psp2/appmgr.h>
#include <psp2/kernel/threadmgr.h>
#else
#include <unistd.h>
#if defined(__APPLE__)
#include <mach-o/dyld.h>
#endif
#endif

namespace play_state
{
namespace
{
    std::atomic<int64_t> g_menuAt{-100000}, g_aimAt{-100000};
    std::atomic<bool> g_restart{false};
    const uint8_t *g_ram = nullptr;
    int64_t nowMs()
    {
        return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now().time_since_epoch()).count();
    }
    constexpr int64_t kRecent = 120; // ms: a few game frames at 15-60 fps
    bool logOn()
    {
        static const bool on = [] { const char *e = ps2_diag::env("SOTC_M3_LOG"); return !(e && e[0] == '0'); }();
        return on;
    }
}

bool enabled()
{
    static const bool on = [] { const char *e = ps2_diag::env("SOTC_M3"); return !(e && e[0] == '0') && options_pages::enabled(); }();
    return on;
}

void noteMenuPad()
{
    const int64_t now = nowMs();
    const int64_t was = g_menuAt.exchange(now, std::memory_order_relaxed);
    if (logOn() && now - was > 1000)
        std::fprintf(stderr, "[m3] a game menu takes the buttons (control mapping, gyro and touch zones off)\n");
}

void noteAiming()
{
    const int64_t now = nowMs();
    const int64_t was = g_aimAt.exchange(now, std::memory_order_relaxed);
    if (logOn() && now - was > 1000)
        std::fprintf(stderr, "[m3] aiming (the player's sight-on)\n");
}

bool inMenu() { return nowMs() - g_menuAt.load(std::memory_order_relaxed) < kRecent; }
bool aiming() { return nowMs() - g_aimAt.load(std::memory_order_relaxed) < kRecent; }
bool inPlay() { return !inMenu() && !options_pages::shown(); }

void setGuestRam(const uint8_t *rdram) { g_ram = rdram; }
uint32_t gameButtonRaw(int index)
{
    if (!g_ram || index < 0 || index > 9)
        return 0;
    uint32_t v = 0;
    std::memcpy(&v, g_ram + 0x1465964u + 4u * static_cast<uint32_t>(index), 4);
    return v;
}

uint16_t gameButton(int index)
{
    // The entry is the game's own button number (round M3's dump: 0 L2, 1 R2, 2 L1, 3 R1, 4 Triangle, 5 Circle, 6 Cross,
    // 7 Square, 8 SELECT, 9 L3, 10 R3, 11 START, 12 up, 13 right, 14 down, 15 left: the bits of the pad's two button bytes,
    // the second first): its PS2 mask (data[2] | data[3] << 8). Anything else: 0 (that action is left as the game has it).
    const uint32_t n = gameButtonRaw(index);
    if (n > 15u)
        return 0;
    return static_cast<uint16_t>(n < 8u ? 1u << (n + 8u) : 1u << (n - 8u));
}

uint16_t resumePause()
{
    // A resume (ps2_resume's count) with the option on: START held for 8 pad reads at the first read in play after it.
    static uint32_t seen = ps2_resume::gen();
    static int hold = 0;
    static const double testAt = [] { const char *e = ps2_diag::env("SOTC_M3_RESUME_AT"); return e ? std::atof(e) : -1.0; }();
    static bool testDone = false;
    static const auto start = std::chrono::steady_clock::now();
    uint32_t now = ps2_resume::gen();
    bool fake = false;
    if (testAt >= 0 && !testDone && std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count() >= testAt)
    {
        testDone = fake = true;
        std::fprintf(stderr, "[m3] SOTC_M3_RESUME_AT: a resume, as the Vita's\n");
    }
    if (now != seen || fake)
    {
        seen = now;
        if (hostmenu::settings().pauseOnSuspend.load(std::memory_order_relaxed))
            hold = -1; // armed: at the next read in play
    }
    if (hold == -1 && inPlay())
    {
        hold = 8;
        std::fprintf(stderr, "[m3] back from a suspend in play: the pause map opened (Pause when the Vita suspends)\n");
    }
    if (hold > 0)
    {
        --hold;
        return 0x0008u; // START
    }
    return 0;
}

void requestRestart()
{
    g_restart = true;
#if defined(__vita__)
    // The Vita: the reload at once, from the game thread, before anything is torn down (the loop's end lets the renderer
    // thread run on into freed state: round M3's Vita3K run saw a null write there just before the reload). The settings are
    // saved at each change; the game writes the card only when it saves.
    std::fprintf(stderr, "[m3] restart asked (the restart-only options): the port starts again now\n");
    std::fflush(nullptr);
    const int res = sceAppMgrLoadExec("app0:eboot.bin", nullptr, nullptr);
    for (int i = 0; res >= 0 && i < 50; ++i)
        sceKernelDelayThread(100 * 1000);
    std::fprintf(stderr, "[m3] restart: sceAppMgrLoadExec = 0x%08X (the loop's end tries again)\n", static_cast<unsigned>(res));
#else
    std::fprintf(stderr, "[m3] restart asked (the restart-only options): the game ends its loop, then the port starts again\n");
#endif
}
bool restartRequested() { return g_restart.load(std::memory_order_relaxed); }

void restartNow(int argc, char **argv)
{
    if (!g_restart)
        return;
    std::fprintf(stderr, "[m3] restart: starting the port again\n");
    std::fflush(nullptr);
#if defined(__vita__)
    const int res = sceAppMgrLoadExec("app0:eboot.bin", nullptr, nullptr);
    // (an accepted call may return first while the switch is under way, as the updater's: wait for it)
    for (int i = 0; res >= 0 && i < 50; ++i)
        sceKernelDelayThread(100 * 1000);
    std::fprintf(stderr, "[m3] restart: sceAppMgrLoadExec = 0x%08X\n", static_cast<unsigned>(res));
#elif defined(PLATFORM_IOS)
    (void)argc;
    (void)argv;
    std::fprintf(stderr, "[m3] restart: iOS does not allow execv(); reopen the app to apply restart-only options\n");
#else
    (void)argc;
    char path[4096] = {};
#if defined(__APPLE__)
    uint32_t size = sizeof(path);
    if (_NSGetExecutablePath(path, &size) != 0)
        std::strncpy(path, argv[0], sizeof(path) - 1);
#else
    std::strncpy(path, argv[0], sizeof(path) - 1);
#endif
    execv(path, argv);
    std::fprintf(stderr, "[m3] restart: exec of %s failed\n", path);
#endif
}
}
