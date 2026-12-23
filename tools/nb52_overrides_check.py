#!/usr/bin/env python3
"""nb52_overrides_check.py (round NB52 fork B): game/overrides/sotc_overrides.cpp's hooks, old (5f2945fc) vs new (work tree).

Both texts are cut from their files (includes and the registration macro dropped, sotc_decomp::idleTurn / gamecoreEntered made
plain functions, the wall clock of the frame release replaced by a scripted one) and compiled into one host program (clang -O2),
each in its own namespace, each over its own 32 MB RAM (+ 64 KB guard) and 16 KB scratchpad, in the release environment
(ps2_diag::env a constant nullptr, SOTC_NATIVE=1 as the Vita sets it, no other switch). Two builds: the Vita paths (__vita__)
and the host (Mac) paths.

The runtime is a mock with the methods the file calls: every scheduler / memory / interrupt call is an event hashed into the
side's log, and every answer (eeCycle, ready threads, semaphores, the draw paths' idle tests, wakeups...) comes from a script
both sides draw from in the same order. The guest functions in the table are recorders: target, a0-a3, ra, sp into the log,
then v0 / v1 and a RAM word from the script. Each case: the kernel records (idle queue 0x1fc870, frame box 0x26d9a8, a chain
of thread records, the message semaphore id), the rap mode / scale table, the draw environment, a 1 MB copy window, the RAM's
last 128 KB, the scratchpad set at random (both sides alike); then 12 calls through each side's function table (the hooked
addresses, the wrapped ones, iosRecvMsg / gpReleaseFrame / iosMallocAlign / NoCheck / iosFree, the GAMECORE entry) or of
idleTurn, with outside activity (the boxes' sender lists, dt) between them. After every call: the whole guest context (GPRs,
FPRs, pc), the event log's hash and the host state (g_paceSeq, the move serial, the garbage pass's byte count) must be equal;
after every case the RAM regions, the scratchpad, and every 32nd case all 32 MB.

Intended differences (not compared): the word 0x1e10ec (iosCheckDrawFinish's poll counter: no code reads it, the new hook
no longer keeps it). Domain: thread records and sender links below 0x1ffffd4 (the new walk stops before a record would run
past the RAM's end; the old one wrapped at 32 MB).

Every block of 250 cases runs in a forked child (all function statics fresh: GAMECORE not entered, the heap's wait armed).

  --cases N   (20000)   --seed S   --mutant K (apply mutant K to the new text)   --bench N (ns a call of the hot hooks)
  --variant vita|mac|both (both)   --keep DIR (write the sources)
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
REV = '5f2945fc'
PATH = 'game/overrides/sotc_overrides.cpp'

MUTANTS = {
    1: ('scheduler.hasReadyBetween(game->currentPriority + 1, kIdlePriority - 1)', 'scheduler.hasReadyBetween(game->currentPriority + 1, kIdlePriority)'),
    2: (' ||\n        load<uint32_t>(rdram, kIdleQueue + offsetof(IosMsgBox, receiving)) != 0u)', ')'),
    3: ('                std::memcpy(spr, from + (chunks - 1u) * 0x4000u, last);\n', ''),
    4: ('return busTicks(runtime) & ~0xFFFFull;', 'return busTicks(runtime) & ~0xFFFull;'),
    5: ('size == 0x0020AEA8u', 'size == 0x0020AEA0u'),
    6: ('same ? 0u : 0x60u, 0x14u', 'same ? 0u : 0x40u, 0x14u'),
    7: ('const uint32_t offset = sadr & 0x3FF0u;', 'const uint32_t offset = sadr & 0x3FFFu;'),
    8: ('        sender = thread.nextSender;\n', '        sender = 0u;\n'),
    9: ('dt > 0.0f && dt < 4.0f', 'dt > 0.0f && dt < 2.0f'),
    10: ('            std::memcpy(ram + kRapMode, &mode, 4); // the mode its readers scale by\n', ''),
    11: ('            return 1u;\n#else\n            return runtime.memory().hostDrawPathsIdle()', '            return 0u;\n#else\n            return runtime.memory().hostDrawPathsIdle()'),
    12: ('            std::memcpy(c.spr, c.mem, c.bytes);\n', '            std::memcpy(c.mem, c.spr, c.bytes);\n'),
    13: ('(dstOff <= srcOff || dstOff >= srcOff + total)', '(dstOff <= srcOff || dstOff > srcOff + total + 16u)'),
    14: ('                (static_cast<uint64_t>(dw - 1) << 16) | (static_cast<uint64_t>(dh - 1) << 48), 0x40u,',
         '                (static_cast<uint64_t>(dw) << 16) | (static_cast<uint64_t>(dh - 1) << 48), 0x40u,'),
    15: ('load<uint32_t>(rdram, kFrameBox + offsetof(IosMsgBox, senders)) == 0u', 'load<uint32_t>(rdram, kFrameBox + offsetof(IosMsgBox, receiving)) == 0u'),
    16: ('            runtime.memory().hostStopEeTimer(2); // T2\'s handler (0x1109d0): no alarms on T2 any more\n            return 0u;',
         '            runtime.memory().hostStopEeTimer(2); // T2\'s handler (0x1109d0): no alarms on T2 any more\n            return 1u;'),
}


def cut(text, tag):
    out = []
    for line in text.split('\n'):
        if line.startswith('#include'):
            continue
        if line.startswith('PS2_REGISTER_GAME_OVERRIDE'):
            continue
        if line.startswith('void installSotcNative'):
            continue
        out.append(line)
    s = '\n'.join(out)
    s = s.replace('namespace sotc_decomp\n{\n    bool gamecoreEntered() { return g_gamecoreEntered; }\n}', '')
    s = s.replace('void sotc_decomp::idleTurn(', 'void idleTurn(')
    s = s.replace('return std::chrono::duration<double>(std::chrono::steady_clock::now().time_since_epoch()).count();', 'return mockWall();')
    s = s.replace('extern "C" void ps2x_vita_pace_release(uint32_t seq, uint32_t prevDtUs); // raylib_vita.cpp (round 110)', '')
    assert 'void idleTurn(' in s and 'mockWall()' in s, tag
    return 'namespace %s\n{\n%s\n}\n' % (tag, s)


MOCK = r'''
#include <cstdint>
#include <cstring>
#include <cstdio>
#include <cstdlib>
#include <cstddef>
#include <cmath>
#include <atomic>
#include <chrono>
#include <iostream>
#include <algorithm>
#include <array>
#include <utility>
#include <map>
#include <vector>
#include <sstream>
#include <string>
#include <functional>
#include <unordered_map>
#include <sys/wait.h>
#include <unistd.h>

// ---- guest context and its macros (ps2_runtime_macros.h's definitions)
struct alignas(16) Q128 { uint64_t lo, hi; };
struct R5900Context
{
    Q128 r[32];
    uint32_t pc;
    float f[32];
    uint32_t vu0_vpu_stat;
};
typedef uint32_t __attribute__((may_alias, aligned(16))) Ps2GprWord;
typedef uint64_t __attribute__((may_alias, aligned(16))) Ps2GprDword;
static inline uint32_t Ps2GprU32(const R5900Context *ctx, int reg) { return *reinterpret_cast<const Ps2GprWord *>(&ctx->r[reg]); }
static inline uint64_t Ps2GprU64(const R5900Context *ctx, int reg) { return *reinterpret_cast<const Ps2GprDword *>(&ctx->r[reg]); }
static inline void Ps2SetGpr64(R5900Context *ctx, int reg, uint64_t v)
{
    if (reg != 0)
        *reinterpret_cast<Ps2GprDword *>(&ctx->r[reg]) = v;
}
#define GPR_U32(ctx_ptr, reg_idx) ((reg_idx == 0) ? 0U : Ps2GprU32((ctx_ptr), (reg_idx)))
#define GPR_U64(ctx_ptr, reg_idx) ((reg_idx == 0) ? 0ULL : Ps2GprU64((ctx_ptr), (reg_idx)))
#define SET_GPR_U64(ctx_ptr, reg_idx, val) Ps2SetGpr64((ctx_ptr), (reg_idx), static_cast<uint64_t>(val))

// ---- guest memory (runtime/ps2_memory.h's definitions)
constexpr uint32_t PS2_RAM_SIZE = 32u * 1024u * 1024u;
constexpr uint32_t PS2_RAM_MASK = PS2_RAM_SIZE - 1u;
constexpr uint32_t PS2_SCRATCHPAD_BASE = 0x70000000u, PS2_SCRATCHPAD_SIZE = 0x4000u;
static uint8_t *g_sprHost = nullptr;
inline uint8_t *ps2GetScratchpadHostPtr() { return g_sprHost; }
inline bool ps2IsScratchpadAddress(uint32_t addr)
{
    if (addr >= PS2_SCRATCHPAD_BASE && addr < (PS2_SCRATCHPAD_BASE + PS2_SCRATCHPAD_SIZE))
        return true;
    if ((addr & 0x80000000u) != 0u)
    {
        const uint32_t lower = addr & 0x7FFFFFFFu;
        return lower >= PS2_SCRATCHPAD_BASE && lower < (PS2_SCRATCHPAD_BASE + PS2_SCRATCHPAD_SIZE);
    }
    return false;
}
inline uint32_t ps2ScratchpadOffset(uint32_t addr)
{
    if (addr >= PS2_SCRATCHPAD_BASE && addr < (PS2_SCRATCHPAD_BASE + PS2_SCRATCHPAD_SIZE))
        return addr - PS2_SCRATCHPAD_BASE;
    return (addr & 0x7FFFFFFFu) - PS2_SCRATCHPAD_BASE;
}
inline bool ps2ResolveGuestPointer(uint32_t addr, uint32_t &offset, bool &scratch)
{
    if (ps2IsScratchpadAddress(addr))
    {
        scratch = true;
        offset = ps2ScratchpadOffset(addr);
        return true;
    }
    uint32_t phys = 0;
    if (addr < 0x20000000u)
        phys = addr;
    else if ((addr >= 0x20000000u && addr < 0x40000000u) || (addr >= 0x80000000u && addr < 0xC0000000u))
        phys = addr & 0x1FFFFFFFu;
    if (phys >= PS2_RAM_SIZE)
        phys &= PS2_RAM_MASK;
    scratch = false;
    offset = phys;
    return true;
}
inline uint8_t *getMemPtr(uint8_t *rdram, uint32_t addr)
{
    if (rdram == nullptr)
        return nullptr;
    uint32_t offset = 0;
    bool scratch = false;
    if (!ps2ResolveGuestPointer(addr, offset, scratch))
        return nullptr;
    if (scratch)
    {
        uint8_t *scratchpad = ps2GetScratchpadHostPtr();
        return scratchpad ? (scratchpad + offset) : nullptr;
    }
    return rdram + offset;
}
inline bool g_ps2WatchWriteEnabled = false;
inline bool g_ps2LogAllWrites = false;

// ---- the event log and the script
static uint64_t g_h = 0;     // the side's event hash
static uint64_t g_rng = 0;   // the script (both sides draw the same sequence)
static uint64_t g_nEv = 0;
static inline void ev(uint64_t a, uint64_t b = 0, uint64_t c = 0, uint64_t d = 0, uint64_t e = 0, uint64_t f = 0, uint64_t g = 0)
{
    const uint64_t v[7] = {a, b, c, d, e, f, g};
    for (uint64_t x : v)
    {
        g_h ^= x + 0x9E3779B97F4A7C15ull + (g_h << 6) + (g_h >> 2);
        g_h *= 0x100000001B3ull;
    }
    ++g_nEv;
}
static inline uint64_t script()
{
    g_rng ^= g_rng << 13;
    g_rng ^= g_rng >> 7;
    g_rng ^= g_rng << 17;
    return g_rng;
}
static double g_wall = 0.0;
static inline double mockWall() { return g_wall; }

namespace ps2_diag
{
    constexpr bool kRelease = true;
    constexpr const char *env(const char *) { return nullptr; }
}
namespace ps2_stats
{
    inline std::atomic<uint64_t> vif1Chains{0};
    inline void bootMark(const char *) { ev(0xB007); }
}
namespace native_renderer
{
    inline std::atomic<uint32_t> g_paceSeq{0};
}
extern "C" void ps2x_vita_pace_release(uint32_t seq, uint32_t prevDtUs) { ev(0x9ACE, seq, prevDtUs); }

struct GuestThread
{
    int currentPriority = 0;
};
struct EeSemaphore
{
    int id = 0;
    int count = 0;
};
class EeScheduler
{
public:
    GuestThread m_thread;
    EeSemaphore m_sema;
    void enableHostClockSync() { ev(0xC10C); }
    bool n5IdleYield() { ev(0x1D1E); return script() % 3u == 0u; }
    void idleWait() { ev(0x1D1F); }
    int gameThread() const noexcept { return static_cast<int>(script() % 4u); }
    const GuestThread *thread(int id) const
    {
        ev(0x7E4D, id);
        const uint64_t r = script();
        if (r % 5u == 0u)
            return nullptr;
        const_cast<GuestThread &>(m_thread).currentPriority = static_cast<int>((r >> 8) % 140u);
        return &m_thread;
    }
    bool hasReadyBetween(int first, int last) const noexcept { ev(0x4EAD, first, last); return script() % 2u == 0u; }
    const EeSemaphore *semaphore(int id) const
    {
        ev(0x5E3A, static_cast<uint32_t>(id));
        const uint64_t r = script();
        if (r % 6u == 0u)
            return nullptr;
        const_cast<EeSemaphore &>(m_sema).count = static_cast<int>((r >> 8) % 4u) - 1;
        return &m_sema;
    }
    int wakeupThread(int id, bool safe) { ev(0x3A4E, static_cast<uint32_t>(id), safe); return script() % 4u == 0u ? -1 : 0; }
    void delayCurrent(uint32_t us, std::function<void(R5900Context &)> completion = {})
    {
        ev(0xDE1A, us);
        R5900Context resume{};
        for (int i = 0; i < 32; ++i)
            resume.r[i] = {script(), script()};
        resume.r[0] = {0, 0};
        if (completion)
            completion(resume);
        ev(0xDE1B, resume.r[2].lo, resume.r[2].hi, resume.pc);
    }
    uint64_t eeCycle() const noexcept { const uint64_t c = script() >> 20; ev(0xEEC, c); return c; }
};
class PS2Memory
{
public:
    static constexpr int kJoinPoll = 3;
    uint8_t *m_spr = nullptr;
    void hostStopEeTimer(size_t i) { ev(0x570B, i); }
    uint8_t *getScratchpad() { return m_spr; }
    bool displayJoin(int reason) { ev(0x101E, reason); return true; }
    void displayKick() { ev(0x41C4); }
    void hostDmaStart(uint32_t base, uint32_t chcr, uint32_t madr, uint32_t qwc, uint32_t tadr) { ev(0xD3A, base, chcr, madr, qwc, tadr); }
    bool hostDrawPathsIdle() { ev(0x1D7E); return script() % 4u != 0u; }
    bool hostChannelBusy(uint32_t base) { ev(0xB5E, base); return script() % 3u == 0u; }
};
namespace ps2x::iop
{
    struct IopSubsystem
    {
        void enterNativeMode() { ev(0x10B); }
    };
}
class PS2Runtime;
using HostFn = void (*)(uint8_t *, R5900Context *, PS2Runtime *);
class PS2Runtime
{
public:
    using RecompiledFunction = HostFn;
    std::unordered_map<uint32_t, HostFn> table;
    EeScheduler sched;
    PS2Memory mem;
    ps2x::iop::IopSubsystem iop;
    uint8_t *ram = nullptr;
    void (*onWait)(PS2Runtime *) = nullptr;
    bool hasFunction(uint32_t a) const { return table.count(a) != 0; }
    HostFn lookupFunction(uint32_t a) const { return table.at(a); }
    void registerFunction(uint32_t a, HostFn f) { table[a] = f; }
    EeScheduler &eeScheduler() { return sched; }
    PS2Memory &memory() { return mem; }
    ps2x::iop::IopSubsystem *iopSubsystem() { return &iop; }
    void raiseGsInterrupt(uint8_t *) { ev(0x65); }
    void eeWaitVSyncTicks(uint32_t n)
    {
        ev(0x7B1A, n);
        if (onWait)
            onWait(this);
    }
};
// ---- the other installers and the decomp's host state
namespace ps2_lean { inline void install(PS2Runtime &) { ev(0x1EA4); } }
namespace a9sweep { inline void init() { ev(0xA95); } }
namespace world_shapes { inline void watchFiles(PS2Runtime &) { ev(0x3A7); } }
namespace sotc_replay { inline void install(PS2Runtime &) { ev(0x4E9); } }
namespace sotc_prof { inline void install(PS2Runtime &) { ev(0x940F); } }
void installSotcNative(PS2Runtime &) { ev(0x1A7); }
void installSotcNativeLate(PS2Runtime &) { ev(0x1A8); }
namespace sotc_decomp
{
    inline uint32_t g_guestMoveSerial = 0;
    inline void (*g_beforeGuestMove)() = nullptr;
    inline void (*g_afterGuestMove)(uint32_t, uint32_t, uint32_t) = nullptr;
    struct GcStats { uint64_t bytes = 0; };
    inline GcStats g_gcStats;
    inline void noteGuestMove(uint32_t s, uint32_t d, uint32_t n) { ev(0x40E, s, d, n); }
    inline void install(PS2Runtime &) { ev(0xDEC); }
}
namespace t4b_hooks { inline void moved(const PS2Runtime *, uint32_t s, uint32_t n) { ev(0x74B, s, n); } }
'''

HARNESS = r'''
// ---- the harness
static void beforeMove() { ev(0xBEF); }
static void afterMove(uint32_t s, uint32_t d, uint32_t n) { ev(0xAF7, s, d, n); }

constexpr uint32_t kGuestFns[] = {
    0x001B1138u, 0x001C8078u, 0x001AFFD8u, 0x001B00F0u, 0x001B0328u, 0x01344788u,
    0x001AD460u, 0x001AD850u, 0x00107A08u, 0x00110670u, 0x00110C78u, 0x00110CC8u, 0x001109D0u, 0x001AD528u, 0x001AD510u,
    0x001AD628u, 0x001AD658u, 0x001C35E8u, 0x001B2A18u, 0x001B2A80u, 0x001AD958u, 0x001C2570u, 0x001C2A78u, 0x001C19C0u,
};
constexpr int kNFns = sizeof(kGuestFns) / sizeof(kGuestFns[0]);
constexpr uint32_t kTest = 0x00300000u; // the recorders' RAM writes land in [kTest, kTest + 64 KB)
constexpr uint32_t kWin = 0x00400000u, kWinSize = 0x00100000u, kTail = PS2_RAM_SIZE - 0x20000u, kGuard = 0x10000u;

template <int I>
void guestRec(uint8_t *ram, R5900Context *c, PS2Runtime *)
{
    ev(0x6E57, kGuestFns[I], GPR_U64(c, 4), GPR_U64(c, 5), GPR_U64(c, 6), GPR_U64(c, 7), (uint64_t)GPR_U32(c, 31) << 32 | GPR_U32(c, 29));
    SET_GPR_U64(c, 2, script());
    SET_GPR_U64(c, 3, script());
    const uint64_t r = script();
    const uint32_t v = static_cast<uint32_t>(r >> 32);
    std::memcpy(ram + kTest + ((r & 0xFFFCu)), &v, 4);
    if (kGuestFns[I] == 0x001B1138u && (r >> 16) % 4u == 0u) // a receive: the idle queue's senders taken
        std::memset(ram + 0x001FC870u + 0x18u, 0, 4);
    c->pc = GPR_U32(c, 31);
}
template <int... I>
constexpr std::array<HostFn, sizeof...(I)> recs(std::integer_sequence<int, I...>) { return {&guestRec<I>...}; }
static const auto kRecs = recs(std::make_integer_sequence<int, kNFns>{});

struct Side
{
    uint8_t *ram;
    uint8_t spr[0x14000]; // the scratchpad (16 KB) and slack: a guest copy from a scratchpad address may run past its end
    PS2Runtime rt;
    void (*apply)(PS2Runtime &);
    void (*idle)(uint8_t *, PS2Runtime *);
};
static Side *g_cur = nullptr;
static void onWait(PS2Runtime *rt)
{
    // Another thread runs during the VBlank wait: now and then the boot's GAMECORE image allocation (or the entry).
    const uint64_t r = script();
    if (r % 3u != 0u)
        return;
    R5900Context c{};
    for (int i = 1; i < 32; ++i)
        c.r[i] = {script(), script()};
    if ((r >> 8) % 5u == 0u)
    {
        c.r[31] = {0x00100000u, 0};
        rt->table.at(0x01344788u)(rt->ram, &c, rt);
        return;
    }
    c.r[31] = {(r >> 16) % 4u ? 0x001B5558u : 0x001B5560u, 0};
    c.r[5] = {(r >> 24) % 4u ? 0x0020AEA8u : 0x0020AEB8u, 0};
    rt->table.at(0x001AFFD8u)(rt->ram, &c, rt);
}

struct Rng
{
    uint64_t s;
    uint64_t next() { s ^= s << 13; s ^= s >> 7; s ^= s << 17; return s; }
    uint32_t u32() { return static_cast<uint32_t>(next() >> 16); }
    uint32_t below(uint32_t n) { return static_cast<uint32_t>((next() >> 11) % n); }
};
static void put32(Side &s, uint32_t a, uint32_t v) { std::memcpy(s.ram + a, &v, 4); }
static void putf(Side &s, uint32_t a, float v) { std::memcpy(s.ram + a, &v, 4); }

static uint32_t threadAddr(Rng &g) { return 0x00100000u + g.below(0x4000u) * 0x40u; }
static uint32_t senderLink(Rng &g)
{
    switch (g.below(8))
    {
    case 0: return 0u;
    case 1: return g.u32() % 0x1FFFFD0u;                 // garbage (aligned or not) inside the RAM
    case 2: return 0x02000000u + g.u32() % 0x1000000u;  // past the RAM: the walk's end
    default: return threadAddr(g);
    }
}
static void initCase(Side &s, Rng g, bool full)
{
    // the kernel records
    for (uint32_t box : {0x001FC870u, 0x0026D9A8u})
    {
        for (uint32_t o = 0; o < 0x20u; o += 4)
            put32(s, box + o, g.below(3) ? 0u : g.u32());
        put32(s, box + 0x18u, g.below(4) ? threadAddr(g) : senderLink(g));
    }
    for (int i = 0; i < 48; ++i)
    {
        const uint32_t t = threadAddr(g);
        put32(s, t + 4u, g.below(4) ? g.below(64) : g.u32());
        put32(s, t + 0x28u, senderLink(g));
    }
    put32(s, 0x001E0BE8u, g.below(4) ? g.below(16) : g.u32());
    const float dts[] = {0.0f, 1.0f / 30, 1.0f / 60, 0.05f, 3.99f, 4.0f, -1.0f, 1e-7f};
    putf(s, 0x014657D0u, g.below(3) ? dts[g.below(8)] : static_cast<float>(g.u32()) / 1e6f);
    // the rap counter's mode and scale table
    put32(s, 0x001E0BD4u, g.below(4) ? g.below(4) : g.u32() % 64u);
    for (uint32_t o = 0; o < 0x100u; o += 4)
        putf(s, 0x001E0BD8u + o, g.below(8) ? 1.0f + g.below(1000) : static_cast<float>(static_cast<int32_t>(g.u32())));
    // the draw environment
    const int32_t sizes[] = {640, 448, 512, 256, 320, 224, 64, 1024};
    int32_t dw = sizes[g.below(8)], dh = sizes[g.below(8)], sw = dw, sh = dh;
    if (g.below(2))
        sw = sizes[g.below(8)], sh = sizes[g.below(8)];
    if (!g.below(6))
        dw = static_cast<int32_t>(g.u32() % 4096u), sw = static_cast<int32_t>(g.u32() % 4096u);
    put32(s, 0x00213810u, dw), put32(s, 0x00213814u, dh), put32(s, 0x00213818u, sw), put32(s, 0x0021381Cu, sh);
    for (uint32_t o = 0; o < 0x100u; o += 4)
        put32(s, 0x00213710u + o, g.u32());
    put32(s, 0x001E10ECu, g.u32());
    // the copy window, the RAM's end (+ guard), the scratchpad, the recorders' area
    Rng f{g.next() | 1u};
    for (uint32_t o = 0; o < kWinSize; o += 8)
    {
        const uint64_t v = f.next();
        std::memcpy(s.ram + kWin + o, &v, 8);
    }
    for (uint32_t o = 0; o < 0x20000u + kGuard; o += 8)
    {
        const uint64_t v = f.next();
        std::memcpy(s.ram + kTail + o, &v, 8);
    }
    for (uint32_t o = 0; o < sizeof(s.spr); o += 8)
    {
        const uint64_t v = f.next();
        std::memcpy(s.spr + o, &v, 8);
    }
    (void)full;
}

struct Call
{
    int kind; // 0: through the table at addr; 1: idleTurn; 2: outside activity
    uint32_t addr;
    uint64_t script;
    double wall;
    R5900Context ctx;
};
static uint32_t copyAddr(Rng &g)
{
    switch (g.below(10))
    {
    case 0: return 0x70000000u + (g.u32() & 0x3FF0u);             // the scratchpad
    case 1: return 0x80000000u | (kWin + (g.u32() % kWinSize & ~15u)); // KSEG0
    case 2: return kTail + (g.u32() % 0x20000u & ~15u);           // near the RAM's end
    default: return kWin + (g.u32() % kWinSize & ~15u);
    }
}
static Call makeCall(Rng &g)
{
    Call c{};
    for (int i = 1; i < 32; ++i)
        c.ctx.r[i] = {g.next(), g.next()};
    for (int i = 0; i < 32; ++i)
        c.ctx.f[i] = static_cast<float>(g.u32());
    c.ctx.pc = g.u32();
    c.ctx.r[29] = {0x01F00000u + (g.u32() & 0xFFF0u), 0};
    c.script = g.next() | 1u;
    c.kind = 0;
    auto a = [&](int r, uint64_t v) { c.ctx.r[r].lo = v; };
    const uint32_t pick = g.below(100);
    if (pick < 8)
    {
        c.kind = 1;
        return c;
    }
    if (pick < 16)
    {
        c.kind = 2;
        return c;
    }
    if (pick < 17)
        c.addr = 0x01344788u;
    else if (pick < 28)
    {
        c.addr = 0x001B1138u;
        a(4, g.below(10) < 7 ? 0x001FC870u : g.u32());
        a(6, g.below(10) < 7 ? 0u : g.u32() % 3u);
        if (!g.below(4))
            c.ctx.r[4].hi = g.next(), c.ctx.r[6].hi = g.next();
    }
    else if (pick < 38)
        c.addr = 0x001C8078u;
    else if (pick < 48)
    {
        const uint32_t which = g.below(4);
        c.addr = which < 2 ? 0x001AFFD8u : which == 2 ? 0x001B00F0u : 0x001B0328u;
        const uint32_t ras[] = {0x001C8828u, 0x001B5558u, 0x001B5560u, 0x00100000u};
        a(31, ras[g.below(4)]);
        a(5, g.below(2) ? 0x0020AEA8u : g.u32());
    }
    else
    {
        const uint32_t sys[] = {0x001AD460u, 0x001AD850u, 0x00107A08u, 0x00110670u, 0x00110C78u, 0x00110CC8u, 0x001109D0u, 0x001AD528u,
                                0x001AD510u, 0x001AD628u, 0x001AD658u, 0x001C35E8u, 0x001B2A18u, 0x001B2A80u, 0x001AD958u, 0x001C2570u,
                                0x001C2A78u, 0x001C19C0u, 0x001B2A18u, 0x001B2A80u, 0x001AD958u, 0x001AD958u};
        c.addr = sys[g.below(sizeof(sys) / 4)];
        if (c.addr == 0x001AD628u)
            a(4, g.below(4) ? g.below(4) : g.u32() % 64u);
        if (c.addr == 0x001B2A18u || c.addr == 0x001B2A80u)
        {
            a(4, copyAddr(g));
            a(5, g.below(3) ? g.below(0x500u) : g.u32());
            a(6, g.below(2) ? (g.u32() & 0x3FF0u) : g.u32());
        }
        if (c.addr == 0x001AD958u)
        {
            const uint32_t src = copyAddr(g);
            uint32_t dst = copyAddr(g);
            if (g.below(3) == 0) // near the source: overlaps both ways
                dst = src + ((g.u32() % 0x8000u) & ~15u) - 0x4000u;
            a(4, dst);
            a(5, src);
            a(6, g.below(6) ? (g.below(0x10000u) & ~15u) | (g.below(4) ? 0u : g.below(16)) : g.below(3) * 0x4000u + g.below(3) * 16u);
        }
        if (c.addr == 0x001C2570u)
            a(4, g.u32());
    }
    return c;
}
static void outside(Side &s, Rng g)
{
    // the guest's own activity between the calls: senders park / leave, the frame's dt changes
    const uint32_t box = g.below(2) ? 0x001FC870u : 0x0026D9A8u;
    put32(s, box + 0x18u, g.below(3) ? threadAddr(g) : senderLink(g));
    if (!g.below(3))
        put32(s, box + 0x14u, g.below(2) ? 0u : g.u32());
    if (!g.below(4))
        put32(s, box, g.below(2) ? 0u : g.u32());
    if (!g.below(3))
        putf(s, 0x014657D0u, static_cast<float>(g.below(5000)) / 1000.0f);
}

struct Host
{
    uint32_t pace, serial;
    uint64_t gc;
};
static Host hostNow() { return {native_renderer::g_paceSeq.load(), sotc_decomp::g_guestMoveSerial, sotc_decomp::g_gcStats.bytes}; }
static void hostSet(const Host &h)
{
    native_renderer::g_paceSeq.store(h.pace);
    sotc_decomp::g_guestMoveSerial = h.serial;
    sotc_decomp::g_gcStats.bytes = h.gc;
}

static uint64_t runOne(Side &s, const Call &c, R5900Context &out, Rng outsideRng)
{
    g_cur = &s;
    g_sprHost = s.spr;
    g_h = 0x1234;
    g_rng = c.script;
    g_wall = c.wall;
    out = c.ctx;
    if (c.kind == 0)
        s.rt.table.at(c.addr)(s.ram, &out, &s.rt);
    else if (c.kind == 1)
        s.idle(s.ram, &s.rt);
    else
        outside(s, outsideRng);
    return g_h;
}

static bool sameRam(Side &a, Side &b, uint32_t from, uint32_t to, const char *what, int kase)
{
    const uint32_t skip = 0x001E10ECu;
    for (uint32_t base = from; base < to;)
    {
        const uint32_t end = std::min(to, base < skip && skip < to ? skip : to);
        if (end > base && std::memcmp(a.ram + base, b.ram + base, end - base) != 0)
        {
            uint32_t at = base;
            while (a.ram[at] == b.ram[at])
                ++at;
            std::printf("DIFFER case %d: RAM %s at 0x%08x (%02x vs %02x)\n", kase, what, at, a.ram[at], b.ram[at]);
            return false;
        }
        base = end == skip ? skip + 4u : end;
        if (end == to)
            break;
    }
    return true;
}

static int runBlock(Side &o, Side &n, uint64_t seed, int first, int count, bool *anyCase)
{
    int differ = 0;
    // fresh tables, the installers run
    for (Side *s : {&o, &n})
    {
        s->rt.table.clear();
        for (int i = 0; i < kNFns; ++i)
            s->rt.table[kGuestFns[i]] = kRecs[i];
        s->rt.ram = s->ram;
        s->rt.mem.m_spr = s->spr;
        s->rt.onWait = onWait;
    }
    Host h0 = hostNow();
    g_h = 0; g_rng = seed | 1u;
    o.apply(o.rt);
    const uint64_t ho = g_h;
    Host hO = hostNow();
    hostSet(h0);
    g_h = 0; g_rng = seed | 1u;
    n.apply(n.rt);
    if (g_h != ho)
    {
        std::printf("DIFFER install log\n");
        ++differ;
    }
    (void)hO;
    for (int k = first; k < first + count; ++k)
    {
        Rng g{(seed * 0x9E3779B97F4A7C15ull) ^ (static_cast<uint64_t>(k) * 0xD1B54A32D192ED03ull) | 1u};
        g.next();
        const bool full = k % 32 == 0;
        initCase(o, Rng{g.s}, full);
        initCase(n, Rng{g.s}, full);
        g.next();
        if (g.below(3) == 0)
            sotc_decomp::g_beforeGuestMove = beforeMove, sotc_decomp::g_afterGuestMove = afterMove;
        else
            sotc_decomp::g_beforeGuestMove = nullptr, sotc_decomp::g_afterGuestMove = nullptr;
        bool bad = false;
        static double wall = 1000.0;
        for (int i = 0; i < 12 && !bad; ++i)
        {
            Call c = makeCall(g);
            wall += g.below(4) ? 0.004 : 0.02;
            c.wall = wall;
            const Rng outR{g.next() | 1u};
            R5900Context ro, rn;
            const Host before = hostNow();
            const uint64_t lo = runOne(o, c, ro, outR);
            const Host afterO = hostNow();
            hostSet(before);
            const uint64_t ln = runOne(n, c, rn, outR);
            const Host afterN = hostNow();
            if (lo != ln)
                std::printf("DIFFER case %d call %d (kind %d addr 0x%x): event log\n", k, i, c.kind, c.addr), bad = true;
            else if (std::memcmp(&ro, &rn, sizeof(ro)) != 0)
                std::printf("DIFFER case %d call %d (kind %d addr 0x%x): context\n", k, i, c.kind, c.addr), bad = true;
            else if (std::memcmp(&afterO, &afterN, sizeof(Host)) != 0)
                std::printf("DIFFER case %d call %d (kind %d addr 0x%x): host state\n", k, i, c.kind, c.addr), bad = true;
            anyCase[c.kind == 0 ? (c.addr & 0xFFFFu) % 60u : 60 + c.kind] = true;
        }
        if (!bad)
        {
            bad = !sameRam(o, n, 0x001E0000u, 0x001E2000u, "kernel", k) || !sameRam(o, n, 0x001FC000u, 0x00200000u, "idle box", k) ||
                  !sameRam(o, n, 0x0026D000u, 0x0026E000u, "frame box", k) || !sameRam(o, n, 0x00213000u, 0x00214000u, "draw env", k) ||
                  !sameRam(o, n, 0x00100000u, 0x00200000u, "threads", k) || !sameRam(o, n, kTest, kTest + 0x10000u, "recorders", k) ||
                  !sameRam(o, n, kWin, kWin + kWinSize, "window", k) || !sameRam(o, n, kTail, PS2_RAM_SIZE + kGuard, "tail", k) ||
                  !sameRam(o, n, 0x01465000u, 0x01466000u, "dt", k);
            if (!bad && std::memcmp(o.spr, n.spr, sizeof(o.spr)) != 0)
                std::printf("DIFFER case %d: scratchpad\n", k), bad = true;
            if (!bad && k % 32 == 0)
                bad = !sameRam(o, n, 0u, PS2_RAM_SIZE + kGuard, "all", k);
        }
        differ += bad;
        if (bad && differ > 5)
            break;
    }
    return differ;
}

static Side g_old, g_new;
int main(int argc, char **argv)
{
    const int cases = argc > 1 ? std::atoi(argv[1]) : 20000;
    const uint64_t seed = argc > 2 ? std::strtoull(argv[2], nullptr, 0) : 1;
    const int bench = argc > 3 ? std::atoi(argv[3]) : 0;
    setenv("SOTC_NATIVE", "1", 1);
    unsetenv("SOTC_IDLE_TURN");
    unsetenv("PS2X_WATCH_WRITE");
    for (Side *s : {&g_old, &g_new})
        s->ram = static_cast<uint8_t *>(std::calloc(PS2_RAM_SIZE + kGuard, 1));
    g_old.apply = oldv::applySotcOverrides;
    g_old.idle = oldv::idleTurn;
    g_new.apply = newv::applySotcOverrides;
    g_new.idle = newv::idleTurn;
    std::freopen("/dev/null", "w", stderr); // the [h1turn] / [idle-turn] / install lines (the same text both sides)
    if (bench)
    {
        // ns a call of the hot hooks (the best of 6 rounds, the order alternated); the mocks are the same for both.
        struct B { const char *name; int kind; uint32_t addr; uint64_t a4, a5, a6, ra; };
        const B list[] = {
            {"iosRecvMsg idle poll", 0, 0x001B1138u, 0x001FC870u, 0, 0, 0x001AD2A0u},
            {"iosRecvMsg other", 0, 0x001B1138u, 0x0121AF50u, 0, 1, 0x011490F8u},
            {"idleTurn", 1, 0, 0, 0, 0, 0},
            {"gpReleaseFrame", 0, 0x001C8078u, 0, 0, 0, 0x001C8100u},
            {"iosMallocAlign", 0, 0x001AFFD8u, 0, 0x100u, 16, 0x01100000u},
            {"iosFree", 0, 0x001B0328u, 0x00400000u, 0, 0, 0x01100000u},
            {"getTCountExtension", 0, 0x001AD528u, 0, 0, 0, 0x01100000u},
            {"getTCount", 0, 0x001AD510u, 0, 0, 0, 0x01100000u},
            {"GetTimerSystemTime", 0, 0x00110C78u, 0, 0, 0, 0x01100000u},
            {"checkDrawFinish", 0, 0x001C2A78u, 0, 0, 0, 0x01100000u},
            {"chkGpDlTransExec", 0, 0x001C35E8u, 0, 0, 0, 0x01100000u},
            {"memToSpr 1 KB", 0, 0x001B2A18u, 0x00410000u, 64, 0x100u, 0x01100000u},
            {"sprToMem 1 KB", 0, 0x001B2A80u, 0x00410000u, 64, 0x100u, 0x01100000u},
            {"copyViaSpr 4 KB", 0, 0x001AD958u, 0x00400000u, 0x00480000u, 0x1000u, 0x01100000u},
            {"dmaSendPath1", 0, 0x001C2570u, 0x00400000u, 0, 0, 0x01100000u},
            {"copyFrameBuffer", 0, 0x001C19C0u, 0, 0, 0, 0x01100000u},
        };
        bool seen0[64] = {};
        runBlock(g_old, g_new, seed, 0, 1, seen0);
        for (const B &b : list)
        {
            double best[2] = {1e30, 1e30};
            for (int round = 0; round < 6; ++round) // the order alternates: old first, then new first
                for (int k = 0; k < 2; ++k)
                {
                    const int side = (round & 1) ? 1 - k : k;
                    Side &s = side ? g_new : g_old;
                    g_sprHost = s.spr;
                    R5900Context c{};
                    c.r[4] = {b.a4, 0}, c.r[5] = {b.a5, 0}, c.r[6] = {b.a6, 0}, c.r[31] = {b.ra, 0};
                    const HostFn fn = b.kind == 0 ? s.rt.table.at(b.addr) : nullptr;
                    g_rng = 77;
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < bench; ++i)
                    {
                        R5900Context w = c;
                        if (fn)
                            fn(s.ram, &w, &s.rt);
                        else
                            s.idle(s.ram, &s.rt);
                    }
                    const double ns = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / bench;
                    best[side] = std::min(best[side], ns);
                }
            std::printf("bench %-22s old %8.2f ns  new %8.2f ns\n", b.name, best[0], best[1]);
        }
        return 0;
    }
    int differ = 0, done = 0;
    const int block = 250;
    bool seen[64] = {};
    for (int first = 0; first < cases; first += block)
    {
        const int count = std::min(block, cases - first);
        int fd[2];
        if (pipe(fd) != 0)
            return 2;
        const pid_t pid = fork();
        if (pid == 0)
        {
            close(fd[0]);
            bool any[64] = {};
            const int d = runBlock(g_old, g_new, seed + static_cast<uint64_t>(first), first, count, any);
            std::fflush(stdout);
            int msg[65];
            msg[0] = d;
            for (int i = 0; i < 64; ++i)
                msg[1 + i] = any[i];
            (void)!write(fd[1], msg, sizeof(msg));
            _exit(0);
        }
        close(fd[1]);
        int msg[65] = {};
        const ssize_t got = read(fd[0], msg, sizeof(msg));
        close(fd[0]);
        int st = 0;
        waitpid(pid, &st, 0);
        if (got != static_cast<ssize_t>(sizeof(msg)) || !WIFEXITED(st))
        {
            std::printf("DIFFER block %d: the child failed (status %d)\n", first, st);
            ++differ;
            continue;
        }
        differ += msg[0];
        for (int i = 0; i < 64; ++i)
            seen[i] |= msg[1 + i] != 0;
        done += count;
        if (differ > 20)
            break;
    }
    int kinds = 0;
    for (bool b : seen)
        kinds += b;
    std::printf("cases %d, differ %d (call kinds seen %d)\n", done, differ, kinds);
    return differ != 0;
}
'''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', type=int, default=0)
    ap.add_argument('--variant', default='both')
    ap.add_argument('--keep', default='')
    a = ap.parse_args()
    old = subprocess.run(['git', '-C', WT, 'show', '%s:%s' % (REV, PATH)], capture_output=True, text=True, check=True).stdout
    new = open(os.path.join(WT, PATH)).read()
    if a.mutant:
        f, t = MUTANTS[a.mutant]
        assert new.count(f) == 1, 'mutant %d: %d matches' % (a.mutant, new.count(f))
        new = new.replace(f, t)
    src = MOCK + cut(old, 'oldv') + cut(new, 'newv') + HARNESS
    d = a.keep or tempfile.mkdtemp(prefix='nb52b_')
    os.makedirs(d, exist_ok=True)
    rc = 0
    for v in (['vita', 'mac'] if a.variant == 'both' else [a.variant]):
        cpp = os.path.join(d, 'check_%s.cpp' % v)
        exe = os.path.join(d, 'check_%s' % v)
        open(cpp, 'w').write(src)
        flags = ['-D__vita__'] if v == 'vita' else []
        r = subprocess.run(['clang++', '-O2', '-std=gnu++20', '-w'] + flags + [cpp, '-o', exe], capture_output=True, text=True)
        if r.returncode:
            print(r.stderr[-4000:], file=sys.stderr)
            print('%s: compile failed' % v)
            return 3
        r = subprocess.run([exe, str(a.cases), str(a.seed), str(a.bench)], capture_output=True, text=True)
        out = r.stdout.strip().split('\n')
        for line in out[-40:] if a.bench else out[-12:]:
            print('%s: %s' % (v, line))
        rc |= r.returncode
    return rc


if __name__ == '__main__':
    sys.exit(main())
