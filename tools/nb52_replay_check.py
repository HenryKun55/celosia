#!/usr/bin/env python3
"""nb52_replay_check.py (round NB52 fork A): game/overrides/sotc_replay.cpp (the input recorder / replay and its test aids)
rewritten on named records, against the old text.

Old (--old, default the round's base 5f2945fc) and new (the work tree) are cut from their files (the #include lines dropped,
std::this_thread::sleep_for and stderr routed to the harness) and compiled into one host program (clang -O2), each inside
its own namespace, each over its own 32 MB RAM copy, with a dev build's environment (ps2_diag::env reads the process
environment: the switches below are set for both sides alike; the switches the rewrite deleted, SOTC_RIDE_LOG,
SOTC_RIDE_PROBE and SOTC_LD1_*, are never set).

Around the file: the PS2Runtime's function table (install() registers its hooks there; the hooks are called through it),
the guest functions it wraps (the frame-time call calling iosGetTCount through the table with its return address,
FlushPadHistory writing pad words, the VBlank readers, iosGetTCountExtension, the garbage pass, the GP frame release, Agro's
step, a probed function, forced conditions, the surface / CharCol attribute getters) as stubs that log what they see and
change the RAM, sotc_decomp::callGuest a stub that logs the call (a0, f12..f17, ra, sp), answers from a world of records
(AI works, boss works, classes, ...), moves the warped object (gameflowSetPos) and clobbers the scratch registers.

A case (one fork per case, both sides in it, each side's state fresh): a random world (the core globals, the isys link
table and objects, the camera, the pad blocks, the kernel's clocks and frame, the boss / stage tables behind their relocated
code words, boss works with parts and damage) and a random session (20-200 events: ticks, pad flushes, VBlank reads, the
timer reads, garbage passes, frame releases, Agro steps, probe / force / attribute calls, frames passing, marks, RAM changes),
in one of these modes:
  record: SOTC_INPUT_RECORD (a name, or a "dir/" that takes a stamped name), sometimes with SOTC_REC_ROUTE=1 and test aids;
  replay-old / replay-new: a recording made first by the old / the new side (a grandchild process, another session's values)
     replayed by both (the round trip: recorded with the old code, replayed with the new, and vice versa);
  replay-synthetic: a random recording text as older builds wrote it (C / O disc-read lines, V, G, MARK, P, T with and without
     the L field, junk lines);
  aids: no recording, SOTC_TELEPORT (every item kind), _HOLD, _NOAGRO, _SCAN, _LIST, _POS, _OBJS, _PROBE (+ _RET, _DEREF, _OFF,
     _DUMPALL), _PROBE_BOSS (+ _BOSS_GROUP, _GROUPS, _BOSS_DUMP), _FORCE, _WEAKHIT, SOTC_RIDE_STEER / _FLAG, SOTC_POS_LOG,
     SOTC_INPUT_STATE_EVERY, SOTC_REPLAY_WATCH / _TRACE / _SHOTS / _SHOT_TICKS / _HOLD_MS.
Compared: every logged event in order (the stubs' and the guest calls'), the side's stderr text, the files each side wrote
(the recording, its .mcd / .settings.cfg copies), the thread's registers after each event, the whole RAM.

usage: nb52_replay_check.py [--cases N] [--seed S] [--old REV] [--mutant K] [--bench R] [--out DIR] [--keep]
"""
import argparse
import os
import shutil
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
F = 'game/overrides/sotc_replay.cpp'

MUTANTS = {
    1: ('                return b.best[k - 38];', '                return b.best[k - 37];'),
    2: ('            vblanks = live;\n', '\n'),
    3: ('eye[j] = -(m[3][0] * m[j][0] + m[3][1] * m[j][1] + m[3][2] * m[j][2]);', 'eye[j] = -(m[3][0] * m[j][0] + m[3][1] * m[1][j] + m[3][2] * m[j][2]);'),
    4: ('g_garbage[running()] ? frameStart : frameStart + 0x10000000ull', 'g_garbage[running()] ? frameStart : frameStart + 0x1000000ull'),
    5: ('                std::memcpy(slot, object(pl).place, 12);', '                std::memcpy(slot, object(g_horse).place, 12);'),
    6: ('                    t.nextHold = frame + 30u;\n                    g.setPos(player, t.p, 0.0f);', '                    t.nextHold = frame + 31u;\n                    g.setPos(player, t.p, 0.0f);'),
    7: ('if (t.call == 6 && !weakPoint(part) && t.d[1] == 0.0f)', 'if (t.call == 6 && !weakPoint(part))'),
    8: ('                const uint32_t sp = (GPR_U32(ctx, 29) - 0x400u) & ~15u;\n                sotc_decomp::callGuest(rdram, ctx, runtime, fn,',
        '                const uint32_t sp = (GPR_U32(ctx, 29) - 0x300u) & ~15u;\n                sotc_decomp::callGuest(rdram, ctx, runtime, fn,'),
    9: ('rec.check[0], rec.check[1],\n                             rec.check[2]', 'rec.check[0], rec.check[1],\n                             rec.check[1]'),
    10: ('                    p[3] = rec.yaw;', '                    p[3] = rec.place[2];'),
    11: ('            const uint32_t index = handle & 0xFFFFu;', '            const uint32_t index = handle & 0x7FFFu;'),
    12: ('                    kernelClock().loopFrames = g_loopFrames[g_tick - 1u];', '                    (void)0;'),
    13: ('            const uint32_t h = object(player).partner;', '            const uint32_t h = object(player).rider;'),
    15: ('                    t.nextHold = frame + 30u;\n                    g.setPos(player, t.p, 0.0f);', '                    t.nextHold = frame + 30u;\n'),
    14: ('const bool releases = g_mem.p<KernelFrame>(kKernelFrame)->frameBoxSenders != 0u;', 'const bool releases = g_mem.p<KernelFrame>(kKernelFrame)->start != 0u;'),
}

HARNESS_HEAD = r'''
#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <filesystem>
#include <map>
#include <random>
#include <set>
#include <string>
#include <thread>
#include <vector>
#include <fcntl.h>
#include <sys/stat.h>
#include <sys/wait.h>
#include <unistd.h>

struct R5900Context { uint64_t r[32][2]; float f[32]; uint32_t pc; };
#define GPR_U32(c, n) ((n) == 0 ? 0u : (uint32_t)(c)->r[(n)][0])
#define GPR_U64(c, n) ((n) == 0 ? 0ull : (uint64_t)(c)->r[(n)][0])
#define SET_GPR_U32(c, n, v) ((c)->r[(n)][0] = (uint64_t)(int64_t)(int32_t)(uint32_t)(v))
#define SET_GPR_U64(c, n, v) ((c)->r[(n)][0] = (uint64_t)(v))
struct EeSched { int tid = 1; int currentThreadId() const { return tid; } uint64_t currentVSyncTick() const { return 0; } };
class PS2Runtime
{
public:
    typedef void (*RecompiledFunction)(uint8_t *, R5900Context *, PS2Runtime *);
    std::map<uint32_t, RecompiledFunction> table;
    EeSched sched;
    EeSched &eeScheduler() { return sched; }
    bool hasFunction(uint32_t a) const { return table.count(a) != 0; }
    RecompiledFunction lookupFunction(uint32_t a) { return table[a]; }
    void registerFunction(uint32_t a, RecompiledFunction f) { table[a] = f; }
};
namespace ps2_diag { inline const char *env(const char *n) { return std::getenv(n); } }
namespace ps2_stats
{
    inline std::atomic<uint64_t> vif1Chains{0}, vblanks{0}, cdReads{0};
    inline std::atomic<int> snapshotRequest{-1}, markRequests{0};
}
static std::vector<uint64_t> *g_log = nullptr;
static inline void ev(uint64_t a, uint64_t b = 0, uint64_t c = 0) { g_log->push_back(a); g_log->push_back(b); g_log->push_back(c); }
static inline uint32_t fbits(float f) { uint32_t v; std::memcpy(&v, &f, 4); return v; }
static uint64_t shash(const char *s) { uint64_t h = 1469598103934665603ull; for (; *s; ++s) h = (h ^ (uint8_t)*s) * 1099511628211ull; return h; }
namespace hostmenu { inline void notice(const char *t, double s) { ev(100, shash(t), (uint64_t)(s * 10)); } }
struct PSPadBackend
{
    static void setScriptFlag(int k, uint32_t v) { ev(101, (uint64_t)k, v); }
    static void setSteerStick(bool on, float x, float y) { ev(102, on, (uint64_t)fbits(x) << 32 | fbits(y)); }
    static void setSteerButtons(uint16_t m) { ev(103, m); }
};
static bool g_keyM = false;
#define KEY_M 77
inline bool IsKeyDown(int) { return g_keyM; }
void memcardTestSave(uint8_t *, R5900Context *, PS2Runtime *, uint64_t frame) { ev(104, frame); }
template <class D> void harness_sleep(D) { ev(105); }
namespace isys_core
{
    struct Link { uint32_t object, group, param; uint8_t removing, pad; uint16_t groupNext, groupPrev, objectNext, objectPrev, removingNext; };
    static_assert(sizeof(Link) == 0x18, "Link");
    constexpr uint32_t kTable = 0x0021B900u;
}
static std::mt19937_64 g_rng;
static inline uint32_t rnd(uint32_t n) { return n ? (uint32_t)(g_rng() % n) : 0u; }
struct World; static World *g_world = nullptr;
namespace sotc_decomp
{
    inline uint32_t codeWord(const uint8_t *rdram, uint32_t at) { uint32_t v; std::memcpy(&v, rdram + (at & 0x01FFFFFFu), 4); return v; }
    inline uint32_t relocated(const uint8_t *rdram, uint32_t hi, uint32_t lo)
    {
        return (codeWord(rdram, hi) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(codeWord(rdram, lo) & 0xFFFFu)));
    }
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t fn, uint32_t ra, uint32_t sp);
}
extern char **environ;
static FILE *g_sideErr = nullptr;
'''

HARNESS_BODY = r'''
// ---------------------------------------------------------------------------------------------------------------------------
static constexpr uint32_t RAMSZ = 32u << 20, RAMALLOC = RAMSZ + 0x10000u;
static inline void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + a, &v, 4); }
static inline void putf(uint8_t *ram, uint32_t a, float v) { std::memcpy(ram + a, &v, 4); }
static inline uint32_t get32(const uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + a, 4); return v; }
static inline void put64(uint8_t *ram, uint32_t a, uint64_t v) { std::memcpy(ram + a, &v, 8); }

constexpr uint32_t kTick = 0x013455F8u, kFlush = 0x0114B0A8u, kHorseStep = 0x01391E30u, kTCount = 0x001AD510u, kTickRet = 0x0134562Cu;
constexpr uint32_t kVR[4] = {0x001C7D98u, 0x001C7DB0u, 0x001C7DC8u, 0x001C7E30u};
constexpr uint32_t kTCountExt = 0x001AD528u, kLoopRet = 0x001C7CACu, kGarbage = 0x001AFEB0u, kGarbageRet = 0x001C7D1Cu, kGp = 0x001C8078u;
constexpr uint32_t kSurf = 0x01132AF0u, kCharCol = 0x010C1F68u;
constexpr uint32_t kSetPos = 0x013522A0u, kAiWork = 0x013CFAE8u, kGeo = 0x011329C0u, kDmgClass = 0x01166C10u, kFlagChk = 0x0134F030u, kGObj = 0x013536D8u,
                   kRecOf = 0x010F1A20u, kCharaOf = 0x010C0A70u, kScriptOf = 0x01455F80u, kAnimOf = 0x010BA7A8u, kRideFlag = 0x013B5138u;

struct World
{
    std::vector<uint32_t> objs;         // object addresses
    std::vector<uint32_t> handles;      // link indexes of objs
    uint32_t player = 0, horse = 0, boss = 0;
    uint32_t aiSlot = 0, aiSlotZero = 0; // words holding a boss work pointer / 0
    uint32_t work = 0, dmgClass = 0, chara = 0, script = 0, anim = 0, bossRec = 0;
    uint32_t probeFns[4] = {0x01400100u, 0x01400200u, 0x01400300u, 0x01400400u};
};

static float rf(std::mt19937_64 &r)
{
    switch (r() % 10)
    {
    case 0: return 0.0f;
    case 1: return -0.0f;
    case 2: return (float)(int)(r() % 7) - 3.0f;
    case 3: return std::nanf("");
    default: return ((float)(r() % 200001) - 100000.0f) / 37.0f;
    }
}

// A world of records, the same bytes for both sides.
static void makeWorld(uint8_t *ram, World &w, uint64_t seed)
{
    std::mt19937_64 r(seed * 0x9E3779B97F4A7C15ull + 7u);
    // objects: 12, aligned, in 0x800000..0x1800000
    for (int i = 0; i < 12; ++i)
    {
        const uint32_t o = 0x00800000u + (uint32_t)(r() % 0x10000u) * 0x100u;
        w.objs.push_back(o);
        const uint32_t idx = (r() % 4 == 0) ? 0x8000u + (uint32_t)(r() % 0x1000u) : 1u + (uint32_t)(r() % 0x1FF0u);
        w.handles.push_back(idx);
        put32(ram, isys_core::kTable + idx * 24u, o);
        for (uint32_t k = 4; k < 24; k += 4)
            put32(ram, isys_core::kTable + idx * 24u + k, (uint32_t)r());
        put32(ram, o, (uint32_t)r());
        put32(ram, o + 4u, (uint32_t)r());
        ram[o + 8u] = (r() % 4) ? ((r() % 2) ? 9u : 0x16u) : (uint8_t)r();
        for (uint32_t k = 0xA0u; k < 0xACu; k += 4) putf(ram, o + k, rf(r));
        for (uint32_t k = 0x170u; k < 0x17Cu; k += 4) putf(ram, o + k, rf(r));
        for (uint32_t k = 0x180u; k < 0x800u; k += 4) if (r() % 3 == 0) put32(ram, o + k, (r() % 2) ? (uint32_t)r() : fbits(rf(r)));
    }
    w.player = w.objs[0]; w.horse = w.objs[1]; w.boss = w.objs[2];
    // partner / rider
    for (uint32_t o : w.objs)
    {
        const uint32_t c = (uint32_t)(r() % 16);
        put32(ram, o + 0x9E0u, c < 7 ? 0u : c < 13 ? o : c < 15 ? w.horse : (uint32_t)r());
        put32(ram, o + 0x9F0u, (uint32_t)r());
    }
    // core globals
    const uint32_t core = 0x01465650u;
    put64(ram, core, r());
    putf(ram, core + 0x180u, rf(r));
    put32(ram, core + 0x2B0u, (r() % 8) ? (w.handles[0] | ((uint32_t)r() & 0xFFFF0000u)) : 0u);
    put32(ram, core + 0x2B4u, w.handles[1]);
    put32(ram, core + 0x2B8u, (r() % 4) ? w.handles[2] : (r() % 2 ? 0u : w.handles[r() % 12]));
    put32(ram, core + 0x548u, (r() % 4) ? 0u : 1u);
    for (uint32_t a = 0x01465800u; a < 0x01465A00u; a += 4)
        if (a != core + 0x2B0u && a != core + 0x2B4u && a != core + 0x2B8u && r() % 5 == 0)
            put32(ram, a, (r() % 2) ? w.handles[r() % 12] : (uint32_t)(r() % 0x3000u));
    // camera
    const uint32_t ci = (uint32_t)(r() % 4);
    put32(ram, 0x0118FE4Cu, ci);
    const uint32_t cam = (r() % 6) ? 0x00700000u + (uint32_t)(r() % 0x800u) * 0x100u : 0u;
    put32(ram, 0x0122A8F0u + ci * 4u, cam);
    if (cam)
        for (uint32_t k = 0; k < 64; k += 4) putf(ram, cam + 0x5A0u + k, rf(r));
    // pad blocks
    for (uint32_t a = 0x0118D680u; a < 0x0118D680u + 2u * 0xF98u; a += 4) put32(ram, a, (r() % 3) ? (uint32_t)(r() % 4) : (uint32_t)r());
    // kernel clocks and frame
    put32(ram, 0x001E1314u, (uint32_t)r());
    put32(ram, 0x001E1328u, (uint32_t)(r() % 1000));
    put64(ram, 0x0026D990u, r());
    put32(ram, 0x0026D990u + 0x30u, (uint32_t)(r() % 2));
    // tables behind relocations: lui at hi (upper half of the address), addiu at lo (signed low half)
    auto reloc = [&](uint32_t hi, uint32_t lo, uint32_t addr) {
        const uint32_t up = (addr + 0x8000u) >> 16;
        put32(ram, hi, 0x3C000000u | up);
        put32(ram, lo, 0x24000000u | (addr & 0xFFFFu));
    };
    const uint32_t bossTab = 0x00600000u + (uint32_t)(r() % 0x1000u) * 0x10u, recs = 0x00640000u + (uint32_t)(r() % 0x100u) * 0x10u;
    reloc(0x0134A51Cu, 0x0134A528u, bossTab);
    const uint32_t nrec = (uint32_t)(r() % 12);
    put32(ram, bossTab + 0xCu, nrec);
    put32(ram, bossTab + 0x10u, (r() % 6) ? recs : 0u);
    for (uint32_t i = 0; i < 12; ++i)
    {
        const uint32_t b = recs + i * 0xECu;
        for (uint32_t k = 0; k < 0xEC; k += 4) put32(ram, b + k, (r() % 2) ? (uint32_t)(r() % 300) : fbits(rf(r)));
        ram[b + 0x51u] = (uint8_t)(r() % 100);
        put32(ram, b + 0xE8u, (uint32_t)(r() % 4));
    }
    w.bossRec = recs;
    const uint32_t stTab = 0x00660000u, srec = 0x00661000u;
    reloc(0x01365D1Cu, 0x01365D28u, stTab);
    put32(ram, stTab + 0xCu, (uint32_t)(r() % 20));
    put32(ram, stTab + 0x10u, (r() % 5) ? srec : 0u);
    for (uint32_t k = 0; k < 20 * 20; k += 4) put32(ram, srec + k, (r() % 2) ? (uint32_t)r() : fbits(rf(r)));
    const uint32_t recPtrSlot = 0x00670000u, flagWord = 0x00670010u;
    reloc(0x0136FFE8u, 0x0136FFF0u, recPtrSlot);
    reloc(0x013776B4u, 0x013776C0u, flagWord);
    put32(ram, recPtrSlot, (r() % 3) ? 0x00671000u : 0u);
    put32(ram, flagWord, (uint32_t)r());
    // boss work, parts, damage
    w.work = 0x00680000u + (uint32_t)(r() % 0x100u) * 0x100u;
    w.aiSlot = 0x00690000u; w.aiSlotZero = 0x00690010u;
    put32(ram, w.aiSlot, w.work);
    put32(ram, w.aiSlotZero, 0u);
    const uint32_t parts = 0x006A0000u, dmg = 0x006B0000u;
    put32(ram, w.work + 0x10u, (r() % 6) ? parts : 0u);
    putf(ram, w.work + 0x44u, rf(r));
    put32(ram, w.work + 0x48u, (uint32_t)r());
    put32(ram, w.work + 0x54u, (uint32_t)(r() % 20));
    put32(ram, w.work + 0xE8u, (r() % 6) ? dmg : 0u);
    put32(ram, w.work + 0xECu, (uint32_t)(r() % 2));
    for (uint32_t i = 0; i < 20; ++i)
    {
        const uint32_t p = parts + i * 0x58u;
        put32(ram, p, (uint32_t)r());
        putf(ram, p + 0x1Cu, (float)(r() % 1000) / 7.0f);
        put32(ram, p + 0x28u, (r() % 3) ? 0u : (uint32_t)r());
        put32(ram, p + 0x2Cu, (r() % 3) ? 0u : (uint32_t)r());
        putf(ram, dmg + 0x24u + i * 8u, (float)(r() % 1000) / 7.0f);
        putf(ram, dmg + 0x28u + i * 8u, (float)(r() % 1000) / 7.0f);
    }
    w.dmgClass = 0x006C0000u; put32(ram, w.dmgClass, (uint32_t)r()); put32(ram, w.dmgClass + 0x60u, (uint32_t)r());
    w.chara = 0x006D0000u; put32(ram, w.chara + 0x750u, (uint32_t)r()); put32(ram, w.chara + 0x858u, (uint32_t)r());
    w.script = 0x006E0000u; put32(ram, w.script + 0x4160u, (uint32_t)r()); put32(ram, w.script + 0x4170u, (uint32_t)r());
    w.anim = 0x00700000u - 0x100u; put32(ram, w.anim, (uint32_t)r());
    // a probe deref slot inside each object (+0x40)
    for (uint32_t o : w.objs) if (r() % 2) put32(ram, o + 0x40u, w.objs[r() % 12]);
}

// ---- the session -----------------------------------------------------------------------------------------------------------
enum Ev : uint32_t { E_TICK, E_TICKC, E_FLUSH, E_FLUSHC, E_VINTR, E_TEXT, E_GARB, E_GP, E_HORSE, E_PROBE, E_FORCE, E_SURF, E_CHARCOL, E_FRAMES, E_MARK, E_KEY, E_RAM, E_PLACE, E_PARTNER, E_STATS, E_COUNT };
struct Event { uint32_t kind, a, b, c; uint64_t v; float f[3]; };
static std::vector<Event> makeSession(uint64_t seed, World &w)
{
    std::mt19937_64 r(seed * 0xD1B54A32D192ED03ull + 3u);
    std::vector<Event> s;
    const int n = 20 + (int)(r() % (r() % 3 ? 181 : 600));
    s.push_back({E_TICK, 0, 0, 0, r(), {0, 0, 0}});
    for (int i = 0; i < n; ++i)
    {
        Event e{};
        const uint32_t k = (uint32_t)(r() % 100);
        e.kind = k < 14 ? E_TICK : k < 16 ? E_TICKC : k < 28 ? E_FLUSH : k < 29 ? E_FLUSHC : k < 37 ? E_VINTR : k < 41 ? E_TEXT : k < 45 ? E_GARB : k < 52 ? E_GP : k < 64 ? E_HORSE
               : k < 66 ? E_PROBE : k < 68 ? E_FORCE : k < 70 ? E_SURF : k < 72 ? E_CHARCOL : k < 82 ? E_FRAMES : k < 83 ? E_MARK : k < 84 ? E_KEY : k < 90 ? E_RAM : k < 95 ? E_PLACE : k < 97 ? E_PARTNER : E_STATS;
        e.a = (uint32_t)r(); e.b = (uint32_t)r(); e.c = (uint32_t)r(); e.v = r();
        for (float &f : e.f) f = rf(r);
        s.push_back(e);
    }
    return s;
}

static uint8_t *g_cur = nullptr;
static const Event *g_ev = nullptr;
static World *W = nullptr;
static PS2Runtime *g_rt = nullptr;

static void callSlot(uint8_t *ram, R5900Context *c, uint32_t addr)
{
    auto it = g_rt->table.find(addr);
    if (it != g_rt->table.end()) it->second(ram, c, g_rt);
    else ev(999, addr);
}
static void clobber(R5900Context *c, uint64_t salt)
{
    std::mt19937_64 r(salt);
    for (int k : {1, 3, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25}) c->r[k][0] = r();
    for (int k = 0; k < 20; ++k) c->f[k] = (float)(r() % 1000) * 0.5f;
}
// the wrapped guest functions
static void sTick(uint8_t *ram, R5900Context *c, PS2Runtime *)
{
    ev(300, c->pc, GPR_U32(c, 31));
    if (g_ev && g_ev->kind == E_TICK)
    {
        R5900Context keep = *c;
        c->r[31][0] = kTickRet; c->pc = kTCount;
        callSlot(ram, c, kTCount);
        const uint64_t count = c->r[2][0];
        ev(301, count, c->pc);
        *c = keep;
        put64(ram, 0x01465650u, count);
        putf(ram, 0x01465650u + 0x180u, (float)(count % 1000u) / 1000.0f);
    }
}
static void sTCount(uint8_t *, R5900Context *c, PS2Runtime *) { ev(302, GPR_U32(c, 31)); c->r[2][0] = g_ev ? g_ev->v : 0; c->pc = GPR_U32(c, 31); }
static void sFlush(uint8_t *ram, R5900Context *c, PS2Runtime *)
{
    ev(303, c->pc);
    if (!g_ev) return;
    std::mt19937_64 r(g_ev->v);
    const int n = (int)(r() % 6);
    for (int i = 0; i < n; ++i)
    {
        const uint32_t blk = 0x0118D680u + (uint32_t)(r() % 2) * 0xF98u;
        const uint32_t k = (uint32_t)(r() % 4);
        const uint32_t off = k == 0 ? (uint32_t)(r() % 6) * 4u : k == 1 ? 0x54u : k == 2 ? 0xE88u + (uint32_t)(r() % 96) * 4u : (uint32_t)(r() % 0x3E6u) * 4u;
        put32(ram, blk + off, (uint32_t)r());
    }
}
static void sVintr(uint8_t *ram, R5900Context *c, PS2Runtime *) { ev(304, c->pc, get32(ram, 0x001E1314u)); c->r[2][0] = get32(ram, 0x001E1314u); }
static void sTCountExt(uint8_t *, R5900Context *c, PS2Runtime *) { ev(305, GPR_U32(c, 31)); c->r[2][0] = g_ev ? g_ev->v : 1; c->pc = GPR_U32(c, 31); }
static void sGarbage(uint8_t *ram, R5900Context *c, PS2Runtime *) { ev(306, c->pc, GPR_U32(c, 31)); put32(ram, 0x00400000u, get32(ram, 0x00400000u) + 1u); }
static void sGp(uint8_t *ram, R5900Context *c, PS2Runtime *) { ev(307, get32(ram, 0x0026D9C0u)); put32(ram, 0x0026D9C0u, 0u); (void)c; }
static void sHorse(uint8_t *ram, R5900Context *c, PS2Runtime *) { ev(308, GPR_U32(c, 4), get32(ram, 0x01465650u + 0x2B0u)); }
static void sProbe(uint8_t *, R5900Context *c, PS2Runtime *) { ev(309, c->pc, GPR_U32(c, 4)); c->r[2][0] = g_ev ? (g_ev->c % 3 ? W->objs[g_ev->c % 12] : g_ev->c) : 0; }
static void sForce(uint8_t *, R5900Context *c, PS2Runtime *) { ev(310, c->pc); c->r[2][0] = g_ev ? g_ev->c % 3 : 0; }
static void sSurf(uint8_t *ram, R5900Context *c, PS2Runtime *)
{
    const uint32_t out = GPR_U32(c, 4);
    ev(311, out, GPR_U32(c, 31));
    if (g_ev && out + 8u < RAMSZ) put32(ram, out, g_ev->b);
}
static void sCharCol(uint8_t *, R5900Context *c, PS2Runtime *) { ev(312, GPR_U32(c, 31)); c->r[2][0] = g_ev ? g_ev->v : 0; }

namespace sotc_decomp
{
    void callGuest(uint8_t *ram, R5900Context *c, PS2Runtime *, uint32_t fn, uint32_t ra, uint32_t sp)
    {
        const uint32_t a0 = GPR_U32(c, 4);
        ev(200, fn, a0);
        ev(201, ra, sp);
        ev(202, (uint64_t)fbits(c->f[12]) << 32 | fbits(c->f[13]), (uint64_t)fbits(c->f[14]) << 32 | fbits(c->f[16]));
        ev(203, fbits(c->f[15]), fbits(c->f[17]));
        uint32_t v0 = (uint32_t)g_rng();
        switch (fn)
        {
        case kSetPos:
            if (a0 < RAMSZ - 0x200u) { putf(ram, a0 + 0x170u, -c->f[12]); putf(ram, a0 + 0x174u, c->f[13]); putf(ram, a0 + 0x178u, -c->f[14]); }
            v0 = 1; break;
        case kAiWork: v0 = rnd(5) ? W->aiSlot : W->aiSlotZero; break;
        case kGeo: v0 = rnd(3) ? W->boss : W->objs[rnd(12)]; break;
        case kDmgClass: v0 = rnd(3) ? W->dmgClass : 0u; break;
        case kFlagChk: v0 = rnd(2); break;
        case kGObj: v0 = W->objs[rnd(12)]; break;
        case kRecOf: v0 = rnd(3) ? 0x006F0000u : 0u; break;
        case kCharaOf: v0 = rnd(4) ? W->chara : 0u; break;
        case kScriptOf: v0 = rnd(4) ? W->script : 0u; break;
        case kAnimOf: v0 = rnd(4) ? W->anim : 0u; break;
        case kRideFlag: v0 = rnd(16) == 0; break;
        default: put32(ram, 0x00410000u + (fn & 0xFFCu), a0); break;
        }
        clobber(c, g_rng());
        c->r[2][0] = (uint64_t)(int64_t)(int32_t)v0;
        c->r[4][0] = g_rng(); c->r[29][0] = g_rng(); c->r[31][0] = g_rng();
        c->pc = (uint32_t)g_rng();
    }
}

struct SideApi
{
    void (*install)(PS2Runtime &);
    unsigned (*horseObject)();
};

static void installStubs(PS2Runtime &rt)
{
    rt.table.clear();
    rt.table[kTick] = sTick; rt.table[kFlush] = sFlush; rt.table[kHorseStep] = sHorse; rt.table[kTCount] = sTCount;
    for (uint32_t a : kVR) rt.table[a] = sVintr;
    rt.table[kTCountExt] = sTCountExt; rt.table[kGarbage] = sGarbage; rt.table[kGp] = sGp;
    rt.table[kSurf] = sSurf; rt.table[kCharCol] = sCharCol;
    for (uint32_t a : W->probeFns) rt.table[a] = sForce;
    rt.table[0x01400500u] = sProbe;
}

struct Result
{
    std::vector<uint64_t> log;
    std::string err;
    std::map<std::string, std::string> files;
    uint8_t *ram = nullptr;
};

static void writeFile(const std::string &p, const std::string &s) { FILE *f = std::fopen(p.c_str(), "wb"); std::fwrite(s.data(), 1, s.size(), f); std::fclose(f); }
namespace OLDSIDE { uint32_t ps2SteerButtons() { return 0; } }
static std::string slurp(const std::string &p)
{
    std::string s; FILE *f = std::fopen(p.c_str(), "rb"); if (!f) return s;
    char b[65536]; size_t n; while ((n = std::fread(b, 1, sizeof b, f)) > 0) s.append(b, n); std::fclose(f); return s;
}
static void listFiles(const std::string &dir, const std::string &rel, std::map<std::string, std::string> &out)
{
    std::error_code ec;
    for (auto &e : std::filesystem::directory_iterator(dir, ec))
    {
        const std::string name = rel + e.path().filename().string();
        if (e.is_directory()) listFiles(e.path().string(), name + "/", out);
        else out[name] = slurp(e.path().string());
    }
}

static void runSide(const SideApi &api, const std::string &dir, uint64_t worldSeed, const std::vector<Event> &sess, Result &res)
{
    if (chdir(dir.c_str()) != 0) { std::perror("chdir"); std::_Exit(3); }
    res.ram = (uint8_t *)std::calloc(RAMALLOC, 1);
    World w;
    W = &w;
    makeWorld(res.ram, w, worldSeed);
    g_log = &res.log;
    g_rng.seed(worldSeed ^ 0x5555u);
    char *ebuf = nullptr; size_t elen = 0;
    g_sideErr = open_memstream(&ebuf, &elen);
    ps2_stats::vif1Chains = 0; ps2_stats::vblanks = 0; ps2_stats::cdReads = 0; ps2_stats::snapshotRequest = -1; ps2_stats::markRequests = 0;
    g_keyM = false;
    PS2Runtime rt;
    g_rt = &rt;
    installStubs(rt);
    g_ev = nullptr;
    api.install(rt);
    R5900Context c{};
    for (int k = 0; k < 32; ++k) c.r[k][0] = (uint64_t)k * 0x0101010101010101ull;
    c.r[29][0] = 0x01F00000u;
    uint8_t *ram = res.ram;
    for (const Event &e : sess)
    {
        g_ev = &e;
        switch (e.kind)
        {
        case E_TICK: case E_TICKC: c.pc = e.kind == E_TICK ? kTick : kTick + 0x40u; callSlot(ram, &c, kTick); break;
        case E_FLUSH: case E_FLUSHC: c.pc = e.kind == E_FLUSH ? kFlush : kFlush + 0x10u; callSlot(ram, &c, kFlush); break;
        case E_VINTR: { const uint32_t k = e.a % 4; c.pc = (e.b % 8) ? kVR[k] : kVR[k] + 8u; callSlot(ram, &c, kVR[k]); break; }
        case E_TEXT: c.r[31][0] = (e.a % 4) ? kLoopRet : 0x001C7000u; callSlot(ram, &c, kTCountExt); break;
        case E_GARB: c.pc = (e.b % 6) ? kGarbage : kGarbage + 4u; c.r[31][0] = (e.a % 4) ? kGarbageRet : 0x001C7000u; callSlot(ram, &c, kGarbage); break;
        case E_GP: put32(ram, 0x0026D9C0u, e.a % 3 ? e.a : 0u); callSlot(ram, &c, kGp); break;
        case E_HORSE: c.r[4][0] = (e.a % 8) ? w.horse : (e.a % 2 ? 0u : w.objs[e.b % 12]); callSlot(ram, &c, kHorseStep); break;
        case E_PROBE: c.r[4][0] = (e.a % 4) ? w.objs[e.b % 12] : e.b; c.pc = 0x01400500u; callSlot(ram, &c, 0x01400500u); break;
        case E_FORCE: { const uint32_t a = w.probeFns[e.a % 4]; c.pc = a; callSlot(ram, &c, a); break; }
        case E_SURF: c.r[4][0] = (e.c % 3) ? 0x00450000u + (e.c % 0x100u) * 4u : e.c; c.r[31][0] = (e.a % 3 == 0) ? 0x01377884u : (e.a % 3 == 1) ? 0x013778ACu : 0x01377000u;
            callSlot(ram, &c, kSurf); break;
        case E_CHARCOL: c.r[31][0] = (e.a % 2) ? 0x013B093Cu : 0x013B0000u; callSlot(ram, &c, kCharCol); break;
        case E_FRAMES: ps2_stats::vif1Chains += (e.b % 4) ? 1u : 1u + e.a % 60u; break;
        case E_MARK: ps2_stats::markRequests += 1; break;
        case E_KEY: g_keyM = !g_keyM; break;
        case E_RAM:
        {
            const uint32_t k = e.a % 6;
            if (k == 0) put32(ram, 0x001E1314u, get32(ram, 0x001E1314u) + 1u + e.b % 3u);
            else if (k == 1) put32(ram, 0x001E1328u, get32(ram, 0x001E1328u) + 1u);
            else if (k == 2) put64(ram, 0x0026D990u, e.v);
            else if (k == 3) put32(ram, 0x01465650u + 0x548u, e.b % 3 == 0);
            else if (k == 4) put32(ram, 0x0118D680u + (e.b % (2u * 0xF98u / 4u)) * 4u, e.c);
            else put32(ram, 0x01465650u + 0x2B0u, (e.b % 5) ? w.handles[e.c % 12] : 0u);
            break;
        }
        case E_PLACE: { const uint32_t o = (e.a % 3) ? w.player : w.objs[e.b % 12]; for (int j = 0; j < 3; ++j) putf(ram, o + 0x170u + 4u * j, e.c % 4 ? e.f[j] : 0.0f); break; }
        case E_PARTNER: { const uint32_t o = (e.a % 2) ? w.player : w.objs[e.b % 12]; put32(ram, o + 0x9E0u, (e.c % 5 < 2) ? 0u : (e.c % 5 < 4) ? o : w.horse); break; }
        case E_STATS: ps2_stats::vblanks += e.a % 5; ps2_stats::cdReads += e.b % 3; break;
        }
        ev(400, c.pc, c.r[2][0]);
        uint64_t h = 1469598103934665603ull;
        for (int k = 0; k < 32; ++k) h = (h ^ c.r[k][0]) * 1099511628211ull;
        for (int k = 0; k < 32; ++k) h = (h ^ fbits(c.f[k])) * 1099511628211ull;
        ev(401, h, api.horseObject());
    }
    g_ev = nullptr;
    std::fflush(nullptr);
    std::fclose(g_sideErr);
    g_sideErr = nullptr;
    res.err.assign(ebuf, elen);
    std::free(ebuf);
    listFiles(".", "", res.files);
}

static void normalise(std::string &s)
{
    // a stamped file name (input_YYYYMMDD_HHMMSS) and the recording's date line
    for (size_t i = s.find("input_"); i != std::string::npos; i = s.find("input_", i + 1))
        if (i + 21 <= s.size()) for (size_t k = i + 6; k < i + 21; ++k) if (s[k] >= '0' && s[k] <= '9') s[k] = '#';
    for (size_t i = s.find("date "); i != std::string::npos; i = s.find("date ", i + 1))
    {
        const size_t e = s.find('\n', i);
        for (size_t k = i + 5; k < (e == std::string::npos ? s.size() : e); ++k) if (s[k] >= '0' && s[k] <= '9') s[k] = '#';
    }
}

static bool compare(const Result &a, const Result &b, std::string &why)
{
    if (a.log != b.log)
    {
        size_t i = 0; while (i < a.log.size() && i < b.log.size() && a.log[i] == b.log[i]) ++i;
        char t[256]; std::snprintf(t, sizeof t, "log differs at %zu (sizes %zu %zu): old %llx new %llx (event kind at %zu: %llu)", i, a.log.size(), b.log.size(),
                                   i < a.log.size() ? (unsigned long long)a.log[i] : 0ull, i < b.log.size() ? (unsigned long long)b.log[i] : 0ull, i - i % 3,
                                   (unsigned long long)(i - i % 3 < a.log.size() ? a.log[i - i % 3] : 0));
        why = t; return false;
    }
    std::string ea = a.err, eb = b.err; normalise(ea); normalise(eb);
    if (ea != eb)
    {
        size_t i = 0; while (i < ea.size() && i < eb.size() && ea[i] == eb[i]) ++i;
        why = "stderr differs at " + std::to_string(i) + ":\n--- old: " + ea.substr(i > 80 ? i - 80 : 0, 240) + "\n--- new: " + eb.substr(i > 80 ? i - 80 : 0, 240);
        return false;
    }
    std::map<std::string, std::string> fa, fb;
    for (auto &[k, v] : a.files) { std::string n = k, c = v; normalise(n); normalise(c); fa[n] = c; }
    for (auto &[k, v] : b.files) { std::string n = k, c = v; normalise(n); normalise(c); fb[n] = c; }
    if (fa != fb)
    {
        why = "files differ:";
        for (auto &[k, v] : fa) if (!fb.count(k) || fb[k] != v) why += " " + k;
        for (auto &[k, v] : fb) if (!fa.count(k)) why += " +" + k;
        return false;
    }
    if (std::memcmp(a.ram, b.ram, RAMALLOC) != 0)
    {
        size_t i = 0; while (a.ram[i] == b.ram[i]) ++i;
        char t[128]; std::snprintf(t, sizeof t, "RAM differs at %08zx", i); why = t; return false;
    }
    return true;
}
'''

HARNESS_MAIN = r'''
// ---- the case's configuration ----------------------------------------------------------------------------------------------
static std::string fnum(std::mt19937_64 &r) { char b[32]; std::snprintf(b, sizeof b, "%.2f", ((double)(r() % 4001) - 2000.0) / 7.0); return b; }
static std::string teleportItems(std::mt19937_64 &r)
{
    std::string all;
    const int n = 1 + (int)(r() % 6);
    static const char *calls[] = {"bdemo", "bkill", "pkill", "pstab", "bdeath", "bzero", "bdbg", "bdie", "list"};
    for (int i = 0; i < n; ++i)
    {
        std::string it = std::to_string(r() % 150) + ":";
        switch (r() % 16)
        {
        case 0: it += fnum(r) + "," + fnum(r) + "," + fnum(r); break;
        case 1: it += fnum(r) + "," + fnum(r) + "," + fnum(r) + "," + fnum(r); break;
        case 2: it += fnum(r) + "," + fnum(r) + "," + fnum(r) + "," + fnum(r) + "," + fnum(r) + "," + fnum(r) + (r() % 2 ? "," + fnum(r) : ""); break;
        case 3: it += "boss" + std::to_string(r() % 14); break;
        case 4: it += "active" + std::to_string(r() % 14); break;
        case 5: it += "obj" + std::to_string(r() % 3 ? 1 + r() % 0x1FF0 : r() % 4) + "," + fnum(r) + "," + fnum(r) + "," + fnum(r); break;
        case 6: it += "ptrack," + fnum(r) + "," + fnum(r) + "," + fnum(r) + "," + std::to_string(r() % 40) + "," + std::to_string(r() % 600); break;
        case 7: it += "probe," + fnum(r) + "," + fnum(r) + "," + fnum(r); break;
        case 8: it += "ride"; break;
        case 9: it += "ahead," + fnum(r) + "," + fnum(r); break;
        case 10: it += "gflag" + std::to_string(r() % 300); break;
        case 11: it += "bootflag" + std::to_string(r() % 14); break;
        case 12: it += calls[r() % 9]; break;
        case 13: it += "blife" + std::to_string(r() % 101); break;
        case 14: it += (r() % 2 ? "bweakall" : "bweak") + std::to_string(r() % 101); break;
        default: it += "junk"; break;
        }
        if (r() % 4 == 0) it += "h" + std::to_string(r() % 200);
        all += (all.empty() ? "" : ";") + it;
    }
    return all;
}
static void setAids(std::mt19937_64 &r, const World &w)
{
    if (r() % 3) setenv("SOTC_TELEPORT", teleportItems(r).c_str(), 1);
    if (r() % 2 == 0) setenv("SOTC_TELEPORT_HOLD", std::to_string(r() % 300).c_str(), 1);
    if (r() % 5 == 0) setenv("SOTC_TELEPORT_NOAGRO", "1", 1);
    if (r() % 8 == 0) setenv("SOTC_TELEPORT_SCAN", (std::to_string(r() % 50) + "," + std::to_string(1 + r() % 20) + ",1.5,2.5,3,4,2,2,5").c_str(), 1);
    if (r() % 5 == 0) setenv("SOTC_TELEPORT_LIST", std::to_string(r() % 200).c_str(), 1);
    if (r() % 4 == 0) setenv("SOTC_TELEPORT_POS", std::to_string(1 + r() % 50).c_str(), 1);
    if (r() % 10 == 0) setenv("SOTC_TELEPORT_OBJS", std::to_string(1 + r() % 100).c_str(), 1);
    if (r() % 3 == 0) setenv("SOTC_TELEPORT_PROBE_BOSS", "1", 1);
    if (r() % 6 == 0) { char b[16]; std::snprintf(b, sizeof b, "%x", w.handles[2] ? 0x01465800u + (uint32_t)(r() % 0x80u) * 4u : 0u); setenv("SOTC_TELEPORT_BOSS_GROUP", b, 1); }
    if (r() % 6 == 0) setenv("SOTC_TELEPORT_GROUPS", "1", 1);
    if (r() % 6 == 0) setenv("SOTC_TELEPORT_BOSS_DUMP", "1", 1);
    if (r() % 3 == 0)
    {
        setenv("SOTC_TELEPORT_PROBE", "1400500", 1);
        if (r() % 3 == 0) setenv("SOTC_TELEPORT_PROBE_RET", "1", 1);
        if (r() % 3 == 0) setenv("SOTC_TELEPORT_PROBE_DEREF", "40", 1);
        if (r() % 3 == 0) setenv("SOTC_TELEPORT_PROBE_OFF", r() % 2 ? "a0" : "174", 1);
        if (r() % 3 == 0) setenv("SOTC_TELEPORT_PROBE_DUMPALL", "1", 1);
    }
    if (r() % 4 == 0)
    {
        std::string f;
        const int n = 1 + (int)(r() % 5);
        for (int i = 0; i < n; ++i)
        {
            char b[64];
            const uint32_t a = i == 3 ? 0x00999990u : w.probeFns[r() % 4];
            const int form = (int)(r() % 3);
            if (form == 0) std::snprintf(b, sizeof b, "%x", a);
            else if (form == 1) std::snprintf(b, sizeof b, "%x@%u", a, (unsigned)(r() % 200));
            else std::snprintf(b, sizeof b, "%x@%u-%u", a, (unsigned)(r() % 100), (unsigned)(100 + r() % 300));
            f += (f.empty() ? "" : ",") + std::string(b);
        }
        setenv("SOTC_TELEPORT_FORCE", f.c_str(), 1);
    }
    if (r() % 4 == 0) setenv("SOTC_TELEPORT_WEAKHIT", std::to_string(r() % 200).c_str(), 1);
    if (r() % 4 == 0) setenv("SOTC_RIDE_STEER", std::to_string(r() % 200).c_str(), 1);
    if (r() % 4 == 0) setenv("SOTC_RIDE_FLAG", "1", 1);
    if (r() % 4 == 0) setenv("SOTC_POS_LOG", "1", 1);
}
static void setReplayEnv(std::mt19937_64 &r)
{
    if (r() % 3 == 0) setenv("SOTC_REPLAY_SHOTS", r() % 2 ? "-2,0,1" : "0,x", 1);
    if (r() % 4 == 0) setenv("SOTC_REPLAY_SHOT_TICKS", r() % 2 ? "1,3,5,8" : "2", 1);
    if (r() % 4 == 0) setenv("SOTC_REPLAY_HOLD_MS", r() % 2 ? "100" : "900", 1);
    if (r() % 3 == 0) setenv("SOTC_REPLAY_TRACE", "1", 1);
}
static std::string syntheticRecording(std::mt19937_64 &r)
{
    std::string s = "CELOSIA-INPUT 1\nplatform vita\ndate 2026-01-01 00:00:00\nenv SOTC_X=1\n";
    s += r() % 2 ? "memcard 0123456789abcdef 8 rec.txt.mcd\n" : (r() % 2 ? "memcard none x\n" : "");
    const int ticks = (int)(r() % 60);
    uint64_t flush = 0;
    uint64_t cread[3] = {0, 0, 0}, cobs[3] = {0, 0, 0};
    for (int t = 0; t < ticks; ++t)
    {
        char b[256];
        std::snprintf(b, sizeof b, "T %d %llx %u %u %u %u%s\n", r() % 20 == 0 ? t + 1 : t, (unsigned long long)r(), 1u, 2u, (unsigned)(r() % 1000), 3u,
                      r() % 3 ? (" L" + std::to_string(r() % 3000)).c_str() : "");
        s += b;
        if (r() % 2) { s += "V " + std::to_string(t); const int n = (int)(r() % 4); for (int i = 0; i < n; ++i) s += " " + std::to_string(r() % 100000); s += "\n"; }
        if (r() % 3 == 0) s += "G " + std::to_string(t) + "\n";
        const int nf = (int)(r() % 3);
        for (int i = 0; i < nf; ++i)
        {
            s += "P " + std::to_string(r() % 25 == 0 ? flush + 2 : flush) + " " + std::to_string(r() % 10 == 0 ? t + 1 : t);
            ++flush;
            const int nw = (int)(r() % 6);
            for (int k = 0; k < nw; ++k) { std::snprintf(b, sizeof b, " %d=%x", (int)(r() % 160) - 4, (unsigned)r()); s += b; }
            s += "\n";
        }
        for (int th = 0; th < 3; ++th)
            if (r() % 4 == 0)
            {
                const bool c = r() % 2;
                std::snprintf(b, sizeof b, "%c %d %d %llu %u\n", c ? 'C' : 'O', t, th + 4, (unsigned long long)(c ? ++cread[th] : ++cobs[th]), (unsigned)(r() % 4));
                s += b;
            }
        if (r() % 15 == 0) s += "MARK " + std::to_string(r() % 9) + " " + std::to_string(t) + "\n";
        if (r() % 30 == 0) s += "S 1 2 3 junk\nX nonsense\n";
    }
    return s;
}

int main(int argc, char **argv)
{
    int cases = 200; uint64_t seed = 1; int bench = 0;
    std::string dir = "/tmp/nb52rc";
    for (int i = 1; i + 1 < argc; i += 2)
    {
        const std::string k = argv[i];
        if (k == "--cases") cases = std::atoi(argv[i + 1]);
        else if (k == "--seed") seed = std::strtoull(argv[i + 1], nullptr, 10);
        else if (k == "--dir") dir = argv[i + 1];
        else if (k == "--bench") bench = std::atoi(argv[i + 1]);
    }
    const SideApi OLD{OLDSIDE::sotc_replay::install, OLDSIDE::sotc_replay::horseObject};
    const SideApi NEW{NEWSIDE::sotc_replay::install, NEWSIDE::sotc_replay::horseObject};
    if (bench) return benchMain(OLD, NEW, bench, dir);
    int fails = 0;
    long modes[6] = {0, 0, 0, 0, 0, 0};
    unsigned long long events = 0;
    for (int ci = 0; ci < cases; ++ci)
    {
        const uint64_t cs = seed * 1000003ull + (uint64_t)ci;
        std::mt19937_64 r(cs);
        const uint32_t mr = (uint32_t)(r() % 100);
        const int mode = mr < 35 ? 0 : mr < 55 ? 1 : mr < 65 ? 2 : mr < 82 ? 3 : 4;
        modes[mode]++;
        const std::string cd = dir + "/c" + std::to_string(ci % 64);
        int fd[2]; if (pipe(fd) != 0) return 2;
        const pid_t pid = fork();
        if (pid == 0)
        {
            close(fd[0]);
            std::error_code ec;
            std::filesystem::remove_all(cd, ec);
            for (const char *s : {"/A", "/B", "/R"}) std::filesystem::create_directories(cd + s + "/mc", ec);
            for (char **e = environ; *e;)
                if (!std::strncmp(*e, "SOTC_", 5) || !std::strncmp(*e, "PS2X_", 5)) { std::string n(*e); unsetenv(n.substr(0, n.find('=')).c_str()); }
                else ++e;
            setenv("PS2X_MEMCARD_DIR", "mc", 1);
            const std::string card(16 + r() % 64, (char)(r() % 256));
            const bool haveCard = r() % 4 != 0;
            for (const char *s : {"/A", "/B", "/R"})
            {
                if (haveCard) writeFile(cd + s + "/mc/Mcd001.ps2", card);
                writeFile(cd + s + "/celosia_settings.cfg", "x=1\n");
            }
            World w0; { uint8_t *tmp = (uint8_t *)std::calloc(RAMALLOC, 1); makeWorld(tmp, w0, cs); std::free(tmp); }
            if (r() % 3 == 0) setenv("SOTC_INPUT_STATE_EVERY", std::to_string(r() % 8).c_str(), 1);
            if (r() % 4 == 0) setenv("SOTC_REPLAY_WATCH", r() % 2 ? "1e1314,118d684" : "26d990", 1);
            std::vector<Event> sess = makeSession(cs, w0);
            if (mode == 0)
            {
                const uint64_t k = r() % 10;
                setenv("SOTC_INPUT_RECORD", k == 0 ? "logs/" : k == 1 ? "0" : "rec.txt", 1);
                if (r() % 3 == 0) { setenv("SOTC_REC_ROUTE", "1", 1); setAids(r, w0); }
            }
            else if (mode <= 3)
            {
                if (mode == 3) { const std::string t = syntheticRecording(r); writeFile(cd + "/A/rec.txt", t); writeFile(cd + "/B/rec.txt", t); }
                else
                {
                    // the recording: another session's values, made by the old (mode 1) or the new side (mode 2) in a grandchild
                    setenv("SOTC_INPUT_RECORD", "rec.txt", 1);
                    const pid_t g = fork();
                    if (g == 0)
                    {
                        Result rr;
                        std::vector<Event> s2 = makeSession(cs ^ 0xABCDEFu, w0);
                        runSide(mode == 1 ? OLD : NEW, cd + "/R", cs ^ 0x1234u, s2, rr);
                        std::_Exit(0);
                    }
                    int st = 0; waitpid(g, &st, 0);
                    unsetenv("SOTC_INPUT_RECORD");
                    const std::string t = slurp(cd + "/R/rec.txt");
                    writeFile(cd + "/A/rec.txt", t); writeFile(cd + "/B/rec.txt", t);
                    events += 0;
                }
                setenv("SOTC_INPUT_REPLAY", "rec.txt", 1);
                setReplayEnv(r);
                if (r() % 4 == 0) { setenv("SOTC_REC_ROUTE", "1", 1); setAids(r, w0); }
            }
            else
                setAids(r, w0);
            Result a, b;
            runSide(OLD, cd + "/A", cs, sess, a);
            runSide(NEW, cd + "/B", cs, sess, b);
            std::string why;
            const bool same = compare(a, b, why);
            char msg[600];
            std::snprintf(msg, sizeof msg, "%d %zu %s", same ? 1 : 0, a.log.size() / 3, same ? "" : why.substr(0, 500).c_str());
            (void)!write(fd[1], msg, std::strlen(msg));
            close(fd[1]);
            std::_Exit(0);
        }
        close(fd[1]);
        char buf[700] = {0};
        ssize_t n = 0, got;
        while ((got = read(fd[0], buf + n, sizeof(buf) - 1 - n)) > 0) n += got;
        close(fd[0]);
        int st = 0; waitpid(pid, &st, 0);
        if (n <= 0 || buf[0] != '1')
        {
            ++fails;
            if (fails <= 5) std::fprintf(__stderrp, "case %d (seed %llu, mode %d): DIFFER: %s (status %d)\n", ci, (unsigned long long)cs, mode, n > 2 ? buf + 2 : "(no answer)", st);
        }
        else events += std::strtoull(buf + 2, nullptr, 10);
    }
    std::printf("cases %d differ %d (record %ld, replay of old recordings %ld, replay of new recordings %ld, replay of synthetic recordings %ld, aids %ld), log events %llu\n",
                cases, fails, modes[0], modes[1], modes[2], modes[3], modes[4], events);
    return fails ? 1 : 0;
}
'''

BENCH = r'''
// ---- bench: the per-frame hooks (tick, flush, VBlank readers, iosGetTCount, the timer extension, garbage, frame release) ------
static double benchOne(const SideApi &api, const std::string &dir, int which, int reps)
{
    std::error_code ec;
    std::filesystem::create_directories(dir + "/mc", ec);
    if (chdir(dir.c_str()) != 0) return -1;
    uint8_t *ram = (uint8_t *)std::calloc(RAMALLOC, 1);
    World w; W = &w; makeWorld(ram, w, 77);
    std::vector<uint64_t> log; log.reserve(1 << 20); g_log = &log;
    g_sideErr = std::fopen("/dev/null", "w");
    PS2Runtime rt; g_rt = &rt; installStubs(rt);
    // the stubs as cheap as possible for the bench
    rt.table[kTick] = [](uint8_t *, R5900Context *, PS2Runtime *) {};
    rt.table[kFlush] = [](uint8_t *, R5900Context *, PS2Runtime *) {};
    for (uint32_t a : kVR) rt.table[a] = [](uint8_t *, R5900Context *, PS2Runtime *) {};
    rt.table[kTCount] = rt.table[kTCountExt] = rt.table[kGarbage] = rt.table[kGp] = [](uint8_t *, R5900Context *, PS2Runtime *) {};
    const bool replay = which >= 2;
    if (replay)
    {
        std::string t = "CELOSIA-INPUT 1\n";
        for (int i = 0; i < reps; ++i) { t += "T " + std::to_string(i) + " 1234 0 0 0 0 L5\nV " + std::to_string(i) + " 1 2 3 4\nG " + std::to_string(i) + "\nP " + std::to_string(i) + " " + std::to_string(i) + " 3=1 80=2 120=7\n"; }
        writeFile(dir + "/b.txt", t);
        setenv("SOTC_INPUT_REPLAY", "b.txt", 1);
    }
    else
        setenv("SOTC_INPUT_RECORD", "b.txt", 1);
    setenv("SOTC_INPUT_STATE_EVERY", "0", 1);
    api.install(rt);
    R5900Context c{};
    c.r[29][0] = 0x01F00000u;
    auto call = [&](uint32_t a, uint32_t pc) { c.pc = pc; rt.table[a](ram, &c, &rt); };
    const auto t0 = std::chrono::steady_clock::now();
    long calls = 0;
    for (int i = 0; i < reps; ++i)
    {
        call(kTick, kTick);
        call(kFlush, kFlush);
        for (uint32_t a : kVR) call(a, a);
        c.r[31][0] = kTickRet; call(kTCount, kTCount);
        c.r[31][0] = kLoopRet; call(kTCountExt, kTCountExt);
        c.r[31][0] = kGarbageRet; call(kGarbage, kGarbage);
        put32(ram, 0x0026D9C0u, 1u); call(kGp, kGp);
        calls += 10;
        if ((i & 4095) == 4095 && replay) { /* past the recording's end the hooks fall through */ }
    }
    const double ns = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (double)calls;
    std::fflush(nullptr);
    return ns;
}
static int benchMain(const SideApi &OLD, const SideApi &NEW, int reps, const std::string &dir)
{
    for (int which : {0, 2})
    {
        for (int round = 0; round < 3; ++round)
            for (int side = 0; side < 2; ++side)
            {
                int fd[2]; if (pipe(fd) != 0) return 2;
                const pid_t pid = fork();
                if (pid == 0)
                {
                    close(fd[0]);
                    const double ns = benchOne(side ? NEW : OLD, dir + "/bench" + std::to_string(side), which, reps);
                    (void)!write(fd[1], &ns, sizeof ns);
                    std::_Exit(0);
                }
                close(fd[1]);
                double ns = -1; (void)!read(fd[0], &ns, sizeof ns); close(fd[0]);
                int st; waitpid(pid, &st, 0);
                std::printf("bench %s %s round %d: %.1f ns a hook call\n", which ? "replay" : "record", side ? "new" : "old", round, ns);
            }
    }
    return 0;
}
'''


def cut(text):
    out = []
    for line in text.split('\n'):
        if line.startswith('#include'):
            continue
        if line.strip() == 'extern char **environ;' or line.startswith('void memcardTestSave('):
            continue
        out.append(line)
    t = '\n'.join(out).replace('std::this_thread::sleep_for', 'harness_sleep')
    return t


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=200)
    ap.add_argument('--seed', type=int, default=1)
    ap.add_argument('--old', default='5f2945fc')
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', type=int, default=0)
    ap.add_argument('--out', default=None)
    ap.add_argument('--new-file', default=os.path.join(WT, F))
    a = ap.parse_args()
    old = subprocess.run(['git', '-C', WT, 'show', '%s:%s' % (a.old, F)], capture_output=True, text=True, check=True).stdout
    new = open(a.new_file).read()
    if a.mutant:
        x, y = MUTANTS[a.mutant]
        assert new.count(x) == 1, ('mutant', a.mutant, new.count(x))
        new = new.replace(x, y)
    out = os.path.abspath(a.out or tempfile.mkdtemp(prefix='nb52rc'))
    os.makedirs(out, exist_ok=True)
    src = (HARNESS_HEAD + '#undef stderr\n#define stderr g_sideErr\nnamespace OLDSIDE {\n' + cut(old) + '\n}\nnamespace NEWSIDE {\n' + cut(new) +
           '\n}\n#undef stderr\n#define stderr __stderrp\n' + HARNESS_BODY + BENCH + HARNESS_MAIN)
    cpp = os.path.join(out, 'nb52rc%s.cpp' % ('_m%d' % a.mutant if a.mutant else ''))
    exe = cpp[:-4]
    open(cpp, 'w').write(src)
    r = subprocess.run(['clang++', '-std=gnu++20', '-O2', '-w', '-o', exe, cpp], capture_output=True, text=True)
    if r.returncode:
        sys.stderr.write(r.stderr[-6000:])
        return 2
    work = os.path.join(out, 'run%s' % ('_m%d' % a.mutant if a.mutant else ''))
    os.makedirs(work, exist_ok=True)
    args = [exe, '--cases', str(a.cases), '--seed', str(a.seed), '--dir', work]
    if a.bench:
        args += ['--bench', str(a.bench)]
    r = subprocess.run(args)
    shutil.rmtree(work, ignore_errors=True)
    return r.returncode


if __name__ == '__main__':
    sys.exit(main())
