// The input recorder and its replay (SOTC_INPUT_RECORD / SOTC_INPUT_REPLAY):
// play once (on the Vita, in Vita3K or on the Mac), mark every spot that
// looks wrong, then play the same session again on any platform and compare
// the pictures of the marked moments (tools/replay_compare.sh).
//
// The game's logic frame. GAMECORE's frame time (gamecore_sub_013455F8,
// once a frame) reads the EE timer (iosGetTCount, 0x1ad510) and turns the
// count into the frame's step (+0x180 of 0x1465650, the step ~300 readers
// take): SotC is a variable-step game, the step follows how long the last
// frame took. The pads go through FlushPadHistory (0x114b0a8, once a frame):
// the pad thread's samples since the last flush (one per VBlank) folded into
// each pad block's per-frame state (current, pressed, released, the hold
// counters, the analog bytes and their stability counts). A frame is keyed
// by the number of frame-time calls so far (the "tick"), not by VBlanks or
// display lists, so a replay at another frame rate sees the same frames.
//
// Recording (SOTC_INPUT_RECORD=<file>, or 1: <rec dir>/input_<date_time>.txt,
// the Vita's rec dir ux0:data/celosia/rec, logs/rec elsewhere), a text file:
//   CELOSIA-INPUT 1 / platform / date / env KEY=VALUE (the SOTC_ and PS2X_
//     switches of the run) / memcard <fnv1a64> <bytes> <copy> / settings <copy>
//   T <tick> <count> <vblank> <display lists> <vintr> <cd reads>: the
//     frame-time call's timer count (hex), with what the run's clocks said
//   P <flush> <tick> [<word>=<value> ...]: FlushPadHistory's result, the
//     words of the two pad blocks that changed (word index: block * 74 + k,
//     k over +0 +4 +8 +0xc +0x10 +0x54, the 32 hold counters +0xe88.., the
//     32 longest holds +0xf08.., the 4 analog counts +0xf88..)
//   S <tick> <Wander x y z> <Agro x y z> <camera eye x y z> <step>: every
//     SOTC_INPUT_STATE_EVERY (30) ticks, the check a replay compares with
//   V <tick> <count>...: the VBlank count (0x1e1314) as getVIntrCnt,
//     setVIntrBaseTime, getVIntrDiffTime and addVIntrTime read it that tick
//   C / O <tick> <thread> <k> <releases>: a guest thread's disc read k issued
//     (sceCdRead) / seen done (sceCdSync), with the GP frame releases since
//     the tick's start (written by builds before round LD1, whose host disc
//     reader, disc.cpp, has no guest sceCdRead / sceCdSync left to hook;
//     still read, and gated on, when such a recording is replayed)
//   G <tick>: the kernel main loop ran its garbage pass that frame
//   MARK <n> <tick>: the bug marker (front touch on the Vita and in Vita3K,
//     a mouse click on its window; M on the Mac; MARK in PS2X_INPUT_SCRIPT)
// Beside it: <file>.mcd (the memory card at start, a copy),
// <file>.settings.cfg (the settings at start) and, on the console,
// <file>.mark<n>.ppm (the screen at each mark).
//
// Replay (SOTC_INPUT_REPLAY=<file>): each tick's timer count is the
// recording's (iosGetTCount returns it to the frame-time call) and each
// flush's pad state is the recording's (written over the flush's result),
// so the game logic gets the same steps and the same input at any speed.
// Also the recording's: the VBlank count those four readers see, the main
// loop's frame count, its garbage pass choice, and the loader's disc reads
// (a read is issued / seen done no earlier than its frame; the GP thread's
// frame release waits up to 60 VBlanks for reads still due). Not covered
// (where replays still drift): the VBlank count read inline (the kernel
// main loop, the garbage pass's time check 0x1c81b0), the sound driver, the
// render paths' completion, and a loader woken by state that already drifted. "[rstate]" lines (as the recording's S lines) go to the log;
// tools/replay_compare.py lines them up. SOTC_REPLAY_SHOTS=<o,o,...> (tick
// offsets around each mark, default -6,-3,0,3,6) and SOTC_REPLAY_SHOT_TICKS
// (absolute ticks): the picture of those frames, taken while the game
// thread holds at the next tick (the Mac: snap_<tick>.png in
// PS2X_SNAPSHOT_DIR, native_snap_<tick>.png with SOTC_NATIVE=2; the Vita:
// "[replay] hold <tick>" in the log for SOTC_REPLAY_HOLD_MS (1500) while the
// host takes the window, and with SOTC_REPLAY_FB=1 the display buffer as
// <file>.shot<tick>.ppm, which only the console fills). At the recording's
// end "[replay] end"; SOTC_REPLAY_EXIT=1 leaves there.
#include "sotc_replay.h"
#include "sotc_decomp.h"
#include "isys_core.h"
#include "runtime/ps2_diag.h"

#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include "runtime/ee_scheduler.h"
#include "runtime/host_menu.h"
#include "runtime/ps2_stats.h"
#include "runtime/ps2_pad.h"

#if defined(__vita__)
#include <psp2/display.h>
#include <psp2/touch.h>
#else
#include "raylib.h"
#endif

#include <algorithm>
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
#include <set>
#include <string>
#include <thread>
#include <vector>

extern char **environ;

void memcardTestSave(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint64_t frame); // memcard_test.cpp

namespace sotc_replay
{
    namespace
    {
        // ---- The game's records this file reads and writes (they still sit at the PS2's addresses) ------------------
        // The game's memory: records by address (a record's base as the game's pointers give it), and single words.
        struct Mem
        {
            uint8_t *base = nullptr;
            template <class T>
            T *p(uint32_t a) const { return reinterpret_cast<T *>(base + (a & 0x1FFFFFFu)); }
            uint32_t word(uint32_t a) const
            {
                uint32_t v;
                std::memcpy(&v, base + (a & 0x1FFFFFCu), 4);
                return v;
            }
            float flt(uint32_t a) const
            {
                float v;
                std::memcpy(&v, base + (a & 0x1FFFFFCu), 4);
                return v;
            }
        };
        Mem g_mem;

        // GAMECORE's globals from the frame clock on (0x1465650): the frame-time call's timer count (+0), the world's
        // step in seconds (+0x180, ~300 readers), the object handles of the player, Agro and the active colossus (+0x2b0..:
        // isys link indexes in their low half), st_boss_dead's state (+0x548: not 0 while a colossus dies).
        struct CoreGlobals
        {
            uint64_t frameCount;
            uint8_t _0[0x178];
            float step;
            uint8_t _1[0x12C];
            uint32_t playerHandle, horseHandle, bossHandle;
            uint8_t _2[0x28C];
            uint32_t bossDeadState;
        };
        static_assert(offsetof(CoreGlobals, step) == 0x180 && offsetof(CoreGlobals, playerHandle) == 0x2B0 &&
                          offsetof(CoreGlobals, bossHandle) == 0x2B8 && offsetof(CoreGlobals, bossDeadState) == 0x548,
                      "CoreGlobals");
        constexpr uint32_t kCoreGlobals = 0x01465650u;
        CoreGlobals &core() { return *g_mem.p<CoreGlobals>(kCoreGlobals); }
        // The isys group words around the handles (SOTC_TELEPORT_GROUPS), the default boss group (the boss handle).
        constexpr uint32_t kGroupWords = kCoreGlobals + 0x1B0u, kGroupWordsEnd = kCoreGlobals + 0x3B0u;
        constexpr uint32_t kBossHandle = kCoreGlobals + offsetof(CoreGlobals, bossHandle);

        // The kernel's clocks (0x1e1314): the VBlank count (the interrupt handler's) and the main loop's frame count.
        struct KernelClock
        {
            uint32_t vblanks;
            uint32_t _0[4];
            uint32_t loopFrames;
        };
        static_assert(offsetof(KernelClock, loopFrames) == 0x14, "KernelClock");
        constexpr uint32_t kKernelClock = 0x001E1314u;
        KernelClock &kernelClock() { return *g_mem.p<KernelClock>(kKernelClock); }
        // The kernel's frame (0x26d990): the frame's start (iosGetTCountExtension's base), the bufferless frame box
        // (0x26d9a8) whose sender list (+0x18) holds the game thread until the GP thread releases the frame.
        struct KernelFrame
        {
            uint64_t start;
            uint8_t _0[0x28];
            uint32_t frameBoxSenders;
        };
        static_assert(offsetof(KernelFrame, frameBoxSenders) == 0x30, "KernelFrame");
        constexpr uint32_t kKernelFrame = 0x0026D990u;

        // FlushPadHistory's two pad blocks (pad_history.cpp's PadState / PadBlock, 0x118d680, 0xf98 bytes each).
        struct PadState
        {
            uint32_t held, cur, pressed, released, extra; // +0x00 .. +0x10
            uint8_t _0[0x40];
            uint32_t analog; // +0x54: the four analog bytes
            uint8_t _1[0x20];
        };
        static_assert(sizeof(PadState) == 0x78 && offsetof(PadState, analog) == 0x54, "PadState");
        struct PadBlock
        {
            PadState now;
            PadState ring[30];
            uint32_t hold[32];     // +0xe88 the hold counters
            uint32_t best[32];     // +0xf08 the longest holds
            uint32_t analogRun[4]; // +0xf88 the analog bytes' stability counts
        };
        static_assert(sizeof(PadBlock) == 0xF98 && offsetof(PadBlock, hold) == 0xE88 && offsetof(PadBlock, best) == 0xF08 &&
                          offsetof(PadBlock, analogRun) == 0xF88,
                      "PadBlock");
        constexpr uint32_t kPadBlocks = 0x0118D680u;
        // A recording's pad words: per block k = 0..73: held, cur, pressed, released, extra, analog, hold[32], best[32],
        // analogRun[4]; word index block * 74 + k.
        constexpr int kPadWords = 74, kAllPadWords = 2 * kPadWords;
        // Each recorded word of the two blocks with its index (the counters' 68 words lie in a row from hold[0]).
        static_assert(offsetof(PadBlock, best) == offsetof(PadBlock, hold) + 0x80 && offsetof(PadBlock, analogRun) == offsetof(PadBlock, best) + 0x80,
                      "PadBlock counters");
        template <class F>
        void forPadWords(PadBlock *pads, F &&f)
        {
            static constexpr uint32_t PadState::*kHead[6] = {&PadState::held, &PadState::cur,   &PadState::pressed,
                                                             &PadState::released, &PadState::extra, &PadState::analog};
            for (int b = 0; b < 2; ++b)
            {
                const int w0 = b * kPadWords;
                for (int k = 0; k < 6; ++k)
                    f(w0 + k, pads[b].now.*kHead[k]);
                uint32_t *counters = pads[b].hold;
                for (int k = 6; k < kPadWords; ++k)
                    f(w0 + k, counters[k - 6]);
            }
        }

        // A game object (as GetCharacterClass / the player's lookup see it; chara_types.h's object offsets).
        struct GameObject
        {
            uint32_t word0, word4;
            uint8_t type; // +0x08: 9 or 0x16 a character
            uint8_t _0[0x97];
            float home[3]; // +0xa0: a colossus' home place (world)
            uint8_t _1[0xC4];
            float place[3]; // +0x170: (-x, y, -z) of the teleport numbers
            uint8_t _2[0x864];
            uint32_t partner; // +0x9e0 (class +0x950): the horse ridden (0, or the player itself, on foot)
            uint8_t _3[0xC];
            uint32_t rider; // +0x9f0 (class +0x960)
        };
        static_assert(offsetof(GameObject, type) == 0x8 && offsetof(GameObject, home) == 0xA0 && offsetof(GameObject, place) == 0x170 &&
                          offsetof(GameObject, partner) == 0x9E0 && offsetof(GameObject, rider) == 0x9F0,
                      "GameObject");
        // The object behind an isys handle word (its low half the link's index; 0: none).
        uint32_t handleObject(uint32_t handle)
        {
            const uint32_t index = handle & 0xFFFFu;
            return index ? g_mem.p<isys_core::Link>(isys_core::kTable)[index].object : 0u;
        }
        uint32_t playerObject() { return handleObject(core().playerHandle); }
        const GameObject &object(uint32_t a) { return *g_mem.p<GameObject>(a); }

        // The cameras (0x122a8f0, the current one's index at 0x118fe4c); a camera's view matrix at +0x5a0.
        struct Camera
        {
            uint8_t _0[0x5A0];
            float view[4][4];
        };
        constexpr uint32_t kCameras = 0x0122A8F0u, kCameraIndex = 0x0118FE4Cu;

        // The boss and stage tables (bossStatSrhSheetAliveBoss's / gcGetStageData's, read through their relocations).
        struct SheetTable
        {
            uint8_t _0[0xC];
            uint32_t count, records;
        };
        struct StageRecord
        {
            uint32_t w[5];
        };
        struct BossRecord // 0xec
        {
            uint8_t _0[0x18];
            uint32_t activeFlag, bootFlag, clearFlag; // +0x18 SetActiveBoss's, +0x1c the boot flag, +0x20 cleared there
            uint8_t _1[0x2C];
            uint8_t b50, area; // +0x51: its seamless area (a 10 x 10 grid of 600-unit areas centred on 0)
            uint8_t _2[2];
            float check[3]; // +0x54 the checkpoint place
            uint8_t _3[4];
            float place[3]; // +0x64 where bossStatStartDemo warps Agro to (the area's own space)
            float yaw;      // +0x70
            uint8_t _4[0x74];
            uint32_t gameObject; // +0xe8 (gStatGetGObjAdrs)
        };
        static_assert(sizeof(BossRecord) == 0xEC && offsetof(BossRecord, area) == 0x51 && offsetof(BossRecord, check) == 0x54 &&
                          offsetof(BossRecord, place) == 0x64 && offsetof(BossRecord, gameObject) == 0xE8,
                      "BossRecord");
        // The boss work (GetSCRCharaAIWorkPtr's [0]) and its parts, as getBossPartsLifeRatio / IsBossDeathNextAttack read them.
        struct BossPart // 0x58
        {
            uint32_t attr; // bits 0x3f0 the part id
            uint8_t _0[0x18];
            float life; // +0x1c
            uint8_t _1[8];
            uint32_t weakLo, weakHi; // +0x28 bit 31 / +0x2c bits 0xc000: a weak point
            uint8_t _2[0x28];
        };
        static_assert(sizeof(BossPart) == 0x58 && offsetof(BossPart, life) == 0x1C && offsetof(BossPart, weakLo) == 0x28, "BossPart");
        struct BossDamage
        {
            float damage, hit; // the work's damage block +0x24 + 8 i / +0x28 + 8 i (getBossWeakCurDamage)
        };
        struct BossWork
        {
            uint8_t _0[0x10];
            uint32_t parts; // -> BossPart[]
            uint8_t _1[0x30];
            float life;             // +0x44 the total life
            uint32_t absoluteDeath; // +0x48
            uint8_t _2[8];
            uint32_t partCount; // +0x54
            uint8_t _3[0x90];
            uint32_t damage; // +0xe8 -> (+0x24) BossDamage[]
            uint32_t dead;   // +0xec the death flag
        };
        static_assert(offsetof(BossWork, life) == 0x44 && offsetof(BossWork, partCount) == 0x54 && offsetof(BossWork, damage) == 0xE8 &&
                          offsetof(BossWork, dead) == 0xEC,
                      "BossWork");
        bool weakPoint(const BossPart &part) { return (part.weakHi & 0xC000u) || (part.weakLo & 0x80000000u); }
        BossDamage &partDamage(uint32_t damage, uint32_t i) { return g_mem.p<BossDamage>(damage + 0x24u)[i]; } // (BossWork::damage)
        // A boss object's record (0x10f1a20's): +0x1ac set by the killing hit; a character class's motion request (+0x750)
        // and dead flags (+0x858); the boss script data's death motions (+0x4160 the loop, +0x4170 the start).
        struct BossObjectRecord
        {
            uint8_t _0[0x1AC];
            uint32_t killed;
        };
        struct CharaClass
        {
            uint8_t _0[0x750];
            uint32_t motionRequest;
            uint8_t _1[0x104];
            uint32_t deadFlags;
        };
        static_assert(offsetof(CharaClass, deadFlags) == 0x858, "CharaClass");
        struct BossScriptData
        {
            uint8_t _0[0x4160];
            uint32_t deathLoopMotion;
            uint8_t _1[0xC];
            uint32_t deathStartMotion;
        };
        static_assert(offsetof(BossScriptData, deathStartMotion) == 0x4170, "BossScriptData");

        constexpr uint32_t kTick = 0x013455F8u;  // GAMECORE's frame time (gamecore_sub_013455F8)
        constexpr uint32_t kFlush = 0x0114B0A8u; // FlushPadHistory
        constexpr uint32_t kHorseStep = 0x01391E30u; // a0: Agro's object
        constexpr uint32_t kTCount = 0x001AD510u, kTickTCountReturn = 0x0134562Cu; // iosGetTCount, as the frame-time call makes it
        // The VBlank count's readers: getVIntrCnt, setVIntrBaseTime, getVIntrDiffTime, addVIntrTime.
        constexpr uint32_t kVIntrReaders[4] = {0x001C7D98u, 0x001C7DB0u, 0x001C7DC8u, 0x001C7E30u};

        enum Mode
        {
            kOff,
            kRecord,
            kReplay
        };
        Mode g_mode = kOff;
        std::string g_path;
        FILE *g_out = nullptr;
        uint64_t g_tick = 0, g_flush = 0; // frame-time calls started, pad flushes done
        // The tick whose frame runs now (the one on the screen at a mark).
        uint64_t running() { return g_tick ? g_tick - 1u : 0u; }
        uint32_t g_horse = 0;
        uint64_t g_stateEvery = 30;
        uint32_t g_pad[kAllPadWords] = {};
        int g_marks = 0;
        bool g_markHeld = false;
        int g_seenMarkRequests = 0;

        // The replay's recording.
        std::vector<uint64_t> g_counts;  // per tick
        struct Flush
        {
            uint64_t tick = 0;
            std::vector<std::pair<uint16_t, uint32_t>> words;
        };
        std::vector<Flush> g_flushes;
        std::vector<uint64_t> g_markTicks;
        std::set<uint64_t> g_shots; // frames whose picture is taken
        bool g_ended = false, g_flushDesync = false;
        int g_holdMs = 1500;
        bool g_frameBufferShots = false;
        // Disc reads, per guest thread, of a recording made before round LD1 (C / O lines): the recording's frame key
        // of each read issued (sceCdRead) and seen done (sceCdSync). No read is counted live any more (the host disc
        // reader has no guest calls to hook): a release such a recording has reads due for waits its 60 VBlanks.
        struct ThreadReads
        {
            std::vector<uint64_t> issueTick, observeTick; // [k - 1]: the recording's frameKey() of read k
        };
        std::map<int, ThreadReads> g_reads;
        uint64_t g_gateWaits = 0, g_gateTimeouts = 0;
        // Where the frames are, for the disc reads: the running tick and the
        // GP thread's frame releases since its frame-time call (one a frame).
        uint64_t g_releasesInTick = 0;
        uint64_t frameKey() { return running() * 1024u + std::min<uint64_t>(g_releasesInTick, 1023u); }
        // The VBlank count as each of its readers saw it this tick.
        std::vector<uint32_t> g_vintrNow;
        size_t g_vintrCalls = 0;
        std::vector<std::vector<uint32_t>> g_vintr; // replay: per tick
        uint64_t g_vintrMisses = 0;
        PS2Runtime::RecompiledFunction g_vintrOriginal[4] = {};
        // The kernel's main loop (0x1c7ae0), once a frame after the GS wait:
        // when no VBlank came during that wait and less than ~14 ms of the
        // frame went by (iosGetTCountExtension against the frame's start
        // 0x26d990), it runs the garbage pass (0x1afeb0 from 0x1c7d14) in the
        // time left; host time decides. Recorded as "G <tick>"; a replay
        // makes the same choice through that timer read (0x1c7ca4, back at
        // 0x1c7cac) where it can (a VBlank seen during the wait it cannot undo).
        constexpr uint32_t kTCountExt = 0x001AD528u, kLoopTimerReturn = 0x001C7CACu;
        constexpr uint32_t kGarbageCall = 0x001AFEB0u, kGarbageReturn = 0x001C7D1Cu;
        std::vector<uint8_t> g_garbage; // replay: per tick, the recording's choice
        uint64_t g_garbageMisses = 0;
        PS2Runtime::RecompiledFunction g_tcountExtOriginal = nullptr, g_garbageOriginal = nullptr;
        std::vector<uint32_t> g_loopFrames; // replay: per tick, the main loop's frame count at its end (0: not recorded)
        bool g_forceCount = false;
        uint64_t g_forcedCount = 0;
        PS2Runtime::RecompiledFunction g_tcountOriginal = nullptr;
        PS2Runtime::RecompiledFunction g_tickOriginal = nullptr, g_flushOriginal = nullptr, g_horseOriginal = nullptr;

        const char *platformName()
        {
#if defined(__vita__)
            return "vita";
#else
            return "mac";
#endif
        }

        std::string defaultDir()
        {
#if defined(__vita__)
            return "ux0:data/celosia/rec";
#else
            return "logs/rec";
#endif
        }

        std::string memcardPath()
        {
            std::string dir;
            if (const char *d = std::getenv("PS2X_MEMCARD_DIR"); d && *d)
                dir = d;
            else
#if defined(__vita__)
                dir = "ux0:data/celosia/memcards";
#else
                dir = "memcards";
#endif
            return dir + "/Mcd001.ps2";
        }

        std::string settingsPath()
        {
#if defined(__vita__)
            return "ux0:data/celosia/settings.cfg";
#else
            return "celosia_settings.cfg";
#endif
        }

        bool readFile(const std::string &path, std::vector<uint8_t> &out)
        {
            FILE *f = std::fopen(path.c_str(), "rb");
            if (!f)
                return false;
            out.clear();
            uint8_t buf[65536];
            size_t n;
            while ((n = std::fread(buf, 1, sizeof(buf), f)) > 0)
                out.insert(out.end(), buf, buf + n);
            std::fclose(f);
            return true;
        }
        bool writeFile(const std::string &path, const std::vector<uint8_t> &data)
        {
            FILE *f = std::fopen(path.c_str(), "wb");
            if (!f)
                return false;
            const bool ok = std::fwrite(data.data(), 1, data.size(), f) == data.size();
            std::fclose(f);
            return ok;
        }
        uint64_t fnv1a64(const std::vector<uint8_t> &data)
        {
            uint64_t h = 0xCBF29CE484222325ull;
            for (uint8_t b : data)
                h = (h ^ b) * 0x100000001B3ull;
            return h;
        }
        std::string baseName(const std::string &path)
        {
            const size_t slash = path.find_last_of("/:");
            return slash == std::string::npos ? path : path.substr(slash + 1);
        }

        // Where the player and Agro are, and the camera's eye (as SOTC_POS_LOG).
        void stateLine(uint64_t tick, char *out, size_t size)
        {
            float w[3] = {0, 0, 0}, h[3] = {0, 0, 0}, eye[3] = {0, 0, 0};
            const uint32_t player = playerObject();
            if (player && player < 0x2000000u)
                for (int j = 0; j < 3; ++j)
                    w[j] = object(player).place[j];
            if (g_horse && g_horse < 0x2000000u)
                for (int j = 0; j < 3; ++j)
                    h[j] = object(g_horse).place[j];
            const uint32_t camera = g_mem.word(kCameras + g_mem.word(kCameraIndex) * 4u);
            if (camera && camera < 0x2000000u)
            {
                const float(&m)[4][4] = g_mem.p<Camera>(camera)->view;
                for (int j = 0; j < 3; ++j)
                    eye[j] = -(m[3][0] * m[j][0] + m[3][1] * m[j][1] + m[3][2] * m[j][2]);
            }
            std::snprintf(out, size, "%llu %.4f %.4f %.4f %.4f %.4f %.4f %.4f %.4f %.4f %.6f", (unsigned long long)tick, w[0], w[1], w[2], h[0], h[1],
                          h[2], eye[0], eye[1], eye[2], core().step);
        }

        // The screen as the display shows it (the console: Vita3K never
        // writes its render targets back, there it is black), as a PPM.
        bool saveDisplay(const std::string &path)
        {
#if defined(__vita__)
            SceDisplayFrameBuf fb{};
            fb.size = sizeof(fb);
            if (sceDisplayGetFrameBuf(&fb, SCE_DISPLAY_SETBUF_NEXTFRAME) < 0 || !fb.base || !fb.width || !fb.height)
                return false;
            FILE *f = std::fopen(path.c_str(), "wb");
            if (!f)
                return false;
            const uint32_t *pixels = static_cast<const uint32_t *>(fb.base);
            // Vita3K keeps the picture on the host GPU: the buffer reads black there.
            uint32_t lit = 0;
            for (uint32_t y = 0; y < fb.height; y += 8u)
                for (uint32_t x = 0; x < fb.width; x += 8u)
                    lit |= pixels[y * fb.pitch + x] & 0xFFFFFFu;
            if (!lit)
            {
                std::fclose(f);
                std::remove(path.c_str());
                return false;
            }
            std::fprintf(f, "P6\n%u %u\n255\n", fb.width, fb.height);
            std::vector<uint8_t> row(fb.width * 3u);
            for (uint32_t y = 0; y < fb.height; ++y)
            {
                for (uint32_t x = 0; x < fb.width; ++x)
                {
                    const uint32_t p = pixels[y * fb.pitch + x]; // A8B8G8R8
                    row[x * 3u] = static_cast<uint8_t>(p);
                    row[x * 3u + 1u] = static_cast<uint8_t>(p >> 8);
                    row[x * 3u + 2u] = static_cast<uint8_t>(p >> 16);
                }
                std::fwrite(row.data(), 1, row.size(), f);
            }
            std::fclose(f);
            return true;
#else
            (void)path;
            return false;
#endif
        }

        // The marker: front touch (the Vita; Vita3K's window clicked), M (the
        // Mac), or a MARK entry of PS2X_INPUT_SCRIPT. Polled once a tick.
        bool markPressed()
        {
            bool down = false;
#if defined(__vita__)
            SceTouchData touch{};
            if (sceTouchPeek(SCE_TOUCH_PORT_FRONT, &touch, 1) > 0)
                down = touch.reportNum > 0;
#else
            down = IsKeyDown(KEY_M);
#endif
            const bool edge = down && !g_markHeld;
            g_markHeld = down;
            const int requests = ps2_stats::markRequests.load(std::memory_order_relaxed);
            const bool scripted = requests != g_seenMarkRequests;
            g_seenMarkRequests = requests;
            return edge || scripted;
        }

        void mark()
        {
            ++g_marks;
            std::fprintf(g_out, "MARK %d %llu\n", g_marks, (unsigned long long)running());
            std::fflush(g_out);
            const std::string shot = g_path + ".mark" + std::to_string(g_marks) + ".ppm";
            const bool saved = saveDisplay(shot);
            std::fprintf(stderr, "[rec] MARK %d at tick %llu%s%s\n", g_marks, (unsigned long long)running(), saved ? ", screen: " : "",
                         saved ? shot.c_str() : "");
            char text[48];
            std::snprintf(text, sizeof(text), "MARK %d", g_marks);
            hostmenu::notice(text, 2.0);
        }

        // The picture of frame `frame` (the one whose step was tick `frame`),
        // taken at the next tick's start: everything that frame drew is shown.
        void hold(uint64_t frame)
        {
#if defined(__vita__)
            std::fprintf(stderr, "[replay] hold %llu\n", (unsigned long long)frame);
            std::fprintf(stderr, "%4600s\n", ""); // (round VX1: Vita3K writes the log out 4 KB at a time: the line above must reach the host now)
            std::fflush(stderr);
            std::this_thread::sleep_for(std::chrono::milliseconds(g_holdMs / 4));
            if (g_frameBufferShots)
                saveDisplay(g_path + ".shot" + std::to_string(frame) + ".ppm");
            std::this_thread::sleep_for(std::chrono::milliseconds(g_holdMs - g_holdMs / 4));
#else
            // (round VX1: SOTC_REPLAY_HOLD_MS here too, before the picture is taken: the GS by its CPU raster runs many frames behind)
            static const bool asked = ps2_diag::env("SOTC_REPLAY_HOLD_MS") != nullptr;
            std::this_thread::sleep_for(std::chrono::milliseconds(asked ? g_holdMs : 150));
            ps2_stats::snapshotRequest.store(static_cast<int>(frame), std::memory_order_relaxed);
            for (int i = 0; i < 300 && ps2_stats::snapshotRequest.load(std::memory_order_relaxed) >= 0; ++i)
                std::this_thread::sleep_for(std::chrono::milliseconds(10));
            std::this_thread::sleep_for(std::chrono::milliseconds(50));
            std::fprintf(stderr, "[replay] shot %llu\n", (unsigned long long)frame);
#endif
        }

        // Tick `t` done (its frame ran up to the next frame-time call): its
        // count, and every g_stateEvery ticks where things are.
        // SOTC_REPLAY_WATCH=<addr>,... (hex; finding what still drifts): those
        // guest words at each tick's end, on the T / [rtick] lines.
        std::string watchText()
        {
            static const std::vector<uint32_t> words = []
            {
                std::vector<uint32_t> out;
                if (const char *env = ps2_diag::env("SOTC_REPLAY_WATCH"))
                    for (const char *p = env; *p;)
                    {
                        char *end = nullptr;
                        const unsigned long a = std::strtoul(p, &end, 16);
                        if (end == p)
                            break;
                        out.push_back(static_cast<uint32_t>(a));
                        p = *end ? end + 1 : end;
                    }
                return out;
            }();
            std::string text;
            char buf[16];
            for (uint32_t a : words)
            {
                std::snprintf(buf, sizeof(buf), " %x", g_mem.word(a));
                text += buf;
            }
            return text;
        }

        void finishTick(uint64_t t)
        {
            const uint64_t count = core().frameCount;
            const unsigned long long vb = ps2_stats::vblanks.load(std::memory_order_relaxed), gf = ps2_stats::vif1Chains.load(std::memory_order_relaxed),
                                     cd = ps2_stats::cdReads.load(std::memory_order_relaxed);
            if (g_mode == kRecord)
            {
                std::fprintf(g_out, "T %llu %llx %llu %llu %u %llu L%x%s\n", (unsigned long long)t, (unsigned long long)count, vb, gf, kernelClock().vblanks, cd, kernelClock().loopFrames,
                             watchText().c_str());
                if (!g_vintrNow.empty())
                {
                    std::fprintf(g_out, "V %llu", (unsigned long long)t);
                    for (uint32_t v : g_vintrNow)
                        std::fprintf(g_out, " %u", v);
                    std::fputc('\n', g_out);
                }
            }
            else
            {
                if (t < g_counts.size() && count != g_counts[t])
                    std::fprintf(stderr, "[replay] tick %llu: count %llx, the recording's %llx\n", (unsigned long long)t, (unsigned long long)count,
                                 (unsigned long long)g_counts[t]);
                static const bool trace = ps2_diag::env("SOTC_REPLAY_TRACE") != nullptr;
                if (trace)
                    std::fprintf(stderr, "[rtick] %llu %llx %llu %llu %u %llu L%x%s\n", (unsigned long long)t, (unsigned long long)count, vb, gf, kernelClock().vblanks, cd,
                                 kernelClock().loopFrames, watchText().c_str());
            }
            if (g_stateEvery && t % g_stateEvery == 0u)
            {
                char line[256];
                stateLine(t, line, sizeof(line));
                if (g_mode == kRecord)
                    std::fprintf(g_out, "S %s\n", line);
                else
                    std::fprintf(stderr, "[rstate] %s\n", line);
            }
            if (g_mode == kRecord && t % 60u == 0u)
                std::fflush(g_out);
        }

        void tickHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            // The dispatcher goes on with a call that came back elsewhere (an
            // interrupt, a thread switch) by entering it again at a label: the
            // same tick.
            if (ctx->pc != kTick)
                return g_tickOriginal(rdram, ctx, runtime);
            g_mem.base = rdram;
            if (g_tick > 0)
            {
                // The main loop's frame count runs one a tick; the boot's frames
                // before the first tick follow host time: the recording's.
                if (g_mode == kReplay && g_tick - 1u < g_loopFrames.size() && g_loopFrames[g_tick - 1u] && g_loopFrames[g_tick - 1u] != kernelClock().loopFrames)
                    kernelClock().loopFrames = g_loopFrames[g_tick - 1u];
                finishTick(g_tick - 1u);
            }
            // SOTC_REC_SLEEP_MS=<ms> (round VX1, recording): each frame that much longer, so a fast host records steps of 1/30 s as the PS2's.
            static const int recSleep = ps2_diag::env("SOTC_REC_SLEEP_MS") ? std::atoi(ps2_diag::env("SOTC_REC_SLEEP_MS")) : 0;
            if (g_mode == kRecord && recSleep > 0)
                std::this_thread::sleep_for(std::chrono::milliseconds(recSleep));
            if (g_mode == kRecord && markPressed())
                mark();
            if (g_mode == kReplay && g_tick > 0 && g_shots.count(g_tick - 1u))
                hold(g_tick - 1u);
#if defined(__APPLE__)
            // PS2X_PROBE_PX (round VX1, debugging): the draws of a pictured tick at some pixels (gs_cpu_backend.cpp), once
            // the frames before it are drawn.
            static const bool probing = std::getenv("PS2X_PROBE_PX") != nullptr;
            if (probing && g_mode == kReplay)
            {
                ps2_stats::pixelProbe.store(0, std::memory_order_relaxed);
                if (g_shots.count(g_tick))
                {
                    std::this_thread::sleep_for(std::chrono::milliseconds(1500));
                    ps2_stats::pixelProbe.store(static_cast<int>(g_tick), std::memory_order_relaxed);
                }
            }
#endif
            const bool forced = g_mode == kReplay && g_tick < g_counts.size();
            g_forceCount = forced;
            if (forced)
                g_forcedCount = g_counts[g_tick];
            else if (g_mode == kReplay && !g_ended)
            {
                g_ended = true;
                std::fprintf(stderr, "[replay] end of the recording at tick %llu (VBlank count reads past the recording's: %llu, garbage passes the recording did not run: %llu, frame releases that did not wait for the disc reads: %llu)\n",
                             (unsigned long long)g_tick, (unsigned long long)g_vintrMisses, (unsigned long long)g_garbageMisses, (unsigned long long)g_gateTimeouts);
                std::fflush(stderr);
                static const bool exitAtEnd = ps2_diag::env("SOTC_REPLAY_EXIT") && std::atoi(ps2_diag::env("SOTC_REPLAY_EXIT")) != 0;
                if (exitAtEnd)
                {
                    std::fflush(nullptr);
                    std::_Exit(0);
                }
            }
            ++g_tick;
            g_releasesInTick = 0;
            g_vintrNow.clear();
            g_vintrCalls = 0;
            g_tickOriginal(rdram, ctx, runtime);
        }

        // The GP thread lets the next frame start (0x1c8078: iosRecvMsg on the
        // bufferless frame box 0x26d9a8, at a VBlank once the GS is done; the
        // game thread waits on the box's sender list +0x18 till then). Disc
        // reads are keyed to these releases (the loader runs apart from the
        // frames: its progress per frame follows host time, and the game
        // thread hands it work right after a release). In a replay release r + 1
        // comes only once the reads the recording had issued and seen done
        // before it are; the game thread waits in its own frame wait meanwhile.
        constexpr uint32_t kGpReleaseFrame = 0x001C8078u;
        PS2Runtime::RecompiledFunction g_gpReleaseOriginal = nullptr;
        void gpReleaseHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            g_mem.base = rdram;
            const bool releases = g_mem.p<KernelFrame>(kKernelFrame)->frameBoxSenders != 0u;
            if (releases && g_mode == kReplay && g_tick > 1u)
            {
                const uint64_t key = frameKey();
                for (const auto &[thread, r] : g_reads)
                {
                    const uint64_t issued = std::upper_bound(r.issueTick.begin(), r.issueTick.end(), key) - r.issueTick.begin();
                    const uint64_t observed = std::upper_bound(r.observeTick.begin(), r.observeTick.end(), key) - r.observeTick.begin();
                    if (issued == 0u && observed == 0u)
                        continue;
                    if (++g_gateWaits <= 60u)
                        return; // the GP thread calls again at the next VBlank
                    // A second without them: the loader waits for something
                    // this frame has not done yet. The frame goes on; counted.
                    if (++g_gateTimeouts <= 8u)
                        std::fprintf(stderr, "[replay] tick %llu release %llu: thread %d's disc reads not in step after 60 VBlanks (issued 0 of %llu, done 0 of %llu), went on\n",
                                     (unsigned long long)running(), (unsigned long long)g_releasesInTick + 1u, thread, (unsigned long long)issued,
                                     (unsigned long long)observed);
                    break;
                }
            }
            g_gateWaits = 0;
            if (releases)
                ++g_releasesInTick;
            g_gpReleaseOriginal(rdram, ctx, runtime);
        }

        template <int K>
        void vintrHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (ctx->pc != kVIntrReaders[K])
                return g_vintrOriginal[K](rdram, ctx, runtime);
            g_mem.base = rdram;
            if (g_mode == kRecord)
            {
                g_vintrNow.push_back(kernelClock().vblanks);
                return g_vintrOriginal[K](rdram, ctx, runtime);
            }
            const uint64_t t = running();
            const size_t i = g_vintrCalls++;
            if (t >= g_vintr.size() || g_vintr[t].empty() || g_ended)
                return g_vintrOriginal[K](rdram, ctx, runtime);
            if (i >= g_vintr[t].size())
                ++g_vintrMisses;
            uint32_t &vblanks = kernelClock().vblanks;
            const uint32_t live = vblanks;
            vblanks = g_vintr[t][std::min(i, g_vintr[t].size() - 1u)];
            g_vintrOriginal[K](rdram, ctx, runtime);
            vblanks = live;
        }

        void flushHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (ctx->pc != kFlush)
                return g_flushOriginal(rdram, ctx, runtime); // a continuation (see tickHook)
            g_mem.base = rdram;
            g_flushOriginal(rdram, ctx, runtime);
            PadBlock *pads = g_mem.p<PadBlock>(kPadBlocks);
            if (g_mode == kRecord)
            {
                std::fprintf(g_out, "P %llu %llu", (unsigned long long)g_flush, (unsigned long long)running());
                forPadWords(pads, [](int w, uint32_t &word) {
                    const uint32_t v = word;
                    if (v != g_pad[w] || g_flush == 0u)
                        std::fprintf(g_out, " %d=%x", w, v);
                    g_pad[w] = v;
                });
                std::fputc('\n', g_out);
            }
            else if (g_flush < g_flushes.size())
            {
                const Flush &f = g_flushes[g_flush];
                for (const auto &[w, v] : f.words)
                    g_pad[w] = v;
                forPadWords(pads, [](int w, uint32_t &word) { word = g_pad[w]; });
                if (f.tick != running() && !g_flushDesync)
                {
                    g_flushDesync = true;
                    std::fprintf(stderr, "[replay] DESYNC: flush %llu at tick %llu, recorded at tick %llu\n", (unsigned long long)g_flush,
                                 (unsigned long long)running(), (unsigned long long)f.tick);
                }
            }
            ++g_flush;
        }

        // iosGetTCount (0x1ad510) as the frame-time call makes it (its return
        // address 0x134562c): the recording's count in a replay.
        void tcountHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (g_forceCount && GPR_U32(ctx, 31) == kTickTCountReturn)
            {
                g_forceCount = false;
                SET_GPR_U64(ctx, 2, g_forcedCount);
                ctx->pc = GPR_U32(ctx, 31);
                return;
            }
            g_tcountOriginal(rdram, ctx, runtime);
        }

        void tcountExtHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (g_mode == kReplay && GPR_U32(ctx, 31) == kLoopTimerReturn && running() < g_garbage.size() && !g_ended)
            {
                g_mem.base = rdram;
                const uint64_t frameStart = g_mem.p<KernelFrame>(kKernelFrame)->start;
                SET_GPR_U64(ctx, 2, g_garbage[running()] ? frameStart : frameStart + 0x10000000ull);
                ctx->pc = GPR_U32(ctx, 31);
                return;
            }
            g_tcountExtOriginal(rdram, ctx, runtime);
        }

        void garbageHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (ctx->pc == kGarbageCall && GPR_U32(ctx, 31) == kGarbageReturn)
            {
                if (g_mode == kRecord)
                    std::fprintf(g_out, "G %llu\n", (unsigned long long)running());
                else if (running() < g_garbage.size() && !g_garbage[running()])
                    ++g_garbageMisses;
            }
            g_garbageOriginal(rdram, ctx, runtime);
        }

        // Decomp D8: a test aid to reach code the scripted routes never reach (a colossus' arena, water).
        // SOTC_TELEPORT=<frame>:<x>,<y>,<z>[,<yaw>][;...] puts Wander (and Agro two units beside him) there through
        // the game's own warp, gameflowSetPos (0x13522A0: a0 the object, f12 / f13 / f14 the position as the game
        // passes it: the world place is (-f12, f13, -f14), as +0x170; f16 the yaw), at the first Agro step from that game frame (vif1 chains, as
        // PS2X_INPUT_CLOCK=frames). <frame>:boss<n> takes the boss table's record n (BossRecord: the place bossStatStartDemo
        // warps Agro to). Round S6: <frame>:ride calls the game's nico_ForceChangePlayerHorseRidingControl on Wander (a test
        // aid; it does not mount him by itself: it switches the controls of a pair the mount animation has placed).
        // Decomp D12: <frame>:active<n> calls bossStatSetActiveBoss (0x13494D8) with record n (no teleport): the colossus the
        // world holds switched as the game does after a fight (a test aid to reach the other colossi from the console card).
        // SOTC_TELEPORT_HOLD=<n> puts them back there every 30 frames for n frames (the ground streams in meanwhile).
        // SOTC_TELEPORT_LIST=<frame> prints the table from that frame; SOTC_TELEPORT_POS=<n> both positions every n frames.
        // Off unless set.
        struct Teleport
        {
            uint64_t frame = 0;
            int boss = -1;
            float p[4] = {0, 0, 0, 0};
            bool done = false;
            int64_t hold = -1;                   // "h<n>" after the place: this entry's own hold (else SOTC_TELEPORT_HOLD)
            int obj = -1;                        // Decomp D10: "obj<k>,dx,dy,dz": object handle k's place (+0x170) plus (dx, dy, dz)
            int active = -1;                     // Decomp D12: "active<n>": bossStatSetActiveBoss(record n) called, no teleport
            bool ride = false;                   // Round S6: "ride": Wander put on Agro (nico_ForceChangePlayerHorseRidingControl)
            // Round S7: "ahead,<d>,<yaw offset>": Agro alone put d units ahead of Wander along his last 8 steps' motion, his
            // yaw that heading's (atan2 of the teleport numbers' dx, dz) plus the offset: a running Wander meets his flank and
            // TRIANGLE mounts (the ride7 route).
            bool ahead = false;
            float d[3] = {0, 0, 0};
            // Round S7: "x,y,z,yaw,adx,adz,ayaw": Agro's place relative to Wander's (in the teleport's numbers) and his own yaw
            // (default: 2 units on x, Wander's yaw).
            float agro[3] = {2.0f, 0.0f, 0.0f};
            bool agroYaw = false;
            uint64_t holdUntil = 0, nextHold = 0; // SOTC_TELEPORT_HOLD: put back there every 30 frames until then
            uint64_t trackEvery = 0;             // Decomp D14: "ptrack,dx,dy,dz,every,frames": Wander alone put at the probe's
                                                 // live place plus (dx, dy, dz) every <every> frames for <frames> frames
            // Decomp D16: arena aids (no teleport): "gflag<k>" sets game flag k (_gameFlagSet), "bootflag<n>" sets boss record
            // n's boot flag (the one bossStatBootChk reads: the colossus woken), "bdemo" calls bossStatStartDemo (the script
            // command BootBoss: the active colossus' arrival demo), "bkill" calls setBossAbsoluteDeath on the colossus behind the
            // boss handle (its AI work +0x48: the next stab kills), "pkill" the player's final-blow routine (0x13B7730: the
            // absolute death and the attack message onto what Wander grips).
            int gflag = -1;
            int bootRec = -1;
            int param = 0;
            int call = 0; // 1 bdemo, 2 bkill, 3 pkill, 4 list, 5 blife, 6 bweak, 7 pstab, 8 bdeath, 9 bzero, 10 bdbg, 11 bdie, 12 fcall, 13 btotal, 14 bmodes, 15 bmode, 16 aspect
            uint32_t fn = 0; // Round U3: "fcall<hex>,<f12>": that guest function called with f12 (the HUD's setters)
        };
        bool g_teleportNoAgro = false;           // Decomp D14: SOTC_TELEPORT_NOAGRO=1: Agro stays where he is
        uint64_t g_teleportHold = 0;
        std::vector<Teleport> g_teleports;
        bool g_teleportList = false;
        uint64_t g_teleportListAt = 0, g_teleportPosEvery = 0, g_teleportPosNext = 0;
        uint64_t g_teleportObjsEvery = 0, g_teleportObjsNext = 0; // Decomp D10: SOTC_TELEPORT_OBJS=<n>
        // Decomp D10: SOTC_TELEPORT_PROBE=<hex addr>: that guest function wrapped; its a0 (an object) is kept, printed with
        // its place every 300 frames ([tprobe]), and a "probe,dx,dy,dz" teleport goes to that place plus (dx, dy, dz).
        uint32_t g_probeAddr = 0, g_probeObj = 0, g_probeOff = 0x170u; // SOTC_TELEPORT_PROBE_OFF: the place's offset
        bool g_probeDumped = false;
        bool g_probeDumpAll = false; // Decomp D14: SOTC_TELEPORT_PROBE_DUMPALL=1: the place-like words every 300 frames (which ones move)
        uint64_t g_probeNext = 0;
        PS2Runtime::RecompiledFunction g_probeOriginal = nullptr;
        bool g_probeRet = false; // Decomp D15: SOTC_TELEPORT_PROBE_RET=1: the probed function's v0 (a getter's object), not its a0
        bool g_probeBoss = false; // Decomp D15: SOTC_TELEPORT_PROBE_BOSS=1 (no function hooked): the active colossus through the boss handle
        uint32_t g_probeDeref = 0; // Decomp D15: SOTC_TELEPORT_PROBE_DEREF=<hex>: the object is the pointer at a0 (or v0) + that offset (+1)
        // The probed object's place at its offset (g_probeOff, or +0xa0 the home place).
        float probeAt(uint32_t off, int j) { return g_mem.flt(g_probeObj + off + 4u * static_cast<uint32_t>(j)); }
        // Decomp D16: a colossus not moving yet (asleep / perched: its place still 0) is taken at its home place.
        uint32_t probePlaceOffset() { return (g_probeBoss && std::fabs(probeAt(g_probeOff, 0)) + std::fabs(probeAt(g_probeOff, 2)) <= 1.0f) ? 0xA0u : g_probeOff; }
        void probeSee(uint32_t o)
        {
            if (g_probeDeref && o >= 0x100000u && o < 0x1FFFF00u)
                o = *g_mem.p<uint32_t>(o + (g_probeDeref - 1u));
            if (o >= 0x100000u && o < 0x1FFFF00u)
            {
                g_probeObj = o;
                const uint64_t now = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
                if (now >= g_probeNext)
                {
                    g_probeNext = now + 300u;
                    const float *place = g_mem.p<float>(o + g_probeOff);
                    if (!g_probeDumped || g_probeDumpAll)
                    {
                        // The object's words that read as places (floats 20..3000 in size) and code / data pointers.
                        g_probeDumped = true;
                        const uint32_t *words = g_mem.p<uint32_t>(o);
                        const float *floats = g_mem.p<float>(o);
                        for (uint32_t k = 0; k < 0x800u; k += 4u)
                        {
                            const float f = floats[k / 4u];
                            const uint32_t w = words[k / 4u];
                            if (std::fabs(f) > 20.0f && std::fabs(f) < 3000.0f)
                                std::fprintf(stderr, "[tprobe] +%03x %.2f\n", k, f);
                            else if (w >= 0x1000000u && w < 0x2000000u && k < 0x200u)
                            {
                                // Decomp D15: and the pointed-to object's place at the probe offset (which pointer leads to the boss).
                                float q[3] = {0, 0, 0};
                                if (w + g_probeOff + 12u < 0x2000000u)
                                    std::memcpy(q, g_mem.p<float>(w + g_probeOff), 12);
                                std::fprintf(stderr, "[tprobe] +%03x ptr %08x -> %.2f %.2f %.2f\n", k, w, q[0], q[1], q[2]);
                            }
                        }
                    }
                    std::fprintf(stderr, "[tprobe] frame %llu: %08x a0 %08x at %.2f %.2f %.2f\n", (unsigned long long)now, g_probeAddr, o, place[0], place[1], place[2]);
                }
            }
        }
        void probeHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            g_mem.base = rdram;
            if (!g_probeRet)
                probeSee(GPR_U32(ctx, 4));
            g_probeOriginal(rdram, ctx, runtime);
            if (g_probeRet)
                probeSee(GPR_U32(ctx, 2));
        }
        // Decomp D18: SOTC_TELEPORT_FORCE=<hex>[@<from>[-<until>]][,...]: up to 4 guest functions (script conditions) hooked;
        // between those game frames their v0 is 1 (a test aid: the condition a colossus' script waits on taken as met, e.g.
        // Cenobia's SCRConditionSendDamageToCollisionObject*, the pillar hits that break her armour).
        struct ForceHook
        {
            uint32_t addr = 0;
            uint64_t from = 0, until = ~0ull, hits = 0;
            PS2Runtime::RecompiledFunction orig = nullptr;
        };
        ForceHook g_force[4];
        template <int K>
        void forceHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            ForceHook &h = g_force[K];
            h.orig(rdram, ctx, runtime);
            const uint64_t f = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
            if (f >= h.from && f < h.until)
            {
                if (GPR_U32(ctx, 2) != 1u && (h.hits++ % 300u) == 0u)
                    std::fprintf(stderr, "[teleport] frame %llu: %08x forced true (%llu)\n", (unsigned long long)f, h.addr, (unsigned long long)h.hits);
                SET_GPR_U64(ctx, 2, 1u);
            }
        }
        constexpr PS2Runtime::RecompiledFunction kForceHooks[4] = {forceHook<0>, forceHook<1>, forceHook<2>, forceHook<3>};
        // Decomp D18: SOTC_TELEPORT_WEAKHIT=<from>: from that game frame a hit on the active colossus counts on its first weak
        // point still standing (a weak part whose damage is below its life): the part id (bits 0x3F0) of the hit's surface
        // attribute is that point's, where SCRExecBossPreProcess reads it (GetGeometryPointerSurfaceAttribute, its calls at
        // 0x1377880 / 0x13778A8: the damage goes to that part) and where the stab's death test reads it
        // (GetGeometryPointerCharColAttr from 0x13B0934: IsBossDeathNextAttack on that part).
        // The weak point's id is found once a frame in the horse hook (g_weakId); 0 = none.
        uint64_t g_weakHitFrom = ~0ull, g_weakHits = 0;
        uint32_t g_weakId = 0;
        PS2Runtime::RecompiledFunction g_surfAttrOriginal = nullptr, g_charColOriginal = nullptr;
        constexpr uint32_t kSurfAttr = 0x01132AF0u, kSurfAttrReturns[2] = {0x01377884u, 0x013778ACu};
        constexpr uint32_t kCharColAttr = 0x010C1F68u, kCharColReturn = 0x013B093Cu;
        void surfAttrHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t ra = GPR_U32(ctx, 31), out = GPR_U32(ctx, 4);
            g_surfAttrOriginal(rdram, ctx, runtime);
            if (g_weakId && (ra == kSurfAttrReturns[0] || ra == kSurfAttrReturns[1]) && out + 8u < 0x2000000u)
            {
                g_mem.base = rdram;
                uint32_t &attr = *g_mem.p<uint32_t>(out);
                const uint32_t lo = attr;
                if (lo & 8u)
                {
                    const uint32_t nl = (lo & ~0x3F0u) | (g_weakId & 0x3F0u);
                    if (nl != lo && (g_weakHits++ % 20u) == 0u)
                        std::fprintf(stderr, "[teleport] frame %llu: hit on part %03x counted on weak point %03x\n",
                                     (unsigned long long)ps2_stats::vif1Chains.load(std::memory_order_relaxed), lo & 0x3F0u, g_weakId & 0x3F0u);
                    attr = nl;
                }
            }
        }
        void charColHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t ra = GPR_U32(ctx, 31);
            g_charColOriginal(rdram, ctx, runtime);
            if (g_weakId && ra == kCharColReturn)
            {
                const uint64_t v = GPR_U64(ctx, 2);
                SET_GPR_U64(ctx, 2, (v & ~0x3F0ull) | (g_weakId & 0x3F0u));
            }
        }

        // The game functions the test aids call.
        constexpr uint32_t kSetPos = 0x013522A0u;          // gameflowSetPos
        constexpr uint32_t kGameFlagSet = 0x0134EFB0u, kGameFlagChk = 0x0134F030u, kBossStartDemo = 0x01349A98u,
                           kBossAbsoluteDeath = 0x01378B40u, kPlayerFinalBlow = 0x013B7730u, kGetGObjAdrs = 0x013536D8u;
        constexpr uint32_t kSetActiveBoss = 0x013494D8u;   // Decomp D12: bossStatSetActiveBoss (a0 the boss record)
        constexpr uint32_t kForceRide = 0x013B6F88u;       // Round S6: nico_ForceChangePlayerHorseRidingControl (a0 the player)
        constexpr uint32_t kPlayerRidingFlag = 0x013B5138u; // nico_returnPlayerRidingFlag (AI work +0xD98)
        constexpr uint32_t kAiWork = 0x013CFAE8u;           // GetSCRCharaAIWorkPtr
        constexpr uint32_t kGeometryObject = 0x011329C0u;   // the object a geometry pointer names (the grip's: AI work +0xA0)
        constexpr uint32_t kDamageClass = 0x01166C10u;      // GetDamageClass
        constexpr uint32_t kBossObjectRecordOf = 0x010F1A20u, kScriptIntrSignal = 0x01102C88u, kBossDebugDeath = 0x0136FF80u;
        constexpr uint32_t kCharaClassOf = 0x010C0A70u, kBossScriptDataOf = 0x01455F80u, kAnimationClassOf = 0x010BA7A8u;

        // The thread a hook runs on: guest calls from it (a0, and f12..f17 for gameflowSetPos) with its registers kept
        // around each (a frame 0x400 below its sp, the hook's return address).
        struct Guest
        {
            uint8_t *rdram;
            R5900Context *ctx;
            PS2Runtime *runtime;
            uint32_t call(uint32_t fn, uint32_t a0, const float *f12 = nullptr) const
            {
                const R5900Context keep = *ctx;
                SET_GPR_U32(ctx, 4, a0);
                if (f12)
                    for (int k = 0; k < 6; ++k)
                        ctx->f[12 + k] = f12[k];
                const uint32_t sp = (GPR_U32(ctx, 29) - 0x400u) & ~15u;
                sotc_decomp::callGuest(rdram, ctx, runtime, fn, GPR_U32(&keep, 31), sp);
                const uint32_t v0 = GPR_U32(ctx, 2);
                *ctx = keep;
                return v0;
            }
            // gameflowSetPos: the place (p[0] + dx, p[1], p[2] + dz), the yaw (yaw, else p[3]).
            void setPos(uint32_t object, const float p[4], float dx, float dz = 0.0f, const float *yaw = nullptr) const
            {
                const float f[6] = {p[0] + dx, p[1], p[2] + dz, 0.0f, yaw ? *yaw : p[3], 0.0f};
                call(kSetPos, object, f);
            }
            // The boss work of an object (GetSCRCharaAIWorkPtr's [0]).
            uint32_t bossWork(uint32_t object) const { return g_mem.word(call(kAiWork, object)); }
        };

        // Round S7: SOTC_RIDE_FLAG=1 (on with any SOTC_TELEPORT): the input script's host flag 0 says whether Wander rides
        // Agro, as the game's own nico_GetPlayerCharacterRidingHorseObject (0x134C308) reads it: the player's character class
        // (object + 0x90) +0x950 is the horse ridden (0, or the player itself, when on foot). A script waits on it with
        // "@f0=1:WAIT" and presses TRIANGLE until it holds with "r<n>@f0=1" (the ride7 route); changes go to the log ([ride]).
        bool g_rideFlag = false;
        uint64_t g_steerFrom = 0; // Round S7: SOTC_RIDE_STEER
        // Round WL1: the stick's angle (0 = up) for a way (dx, dz) of the world, from the way the camera (0x1465990) looks at the walker.
        // side: 1 or -1, which way of the world is the stick's right.
        float camStick(const GameObject &walker, float dx, float dz, float side)
        {
            const float *const eye = &g_mem.p<float>(0x01465990u)[0];
            const float fx = walker.place[0] - eye[0], fz = walker.place[2] - eye[2];
            return side * std::atan2(dz * fx - dx * fz, dx * fx + dz * fz);
        }
        // SOTC_WL1_WALK=<x>,<z>[;<x>,<z>...]: before he goes to Agro (SOTC_RIDE_STEER), Wander walks through these places of the world;
        // then CROSS (the call) in short beats while Agro is more than 12 units away.
        std::vector<std::pair<float, float>> g_wl1Walk;
        size_t g_wl1WalkAt = 0;
        bool g_wl1Drives = false; // Round WL1: the horse's own steering (SOTC_WL1_CYCLE modes 2, 3 / SOTC_WL1_PATH) holds the stick while he rides
        float g_wanderTrail[3] = {0, 0, 0}; // Round S7: Wander's place 8 horse steps ago (the "ahead" teleport's heading)
        float g_wanderRing[8][3] = {};
        uint32_t g_wanderRingN = 0;
        uint32_t g_rideSeen = 0;
        uint32_t ridingHorse(uint32_t player)
        {
            if (!player || player >= 0x2000000u || (player & 3u))
                return 0u;
            const uint32_t h = object(player).partner;
            return h == player ? 0u : h;
        }

        // Round DX1 (docs/dx1.md): SOTC_GRAB_AT=<frame>,<x>,<z>,<wall x>,<wall z>,<tries>: a fresh wall grab that does not depend on the
        // camera or on where Agro went. From that frame Wander is steered to (x, z) of the world by the camera's real direction; only
        // once he is there he turns to the wall, TRIANGLE (8 frames) and R1 (from the 4th, 200 frames); then 60 frames of nothing and the
        // next try. A line a try: where he stood and for how many of the 200 frames he read in the wall's own space (he holds it). A try
        // that does not get there in 900 frames is void.
        struct GrabAt
        {
            uint64_t from = 0, since = 0;
            float x = 0, z = 0, wallX = 0, wallZ = 0, sign = -1.0f, errSum = 0.0f; // (sign: which way of the world the stick turns)
            uint32_t tries = 0, done = 0, errN = 0, held = 0, run = 0, best = 0;
            int phase = 0; // 0 to the place, 1 turning, 2 the jump and the grab, 3 let go
            float at[3] = {};
            uint64_t last = 0;
        } g_grab;
        void grabStep(const GameObject &wander)
        {
            GrabAt &t = g_grab;
            const uint64_t fr = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
            if (fr < t.from || t.done >= t.tries)
                return;
            const uint64_t passed = t.last ? fr - t.last : 0u;
            t.last = fr;
            if (!t.since)
                t.since = fr;
            const float *const w = wander.place;
            const bool local = w[0] * w[0] + w[1] * w[1] + w[2] * w[2] < 4.0f; // (the wall's own space)
            const auto toward = [&](float tx, float tz)
            {
                const float *const eye = &g_mem.p<float>(0x01465990u)[0]; // the camera's place
                const float fx = w[0] - eye[0], fz = w[2] - eye[2], dx = tx - w[0], dz = tz - w[2];
                const float a = t.sign * std::atan2(dz * fx - dx * fz, dx * fx + dz * fz);
                PSPadBackend::setSteerStick(true, std::sin(a), -std::cos(a));
            };
            const uint64_t age = fr - t.since;
            const auto next = [&](int phase)
            {
                t.phase = phase;
                t.since = fr;
            };
            switch (t.phase)
            {
            case 0:
            {
                PSPadBackend::setSteerButtons(0);
                const float dx = t.x - w[0], dz = t.z - w[2], hx = w[0] - g_wanderTrail[0], hz = w[2] - g_wanderTrail[2];
                if (!local && dx * dx + dz * dz < 0.36f)
                {
                    std::memcpy(t.at, w, sizeof(t.at));
                    next(1);
                    return;
                }
                if (age > 900u)
                {
                    std::fprintf(stderr, "[grab] try %u VOID: not at the place in 900 frames, at %.2f %.2f %.2f (frame %llu)\n", ++t.done, w[0], w[1], w[2], (unsigned long long)fr);
                    next(3);
                    return;
                }
                if (local)
                {
                    PSPadBackend::setSteerStick(false, 0, 0);
                    return;
                }
                if (hx * hx + hz * hz > 0.0064f && hx * hx + hz * hz < 25.0f) // the stick's side: turned over once when he goes away from the place
                {
                    float err = std::atan2(dx, dz) - std::atan2(hx, hz);
                    err -= 6.2831853f * std::round(err / 6.2831853f);
                    t.errSum += std::fabs(err);
                    if (++t.errN == 90u)
                    {
                        if (t.errSum / 90.0f > 1.6f)
                        {
                            t.sign = -t.sign;
                            std::fprintf(stderr, "[grab] the stick's side is now %.0f\n", (double)t.sign);
                        }
                        t.errN = 0;
                        t.errSum = 0.0f;
                    }
                }
                toward(t.x, t.z);
                return;
            }
            case 1:
                toward(t.wallX, t.wallZ);
                if (age >= 12u)
                {
                    t.held = t.run = t.best = 0;
                    next(2);
                }
                return;
            case 2:
                if (local)
                {
                    t.held += static_cast<uint32_t>(passed);
                    t.run += static_cast<uint32_t>(passed);
                    t.best = std::max(t.best, t.run);
                }
                else
                    t.run = 0;
                if (local || age > 40u)
                    PSPadBackend::setSteerStick(true, 0.0f, 0.0f);
                else
                    toward(t.wallX, t.wallZ);
                PSPadBackend::setSteerButtons(static_cast<uint16_t>((age < 8u ? 0x1000u : 0u) | (age >= 4u ? 0x0800u : 0u)));
                if (age >= 204u)
                {
                    std::fprintf(stderr, "[grab] try %u: from %.2f %.2f %.2f, held %u of 200 frames (longest %u) (frames %llu-%llu)\n", ++t.done, t.at[0], t.at[1], t.at[2],
                                 t.held, t.best, (unsigned long long)t.since, (unsigned long long)fr);
                    next(3);
                }
                return;
            default:
                PSPadBackend::setSteerStick(false, 0, 0);
                PSPadBackend::setSteerButtons(0);
                if (age >= 60u)
                    next(0);
                return;
            }
        }

        // Round SQ1 (docs/sq1.md): SOTC_RIDE_LEDGE=<frames after the mount>,<x>,<y>,<z>,<to x>,<to z>,<frames a try>,<tries>: while Wander rides,
        // Agro is put at (x, y, z) of the world facing (to x, to z), steered there and spurred on (CROSS), so that every run goes over
        // the same edge; again <tries> times while Wander stays on. A line a try: the way, the height the game counts (his class'
        // +0x51c: the fall's top, +0x10b4, less his place) and whether Wander was thrown off. The first also lists the conditions
        // on that height (type 0x3b of the characters' control definitions, low / high: ctrl_cond.cpp) found in memory.
        struct RideLedge
        {
            float p[3] = {}, to[2] = {};
            uint64_t after = 0, every = 0, mounted = 0, at = 0, nextLine = 0;
            uint32_t tries = 0, done = 0;
            float counted = 0.0f, high = 0.0f, low = 0.0f;
            float trail[8][2] = {}, side = -1.0f, errSum = 0.0f;
            uint32_t trailN = 0, errN = 0;
            bool open = false, lost = false;
        } g_ledge;
        // The stick from his heading (his last 8 steps) to the way to d.to: the camera trails him, so up is ahead. The side the stick
        // turns him to is found as for Wander: flipped when the error stays large. CROSS for 5 steps of 24.
        void steerAgro(RideLedge &d, float x, float z, bool rides, uint64_t age)
        {
            float *const old = d.trail[d.trailN++ & 7u];
            const float hx = x - old[0], hz = z - old[1], dx = d.to[0] - x, dz = d.to[1] - z;
            old[0] = x;
            old[1] = z;
            float a = 0.0f;
            if (d.trailN > 8u && hx * hx + hz * hz > 0.04f && hx * hx + hz * hz < 100.0f)
            {
                a = d.side * std::atan2(dz * hx - dx * hz, dx * hx + dz * hz);
                d.errSum += std::fabs(a);
                if (++d.errN == 60u)
                {
                    if (d.errSum / 60.0f > 1.4f)
                        d.side = -d.side;
                    d.errN = 0;
                    d.errSum = 0.0f;
                }
            }
            PSPadBackend::setSteerStick(rides, std::sin(a), -std::cos(a));
            PSPadBackend::setSteerButtons(rides && (age % 24u) < 5u ? 0x4000u : 0u);
        }
        // Round WL2 (docs/wl2.md): SOTC_RIDE_WAY=<x>,<z>[;<x>,<z>...]: once he rides, Agro is steered through these places of the world, from
        // the first again after the last (a place counts within 6 units; one not reached in 900 frames is left out). Nothing of the
        // game's is written: only the pad. A line a place, one when his place is lost, one when Wander comes off.
        std::vector<std::pair<float, float>> g_way;
        void wayStep(uint32_t horse, bool rides)
        {
            static RideLedge d;
            static size_t at = 0;
            static uint32_t rounds = 0;
            const uint64_t fr = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
            if (!rides || d.lost)
            {
                if (d.open)
                {
                    PSPadBackend::setSteerStick(false, 0, 0);
                    PSPadBackend::setSteerButtons(0);
                    std::fprintf(stderr, "[way] frame %llu: %s, place %u of round %u, last %.2f %.2f %.2f, fall counted %.2f\n", (unsigned long long)fr, d.lost ? "lost" : "OFF THE HORSE", (unsigned)at, rounds,
                                 d.p[0], d.p[1], d.p[2], d.counted);
                }
                d.open = false;
                d.counted = 0.0f;
                return;
            }
            const uint32_t cls = horse + 0x90u;
            const float *const real = g_mem.p<float>(g_mem.word(cls + 0x134u));
            const float *const place = object(horse).place;
            if (!d.open)
            {
                d.open = true;
                d.at = d.mounted = fr;
                d.trailN = 0;
            }
            if (!(std::fabs(real[0]) + std::fabs(real[1]) + std::fabs(real[2]) < 20000.0f))
            {
                d.lost = true;
                std::fprintf(stderr, "[way] frame %llu: LOST: Agro's place is %g %g %g (bits %08x %08x %08x; last %.2f %.2f %.2f)\n", (unsigned long long)fr, real[0], real[1], real[2],
                             g_mem.word(g_mem.word(cls + 0x134u)), g_mem.word(g_mem.word(cls + 0x134u) + 4u), g_mem.word(g_mem.word(cls + 0x134u) + 8u), place[0], place[1], place[2]);
                return;
            }
            d.counted = std::fmax(d.counted, g_mem.p<float>(cls + 0x51Cu)[0]);
            std::memcpy(d.p, place, 12);
            d.to[0] = g_way[at].first;
            d.to[1] = g_way[at].second;
            const float dx = d.to[0] - place[0], dz = d.to[1] - place[2];
            const bool there = dx * dx + dz * dz < 36.0f;
            if (there || fr >= d.at + 900u)
            {
                std::fprintf(stderr, "[way] frame %llu: place %u of round %u %s, at %.2f %.2f %.2f, fall counted %.2f\n", (unsigned long long)fr, (unsigned)at, rounds, there ? "reached" : "LEFT OUT", place[0],
                             place[1], place[2], d.counted);
                d.counted = 0.0f;
                d.at = fr;
                if (++at == g_way.size())
                {
                    at = 0;
                    ++rounds;
                }
            }
            steerAgro(d, place[0], place[2], true, fr - d.mounted);
        }
        void ledgeStep(const Guest &g, uint32_t horse, bool rides)
        {
            RideLedge &d = g_ledge;
            const uint64_t fr = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
            const float x = object(horse).place[0], y = object(horse).place[1], z = object(horse).place[2];
            const uint32_t cls = horse + 0x90u;
            static const char *const stickEnv = ps2_diag::env("SOTC_RIDE_LEDGE_STICK"); // (0: the input script alone: the first pilot, docs/wl2.md)
            static const bool stick = !stickEnv || std::atoi(stickEnv) != 0;
            if (d.open)
            {
                const uint64_t age = fr - d.at;
                if (std::fabs(x) + std::fabs(z) > 5.0f) // (his place in the world, not in a parent's space)
                {
                    d.high = std::fmax(d.high, y);
                    d.low = std::fmin(d.low, y);
                }
                const float counted = g_mem.p<float>(cls + 0x51Cu)[0];
                d.counted = std::fmax(d.counted, counted);
                if (fr >= d.nextLine)
                {
                    d.nextLine = fr + 10u;
                    std::fprintf(stderr, "[ledge] +%llu: Agro %.2f %.2f %.2f, fall %.2f, in the air %u, on %08x\n", (unsigned long long)age, x, y, z, counted, g_mem.p<uint8_t>(cls + 0x35Du)[0],
                                 g_mem.word(cls + 0x124u));
                }
                const float *const real = g_mem.p<float>(g_mem.word(cls + 0x134u)); // his place as the ground code has it
                if (!d.lost && !(std::fabs(real[0]) + std::fabs(real[1]) + std::fabs(real[2]) < 20000.0f))
                {
                    d.lost = true;
                    std::fprintf(stderr, "[ledge] +%llu: LOST: Agro's place is %g %g %g (last %.2f %.2f %.2f)\n", (unsigned long long)age, real[0], real[1], real[2], x, y, z);
                }
                if (stick)
                    steerAgro(d, x, z, rides, age);
                if (!rides || age >= d.every)
                {
                    std::fprintf(stderr, "[ledge] try %u, frames %llu-%llu: the game counted a fall of %.2f, place %.2f to %.2f: %s\n", ++d.done, (unsigned long long)d.at, (unsigned long long)fr,
                                 d.counted, d.high, d.low, rides ? "KEPT" : "THROWN");
                    d.open = false;
                    PSPadBackend::setSteerStick(false, 0, 0);
                    PSPadBackend::setSteerButtons(0);
                }
            }
            if (!rides)
            {
                d.mounted = 0;
                return;
            }
            if (!d.mounted)
                d.mounted = fr;
            if (d.open || d.lost || d.done >= d.tries || fr < d.mounted + d.after)
                return;
            if (!d.done)
                for (uint32_t a = 0x1400000u; a < 0x1FFFFC0u; a += 4u)
                    if (g_mem.word(a) == 0x3Bu && g_mem.word(a + 0x28u) <= 1u)
                    {
                        const float lo = g_mem.p<float>(a + 4u)[0], hi = g_mem.p<float>(a + 0xCu)[0];
                        if (lo >= 0.5f && lo < 1000.0f)
                            std::fprintf(stderr, "[ledge] condition 3b at %08x: %.3f .. %.3f\n", a, lo, hi);
                    }
            const float p[4] = {-d.p[0], d.p[1], -d.p[2], std::atan2(d.p[0] - d.to[0], d.p[2] - d.to[1])}; // (the teleport's numbers)
            d.at = d.nextLine = fr;
            d.open = true;
            d.counted = 0.0f;
            d.trailN = 0;
            d.high = d.low = d.p[1];
            g.setPos(horse, p, 0.0f);
            std::fprintf(stderr, "[ledge] frame %llu: Agro at %.2f %.2f %.2f put at %.2f %.2f %.2f\n", (unsigned long long)fr, x, y, z, d.p[0], d.p[1], d.p[2]);
        }

        // The ride flag (SOTC_RIDE_FLAG) and the steering toward Agro (SOTC_RIDE_STEER), once an Agro step.
        void rideStep(const Guest &g)
        {
            const uint32_t pl = playerObject();
            const bool okPlayer = pl && pl < 0x2000000u, okHorse = g_horse && g_horse < 0x2000000u;
            uint32_t h = ridingHorse(pl);
            // Two more signs of a ridden pair: the player's AI riding flag (nico_returnPlayerRidingFlag, asked every 10
            // steps) and both places bit-identical for 300 steps (not updated while ridden; logged only: a teleport hold
            // also keeps them still).
            static uint32_t aiFlag = 0, still = 0, stepN = 0;
            static uint32_t lastPos[6] = {0, 0, 0, 0, 0, 0};
            if (okPlayer && (++stepN % 10u) == 0u)
                aiFlag = g.call(kPlayerRidingFlag, pl);
            if (okPlayer)
            {
                float *slot = g_wanderRing[g_wanderRingN++ & 7u];
                std::memcpy(g_wanderTrail, slot, sizeof(g_wanderTrail)); // the oldest of the eight
                std::memcpy(slot, object(pl).place, 12);
            }
            if (okPlayer && okHorse)
            {
                uint32_t now[6];
                std::memcpy(now, object(pl).place, 12);
                std::memcpy(now + 3, object(g_horse).place, 12);
                still = std::memcmp(now, lastPos, sizeof(now)) == 0 ? still + 1u : 0u;
                std::memcpy(lastPos, now, sizeof(now));
            }
            static uint32_t seenSigns = 0;
            const uint32_t signs = (h ? 1u : 0u) | (aiFlag ? 2u : 0u) | (still >= 300u ? 4u : 0u);
            if (signs != seenSigns)
            {
                seenSigns = signs;
                std::fprintf(stderr, "[ride] frame %llu: signs %u (class +0x950 %08x, AI flag %08x, still %u)\n",
                             (unsigned long long)ps2_stats::vif1Chains.load(std::memory_order_relaxed), signs, h, aiFlag, still);
            }
            if (!h && aiFlag)
                h = g_horse;
            if (g_grab.tries && okPlayer)
                grabStep(object(pl));
            // Round S7: SOTC_RIDE_STEER=<frame>: from that frame, while Wander is on foot, the left stick is steered (closed
            // loop on his motion, so the camera's angle does not matter) toward Agro, and TRIANGLE is pressed in short beats
            // once he is within 2.2 units: he leaps on. Off once he rides.
            if (g_steerFrom && okPlayer && okHorse)
            {
                static float theta = 0.0f, sign = 1.0f, errSum = 0.0f;
                static uint32_t errN = 0, beat = 0;
                const uint64_t fr = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
                if (h || fr < g_steerFrom)
                {
                    if (!h || !g_wl1Drives)
                    {
                        PSPadBackend::setSteerStick(false, 0, 0);
                        PSPadBackend::setSteerButtons(0);
                    }
                }
                else
                {
                    const GameObject &wander = object(pl), &agro = object(g_horse);
                    const float wx = wander.place[0], wz = wander.place[2];
                    const bool walking = g_wl1WalkAt < g_wl1Walk.size();
                    const float ax = walking ? g_wl1Walk[g_wl1WalkAt].first : agro.place[0], az = walking ? g_wl1Walk[g_wl1WalkAt].second : agro.place[2];
                    const float dx = ax - wx, dz = az - wz;
                    const float dist = std::sqrt(dx * dx + dz * dz);
                    const float hx = wx - g_wanderTrail[0], hz = wz - g_wanderTrail[2];
                    if (std::sqrt(hx * hx + hz * hz) > 0.08f && dist > 0.5f)
                    {
                        float err = std::atan2(dx, dz) - std::atan2(hx, hz);
                        while (err > 3.14159265f)
                            err -= 6.2831853f;
                        while (err < -3.14159265f)
                            err += 6.2831853f;
                        if (!g_wl1Drives)
                            theta += sign * 0.3f * err;
                        errSum += std::fabs(err);
                        // A mirrored stick-to-world map turns the wrong way: the error stays large; flip once.
                        if (++errN == 90u)
                        {
                            if (errSum / 90.0f > 1.6f)
                                sign = -sign;
                            errN = 0;
                            errSum = 0.0f;
                        }
                    }
                    if (g_wl1Drives)
                        theta = camStick(wander, dx, dz, sign);
                    PSPadBackend::setSteerStick(true, std::sin(theta), -std::cos(theta));
                    if (walking && dist < 1.8f)
                        std::fprintf(stderr, "[wl1] frame %llu: on foot, place %u reached at %.2f %.2f %.2f\n", (unsigned long long)fr, (unsigned)g_wl1WalkAt++, wx, wander.place[1], wz);
                    const bool close = !walking && dist < 2.2f;
                    beat = close ? beat + 1u : 0u;
                    static uint32_t callBeat = 0;
                    if (!g_wl1Walk.empty() && !walking && dist > 12.0f)
                    {
                        PSPadBackend::setSteerStick(true, 0.0f, 0.0f); // (he stands and calls)
                        PSPadBackend::setSteerButtons((++callBeat % 60u) < 6u ? 0x4000u : 0u);
                    }
                    else
                        PSPadBackend::setSteerButtons(close && (beat % 16u) < 6u ? 0x1000u : 0u);
                }
            }
            if (g_ledge.tries && okHorse)
                ledgeStep(g, g_horse, h != 0u);
            if (!g_way.empty() && okHorse)
                wayStep(g_horse, h != 0u);
            if (h != g_rideSeen)
            {
                g_rideSeen = h;
                PSPadBackend::setScriptFlag(0, h ? 1u : 0u);
                std::fprintf(stderr, "[ride] frame %llu: %s (horse %08x, Agro %08x)\n", (unsigned long long)ps2_stats::vif1Chains.load(std::memory_order_relaxed),
                             h ? "mounted" : "on foot", h, g_horse);
            }
        }

        // SOTC_TELEPORT_LIST: the stage table and the boss table with their records' flags.
        void listTables(const Guest &g, uint32_t count, uint32_t records)
        {
            // The stage table (gcGetStageData: the relocation at 0x1365D1C / 0x1365D28, records of 20 bytes).
            const SheetTable &stages = *g_mem.p<SheetTable>(sotc_decomp::relocated(g.rdram, 0x01365D1Cu, 0x01365D28u));
            const uint32_t nst = stages.count, srec = stages.records;
            for (uint32_t i = 0; i < nst && i < 128u && srec; ++i)
            {
                const uint32_t *w = g_mem.p<StageRecord>(srec)[i].w;
                float f[4];
                std::memcpy(f, w + 1, sizeof(f));
                std::fprintf(stderr, "[teleport] stage %u: %08x %08x %08x %08x %08x (%.2f %.2f %.2f %.2f)\n", i, w[0], w[1], w[2], w[3], w[4], f[0], f[1], f[2],
                             f[3]);
            }
            for (uint32_t i = 0; i < count && i < 64u && records; ++i)
            {
                const uint32_t r = records + i * static_cast<uint32_t>(sizeof(BossRecord));
                const BossRecord &rec = *g_mem.p<BossRecord>(r);
                std::fprintf(stderr, "[teleport] boss %u: rec %08x +18 %08x +50 %08x pos %.2f %.2f %.2f yaw %.3f\n", i, r, rec.activeFlag,
                             g_mem.word(r + 0x50u), rec.place[0], rec.place[1], rec.place[2], rec.yaw);
                // Decomp D16: the record's flags, their state, the checkpoint place and the boss game object (gStatGetGObjAdrs).
                const uint32_t f18 = rec.activeFlag, f1c = rec.bootFlag, f20 = rec.clearFlag, go = rec.gameObject;
                std::fprintf(stderr, "[teleport] boss %u flags +18 %u=%u +1c %u=%u +20 %u=%u area %u check %.2f %.2f %.2f gobj %u -> %08x\n", i, f18,
                             g.call(kGameFlagChk, f18), f1c, g.call(kGameFlagChk, f1c), f20, g.call(kGameFlagChk, f20), rec.area, rec.check[0], rec.check[1],
                             rec.check[2], go, go ? g.call(kGetGObjAdrs, go) : 0u);
            }
        }

        // Round WM1 (the 10th colossus' freeze, issues #26 / #28): a colossus' behaviour modes (the script data's SCRModeStatus
        // rows, updateScriptDataSystem). "bmodes" lists every mode reachable from the one it is in: its functions on entering,
        // running and leaving, and its ways out (the conditions' functions, the next mode, the least seconds before it); from
        // then on each change of mode is logged. "bmode<k>" sends it to mode k of that list.
        std::vector<uint32_t> g_modes;
        uint32_t g_modeWork = 0, g_modeNow = 0;
        constexpr uint32_t kModeNow = 16540u, kModeNext = 16544u; // in the script data work
        uint32_t modeRef(uint32_t at) // a back reference: bits 0-17 back to the sheet's word, 18-29 the row
        {
            const uint32_t w = g_mem.word(at), back = w & 0x3FFFFu;
            const uint32_t sheet = back ? g_mem.word(at - back) : 0u;
            if (sheet < 0x100000u || sheet >= 0x2000000u)
                return 0u;
            const uint32_t type = g_mem.word(sheet + 8u);
            if (type < 0x100000u || type >= 0x2000000u)
                return 0u;
            return g_mem.word(sheet + 0x10u) + ((w >> 18) & 0xFFFu) * g_mem.word(type + 0xCu);
        }
        int modeIndex(uint32_t mode)
        {
            for (size_t i = 0; i < g_modes.size(); ++i)
                if (g_modes[i] == mode)
                    return static_cast<int>(i);
            g_modes.push_back(mode);
            return static_cast<int>(g_modes.size()) - 1;
        }
        void modeFunctions(const char *what, uint32_t row)
        {
            if (!row || !g_mem.word(row))
                return;
            std::fprintf(stderr, " %s", what);
            for (int i = 0; i < 24 && g_mem.word(row); ++i, row += 0x40u)
                std::fprintf(stderr, " %08x(%d,%d,%g)", g_mem.word(row), static_cast<int>(g_mem.word(row + 4u)), static_cast<int>(g_mem.word(row + 8u)), (double)g_mem.flt(row + 0xCu));
        }
        void listModes()
        {
            g_modes.clear();
            const uint32_t now = g_mem.word(g_modeWork + kModeNow);
            if (!now)
                return;
            modeIndex(now);
            for (size_t i = 0; i < g_modes.size() && i < 200u; ++i)
            {
                const uint32_t m = g_modes[i];
                std::fprintf(stderr, "[bmode] %d at %08x:", static_cast<int>(i), m);
                modeFunctions("enter", modeRef(m + 0x10u));
                modeFunctions("main", modeRef(m + 8u));
                modeFunctions("exit", modeRef(m + 0x1Cu));
                std::fprintf(stderr, "\n");
                uint32_t e = modeRef(m + 4u);
                for (int k = 0; e && k < 48; ++k, e += 12u)
                {
                    const uint32_t cond = modeRef(e), next = modeRef(e + 4u);
                    if (!next || (cond && g_mem.word(cond) != 1u && g_mem.word(cond) != 2u))
                        break;
                    std::fprintf(stderr, "[bmode]    %d -> %d after %g s if %s", static_cast<int>(i), modeIndex(next), (double)g_mem.flt(e + 8u), !cond ? "always" : g_mem.word(cond) == 1u ? "all" : "any");
                    for (uint32_t r = cond, n = 0; r && n < 12u && g_mem.word(r + 8u); ++n, r += 0x50u)
                        std::fprintf(stderr, " %08x(%d,%d,%g)=%d", g_mem.word(r + 8u), static_cast<int>(g_mem.word(r + 0xCu)), static_cast<int>(g_mem.word(r + 0x10u)),
                                     (double)g_mem.flt(r + 0x18u), static_cast<int>(g_mem.word(r + 4u)));
                    std::fprintf(stderr, "\n");
                }
            }
        }

        // One "b..." / "pkill" / "list" arena aid (Teleport::call) at its frame.
        void arenaCall(const Guest &g, Teleport &t, uint64_t frame, uint32_t player)
        {
            t.holdUntil = 0;
            switch (t.call)
            {
            case 16: // "aspect<0|1>": the port's Screen Aspect Ratio row, 4:3 / 16:9 (issue #24)
                hostmenu::settings().aspect.store(t.param != 0 ? 1 : 0, std::memory_order_relaxed);
                g.call(0x014195D8u, 0u);
                std::fprintf(stderr, "[teleport] frame %llu: aspect %d\n", (unsigned long long)frame, t.param);
                return;
            case 14:
            case 15:
            {
                if (!g_probeObj)
                    return;
                g_modeWork = (g.call(kAiWork, g_probeObj) + 19u) & 0xFFFFFFF0u;
                if (t.call == 14)
                    listModes();
                else if (t.param >= 0 && static_cast<size_t>(t.param) < g_modes.size())
                    *g_mem.p<uint32_t>(g_modeWork + kModeNext) = g_modes[static_cast<size_t>(t.param)];
                std::fprintf(stderr, "[bmode] frame %llu: %s %d (now %08x)\n", (unsigned long long)frame, t.call == 14 ? "listed" : "sent to", t.call == 14 ? static_cast<int>(g_modes.size()) : t.param,
                             g_mem.word(g_modeWork + kModeNow));
                return;
            }
            case 13:
            {
                // Round U3: "btotal<pct>": the boss work's total life to pct % of its full life (what the colossus' bar shows)
                const uint32_t w = g_probeObj ? g.bossWork(g_probeObj) : 0u;
                const float full = w ? *g_mem.p<float>(w + 0x40u) : 0.0f; // (+0x40 its full life, as gamecore_sub_01377480 divides)
                if (w)
                    g_mem.p<BossWork>(w)->life = full * t.d[0] / 100.0f;
                std::fprintf(stderr, "[teleport] frame %llu: btotal %g %% (boss obj %08x, full life %g)\n", (unsigned long long)frame, (double)t.d[0], g_probeObj, (double)full);
                return;
            }
            case 12:
            {
                const float f[6] = {t.d[0], 0.0f, 0.0f, 0.0f, 0.0f, 0.0f};
                g.call(t.fn, 0u, f);
                std::fprintf(stderr, "[teleport] frame %llu: fcall %08x f12 %g\n", (unsigned long long)frame, t.fn, (double)t.d[0]);
                return;
            }
            case 4: // D16: "list": the boss table again from this frame
                g_teleportList = true;
                g_teleportListAt = frame;
                return;
            case 7:
            {
                // Decomp D18: "pstab": the player's final-blow routine (as pkill) only while Wander grips the active
                // colossus (the grip's geometry pointer, his AI work +0xA0, names the boss object): a stab's hit where he
                // holds on, which SOTC_TELEPORT_WEAKHIT then counts on the first standing weak point.
                const uint32_t gp = player ? g.call(kAiWork, player) + 0xA0u : 0u;
                const uint32_t held = gp ? g.call(kGeometryObject, gp) : 0u;
                static uint64_t stabs = 0;
                if (g_probeObj && held == g_probeObj)
                {
                    g.call(kPlayerFinalBlow, player);
                    const uint32_t dc = g.call(kDamageClass, g_probeObj);
                    if ((stabs++ % 10u) == 0u)
                        std::fprintf(stderr, "[teleport] frame %llu: pstab on %08x (%llu; damage class %08x state %u type %u)\n", (unsigned long long)frame, held,
                                     (unsigned long long)stabs, dc, dc ? g_mem.word(dc) : 0u, dc ? g_mem.word(dc + 0x60u) : 0u);
                }
                return;
            }
            case 5:
            case 6:
            {
                // D16 "blife<pct>": every part's damage set to (100 - pct)% of its life. D18 "bweak<pct>": only the weak
                // points (the vital points' flags the colossi's tables set, as IsBossDeathNextAttack / SCRCharaInitBossWork
                // test them), the damage and the hit's damage (what SCRConditionMyselfWeakDamaged tests) to the same: a
                // stab's hit on every point at once; "bweakall<pct>": every part (armour plates too).
                if (!g_probeObj)
                {
                    if (t.call == 6)
                        std::fprintf(stderr, "[teleport] frame %llu: bweak: no boss\n", (unsigned long long)frame);
                    return;
                }
                const BossWork &w = *g_mem.p<BossWork>(g.bossWork(g_probeObj));
                const uint32_t n = w.partCount, parts = w.parts, dmg = w.damage;
                for (uint32_t i = 0; i < n && i < 64u && parts && dmg; ++i)
                {
                    const BossPart &part = g_mem.p<BossPart>(parts)[i];
                    if (t.call == 6 && !weakPoint(part) && t.d[1] == 0.0f)
                        continue;
                    const float life = part.life, d = life * (1.0f - t.d[0] / 100.0f);
                    BossDamage &damage = partDamage(dmg, i);
                    damage.damage = d;
                    if (t.call == 6)
                    {
                        damage.hit = d;
                        std::fprintf(stderr, "[teleport] frame %llu: weak point %u attr %08x weak %08x%08x life %.2f damage set %.2f\n", (unsigned long long)frame, i,
                                     part.attr, part.weakHi, part.weakLo, life, d);
                    }
                    else
                        std::fprintf(stderr, "[teleport] frame %llu: boss part %u attr %08x weak %08x life %.2f damage set %.2f\n", (unsigned long long)frame, i,
                                     part.attr, part.weakLo, life, d);
                }
                return;
            }
            case 11:
            {
                // Decomp D20: "bdie": the killing hit's own ending, as gamecore_sub_01377480 (the damage a hit applies) does
                // it when the total life reaches 0: the boss work's life 0, the boss' object record's +0x1AC set, a flag
                // cleared and scriptIntrSignal on the boss record: the signal st_boss_status waits on to jump to st_boss_dead
                // (the death demo, the tentacles, the save). The death flag stays 0 here: the pre-process' own death path
                // (the motion load, SCRCharaDead). Both globals sit behind GAMECORE's relocated lui / lo16 pairs: the boss
                // record pointer from gamecore_sub_0136FFC0's lui at 0x136FFE8 / lw at 0x136FFF0, the flag from
                // gamecore_sub_01377480's lui 0x13776B4 / sw 0x13776C0.
                const uint32_t recPtr = sotc_decomp::relocated(g.rdram, 0x0136FFE8u, 0x0136FFF0u), flag = sotc_decomp::relocated(g.rdram, 0x013776B4u, 0x013776C0u);
                const uint32_t w = g_probeObj ? g.bossWork(g_probeObj) : 0u;
                if (w)
                {
                    g_mem.p<BossWork>(w)->life = 0.0f;
                    if (const uint32_t o = g.call(kBossObjectRecordOf, g_probeObj))
                        g_mem.p<BossObjectRecord>(o)->killed = 1u;
                    *g_mem.p<uint32_t>(flag & ~3u) = 0u;
                    if (const uint32_t rec = g_mem.word(recPtr))
                        g.call(kScriptIntrSignal, rec);
                }
                std::fprintf(stderr, "[teleport] frame %llu: bdie (boss obj %08x, work %08x, record %08x at %08x, flag at %08x)\n", (unsigned long long)frame, g_probeObj, w,
                             g_mem.word(recPtr), recPtr, flag);
                return;
            }
            case 10:
            {
                // Decomp D20: "bdbg": the boss' death state, for the stalls after SCRCharaDead: the chara class' motion request
                // (what SCRConditionBossDeathStartMotion compares with the script data's death start motion) and dead flags
                // (bit 0x200), the animation class' current motion (against the death loop motion), the boss work's life /
                // absolute death / death flag.
                if (!g_probeObj)
                {
                    std::fprintf(stderr, "[teleport] frame %llu: bdbg: no boss\n", (unsigned long long)frame);
                    return;
                }
                const uint32_t w = g.bossWork(g_probeObj);
                const uint32_t cc = g.call(kCharaClassOf, g_probeObj);
                const uint32_t sd = g.call(kBossScriptDataOf, g_probeObj);
                const uint32_t an = g.call(kAnimationClassOf, g_probeObj);
                const CharaClass &chara = *g_mem.p<CharaClass>(cc);
                const BossScriptData &script = *g_mem.p<BossScriptData>(sd);
                const BossWork &work = *g_mem.p<BossWork>(w);
                std::fprintf(stderr, "[teleport] frame %llu: bdbg obj %08x req %08x start %08x loop %08x cur %08x flags %08x life %.2f abs %u dead %u\n",
                             (unsigned long long)frame, g_probeObj, cc ? chara.motionRequest : 0u, sd ? script.deathStartMotion : 0u, sd ? script.deathLoopMotion : 0u,
                             an ? g_mem.word(an) : 0u, cc ? chara.deadFlags : 0u, w ? work.life : 0.0f, w ? work.absoluteDeath : 0u, w ? work.dead : 0u);
                return;
            }
            case 9:
            {
                // Decomp D19: "bzero": the boss work's total life (what bosslifebar_sethp shows and IsBossDeathNextAttack
                // tests) to 0. SCRExecBossPreProcess then takes its own death path on the boss' next frame.
                const uint32_t w = g_probeObj ? g.bossWork(g_probeObj) : 0u;
                if (w)
                    g_mem.p<BossWork>(w)->life = 0.0f;
                std::fprintf(stderr, "[teleport] frame %llu: bzero (boss obj %08x, work %08x death %u)\n", (unsigned long long)frame, g_probeObj, w,
                             w ? g_mem.p<BossWork>(w)->dead : 0u);
                return;
            }
            case 8:
            {
                // Decomp D19: "bdeath": the game's own debug death, SCRBossDebugDeath on the boss object: it queues
                // gamecore_sub_0136FFC0 on the boss' motion shift, which runs in the boss' own frame: the life 0, the death
                // flag 1 and the script interrupt that starts the death.
                if (g_probeObj)
                    g.call(kBossDebugDeath, g_probeObj);
                const uint32_t w = g_probeObj ? g.bossWork(g_probeObj) : 0u;
                std::fprintf(stderr, "[teleport] frame %llu: bdeath (boss obj %08x, work %08x life %.2f death %u)\n", (unsigned long long)frame, g_probeObj, w,
                             w ? g_mem.p<BossWork>(w)->life : 0.0f, w ? g_mem.p<BossWork>(w)->dead : 0u);
                return;
            }
            default:
                if (t.call == 1)
                    g.call(kBossStartDemo, 0u);
                else if (t.call == 2 && g_probeObj)
                    g.call(kBossAbsoluteDeath, g_probeObj);
                else if (t.call == 3)
                    g.call(kPlayerFinalBlow, player);
                std::fprintf(stderr, "[teleport] frame %llu: %s (boss obj %08x, player %08x)\n", (unsigned long long)frame,
                             t.call == 1 ? "bossStatStartDemo" : t.call == 2 ? (g_probeObj ? "setBossAbsoluteDeath" : "bkill: no boss") : "the final blow", g_probeObj,
                             player);
                return;
            }
        }

        // The teleports, the arena aids and their logs, once an Agro step.
        void teleportStep(const Guest &g)
        {
            if (g_modeWork && g_mem.word(g_modeWork + kModeNow) != g_modeNow)
            {
                g_modeNow = g_mem.word(g_modeWork + kModeNow);
                std::fprintf(stderr, "[bmode] frame %llu: now in %d (%08x)\n", (unsigned long long)ps2_stats::vif1Chains.load(std::memory_order_relaxed),
                             g_modeNow ? modeIndex(g_modeNow) : -1, g_modeNow);
            }
            // The boss table's address is a relocation site (lui / addiu at 0x134A51C / 0x134A528 in
            // bossStatSrhSheetAliveBoss): read from the live code words.
            const SheetTable &table = *g_mem.p<SheetTable>(sotc_decomp::relocated(g.rdram, 0x0134A51Cu, 0x0134A528u));
            const uint32_t count = table.count, records = table.records;
            const uint64_t now = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
            memcardTestSave(g.rdram, g.ctx, g.runtime, now);
            if (g_teleportPosEvery && now >= g_teleportPosNext)
            {
                g_teleportPosNext = now + g_teleportPosEvery;
                const uint32_t pl = playerObject();
                if (pl && pl < 0x2000000u)
                {
                    const GameObject &wander = object(pl), &agro = object(g_horse);
                    std::fprintf(stderr, "[tpos] frame %llu: Wander %.2f %.2f %.2f Agro %.2f %.2f %.2f ride %08x %08x | %08x %08x\n", (unsigned long long)now,
                                 wander.place[0], wander.place[1], wander.place[2], agro.place[0], agro.place[1], agro.place[2], wander.partner, wander.rider,
                                 agro.partner, agro.rider);
                }
            }
            // Decomp D10: SOTC_TELEPORT_OBJS=<n>: every character of the handle table (isys links, as the player's lookup)
            // with its place, every n frames: finds a colossus for an "obj<k>" teleport.
            if (g_teleportObjsEvery && now >= g_teleportObjsNext)
            {
                g_teleportObjsNext = now + g_teleportObjsEvery;
                std::fprintf(stderr, "[tobj] frame %llu: player index %u\n", (unsigned long long)now, core().playerHandle & 0xFFFFu);
                const isys_core::Link *links = g_mem.p<isys_core::Link>(isys_core::kTable);
                for (uint32_t k = 1; k < 0x2000u; ++k)
                {
                    const uint32_t o = links[k].object;
                    if (o < 0x100000u || o >= 0x2000000u || (o & 3u) || !(object(o).type == 9u || object(o).type == 0x16u))
                        continue;
                    const GameObject &obj = object(o);
                    const float x = obj.place[0], y = obj.place[1], z = obj.place[2];
                    if (!(std::fabs(x) < 8000.0f && std::fabs(y) < 8000.0f && std::fabs(z) < 8000.0f) || (std::fabs(x) < 0.5f && std::fabs(z) < 0.5f))
                        continue;
                    std::fprintf(stderr, "[tobj] frame %llu: %u %08x %08x %08x %08x | %08x %08x | %.2f %.2f %.2f\n", (unsigned long long)now, k, o, links[k].group,
                                 links[k].param, g_mem.word(isys_core::kTable + k * 24u + 12u), obj.word0, obj.word4, x, y, z);
                }
            }
            if (g_teleportList && now >= g_teleportListAt)
            {
                g_teleportList = false;
                listTables(g, count, records);
            }
            const uint64_t frame = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
            const uint32_t player = playerObject();
            const bool okPlayer = player && player < 0x2000000u;
            if (frame >= g_weakHitFrom)
            {
                // Decomp D18: SOTC_TELEPORT_WEAKHIT: the first weak point still standing (see surfAttrHook).
                uint32_t id = 0;
                if (g_probeObj)
                {
                    const BossWork &w = *g_mem.p<BossWork>(g.bossWork(g_probeObj));
                    const uint32_t n = w.partCount, parts = w.parts, dmg = w.damage;
                    for (uint32_t i = 0; i < n && i < 64u && parts && dmg && !id; ++i)
                    {
                        const BossPart &part = g_mem.p<BossPart>(parts)[i];
                        if (weakPoint(part) && partDamage(dmg, i).damage < part.life)
                            id = (part.attr & 0x3F0u) | 0x10000u;
                    }
                }
                if (id != g_weakId)
                    std::fprintf(stderr, "[teleport] frame %llu: weak point for hits %03x (was %03x)\n", (unsigned long long)frame, id & 0x3F0u, g_weakId & 0x3F0u);
                g_weakId = id;
            }
            if (g_probeBoss)
            {
                // Decomp D15: SOTC_TELEPORT_PROBE_BOSS=1: the probed object is the active colossus, through the game's boss
                // handle: its +0x170 is the colossus' root. Decomp D21: SOTC_TELEPORT_BOSS_GROUP=<hex>: another isys group
                // word than the boss handle (Celosia's colossus never joins it); SOTC_TELEPORT_GROUPS=1: the group words near
                // it with a member, every 300 frames.
                static const uint32_t bossGroup = ps2_diag::env("SOTC_TELEPORT_BOSS_GROUP") ? (uint32_t)std::strtoul(ps2_diag::env("SOTC_TELEPORT_BOSS_GROUP"), nullptr, 16) : kBossHandle;
                static const bool groupsDump = ps2_diag::env("SOTC_TELEPORT_GROUPS") != nullptr;
                const uint32_t bi = g_mem.word(bossGroup) & 0xFFFFu;
                const uint32_t bo = handleObject(bi);
                if (groupsDump && frame >= g_probeNext)
                    for (uint32_t ga = kGroupWords; ga < kGroupWordsEnd; ga += 4u)
                    {
                        const uint32_t gi = g_mem.word(ga) & 0xFFFFu, go = (gi && gi < 0x2000u) ? handleObject(gi) : 0u;
                        if (go >= 0x100000u && go < 0x1FFFF00u && !(go & 3u))
                        {
                            const GameObject &obj = object(go);
                            std::fprintf(stderr, "[tgroup] frame %llu: %08x handle %u obj %08x type %u at %.2f %.2f %.2f home %.2f %.2f %.2f\n", (unsigned long long)frame, ga, gi,
                                         go, obj.type, obj.place[0], obj.place[1], obj.place[2], obj.home[0], obj.home[1], obj.home[2]);
                        }
                    }
                g_probeObj = (bo >= 0x100000u && bo < 0x1FFFF00u && !(bo & 3u) && bo != player && bo != g_horse) ? bo : 0u;
                if (frame >= g_probeNext)
                {
                    g_probeNext = frame + 300u;
                    const bool on = g_probeObj != 0u;
                    std::fprintf(stderr, "[tprobe] frame %llu: boss handle %u obj %08x at %.2f %.2f %.2f home %.2f %.2f %.2f\n", (unsigned long long)frame, bi, g_probeObj,
                                 on ? probeAt(g_probeOff, 0) : 0.0f, on ? probeAt(g_probeOff, 1) : 0.0f, on ? probeAt(g_probeOff, 2) : 0.0f, on ? probeAt(0xA0u, 0) : 0.0f,
                                 on ? probeAt(0xA0u, 1) : 0.0f, on ? probeAt(0xA0u, 2) : 0.0f);
                    // Decomp D16: SOTC_TELEPORT_BOSS_DUMP=1: the boss object's place-like words and its pointers' targets at
                    // the probe offset (a colossus whose +0x170 stays 0, Avion: which words move).
                    static const bool bossDump = ps2_diag::env("SOTC_TELEPORT_BOSS_DUMP") != nullptr;
                    if (bossDump && g_probeObj)
                        for (uint32_t k = 0; k < 0x800u; k += 4u)
                        {
                            const float f = g_mem.flt(g_probeObj + k);
                            const uint32_t w = g_mem.word(g_probeObj + k);
                            if (std::fabs(f) > 2.0f && std::fabs(f) < 3000.0f)
                                std::fprintf(stderr, "[tbdump] %llu +%03x %.2f\n", (unsigned long long)frame, k, f);
                            else if (w >= 0x1000000u && w < 0x1FFFF00u && k < 0x400u && !(w & 3u))
                                std::fprintf(stderr, "[tbdump] %llu +%03x ptr %08x -> %.2f %.2f %.2f\n", (unsigned long long)frame, k, w, g_mem.flt(w + g_probeOff),
                                             g_mem.flt(w + g_probeOff + 4u), g_mem.flt(w + g_probeOff + 8u));
                        }
                }
            }
            for (Teleport &t : g_teleports)
            {
                if (t.trackEvery)
                {
                    // Decomp D14: a moving colossus (the probe's object, e.g. Avion's control work): Wander dropped onto its
                    // live place, again and again, so that a grab (R1 held) can catch it. Agro is left alone. Not while
                    // Wander is parented (gripping or standing on the colossus: his place then reads (0, 0, 0); NaN counts).
                    bool parented = okPlayer && !(std::fabs(object(player).place[0]) >= 1.0f) && !(std::fabs(object(player).place[2]) >= 1.0f);
                    // Round NB10: a Wander gripping Valus read (0, 0, 15.5) there: parented too when x and y are both exactly
                    // 0, or when the grip's geometry pointer (his AI work +0xA0, as pstab) names the active colossus.
                    if (!parented && okPlayer && object(player).place[0] == 0.0f && object(player).place[1] == 0.0f)
                        parented = true;
                    if (!parented && okPlayer && g_probeObj && g_probeBoss)
                        parented = g.call(kGeometryObject, g.call(kAiWork, player) + 0xA0u) == g_probeObj;
                    const uint32_t off = (g_probeBoss && g_probeObj) ? probePlaceOffset() : g_probeOff;
                    // Round FX1: never during a colossus' death (st_boss_dead's state): a drop onto the falling body there
                    // kept Wander on it and the death scene waited for ever (bossk_fx1h_1).
                    if (frame >= t.frame && frame < t.frame + t.holdUntil && frame >= t.nextHold && okPlayer && g_probeObj && !parented &&
                        core().bossDeadState == 0u && std::fabs(probeAt(off, 0)) + std::fabs(probeAt(off, 2)) > 1.0f) // D15: not onto a place not set yet
                    {
                        t.nextHold = frame + t.trackEvery;
                        float p[4] = {-probeAt(off, 0) + t.d[0], probeAt(off, 1) + t.d[1], -probeAt(off, 2) + t.d[2], 0.0f};
                        const GameObject &wander = object(player);
                        std::fprintf(stderr, "[teleport] frame %llu: track: Wander (at %.2f %.2f %.2f) to %.2f %.2f %.2f\n", (unsigned long long)frame, wander.place[0],
                                     wander.place[1], wander.place[2], p[0], p[1], p[2]);
                        g.setPos(player, p, 0.0f);
                    }
                    continue;
                }
                if (t.done && frame < t.holdUntil && frame >= t.nextHold && okPlayer && !g_rideSeen)
                {
                    t.nextHold = frame + 30u;
                    g.setPos(player, t.p, 0.0f);
                    if (!g_teleportNoAgro)
                        g.setPos(g_horse, t.p, t.agro[0], t.agro[1], t.agroYaw ? &t.agro[2] : nullptr);
                    continue;
                }
                if (t.done || frame < t.frame || !okPlayer)
                    continue;
                t.done = true;
                if (g_rideSeen)
                    continue; // Round S7: no teleport while Wander rides (a route's later tries are skipped)
                t.holdUntil = frame + (t.hold >= 0 ? static_cast<uint64_t>(t.hold) : g_teleportHold);
                t.nextHold = frame + 30u;
                float p[4] = {t.p[0], t.p[1], t.p[2], t.p[3]};
                if (t.ahead)
                {
                    t.holdUntil = 0;
                    const GameObject &wander = object(player);
                    const float hx = wander.place[0] - g_wanderTrail[0], hz = wander.place[2] - g_wanderTrail[2];
                    const float len = std::sqrt(hx * hx + hz * hz);
                    if (len < 0.05f)
                    {
                        std::fprintf(stderr, "[teleport] frame %llu: ahead: Wander not moving (%.3f)\n", (unsigned long long)frame, len);
                        continue;
                    }
                    // Teleport numbers are (-x, y, -z) of the place.
                    const float dx = -hx / len, dz = -hz / len;
                    float q[4] = {-wander.place[0] + dx * t.p[0], wander.place[1], -wander.place[2] + dz * t.p[0], std::atan2(dx, dz) + t.p[1]};
                    g.setPos(g_horse, q, 0.0f);
                    // The input script's host flag 1 counts the placements: a try's presses wait on "@f1=<n>".
                    static uint32_t placed = 0;
                    PSPadBackend::setScriptFlag(1, ++placed);
                    std::fprintf(stderr, "[teleport] frame %llu: Agro put %.1f ahead of Wander at %.2f %.2f %.2f yaw %.3f (heading %.2f %.2f)\n",
                                 (unsigned long long)frame, t.p[0], q[0], q[1], q[2], q[3], dx, dz);
                    continue;
                }
                if (t.ride)
                {
                    t.holdUntil = 0;
                    g.call(kForceRide, player);
                    std::fprintf(stderr, "[teleport] frame %llu: Wander %08x put on Agro %08x\n", (unsigned long long)frame, player, g_horse);
                    continue;
                }
                if (t.gflag >= 0 || t.bootRec >= 0)
                {
                    // Decomp D16: a game flag set (a colossus woken by its record's boot flag).
                    t.holdUntil = 0;
                    int k = t.gflag;
                    if (t.bootRec >= 0)
                        k = (records && static_cast<uint32_t>(t.bootRec) < count) ? static_cast<int>(g_mem.p<BossRecord>(records)[t.bootRec].bootFlag) : -1;
                    if (k >= 0)
                        g.call(kGameFlagSet, static_cast<uint32_t>(k));
                    std::fprintf(stderr, "[teleport] frame %llu: game flag %d set (now %u; boot rec %d)\n", (unsigned long long)frame, k,
                                 k >= 0 ? g.call(kGameFlagChk, static_cast<uint32_t>(k)) : 0u, t.bootRec);
                    continue;
                }
                if (t.call)
                {
                    arenaCall(g, t, frame, player);
                    continue;
                }
                if (t.active >= 0)
                {
                    // Decomp D12: the game's own switch of the colossus the world holds (the light's target).
                    t.holdUntil = 0;
                    const uint32_t rec = records + static_cast<uint32_t>(t.active) * static_cast<uint32_t>(sizeof(BossRecord));
                    if (!records || static_cast<uint32_t>(t.active) >= count)
                        std::fprintf(stderr, "[teleport] no boss record %d (count %u)\n", t.active, count);
                    else
                    {
                        g.call(kSetActiveBoss, rec);
                        std::fprintf(stderr, "[teleport] frame %llu: active boss %d (rec %08x)\n", (unsigned long long)frame, t.active, rec);
                    }
                    continue;
                }
                if (t.boss >= 0)
                {
                    if (!records || static_cast<uint32_t>(t.boss) >= count)
                    {
                        std::fprintf(stderr, "[teleport] no boss record %d (count %u)\n", t.boss, count);
                        continue;
                    }
                    // As bossStatStartDemo: the record's place is in its seamless area's own space (YattsukeGetSeamlessAreaCenter).
                    const BossRecord &rec = g_mem.p<BossRecord>(records)[t.boss];
                    const float cx = 2700.0f - 600.0f * static_cast<float>(rec.area % 10u), cz = 600.0f * static_cast<float>(rec.area / 10u) - 2700.0f;
                    p[0] = rec.place[0] - cx;
                    p[1] = rec.place[1];
                    p[2] = rec.place[2] - cz;
                    p[3] = rec.yaw;
                }
                if (t.obj == 0)
                {
                    if (!g_probeObj)
                    {
                        std::fprintf(stderr, "[teleport] no probed object yet\n");
                        continue;
                    }
                    // The place holds (-x, y, -z) of the teleport's numbers; (dx, dy, dz) in the teleport's numbers.
                    const uint32_t off = probePlaceOffset(); // D16: the home place
                    p[0] = -probeAt(off, 0) + t.d[0];
                    p[1] = probeAt(off, 1) + t.d[1];
                    p[2] = -probeAt(off, 2) + t.d[2];
                }
                if (t.obj > 0)
                {
                    const uint32_t o = g_mem.word(isys_core::kTable + static_cast<uint32_t>(t.obj) * 24u);
                    if (o < 0x100000u || o >= 0x2000000u)
                    {
                        std::fprintf(stderr, "[teleport] no object %d\n", t.obj);
                        continue;
                    }
                    const GameObject &obj = object(o);
                    p[0] = -obj.place[0] + t.d[0];
                    p[1] = obj.place[1] + t.d[1];
                    p[2] = -obj.place[2] + t.d[2];
                }
                for (int k = 0; k < 4; ++k)
                    t.p[k] = p[k];
                const GameObject &wander = object(player), &agro = object(g_horse);
                std::fprintf(stderr, "[teleport] frame %llu: Wander %08x (at %.2f %.2f %.2f) and Agro %08x to %.2f %.2f %.2f yaw %.3f\n",
                             (unsigned long long)frame, player, wander.place[0], wander.place[1], wander.place[2], g_horse, p[0], p[1], p[2], p[3]);
                g.setPos(player, p, 0.0f);
                if (!g_teleportNoAgro)
                    g.setPos(g_horse, p, t.agro[0], t.agro[1], t.agroYaw ? &t.agro[2] : nullptr);
                std::fprintf(stderr, "[teleport] now Wander at %.2f %.2f %.2f, Agro at %.2f %.2f %.2f\n", wander.place[0], wander.place[1], wander.place[2],
                             agro.place[0], agro.place[1], agro.place[2]);
            }
        }

        // Round WL1 (docs/wl1.md): test aids for the stage variation's change while riding (off without their switches).
        // SOTC_WL1_CYCLE=<from>,<mode>,<wait>[,<x>,<z>,<yaw>]: from that frame, while Wander rides, again and again: the variation 2 is
        // asked for (mode 2: the horse is first put at (x, z) of the world, yaw in the teleport's numbers), the horse goes on until there
        // is no ground, the stage manager's rule asks for variation 0 by itself, and <wait> frames later the next cycle starts.
        // Mode 3: the horse is never moved by hand; it is ridden to and fro over x (z kept), the edge of variation 2's ground: the variation 2
        // is asked for 5 units west of it and he rides east over it.
        // SOTC_WL1_PATH=<x>,<z>[;<x>,<z>...]: while he rides, the horse is steered through these places of the world (closed loop on its
        // motion), CROSS every 40 steps; no teleport is needed. In mode 2 the horse is steered along +x, 60 units past its place.
        struct Wl1
        {
            bool on = false;
            uint64_t from = 0, wait = 150, next = 0, since = 0;
            int mode = 1, phase = 0;
            float place[3] = {-154.0f, -165.9f, -1.5708f};
            uint32_t cycles = 0, timeouts = 0;
            std::vector<std::pair<float, float>> path;
            size_t at = 0;
            uint32_t tap = 70; // SOTC_WL1_GAIT=<steps between two CROSS near a place>,<how near the first 8 places are reached>
            float near = 3.5f;
        } g_wl1;
        void wl1Drive(const GameObject &horse, float tx, float tz)
        {
            static float ring[8][2] = {}, theta = 0.0f, sign = 1.0f, errSum = 0.0f;
            static uint32_t n = 0, errN = 0, beat = 0;
            float *const slot = ring[n++ & 7u];
            const float hx = horse.place[0] - slot[0], hz = horse.place[2] - slot[1];
            slot[0] = horse.place[0], slot[1] = horse.place[2];
            const float dx = tx - horse.place[0], dz = tz - horse.place[2], moved = std::sqrt(hx * hx + hz * hz);
            if (moved > 0.08f && moved < 20.0f)
            {
                float err = std::atan2(dx, dz) - std::atan2(hx, hz);
                while (err > 3.14159265f)
                    err -= 6.2831853f;
                while (err < -3.14159265f)
                    err += 6.2831853f;
                errSum += std::fabs(err);
                if (++errN == 150u)
                {
                    if (g_wl1.path.empty() && errSum / 150.0f > 1.4f)
                    {
                        sign = -sign;
                        std::fprintf(stderr, "[wl1] the stick's side is now %.0f (mean error %.2f), horse at %.2f %.2f\n", sign, errSum / 150.0f, horse.place[0], horse.place[2]);
                    }
                    errN = 0;
                    errSum = 0.0f;
                }
            }
            theta = camStick(horse, dx, dz, sign);
            PSPadBackend::setSteerStick(true, std::sin(theta), -std::cos(theta));
            // CROSS every 40 steps on a long way, every g_wl1.tap near a place of the path (Agro only turns without it). No unit made in 90 steps: 45 steps to one side, then to the other.
            static float mark[2] = {};
            static uint32_t steps = 0, away = 0, side = 0;
            if (++steps % 90u == 0u)
            {
                const float mx = horse.place[0] - mark[0], mz = horse.place[2] - mark[1];
                if (!g_wl1.path.empty() && mx * mx + mz * mz < 1.0f)
                    away = 45u, ++side;
                mark[0] = horse.place[0], mark[1] = horse.place[2];
            }
            if (away)
            {
                --away;
                const float t2 = theta + ((side & 1u) ? 2.2f : -2.2f);
                PSPadBackend::setSteerStick(true, std::sin(t2), -std::cos(t2));
            }
            const bool far = g_wl1.path.empty() || dx * dx + dz * dz > 225.0f;
            PSPadBackend::setSteerButtons(!away && (++beat % (far ? 40u : g_wl1.tap)) < 5u ? 0x4000u : 0u);
        }
        void wl1Step(const Guest &g)
        {
            constexpr uint32_t kAskVariation = 0x01366AE0u, kRunning = 0x014663B0u, kVariation = 0x014663B4u;
            const uint64_t now = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
            if (!g_rideSeen || !g_horse || g_horse >= 0x2000000u)
                return;
            const GameObject &horse = object(g_horse);
            const uint32_t variation = g_mem.word(kVariation);
            if (!g_wl1.path.empty())
            {
                const auto t = g_wl1.path[std::min(g_wl1.at, g_wl1.path.size() - 1u)];
                const float dx = t.first - horse.place[0], dz = t.second - horse.place[2];
                if (g_wl1.at < g_wl1.path.size() && dx * dx + dz * dz < (g_wl1.at < 8u ? g_wl1.near * g_wl1.near : 64.0f))
                {
                    std::fprintf(stderr, "[wl1] frame %llu: path %u reached at %.2f %.2f %.2f, variation %u\n", (unsigned long long)now, (unsigned)g_wl1.at,
                                 horse.place[0], horse.place[1], horse.place[2], variation);
                    ++g_wl1.at;
                }
                static uint32_t s_variation = ~0u;
                if (variation != s_variation)
                    std::fprintf(stderr, "[wl1] frame %llu: variation %d -> %u, riding, horse at %.2f %.2f %.2f\n", (unsigned long long)now, (int)s_variation, variation,
                                 horse.place[0], horse.place[1], horse.place[2]);
                s_variation = variation;
                if (g_wl1.at < g_wl1.path.size())
                    wl1Drive(horse, t.first, t.second);
                else
                {
                    PSPadBackend::setSteerStick(false, 0, 0);
                    PSPadBackend::setSteerButtons(0);
                }
                return;
            }
            if (!g_wl1.on || now < g_wl1.from)
                return;
            const bool settled = g_mem.word(kRunning) != 0u;
            if (g_wl1.phase == 0 && now >= g_wl1.next && settled && (g_wl1.mode != 3 || horse.place[0] < g_wl1.place[0] - 5.0f))
            {
                if (g_wl1.mode == 2)
                {
                    float p[4] = {-g_wl1.place[0], 0.0f, -g_wl1.place[1], g_wl1.place[2]};
                    g.setPos(g_horse, p, 0.0f);
                }
                g.call(kAskVariation, 2u);
                g_wl1.phase = 1;
                g_wl1.since = now;
            }
            else if (g_wl1.phase == 1 && settled && variation == 2u)
                g_wl1.phase = 2;
            else if (g_wl1.phase == 2 && settled && variation == 0u)
            {
                ++g_wl1.cycles;
                std::fprintf(stderr, "[wl1] frame %llu: cycle %u done (%llu frames), horse at %.2f %.2f %.2f\n", (unsigned long long)now, g_wl1.cycles,
                             (unsigned long long)(now - g_wl1.since), horse.place[0], horse.place[1], horse.place[2]);
                g_wl1.phase = 0;
                g_wl1.next = now + g_wl1.wait;
            }
            else if (g_wl1.phase && now - g_wl1.since > 900u)
            {
                ++g_wl1.timeouts;
                std::fprintf(stderr, "[wl1] frame %llu: cycle not done in 900 frames (phase %d, variation %u, running %u, horse at %.2f %.2f %.2f; %u so far)\n",
                             (unsigned long long)now, g_wl1.phase, variation, settled ? 1u : 0u, horse.place[0], horse.place[1], horse.place[2], g_wl1.timeouts);
                g_wl1.phase = 0;
                g_wl1.next = now;
            }
            if (g_wl1.mode == 2)
                wl1Drive(horse, g_wl1.place[0] + 60.0f, g_wl1.place[1]);
            else if (g_wl1.mode == 3)
                wl1Drive(horse, g_wl1.place[0] + (g_wl1.phase ? 40.0f : -40.0f), g_wl1.place[1]);
        }

        void horseHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            g_horse = GPR_U32(ctx, 4);
            if (__builtin_expect(!g_teleports.empty() || g_teleportList || g_teleportPosEvery || g_teleportObjsEvery || g_rideFlag, 0))
            {
                g_mem.base = rdram;
                const Guest g{rdram, ctx, runtime};
                if (g_rideFlag)
                    rideStep(g);
                teleportStep(g);
                if (g_wl1.on || !g_wl1.path.empty())
                    wl1Step(g);
            }
            g_horseOriginal(rdram, ctx, runtime);
        }

        void startRecording(const char *value)
        {
            std::string path = value;
            if (path == "1" || path.empty() || path.back() == '/')
            {
                char stamp[32];
                const std::time_t now = std::time(nullptr);
                std::strftime(stamp, sizeof(stamp), "%Y%m%d_%H%M%S", std::localtime(&now));
                const std::string dir = (path == "1" || path.empty()) ? defaultDir() : path.substr(0, path.size() - 1);
                std::error_code ec;
                std::filesystem::create_directories(dir, ec);
                path = dir + "/input_" + stamp + ".txt";
            }
            g_path = path;
            g_out = std::fopen(path.c_str(), "w");
            if (!g_out)
            {
                std::fprintf(stderr, "[rec] cannot write %s: input not recorded\n", path.c_str());
                g_mode = kOff;
                return;
            }
            static char buffer[1 << 16];
            std::setvbuf(g_out, buffer, _IOFBF, sizeof(buffer));
            char date[48];
            const std::time_t now = std::time(nullptr);
            std::strftime(date, sizeof(date), "%Y-%m-%d %H:%M:%S", std::localtime(&now));
            std::fprintf(g_out, "CELOSIA-INPUT 1\nplatform %s\ndate %s\n", platformName(), date);
            for (char **e = environ; e && *e; ++e)
                if ((!std::strncmp(*e, "SOTC_", 5) || !std::strncmp(*e, "PS2X_", 5)) && std::strncmp(*e, "SOTC_INPUT_RECORD=", 18))
                    std::fprintf(g_out, "env %s\n", *e);
            std::vector<uint8_t> card;
            if (readFile(memcardPath(), card))
            {
                const std::string copy = path + ".mcd";
                writeFile(copy, card);
                std::fprintf(g_out, "memcard %016llx %u %s\n", (unsigned long long)fnv1a64(card), static_cast<unsigned>(card.size()), baseName(copy).c_str());
            }
            else
                std::fprintf(g_out, "memcard none %s\n", memcardPath().c_str());
            std::vector<uint8_t> settings;
            if (readFile(settingsPath(), settings))
            {
                const std::string copy = path + ".settings.cfg";
                writeFile(copy, settings);
                std::fprintf(g_out, "settings %s\n", baseName(copy).c_str());
            }
            std::fflush(g_out);
#if defined(__vita__)
            sceTouchSetSamplingState(SCE_TOUCH_PORT_FRONT, SCE_TOUCH_SAMPLING_STATE_START);
#endif
            std::fprintf(stderr, "[rec] recording the input to %s (mark: %s)\n", path.c_str(),
#if defined(__vita__)
                         "touch the screen"
#else
                         "M"
#endif
            );
            hostmenu::notice("INPUT REC", 4.0);
        }

        bool loadRecording(const char *path)
        {
            FILE *f = std::fopen(path, "r");
            if (!f)
            {
                std::fprintf(stderr, "[replay] cannot read %s\n", path);
                return false;
            }
            g_path = path;
            char line[8192];
            uint64_t cardHash = 0;
            bool haveCard = false;
            while (std::fgets(line, sizeof(line), f))
            {
                if (line[0] == 'T' && line[1] == ' ')
                {
                    unsigned long long tick = 0, count = 0;
                    if (std::sscanf(line + 2, "%llu %llx", &tick, &count) == 2 && tick == g_counts.size())
                    {
                        g_counts.push_back(count);
                        const char *l = std::strstr(line, " L");
                        g_loopFrames.push_back(l ? static_cast<uint32_t>(std::strtoul(l + 2, nullptr, 16)) : 0u);
                    }
                }
                else if (line[0] == 'P' && line[1] == ' ')
                {
                    Flush fl;
                    unsigned long long index = 0, tick = 0;
                    int used = 0;
                    if (std::sscanf(line + 2, "%llu %llu%n", &index, &tick, &used) < 2 || index != g_flushes.size())
                        continue;
                    fl.tick = tick;
                    const char *p = line + 2 + used;
                    int w = 0, n = 0;
                    unsigned v = 0;
                    while (std::sscanf(p, " %d=%x%n", &w, &v, &n) == 2)
                    {
                        if (w >= 0 && w < kAllPadWords)
                            fl.words.emplace_back(static_cast<uint16_t>(w), v);
                        p += n;
                    }
                    g_flushes.push_back(std::move(fl));
                }
                else if ((line[0] == 'C' || line[0] == 'O') && line[1] == ' ')
                {
                    unsigned long long tick = 0, k = 0, release = 0;
                    int thread = 0;
                    if (std::sscanf(line + 2, "%llu %d %llu %llu", &tick, &thread, &k, &release) == 4 && k >= 1)
                    {
                        tick = tick * 1024u + std::min<unsigned long long>(release, 1023u); // frameKey()
                        std::vector<uint64_t> &v = line[0] == 'C' ? g_reads[thread].issueTick : g_reads[thread].observeTick;
                        if (v.size() < k)
                            v.resize(k, tick);
                        v[k - 1] = tick;
                    }
                }
                else if (line[0] == 'V' && line[1] == ' ')
                {
                    unsigned long long tick = 0;
                    int used = 0;
                    if (std::sscanf(line + 2, "%llu%n", &tick, &used) < 1)
                        continue;
                    if (g_vintr.size() <= tick)
                        g_vintr.resize(tick + 1u);
                    const char *p = line + 2 + used;
                    unsigned v = 0;
                    int n = 0;
                    while (std::sscanf(p, " %u%n", &v, &n) == 1)
                    {
                        g_vintr[tick].push_back(v);
                        p += n;
                    }
                }
                else if (line[0] == 'G' && line[1] == ' ')
                {
                    const unsigned long long tick = std::strtoull(line + 2, nullptr, 10);
                    if (g_garbage.size() <= tick)
                        g_garbage.resize(tick + 1u, 0u);
                    g_garbage[tick] = 1u;
                }
                else if (!std::strncmp(line, "MARK ", 5))
                {
                    int n = 0;
                    unsigned long long tick = 0;
                    if (std::sscanf(line + 5, "%d %llu", &n, &tick) == 2)
                        g_markTicks.push_back(tick);
                }
                else if (!std::strncmp(line, "memcard ", 8))
                {
                    unsigned long long h = 0;
                    haveCard = std::sscanf(line + 8, "%llx", &h) == 1;
                    cardHash = h;
                }
            }
            std::fclose(f);
            g_garbage.resize(g_counts.size(), 0u);
            // Per thread and tick, the reads issued / seen done by its end.
            // (each thread's reads in order: their keys never go down)
            for (auto &[thread, r] : g_reads)
            {
                (void)thread;
                for (size_t k = 1; k < r.issueTick.size(); ++k)
                    r.issueTick[k] = std::max(r.issueTick[k], r.issueTick[k - 1u]);
                for (size_t k = 1; k < r.observeTick.size(); ++k)
                    r.observeTick[k] = std::max(r.observeTick[k], r.observeTick[k - 1u]);
            }
            std::vector<uint8_t> card;
            if (haveCard)
            {
                if (!readFile(memcardPath(), card))
                    std::fprintf(stderr, "[replay] WARNING: no memory card at %s (the recording's: %016llx)\n", memcardPath().c_str(), (unsigned long long)cardHash);
                else if (fnv1a64(card) != cardHash)
                    std::fprintf(stderr, "[replay] WARNING: the memory card %s is %016llx, the recording's %016llx (use its .mcd copy)\n", memcardPath().c_str(),
                                 (unsigned long long)fnv1a64(card), (unsigned long long)cardHash);
                else
                    std::fprintf(stderr, "[replay] memory card %016llx as recorded\n", (unsigned long long)cardHash);
            }
            // The pictures: offsets around each mark, and absolute ticks.
            std::vector<long long> offsets;
            const char *shots = ps2_diag::env("SOTC_REPLAY_SHOTS");
            for (const char *p = shots ? shots : "-6,-3,0,3,6"; *p;)
            {
                char *end = nullptr;
                const long long o = std::strtoll(p, &end, 10);
                if (end == p)
                    break;
                offsets.push_back(o);
                p = *end ? end + 1 : end;
            }
            for (uint64_t m : g_markTicks)
                for (long long o : offsets)
                    if (static_cast<long long>(m) + o >= 0)
                        g_shots.insert(static_cast<uint64_t>(static_cast<long long>(m) + o));
            if (const char *ticks = ps2_diag::env("SOTC_REPLAY_SHOT_TICKS"))
                for (const char *p = ticks; *p;)
                {
                    char *end = nullptr;
                    const unsigned long long t = std::strtoull(p, &end, 10);
                    if (end == p)
                        break;
                    g_shots.insert(t);
                    p = *end ? end + 1 : end;
                }
            if (const char *ms = ps2_diag::env("SOTC_REPLAY_HOLD_MS"))
                g_holdMs = std::max(200, std::atoi(ms));
            g_frameBufferShots = ps2_diag::env("SOTC_REPLAY_FB") && std::atoi(ps2_diag::env("SOTC_REPLAY_FB")) != 0;
            std::fprintf(stderr, "[replay] %s: %u ticks, %u pad flushes, %u marks, %u pictures\n", path, static_cast<unsigned>(g_counts.size()),
                         static_cast<unsigned>(g_flushes.size()), static_cast<unsigned>(g_markTicks.size()), static_cast<unsigned>(g_shots.size()));
            return !g_counts.empty();
        }
    }

    unsigned horseObject() { return g_horse; }

    void install(PS2Runtime &runtime)
    {
        const char *record = ps2_diag::env("SOTC_INPUT_RECORD");
        const char *replay = ps2_diag::env("SOTC_INPUT_REPLAY");
        if (const char *every = ps2_diag::env("SOTC_INPUT_STATE_EVERY"))
            g_stateEvery = std::strtoull(every, nullptr, 10);
        if (replay && *replay)
            g_mode = loadRecording(replay) ? kReplay : kOff;
        else if (record && *record && std::strcmp(record, "0") != 0)
        {
            g_mode = kRecord;
            startRecording(record);
        }
        // Round B4: SOTC_REC_ROUTE=1: the test route's aids (teleports, the ride flag and steering) with an
        // input recording or replay too (else only without one).
        const bool routeInRec = ps2_diag::env("SOTC_REC_ROUTE") && std::atoi(ps2_diag::env("SOTC_REC_ROUTE")) > 0;
        if (g_mode == kOff || routeInRec)
        {
            // Round 135: SOTC_POS_LOG alone: only Agro's step wrapped (its object noted, nothing else changes).
            const char *pos = ps2_diag::env("SOTC_POS_LOG");
            if (const char *tp = ps2_diag::env("SOTC_TELEPORT"))
            {
                std::string all = tp;
                size_t start = 0;
                while (start < all.size())
                {
                    size_t end = all.find(';', start);
                    if (end == std::string::npos)
                        end = all.size();
                    const std::string item = all.substr(start, end - start);
                    start = end + 1;
                    const size_t colon = item.find(':');
                    if (colon == std::string::npos)
                        continue;
                    Teleport t;
                    t.frame = std::strtoull(item.c_str(), nullptr, 10);
                    const std::string what = item.substr(colon + 1);
                    if (what == "ride")
                        t.ride = true;
                    else if (what.rfind("gflag", 0) == 0 || what.rfind("bootflag", 0) == 0 || what.rfind("bmode", 0) == 0 || what.rfind("aspect", 0) == 0 || what == "bdemo" || what == "bkill" || what == "pkill" || what == "pstab" || what == "bdeath" || what == "bzero" || what == "bdbg" || what == "bdie" || what == "list" || what.rfind("fcall", 0) == 0 || what.rfind("btotal", 0) == 0 || what.rfind("blife", 0) == 0 ||
                             what.rfind("bweak", 0) == 0)
                    {
                        // Decomp D16: the arena aids (no place, no hold).
                        if (what[0] == 'g')
                            t.gflag = std::atoi(what.c_str() + 5);
                        else if (what.rfind("bootflag", 0) == 0)
                            t.bootRec = std::atoi(what.c_str() + 8);
                        else if (what.rfind("fcall", 0) == 0)
                        {
                            char *rest = nullptr;
                            t.fn = static_cast<uint32_t>(std::strtoul(what.c_str() + 5, &rest, 16));
                            t.d[0] = rest && *rest == ',' ? static_cast<float>(std::atof(rest + 1)) : 0.0f;
                            t.call = 12;
                        }
                        else if (what.rfind("aspect", 0) == 0)
                        {
                            t.call = 16;
                            t.param = std::atoi(what.c_str() + 6);
                        }
                        else if (what.rfind("bmode", 0) == 0)
                        {
                            t.call = what == "bmodes" ? 14 : 15;
                            t.param = std::atoi(what.c_str() + 5);
                        }
                        else if (what.rfind("btotal", 0) == 0)
                        {
                            t.call = 13;
                            t.d[0] = static_cast<float>(std::atof(what.c_str() + 6));
                        }
                        else if (what.rfind("blife", 0) == 0)
                        {
                            t.call = 5; // D16: "blife<pct>": every boss part's damage set to (100 - pct)% of its life
                            t.d[0] = static_cast<float>(std::atof(what.c_str() + 5));
                        }
                        else if (what.rfind("bweak", 0) == 0)
                        {
                            t.call = 6; // D18: "bweak<pct>": the weak points' damage and the hit's damage (see call 6)
                            const bool all = what.rfind("bweakall", 0) == 0;
                            t.d[0] = static_cast<float>(std::atof(what.c_str() + (all ? 8 : 5)));
                            t.d[1] = all ? 1.0f : 0.0f;
                        }
                        else
                            t.call = what == "bdemo" ? 1 : what == "bkill" ? 2 : what == "list" ? 4 : what == "pstab" ? 7 : what == "bdeath" ? 8 : what == "bzero" ? 9 : what == "bdbg" ? 10 : what == "bdie" ? 11 : 3;
                        t.hold = 0;
                        g_teleports.push_back(t);
                        continue;
                    }
                    else if (what.rfind("ahead", 0) == 0)
                    {
                        t.ahead = true;
                        t.p[0] = 3.0f;
                        std::sscanf(what.c_str() + 5, ",%f,%f", &t.p[0], &t.p[1]);
                    }
                    else if (what.rfind("boss", 0) == 0)
                        t.boss = std::atoi(what.c_str() + 4);
                    else if (what.rfind("active", 0) == 0)
                        t.active = std::atoi(what.c_str() + 6);
                    else if (what.rfind("obj", 0) == 0)
                        std::sscanf(what.c_str() + 3, "%d,%f,%f,%f", &t.obj, &t.d[0], &t.d[1], &t.d[2]);
                    else if (what.rfind("ptrack", 0) == 0)
                    {
                        unsigned long long every = 30, frames = 600;
                        std::sscanf(what.c_str() + 6, ",%f,%f,%f,%llu,%llu", &t.d[0], &t.d[1], &t.d[2], &every, &frames);
                        t.trackEvery = every ? every : 30u;
                        t.holdUntil = frames;
                        t.obj = 0;
                        g_teleports.push_back(t);
                        continue;
                    }
                    else if (what.rfind("probe", 0) == 0)
                    {
                        t.obj = 0;
                        std::sscanf(what.c_str() + 5, ",%f,%f,%f", &t.d[0], &t.d[1], &t.d[2]);
                    }
                    else
                    {
                        float a[3];
                        const int n = std::sscanf(what.c_str(), "%f,%f,%f,%f,%f,%f,%f", &t.p[0], &t.p[1], &t.p[2], &t.p[3], &a[0], &a[1], &a[2]);
                        if (n >= 6)
                            t.agro[0] = a[0], t.agro[1] = a[1];
                        if (n >= 7)
                            t.agro[2] = a[2], t.agroYaw = true;
                    }
                    // Decomp D9: "h<n>" at the end: this entry's own hold (h0: none), e.g. tries from a place in an area
                    // already streamed in.
                    const size_t h = (what.rfind("active", 0) == 0 || t.ride || t.ahead) ? std::string::npos : what.find('h', what.rfind("boss", 0) == 0 ? 4 : what.rfind("obj", 0) == 0 ? 3 : what.rfind("probe", 0) == 0 ? 5 : 0);
                    if (h != std::string::npos)
                        t.hold = std::strtoll(what.c_str() + h + 1, nullptr, 10);
                    g_teleports.push_back(t);
                }
            }
            // Decomp D9: SOTC_TELEPORT_SCAN=<frame>,<every>,<x0>,<z0>,<dx>,<dz>,<nx>,<nz>,<y>: a grid of teleports (in the
            // teleport's own coordinates, world = (-x, y, -z)) one every <every> frames from <frame>; each teleport's log line
            // ("at x y z") is where the previous point landed: a height map of an area (ledges, pillars, water).
            if (const char *sc = ps2_diag::env("SOTC_TELEPORT_SCAN"))
            {
                unsigned long long f0 = 0, every = 0;
                float x0 = 0, z0 = 0, dx = 0, dz = 0, y = 0;
                int nx = 0, nz = 0;
                if (std::sscanf(sc, "%llu,%llu,%f,%f,%f,%f,%d,%d,%f", &f0, &every, &x0, &z0, &dx, &dz, &nx, &nz, &y) == 9)
                    for (int j = 0; j < nz; ++j)
                        for (int i = 0; i < nx; ++i)
                        {
                            Teleport t;
                            t.frame = f0 + every * static_cast<unsigned long long>(j * nx + i);
                            t.p[0] = x0 + dx * static_cast<float>(i);
                            t.p[1] = y;
                            t.p[2] = z0 + dz * static_cast<float>(j);
                            g_teleports.push_back(t);
                        }
            }
            // SOTC_TELEPORT_LIST=<frame>: the boss table from that frame on; SOTC_TELEPORT_POS=<n>: both positions every n frames.
            if (const char *l = ps2_diag::env("SOTC_TELEPORT_LIST"))
            {
                g_teleportList = true;
                g_teleportListAt = std::strtoull(l, nullptr, 10);
            }
            g_teleportNoAgro = ps2_diag::env("SOTC_TELEPORT_NOAGRO") && std::atoi(ps2_diag::env("SOTC_TELEPORT_NOAGRO")) > 0;
            if (const char *e = ps2_diag::env("SOTC_TELEPORT_HOLD"))
                g_teleportHold = std::strtoull(e, nullptr, 10);
            if (const char *e = ps2_diag::env("SOTC_TELEPORT_POS"))
                g_teleportPosEvery = std::strtoull(e, nullptr, 10);
            if (const char *e = ps2_diag::env("SOTC_TELEPORT_OBJS"))
                g_teleportObjsEvery = std::strtoull(e, nullptr, 10);
            g_probeBoss = ps2_diag::env("SOTC_TELEPORT_PROBE_BOSS") && std::atoi(ps2_diag::env("SOTC_TELEPORT_PROBE_BOSS")) > 0;
            if (const char *e = ps2_diag::env("SOTC_TELEPORT_PROBE"))
            {
                g_probeAddr = static_cast<uint32_t>(std::strtoul(e, nullptr, 16));
                g_probeDumpAll = ps2_diag::env("SOTC_TELEPORT_PROBE_DUMPALL") != nullptr;
                g_probeRet = ps2_diag::env("SOTC_TELEPORT_PROBE_RET") != nullptr;
                if (const char *f = ps2_diag::env("SOTC_TELEPORT_PROBE_DEREF"))
                    g_probeDeref = (static_cast<uint32_t>(std::strtoul(f, nullptr, 16)) & 0xFFCu) + 1u;
                if (const char *f = ps2_diag::env("SOTC_TELEPORT_PROBE_OFF"))
                    g_probeOff = static_cast<uint32_t>(std::strtoul(f, nullptr, 16)) & ~3u;
                if (g_probeAddr && runtime.hasFunction(g_probeAddr))
                {
                    g_probeOriginal = runtime.lookupFunction(g_probeAddr);
                    runtime.registerFunction(g_probeAddr, probeHook);
                }
            }
            if (const char *e = ps2_diag::env("SOTC_TELEPORT_FORCE"))
            {
                // Decomp D18: <hex>[@<from>[-<until>]],... (see ForceHook).
                int k = 0;
                for (const char *p = e; *p && k < 4;)
                {
                    char *q = nullptr;
                    ForceHook &h = g_force[k];
                    h.addr = static_cast<uint32_t>(std::strtoul(p, &q, 16));
                    p = q;
                    if (*p == '@')
                    {
                        h.from = std::strtoull(p + 1, &q, 10);
                        p = q;
                        if (*p == '-')
                        {
                            h.until = std::strtoull(p + 1, &q, 10);
                            p = q;
                        }
                    }
                    if (h.addr && runtime.hasFunction(h.addr))
                    {
                        h.orig = runtime.lookupFunction(h.addr);
                        runtime.registerFunction(h.addr, kForceHooks[k]);
                        std::fprintf(stderr, "[teleport] force %08x true from frame %llu to %llu\n", h.addr, (unsigned long long)h.from, (unsigned long long)h.until);
                        ++k;
                    }
                    while (*p && *p != ',')
                        ++p;
                    if (*p == ',')
                        ++p;
                }
            }
            if (const char *e = ps2_diag::env("SOTC_TELEPORT_WEAKHIT"))
            {
                g_weakHitFrom = std::strtoull(e, nullptr, 10);
                if (runtime.hasFunction(kSurfAttr) && runtime.hasFunction(kCharColAttr))
                {
                    g_surfAttrOriginal = runtime.lookupFunction(kSurfAttr);
                    runtime.registerFunction(kSurfAttr, surfAttrHook);
                    g_charColOriginal = runtime.lookupFunction(kCharColAttr);
                    runtime.registerFunction(kCharColAttr, charColHook);
                }
                else
                    g_weakHitFrom = ~0ull;
            }
            if (const char *st = ps2_diag::env("SOTC_RIDE_STEER"))
                g_steerFrom = std::strtoull(st, nullptr, 10);
            if (const char *c = ps2_diag::env("SOTC_WL1_CYCLE")) // round WL1
            {
                unsigned long long from = 0, wait = 150;
                g_wl1.on = std::sscanf(c, "%llu,%d,%llu,%f,%f,%f", &from, &g_wl1.mode, &wait, &g_wl1.place[0], &g_wl1.place[1], &g_wl1.place[2]) >= 1;
                g_wl1.from = from;
                g_wl1.wait = wait;
            }
            if (const char *c = ps2_diag::env("SOTC_WL1_GAIT"))
            {
                std::sscanf(c, "%u,%f", &g_wl1.tap, &g_wl1.near);
                g_wl1.tap = std::max(g_wl1.tap, 6u);
            }
            if (const char *c = ps2_diag::env("SOTC_WL1_WALK"))
                for (const char *q = c; q; q = std::strchr(q, ';'))
                {
                    q += *q == ';';
                    float x = 0.0f, z = 0.0f;
                    if (std::sscanf(q, "%f,%f", &x, &z) == 2)
                        g_wl1Walk.emplace_back(x, z);
                }
            if (const char *c = ps2_diag::env("SOTC_WL1_PATH"))
                for (const char *p = c; p; p = std::strchr(p, ';') ? std::strchr(p, ';') + 1 : nullptr)
                {
                    float x = 0, z = 0;
                    if (std::sscanf(p, "%f,%f", &x, &z) == 2)
                        g_wl1.path.emplace_back(x, z);
                }
            g_wl1Drives = (g_wl1.on && g_wl1.mode >= 2) || !g_wl1.path.empty();
            if (const char *c = ps2_diag::env("SOTC_GRAB_AT")) // round DX1
            {
                unsigned long long from = 0;
                if (std::sscanf(c, "%llu,%f,%f,%f,%f,%u", &from, &g_grab.x, &g_grab.z, &g_grab.wallX, &g_grab.wallZ, &g_grab.tries) != 6)
                    g_grab.tries = 0;
                g_grab.from = from;
            }
            if (const char *c = ps2_diag::env("SOTC_RIDE_WAY")) // round WL2
                for (const char *e = c; *e;)
                {
                    char *q = nullptr;
                    const float wx = std::strtof(e, &q);
                    if (q == e || *q != ',')
                        break;
                    const float wz = std::strtof(q + 1, &q);
                    g_way.push_back({wx, wz});
                    e = *q == ';' ? q + 1 : q;
                    if (*q != ';')
                        break;
                }
            if (const char *c = ps2_diag::env("SOTC_RIDE_LEDGE")) // round SQ1
            {
                unsigned long long after = 0, every = 0;
                if (std::sscanf(c, "%llu,%f,%f,%f,%f,%f,%llu,%u", &after, &g_ledge.p[0], &g_ledge.p[1], &g_ledge.p[2], &g_ledge.to[0], &g_ledge.to[1], &every, &g_ledge.tries) != 8)
                    g_ledge.tries = 0;
                g_ledge.after = after;
                g_ledge.every = every;
            }
            g_rideFlag = g_wl1.on || !g_wl1.path.empty() || g_grab.tries || g_steerFrom || !g_teleports.empty() || (ps2_diag::env("SOTC_RIDE_FLAG") && std::atoi(ps2_diag::env("SOTC_RIDE_FLAG")) > 0);
            if (((pos && std::atoi(pos) > 0) || !g_teleports.empty() || g_teleportList || g_teleportPosEvery || g_teleportObjsEvery || g_rideFlag) && runtime.hasFunction(kHorseStep))
            {
                g_horseOriginal = runtime.lookupFunction(kHorseStep);
                runtime.registerFunction(kHorseStep, horseHook);
            }
            if (g_mode == kOff)
                return;
        }
        if (!runtime.hasFunction(kTick) || !runtime.hasFunction(kFlush))
        {
            std::fprintf(stderr, "[rec] the frame-time or pad flush function is missing: no input %s\n", g_mode == kRecord ? "recording" : "replay");
            g_mode = kOff;
            return;
        }
        g_tickOriginal = runtime.lookupFunction(kTick);
        runtime.registerFunction(kTick, tickHook);
        if (g_mode == kReplay && runtime.hasFunction(kTCount))
        {
            g_tcountOriginal = runtime.lookupFunction(kTCount);
            runtime.registerFunction(kTCount, tcountHook);
        }
        g_flushOriginal = runtime.lookupFunction(kFlush);
        runtime.registerFunction(kFlush, flushHook);
        if (runtime.hasFunction(kGpReleaseFrame))
        {
            g_gpReleaseOriginal = runtime.lookupFunction(kGpReleaseFrame);
            runtime.registerFunction(kGpReleaseFrame, gpReleaseHook);
        }
        static constexpr PS2Runtime::RecompiledFunction kVIntrHooks[4] = {vintrHook<0>, vintrHook<1>, vintrHook<2>, vintrHook<3>};
        for (int k = 0; k < 4; ++k)
            if (runtime.hasFunction(kVIntrReaders[k]))
            {
                g_vintrOriginal[k] = runtime.lookupFunction(kVIntrReaders[k]);
                runtime.registerFunction(kVIntrReaders[k], kVIntrHooks[k]);
            }
        if (runtime.hasFunction(kTCountExt) && runtime.hasFunction(kGarbageCall))
        {
            g_tcountExtOriginal = runtime.lookupFunction(kTCountExt);
            runtime.registerFunction(kTCountExt, tcountExtHook);
            g_garbageOriginal = runtime.lookupFunction(kGarbageCall);
            runtime.registerFunction(kGarbageCall, garbageHook);
        }
        if (runtime.hasFunction(kHorseStep) && !g_horseOriginal) // (round B4: once, SOTC_REC_ROUTE may have wrapped it)
        {
            g_horseOriginal = runtime.lookupFunction(kHorseStep);
            runtime.registerFunction(kHorseStep, horseHook);
        }
    }
}

#if defined(__vita__)
// More room for vita-elf-create's SCE data at the text segment's end (see
// sotc_vita_elf_room in sotc_native.cpp): this file's code brought the end
// back within ~4.5 KB of a 64 KB boundary.
extern "C" __attribute__((used)) const unsigned char sotc_replay_elf_room[8192] = {1};
#endif
