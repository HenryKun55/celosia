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
//     the tick's start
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
#include "runtime/ps2_diag.h"

#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include "runtime/ee_scheduler.h"
#include "runtime/host_menu.h"
#include "runtime/ps2_stats.h"
#include "runtime/ps2_pad.h"
uint32_t ps2SteerButtons(); // ps2_pad.cpp (SOTC_RIDE_LOG)

#if defined(__vita__)
#include <psp2/display.h>
#include <psp2/touch.h>
#else
#include "raylib.h"
#endif

#include <algorithm>
#include <chrono>
#include <cmath>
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
        constexpr uint32_t kTick = 0x013455F8u;  // GAMECORE's frame time (gamecore_sub_013455F8)
        constexpr uint32_t kFlush = 0x0114B0A8u; // FlushPadHistory
        constexpr uint32_t kHorseStep = 0x01391E30u; // a0: Agro's object
        constexpr uint32_t kTCount = 0x001AD510u, kTickTCountReturn = 0x0134562Cu; // iosGetTCount, as the frame-time call makes it
        constexpr uint32_t kFrameTime = 0x01465650u; // the frame-time call's count (+0)
        constexpr uint32_t kStep = 0x014657D0u; // the world's step (+0x180), seconds
        constexpr uint32_t kVIntrCount = 0x001E1314u; // the VBlank count (the interrupt handler's)
        // Its readers: getVIntrCnt, setVIntrBaseTime, getVIntrDiffTime, addVIntrTime.
        constexpr uint32_t kVIntrReaders[4] = {0x001C7D98u, 0x001C7DB0u, 0x001C7DC8u, 0x001C7E30u};
        constexpr uint32_t kPadBlocks = 0x0118D680u, kPadBlockSize = 0xF98u;
        constexpr int kPadWords = 74, kAllPadWords = 2 * kPadWords;

        uint32_t padOffset(int k)
        {
            static const uint32_t head[6] = {0x0u, 0x4u, 0x8u, 0xCu, 0x10u, 0x54u};
            if (k < 6)
                return head[k];
            if (k < 38)
                return 0xE88u + 4u * static_cast<uint32_t>(k - 6);
            if (k < 70)
                return 0xF08u + 4u * static_cast<uint32_t>(k - 38);
            return 0xF88u + 4u * static_cast<uint32_t>(k - 70);
        }
        uint32_t padAddress(int w) { return kPadBlocks + static_cast<uint32_t>(w / kPadWords) * kPadBlockSize + padOffset(w % kPadWords); }

        uint8_t *g_ram = nullptr;
        uint32_t u32(uint32_t a)
        {
            uint32_t v;
            std::memcpy(&v, g_ram + (a & 0x1FFFFFCu), 4);
            return v;
        }
        float f32(uint32_t a)
        {
            float v;
            std::memcpy(&v, g_ram + (a & 0x1FFFFFCu), 4);
            return v;
        }
        uint64_t u64(uint32_t a)
        {
            uint64_t v;
            std::memcpy(&v, g_ram + (a & 0x1FFFFF8u), 8);
            return v;
        }
        void put32(uint32_t a, uint32_t v) { std::memcpy(g_ram + (a & 0x1FFFFFCu), &v, 4); }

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
        // Disc reads, per guest thread: issued (sceCdRead calls) and seen
        // done (sceCdSync said so after a read), counted; in a replay the
        // recording's tick of each, and per tick the counts by its end.
        struct ThreadReads
        {
            uint64_t issued = 0, observed = 0;
            std::vector<uint64_t> issueTick, observeTick; // [k - 1]: the recording's frameKey() of read k
        };
        std::map<int, ThreadReads> g_reads;
        int g_mainThread = -1; // the frame-time call's thread: its reads come in its own order
        PS2Runtime *g_runtime = nullptr;
        int currentThread() { return g_runtime ? g_runtime->eeScheduler().currentThreadId() : -1; }
        uint64_t g_gateWaits = 0, g_gateTimeouts = 0;
        bool g_gateOff = false;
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
        constexpr uint32_t kTCountExt = 0x001AD528u, kLoopTimerReturn = 0x001C7CACu, kFrameStart = 0x0026D990u;
        constexpr uint32_t kGarbageCall = 0x001AFEB0u, kGarbageReturn = 0x001C7D1Cu;
        constexpr uint32_t kLoopFrames = 0x001E1328u; // the main loop's frame count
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
            const uint32_t index = u32(0x01465900u) & 0xFFFFu;
            const uint32_t player = index ? u32(0x0021B900u + index * 24u) : 0u;
            if (player && player < 0x2000000u)
                for (int j = 0; j < 3; ++j)
                    w[j] = f32(player + 0x170u + j * 4u);
            if (g_horse && g_horse < 0x2000000u)
                for (int j = 0; j < 3; ++j)
                    h[j] = f32(g_horse + 0x170u + j * 4u);
            const uint32_t camera = u32(0x0122A8F0u + u32(0x0118FE4Cu) * 4u);
            if (camera && camera < 0x2000000u)
            {
                const uint32_t m = camera + 0x5A0u;
                for (int j = 0; j < 3; ++j)
                    eye[j] = -(f32(m + 48u) * f32(m + j * 16u) + f32(m + 52u) * f32(m + j * 16u + 4u) + f32(m + 56u) * f32(m + j * 16u + 8u));
            }
            std::snprintf(out, size, "%llu %.4f %.4f %.4f %.4f %.4f %.4f %.4f %.4f %.4f %.6f", (unsigned long long)tick, w[0], w[1], w[2], h[0], h[1],
                          h[2], eye[0], eye[1], eye[2], f32(kStep));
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
            std::fflush(stderr);
            std::this_thread::sleep_for(std::chrono::milliseconds(g_holdMs / 4));
            if (g_frameBufferShots)
                saveDisplay(g_path + ".shot" + std::to_string(frame) + ".ppm");
            std::this_thread::sleep_for(std::chrono::milliseconds(g_holdMs - g_holdMs / 4));
#else
            std::this_thread::sleep_for(std::chrono::milliseconds(150));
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
                std::snprintf(buf, sizeof(buf), " %x", u32(a));
                text += buf;
            }
            return text;
        }

        void finishTick(uint64_t t)
        {
            const uint64_t count = u64(kFrameTime);
            const unsigned long long vb = ps2_stats::vblanks.load(std::memory_order_relaxed), gf = ps2_stats::vif1Chains.load(std::memory_order_relaxed),
                                     cd = ps2_stats::cdReads.load(std::memory_order_relaxed);
            if (g_mode == kRecord)
            {
                std::fprintf(g_out, "T %llu %llx %llu %llu %u %llu L%x%s\n", (unsigned long long)t, (unsigned long long)count, vb, gf, u32(kVIntrCount), cd, u32(kLoopFrames),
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
                    std::fprintf(stderr, "[rtick] %llu %llx %llu %llu %u %llu L%x%s\n", (unsigned long long)t, (unsigned long long)count, vb, gf, u32(kVIntrCount), cd,
                                 u32(kLoopFrames), watchText().c_str());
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
            g_ram = rdram;
            g_mainThread = currentThread();
            if (g_tick > 0)
            {
                // The main loop's frame count runs one a tick; the boot's frames
                // before the first tick follow host time: the recording's.
                if (g_mode == kReplay && g_tick - 1u < g_loopFrames.size() && g_loopFrames[g_tick - 1u] && g_loopFrames[g_tick - 1u] != u32(kLoopFrames))
                    put32(kLoopFrames, g_loopFrames[g_tick - 1u]);
                finishTick(g_tick - 1u);
            }
            if (g_mode == kRecord && markPressed())
                mark();
            if (g_mode == kReplay && g_tick > 0 && g_shots.count(g_tick - 1u))
                hold(g_tick - 1u);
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
        constexpr uint32_t kGpReleaseFrame = 0x001C8078u, kFrameBoxSenders = 0x0026D9A8u + 0x18u;
        PS2Runtime::RecompiledFunction g_gpReleaseOriginal = nullptr;
        uint64_t g_releases = 0;
        void gpReleaseHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            g_ram = rdram;
            const bool releases = u32(kFrameBoxSenders) != 0u;
            if (releases && g_mode == kReplay && !g_gateOff && g_tick > 1u)
            {
                const uint64_t key = frameKey();
                for (const auto &[thread, r] : g_reads)
                {
                    const uint64_t issued = std::upper_bound(r.issueTick.begin(), r.issueTick.end(), key) - r.issueTick.begin();
                    const uint64_t observed = std::upper_bound(r.observeTick.begin(), r.observeTick.end(), key) - r.observeTick.begin();
                    if (r.issued >= issued && r.observed >= observed)
                        continue;
                    if (++g_gateWaits <= 60u)
                        return; // the GP thread calls again at the next VBlank
                    // A second without them: the loader waits for something
                    // this frame has not done yet. The frame goes on; counted.
                    if (++g_gateTimeouts <= 8u)
                        std::fprintf(stderr, "[replay] tick %llu release %llu: thread %d's disc reads not in step after 60 VBlanks (issued %llu of %llu, done %llu of %llu), went on\n",
                                     (unsigned long long)running(), (unsigned long long)g_releasesInTick + 1u, thread, (unsigned long long)r.issued,
                                     (unsigned long long)issued, (unsigned long long)r.observed, (unsigned long long)observed);
                    break;
                }
            }
            g_gateWaits = 0;
            if (releases)
            {
                ++g_releases;
                ++g_releasesInTick;
            }
            g_gpReleaseOriginal(rdram, ctx, runtime);
        }

        template <int K>
        void vintrHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (ctx->pc != kVIntrReaders[K])
                return g_vintrOriginal[K](rdram, ctx, runtime);
            g_ram = rdram;
            if (g_mode == kRecord)
            {
                g_vintrNow.push_back(u32(kVIntrCount));
                return g_vintrOriginal[K](rdram, ctx, runtime);
            }
            const uint64_t t = running();
            const size_t i = g_vintrCalls++;
            if (t >= g_vintr.size() || g_vintr[t].empty() || g_ended)
                return g_vintrOriginal[K](rdram, ctx, runtime);
            if (i >= g_vintr[t].size())
                ++g_vintrMisses;
            const uint32_t live = u32(kVIntrCount);
            put32(kVIntrCount, g_vintr[t][std::min(i, g_vintr[t].size() - 1u)]);
            g_vintrOriginal[K](rdram, ctx, runtime);
            put32(kVIntrCount, live);
        }

        void flushHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (ctx->pc != kFlush)
                return g_flushOriginal(rdram, ctx, runtime); // a continuation (see tickHook)
            g_ram = rdram;
            g_flushOriginal(rdram, ctx, runtime);
            if (g_mode == kRecord)
            {
                std::fprintf(g_out, "P %llu %llu", (unsigned long long)g_flush, (unsigned long long)running());
                for (int w = 0; w < kAllPadWords; ++w)
                {
                    const uint32_t v = u32(padAddress(w));
                    if (v != g_pad[w] || g_flush == 0u)
                        std::fprintf(g_out, " %d=%x", w, v);
                    g_pad[w] = v;
                }
                std::fputc('\n', g_out);
            }
            else if (g_flush < g_flushes.size())
            {
                const Flush &f = g_flushes[g_flush];
                for (const auto &[w, v] : f.words)
                    g_pad[w] = v;
                for (int w = 0; w < kAllPadWords; ++w)
                    put32(padAddress(w), g_pad[w]);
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
                uint64_t frameStart;
                std::memcpy(&frameStart, rdram + kFrameStart, 8);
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
        // PS2X_INPUT_CLOCK=frames). <frame>:boss<n> takes the boss table's record n (+0xC count, +0x10 the
        // records, 0xEC each; +0x64 / +0x68 / +0x6C / +0x70 the place bossStatStartDemo warps Agro to).
        // Round S6: <frame>:ride calls the game's nico_ForceChangePlayerHorseRidingControl on Wander (a test aid; it does not
        // mount him by itself, see rideCall).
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
            // n's +0x1C flag (the one bossStatBootChk reads: the colossus woken), "bdemo" calls bossStatStartDemo (the script
            // command BootBoss: the active colossus' arrival demo), "bkill" calls setBossAbsoluteDeath on the colossus behind the
            // boss handle (its AI work +0x48: the next stab kills), "pkill" the player's final-blow routine (0x13B7730: the
            // absolute death and the attack message onto what Wander grips).
            int gflag = -1;
            int bootRec = -1;
            int call = 0;                        // 1 bdemo, 2 bkill, 3 pkill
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
        void probeSee(uint8_t *rdram, uint32_t o)
        {
            if (g_probeDeref && o >= 0x100000u && o < 0x1FFFF00u)
                std::memcpy(&o, rdram + o + (g_probeDeref - 1u), 4);
            if (o >= 0x100000u && o < 0x1FFFF00u)
            {
                g_probeObj = o;
                const uint64_t now = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
                if (now >= g_probeNext)
                {
                    g_probeNext = now + 300u;
                    float x, y, z;
                    std::memcpy(&x, rdram + o + g_probeOff, 4);
                    std::memcpy(&y, rdram + o + g_probeOff + 4u, 4);
                    std::memcpy(&z, rdram + o + g_probeOff + 8u, 4);
                    if (!g_probeDumped || g_probeDumpAll)
                    {
                        // The object's words that read as places (floats 20..3000 in size) and code / data pointers.
                        g_probeDumped = true;
                        for (uint32_t k = 0; k < 0x800u; k += 4u)
                        {
                            float f;
                            uint32_t w;
                            std::memcpy(&f, rdram + o + k, 4);
                            std::memcpy(&w, rdram + o + k, 4);
                            if (std::fabs(f) > 20.0f && std::fabs(f) < 3000.0f)
                                std::fprintf(stderr, "[tprobe] +%03x %.2f\n", k, f);
                            else if (w >= 0x1000000u && w < 0x2000000u && k < 0x200u)
                            {
                                // Decomp D15: and the pointed-to object's place at the probe offset (which pointer leads to the boss).
                                float q[3] = {0, 0, 0};
                                if (w + g_probeOff + 12u < 0x2000000u)
                                    std::memcpy(q, rdram + w + g_probeOff, 12);
                                std::fprintf(stderr, "[tprobe] +%03x ptr %08x -> %.2f %.2f %.2f\n", k, w, q[0], q[1], q[2]);
                            }
                        }
                    }
                    std::fprintf(stderr, "[tprobe] frame %llu: %08x a0 %08x at %.2f %.2f %.2f\n", (unsigned long long)now, g_probeAddr, o, x, y, z);
                }
            }
        }
        // Round B4: SOTC_RIDE_PROBE=1: the game's ride-off calls (nico_ResetPlayerHorseRidingControl 0x13B50B8, its
        // ...AndContinueMotionCurrentSpeed 0x13B65D0, nico_resetHorseRidingStatusForHorse 0x1396F68) and mount calls
        // (nico_ChangePlayerHorseRidingControlWith{ParentObj,VCol,HCol} 0x13B6D00 / 0x13B6DD8 / 0x13B6EB0) logged with their
        // caller (ra, and the caller's own return address when its frame keeps it), Wander's and Agro's places ([rideprobe]).
        constexpr uint32_t kRideProbe[6] = {0x013B50B8u, 0x013B65D0u, 0x01396F68u, 0x013B6D00u, 0x013B6DD8u, 0x013B6EB0u};
        PS2Runtime::RecompiledFunction g_rideProbeOrig[6] = {};
        template <int K>
        void rideProbeHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            auto rd = [&](uint32_t a) { uint32_t v; std::memcpy(&v, rdram + (a & 0x1FFFFFCu), 4); return v; };
            auto rf = [&](uint32_t a) { float v; std::memcpy(&v, rdram + (a & 0x1FFFFFCu), 4); return v; };
            const uint32_t ix = rd(0x01465900u) & 0xFFFFu;
            const uint32_t pl = ix ? rd(0x0021B900u + ix * 24u) : 0u;
            const bool okp = pl && pl < 0x2000000u, okh = g_horse && g_horse < 0x2000000u;
            std::fprintf(stderr, "[rideprobe] frame %llu vblank %llu: %08x a0 %08x a1 %08x ra %08x sp %08x | Wander %.2f %.2f %.2f Agro %.2f %.2f %.2f\n",
                         (unsigned long long)ps2_stats::vif1Chains.load(std::memory_order_relaxed), (unsigned long long)ps2_stats::vblanks.load(std::memory_order_relaxed),
                         kRideProbe[K], GPR_U32(ctx, 4), GPR_U32(ctx, 5), GPR_U32(ctx, 31), GPR_U32(ctx, 29), okp ? rf(pl + 0x170u) : 0.0f, okp ? rf(pl + 0x174u) : 0.0f,
                         okp ? rf(pl + 0x178u) : 0.0f, okh ? rf(g_horse + 0x170u) : 0.0f, okh ? rf(g_horse + 0x174u) : 0.0f, okh ? rf(g_horse + 0x178u) : 0.0f);
            g_rideProbeOrig[K](rdram, ctx, runtime);
        }
        void probeHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (!g_probeRet)
                probeSee(rdram, GPR_U32(ctx, 4));
            g_probeOriginal(rdram, ctx, runtime);
            if (g_probeRet)
                probeSee(rdram, GPR_U32(ctx, 2));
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
        // point still standing (a part whose +0x28 has bit 31 or the bits 0xC000 << 40 and whose damage is below its life): the part id
        // (bits 0x3F0) of the hit's surface attribute is that point's, where SCRExecBossPreProcess reads it
        // (GetGeometryPointerSurfaceAttribute, its calls at 0x1377880 / 0x13778A8: the damage goes to that part) and where the
        // stab's death test reads it (GetGeometryPointerCharColAttr from 0x13B0934: IsBossDeathNextAttack on that part).
        // The weak point's id is found once a frame in the horse hook (g_weakId); 0 = none.
        uint64_t g_weakHitFrom = ~0ull, g_weakHits = 0;
        uint32_t g_weakId = 0;
        PS2Runtime::RecompiledFunction g_surfAttrOriginal = nullptr, g_charColOriginal = nullptr;
        void surfAttrHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t ra = GPR_U32(ctx, 31), out = GPR_U32(ctx, 4);
            g_surfAttrOriginal(rdram, ctx, runtime);
            if (g_weakId && (ra == 0x01377884u || ra == 0x013778ACu) && out + 8u < 0x2000000u)
            {
                uint32_t lo;
                std::memcpy(&lo, rdram + out, 4);
                if (lo & 8u)
                {
                    const uint32_t nl = (lo & ~0x3F0u) | (g_weakId & 0x3F0u);
                    if (nl != lo && (g_weakHits++ % 20u) == 0u)
                        std::fprintf(stderr, "[teleport] frame %llu: hit on part %03x counted on weak point %03x\n",
                                     (unsigned long long)ps2_stats::vif1Chains.load(std::memory_order_relaxed), lo & 0x3F0u, g_weakId & 0x3F0u);
                    std::memcpy(rdram + out, &nl, 4);
                }
            }
        }
        void charColHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t ra = GPR_U32(ctx, 31);
            g_charColOriginal(rdram, ctx, runtime);
            if (g_weakId && ra == 0x013B093Cu)
            {
                const uint64_t v = GPR_U64(ctx, 2);
                SET_GPR_U64(ctx, 2, (v & ~0x3F0ull) | (g_weakId & 0x3F0u));
            }
        }
        constexpr uint32_t kSetPos = 0x013522A0u;
        // Decomp D16: one guest call (a0 = arg) from the horse hook, as activeBossCall; returns v0.
        uint32_t guestCall1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t fn, uint32_t arg)
        {
            const R5900Context keep = *ctx;
            SET_GPR_U32(ctx, 4, arg);
            const uint32_t sp = (GPR_U32(ctx, 29) - 0x400u) & ~15u;
            sotc_decomp::callGuest(rdram, ctx, runtime, fn, GPR_U32(&keep, 31), sp);
            const uint32_t v0 = GPR_U32(ctx, 2);
            *ctx = keep;
            return v0;
        }
        constexpr uint32_t kGameFlagSet = 0x0134EFB0u, kGameFlagChk = 0x0134F030u, kBossStartDemo = 0x01349A98u,
                           kBossAbsoluteDeath = 0x01378B40u, kPlayerFinalBlow = 0x013B7730u, kGetGObjAdrs = 0x013536D8u;
        constexpr uint32_t kSetActiveBoss = 0x013494D8u; // Decomp D12: bossStatSetActiveBoss (a0 the boss record)
        // Round S6: nico_ForceChangePlayerHorseRidingControl (a0 the player; the horse is the game's own, handle 0x1465904):
        // the game's own switch of Wander's controls to riding Agro. In Vita3K it did not mount Wander by itself (it switches
        // the controls of a pair the mount animation has placed); the S6 ride route mounts by pad input instead.
        constexpr uint32_t kForceRide = 0x013B6F88u;
        void rideCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t player)
        {
            const R5900Context keep = *ctx;
            SET_GPR_U32(ctx, 4, player);
            const uint32_t sp = (GPR_U32(ctx, 29) - 0x400u) & ~15u;
            sotc_decomp::callGuest(rdram, ctx, runtime, kForceRide, GPR_U32(&keep, 31), sp);
            *ctx = keep;
        }

        void activeBossCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t record)
        {
            const R5900Context keep = *ctx;
            SET_GPR_U32(ctx, 4, record);
            const uint32_t sp = (GPR_U32(ctx, 29) - 0x400u) & ~15u;
            sotc_decomp::callGuest(rdram, ctx, runtime, kSetActiveBoss, GPR_U32(&keep, 31), sp);
            *ctx = keep;
        }

        void teleportCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t object, const float p[4], float dx, float dz = 0.0f,
                          const float *yaw = nullptr)
        {
            const R5900Context keep = *ctx;
            SET_GPR_U32(ctx, 4, object);
            ctx->f[12] = p[0] + dx;
            ctx->f[13] = p[1];
            ctx->f[14] = p[2] + dz;
            ctx->f[15] = 0.0f;
            ctx->f[16] = yaw ? *yaw : p[3];
            ctx->f[17] = 0.0f;
            const uint32_t sp = (GPR_U32(ctx, 29) - 0x400u) & ~15u;
            sotc_decomp::callGuest(rdram, ctx, runtime, kSetPos, GPR_U32(&keep, 31), sp);
            *ctx = keep;
        }

        // Round S7: SOTC_RIDE_FLAG=1 (on with any SOTC_TELEPORT): the input script's host flag 0 says whether Wander rides
        // Agro, as the game's own nico_GetPlayerCharacterRidingHorseObject (0x134C308) reads it: the player's character class
        // (object + 0x90) +0x950 is the horse ridden (0, or the player itself, when on foot). A script waits on it with
        // "@f0=1:WAIT" and presses TRIANGLE until it holds with "r<n>@f0=1" (the ride7 route); changes go to the log ([ride]).
        bool g_rideFlag = false;
        uint64_t g_steerFrom = 0; // Round S7: SOTC_RIDE_STEER
        float g_wanderTrail[3] = {0, 0, 0}; // Round S7: Wander's place 8 horse steps ago (the "ahead" teleport's heading)
        float g_wanderRing[8][3] = {};
        uint32_t g_wanderRingN = 0;
        uint32_t g_rideSeen = 0;
        uint32_t ridingHorse(uint8_t *rdram, uint32_t player)
        {
            if (!player || player >= 0x2000000u || (player & 3u))
                return 0u;
            uint32_t h;
            std::memcpy(&h, rdram + player + 0x90u + 0x950u, 4);
            return h == player ? 0u : h;
        }

        // Round LD1 (debug, SOTC_RIDE_LOG=2): the stage manager's view of a place (StageManagerCheckAreaExist 0x1365450) and of
        // the whole grid around it, when the ridden pair has not moved for 60 / 300 / 900 steps, and a line every 30 steps.
        void ld1StageLine(uint8_t *rdram, const char *tag, uint32_t horse, uint32_t still, uint64_t frame, bool full)
        {
            auto rd = [&](uint32_t a) { uint32_t v; std::memcpy(&v, rdram + (a & 0x1FFFFFCu), 4); return v; };
            auto rf = [&](uint32_t a) { float v; std::memcpy(&v, rdram + (a & 0x1FFFFFCu), 4); return v; };
            const uint32_t sm = rd(0x014663A8u), grid = rd(0x014663ACu), cls = horse + 0x90u;
            const uint32_t place = rd(cls + 0x134u);
            const float px = place ? rf(place) : 0.0f, pz = place ? rf(place + 8u) : 0.0f;
            const float cx = rf(0x01465990u), cz = rf(0x01465998u);
            std::fprintf(stderr, "[ld1] frame %llu %s still %u: place@%08x %.3f %.3f | +a0 %.3f %.3f | +170 %.3f %.3f | cam %.3f %.3f | +1170 %08x +4204 %08x 5e38 %u 6704 %08x b0 %08x b4 %08x b8 %08x c0 %u d0 %08x grp %08x %08x",
                         (unsigned long long)frame, tag, still, place, px, pz, rf(horse + 0xA0u), rf(horse + 0xA8u), rf(horse + 0x170u), rf(horse + 0x178u), cx, cz, rd(cls + 0x1170u),
                         rd(horse + 0x4204u), rd(0x01465E38u), rd(0x01466704u), rd(0x014663B0u), rd(0x014663B4u), rd(0x014663B8u), rd(0x014663C0u), rd(0x014663D0u), rd(0x011E4010u), rd(0x011E4014u));
            for (uint32_t base : {0x011E3F48u, 0x011E3F30u, 0x011E4018u})
                std::fprintf(stderr, " [%x %x %x %x %x]", rd(base), rd(base + 4u), rd(base + 8u), rd(base + 12u), rd(base + 16u));
            if (sm && grid && sm < 0x2000000u && grid < 0x2000000u)
            {
                const int nx = (int)rd(sm + 0x34u), nz = (int)rd(sm + 0x38u), sub = (int)rd(sm + 0x3Cu), subz = (int)rd(sm + 0x40u);
                const float cw = rf(sm + 0x14u), ch = rf(sm + 0x18u);
                auto flagsAt = [&](int gx, int gz, uint32_t *code) -> uint32_t { // gx, gz: subcells from the grid's corner
                    if (gx < 0 || gz < 0 || gx >= nx * sub || gz >= nz * subz)
                        return 0xFFFFFFFFu;
                    const uint32_t entry = grid + (uint32_t)(gz / subz * nx + gx / sub) * 156u + 8u, hw = rd(entry), off = hw & 0x3FFFFu;
                    const uint32_t obj = off ? rd(entry - off) : 0u;
                    if (!obj || obj >= 0x2000000u || obj == rd(sotc_decomp::relocated(rdram, 0x0135FF70u, 0x0135FF98u)))
                        return 0xFFFFFFFEu;
                    const uint32_t rec = rd(obj + 0x10u) + ((hw >> 18) & 0xFFFu) * rd(rd(obj + 8u) + 0xCu) + (uint32_t)(gz % subz * sub + gx % sub) * 60u;
                    if (code)
                        *code = rec;
                    return rd(rec + 4u);
                };
                const int gx = (int)((cw * nx * 0.5f - px) / (cw / sub)), gz = (int)((pz + ch * nz * 0.5f) / (ch / subz));
                const int kx = (int)((cw * nx * 0.5f - cx) / (cw / sub)), kz = (int)((cz + ch * nz * 0.5f) / (ch / subz));
                std::fprintf(stderr, " | horse sub %d,%d flags %08x cam sub %d,%d flags %08x", gx, gz, flagsAt(gx, gz, nullptr), kx, kz, flagsAt(kx, kz, nullptr));
                if (full)
                {
                    std::fprintf(stderr, " | grid %dx%d sub %dx%d cell %.0f", nx, nz, sub, subz, cw);
                    for (int z = -3; z <= 3; ++z)
                        for (int x = -3; x <= 3; ++x)
                        {
                            uint32_t rec = 0;
                            const uint32_t f = flagsAt(kx + x, kz + z, &rec);
                            if (f < 0xFFFFFF00u || x == 0 || z == 0)
                            {
                                std::fprintf(stderr, "\n[ld1]  cell %d,%d flags %08x rec %08x:", kx + x, kz + z, f, rec);
                                if (rec)
                                    for (uint32_t o = 0; o < 60u; o += 4u)
                                        std::fprintf(stderr, " %08x", rd(rec + o));
                            }
                        }
                }
            }
            std::fprintf(stderr, "\n");
            if (full)
            {
                // group 0x11e4010's members (two-way links: the raw words), the load objects' waiters
                std::fprintf(stderr, "[ld1]  groups 11e3f20..11e4040:");
                for (uint32_t a = 0x011E3F20u; a < 0x011E4040u; a += 4u)
                    std::fprintf(stderr, " %08x", rd(a));
                std::fprintf(stderr, "\n[ld1]  horse thread: ");
                for (uint32_t o = 0; o < 0x90u; o += 4u)
                    std::fprintf(stderr, " %08x", rd(horse + o));
                std::fprintf(stderr, "\n");
            }
        }

        void horseHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            g_horse = GPR_U32(ctx, 4);
            if (__builtin_expect(!g_teleports.empty() || g_teleportList || g_teleportPosEvery || g_teleportObjsEvery || g_rideFlag, 0))
            {
                auto rd = [&](uint32_t a) { uint32_t v; std::memcpy(&v, rdram + (a & 0x1FFFFFCu), 4); return v; };
                if (g_rideFlag)
                {
                    auto rf = [&](uint32_t a) { float v; std::memcpy(&v, rdram + (a & 0x1FFFFFCu), 4); return v; };
                    const uint32_t ix = rd(0x01465900u) & 0xFFFFu;
                    const uint32_t pl = ix ? rd(0x0021B900u + ix * 24u) : 0u;
                    uint32_t h = ridingHorse(rdram, pl);
                    // Two more signs of a ridden pair: the player's AI riding flag (nico_returnPlayerRidingFlag, AI work +0xD98,
                    // asked every 10 steps) and both places (+0x170) bit-identical for 300 steps (not updated while ridden; logged only: a teleport hold also
                    // keeps them still).
                    static uint32_t aiFlag = 0, still = 0, stepN = 0;
                    static uint32_t lastPos[6] = {0, 0, 0, 0, 0, 0};
                    if (pl && pl < 0x2000000u && (++stepN % 10u) == 0u)
                    {
                        const R5900Context keep = *ctx;
                        SET_GPR_U32(ctx, 4, pl);
                        const uint32_t sp = (GPR_U32(ctx, 29) - 0x400u) & ~15u;
                        sotc_decomp::callGuest(rdram, ctx, runtime, 0x013B5138u, GPR_U32(&keep, 31), sp);
                        aiFlag = GPR_U32(ctx, 2);
                        *ctx = keep;
                    }
                    if (pl && pl < 0x2000000u)
                    {
                        float *slot = g_wanderRing[g_wanderRingN++ & 7u];
                        std::memcpy(g_wanderTrail, slot, sizeof(g_wanderTrail)); // the oldest of the eight
                        std::memcpy(slot, rdram + pl + 0x170u, 12);
                    }
                    if (pl && pl < 0x2000000u && g_horse && g_horse < 0x2000000u)
                    {
                        uint32_t now[6];
                        std::memcpy(now, rdram + pl + 0x170u, 12);
                        std::memcpy(now + 3, rdram + g_horse + 0x170u, 12);
                        still = std::memcmp(now, lastPos, sizeof(now)) == 0 ? still + 1u : 0u;
                        std::memcpy(lastPos, now, sizeof(now));
                    }
                    static const bool ld1Log = ps2_diag::env("SOTC_RIDE_LOG") != nullptr && std::atoi(ps2_diag::env("SOTC_RIDE_LOG")) >= 2;
                    if (ld1Log && pl && pl < 0x2000000u && g_horse && g_horse < 0x2000000u)
                    {
                        // the walker that matters: the ridden horse, else Wander on foot
                        const uint32_t who = h ? g_horse : pl;
                        static uint32_t ld1N = 0;
                        const uint64_t fr = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
                        const float wx = rf(who + 0x170u);
                        const bool full = still == 60u || still == 300u || still == 900u;
                        const bool near = h && wx > -165.0f && wx < -115.0f && still < 60u;
                        if (full || near || (ld1N++ % 60u) == 0u)
                            ld1StageLine(rdram, full ? "STILL" : h ? "ride" : "foot", who, still, fr, full);
                    }
                    // Round LD1 (debug): SOTC_LD1_FORCE=<v>: 20 steps after the mount the stage variation is set to v as the game's
                    // script does (stagemanager_changeSegmentVariation 0x1366AE0); 40 steps later (still outside the shrine's ring) Agro is put at x = -148, z = -318.
                    static const int ld1Force = ps2_diag::env("SOTC_LD1_FORCE") ? std::atoi(ps2_diag::env("SOTC_LD1_FORCE")) : -1;
                    if (ld1Force >= 0 && h && g_horse && g_horse < 0x2000000u)
                    {
                        static uint32_t ridden = 0;
                        ++ridden;
                        if (ridden == 20u)
                        {
                            guestCall1(rdram, ctx, runtime, 0x01366AE0u, static_cast<uint32_t>(ld1Force));
                            std::fprintf(stderr, "[ld1] force: variation asked %d (is %u)\n", ld1Force, rd(0x014663B4u));
                        }
                        if (ridden == 60u)
                        {
                            const float q[4] = {148.0f, 0.0f, 318.0f, 0.0f};
                            teleportCall(rdram, ctx, runtime, g_horse, q, 0.0f);
                            std::fprintf(stderr, "[ld1] force: Agro put at -148 -318, variation %u\n", rd(0x014663B4u));
                        }
                    }
                    // Every change of the stage variation, with the places (debug).
                    if (ld1Log && pl && pl < 0x2000000u && g_horse && g_horse < 0x2000000u)
                    {
                        static uint32_t seenVar = 0xFFFFFFFFu;
                        const uint32_t var = rd(0x014663B4u);
                        if (var != seenVar)
                        {
                            std::fprintf(stderr, "[ld1] variation %d -> %u (asked %u) at frame %llu: Wander %.1f %.1f %.1f Agro %.1f %.1f %.1f %s\n", (int)seenVar, var, rd(0x014663BCu),
                                         (unsigned long long)ps2_stats::vif1Chains.load(std::memory_order_relaxed), rf(pl + 0x170u), rf(pl + 0x174u), rf(pl + 0x178u),
                                         rf(g_horse + 0x170u), rf(g_horse + 0x174u), rf(g_horse + 0x178u), h ? "riding" : "on foot");
                            seenVar = var;
                        }
                    }
                    // SOTC_LD1_GOTO=<x>,<z>;<x>,<z>;... (debug): from frame SOTC_LD1_GOTO_FROM (1500) on the stick is steered through
                    // these places (the ride steering's closed loop); SOTC_LD1_GOTO_RIDE=1: only once he rides (CROSS in beats).
                    struct Ld1Goto
                    {
                        std::vector<std::pair<float, float>> at;
                        uint64_t from = 1500;
                        bool ride = false;
                    };
                    static const Ld1Goto go = []
                    {
                        Ld1Goto g;
                        if (const char *e = ps2_diag::env("SOTC_LD1_GOTO"))
                            for (const char *c = e; *c;)
                            {
                                char *end = nullptr;
                                const float x = std::strtof(c, &end);
                                if (end == c || *end != ',')
                                    break;
                                c = end + 1;
                                const float z = std::strtof(c, &end);
                                if (end == c)
                                    break;
                                g.at.push_back({x, z});
                                c = *end == ';' ? end + 1 : end;
                            }
                        if (const char *e = ps2_diag::env("SOTC_LD1_GOTO_FROM"))
                            g.from = std::strtoull(e, nullptr, 10);
                        g.ride = ps2_diag::env("SOTC_LD1_GOTO_RIDE") != nullptr;
                        return g;
                    }();
                    if (!go.at.empty() && pl && pl < 0x2000000u && g_horse && g_horse < 0x2000000u && (!go.ride || h))
                    {
                        static size_t k = 0;
                        static float trail[8][2] = {}, theta = 0.0f, sign = 1.0f, errSum = 0.0f;
                        static uint32_t n = 0, errN = 0, beat = 0;
                        const uint64_t fr = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
                        const uint32_t who = h ? g_horse : pl;
                        const float x = rf(who + 0x170u), z = rf(who + 0x178u);
                        float *old = trail[n++ & 7u];
                        const float hx = x - old[0], hz = z - old[1];
                        old[0] = x;
                        old[1] = z;
                        if (fr >= go.from && k < go.at.size())
                        {
                            const float dx = go.at[k].first - x, dz = go.at[k].second - z, dist = std::sqrt(dx * dx + dz * dz);
                            if (dist < 8.0f)
                            {
                                ++k;
                                std::fprintf(stderr, "[goto] frame %llu: point %u of %u reached at %.1f %.1f, variation %u\n", (unsigned long long)fr, (unsigned)k,
                                             (unsigned)go.at.size(), x, z, rd(0x014663B4u));
                            }
                            if (n > 16u && std::sqrt(hx * hx + hz * hz) > 0.08f)
                            {
                                float err = std::atan2(dx, dz) - std::atan2(hx, hz);
                                while (err > 3.14159265f)
                                    err -= 6.2831853f;
                                while (err < -3.14159265f)
                                    err += 6.2831853f;
                                theta += sign * (h ? 0.08f : 0.2f) * err;
                                errSum += std::fabs(err);
                                if (++errN == 120u)
                                {
                                    if (errSum / 120.0f > 1.6f)
                                        sign = -sign;
                                    errN = 0;
                                    errSum = 0.0f;
                                }
                            }
                            PSPadBackend::setSteerStick(true, std::sin(theta), -std::cos(theta));
                            PSPadBackend::setSteerButtons(h && (++beat % 24u) < 6u ? 0x4000u : 0u);
                        }
                        else if (k >= go.at.size() && k != 0u)
                        {
                            PSPadBackend::setSteerStick(false, 0, 0);
                            PSPadBackend::setSteerButtons(0);
                        }
                    }
                    // SOTC_LD1_FOOT=<v>[:<back>] (debug): the same on foot, no mount needed: at frame 2500 Wander on the plain, then the variation v, then
                    // Wander at x = -148, z = -318; his place (layout class +0x134) not changed for 240 steps: "FROZEN" (and the
                    // variation <back> asked for); later changes: "moves". The stick is pushed, so a free Wander walks.
                    static const int ld1Foot = ps2_diag::env("SOTC_LD1_FOOT") ? std::atoi(ps2_diag::env("SOTC_LD1_FOOT")) : -1;
                    static const int ld1FootBack = ps2_diag::env("SOTC_LD1_FOOT") && std::strchr(ps2_diag::env("SOTC_LD1_FOOT"), ':') ? std::atoi(std::strchr(ps2_diag::env("SOTC_LD1_FOOT"), ':') + 1) : -1;
                    if (ld1Foot >= 0 && !h && pl && pl < 0x2000000u)
                    {
                        static uint32_t step = 0, same = 0, frozenAt = 0;
                        static float lx = 0.0f, lz = 0.0f, far = 0.0f;
                        const uint64_t fr = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
                        const uint32_t at = rd(pl + 0x90u + 0x134u);
                        if (fr >= 2500u && at && at < 0x2000000u)
                        {
                            ++step;
                            const float x = rf(at), z = rf(at + 8u);
                            if (step == 1u || step == 30u || step == 60u) // onto the plain, as the ride route (outside the shrine's ring)
                            {
                                const float q[4] = {182.26f, 0.0f, 333.6f, 0.0f};
                                teleportCall(rdram, ctx, runtime, pl, q, 0.0f);
                            }
                            if (step == 160u)
                                guestCall1(rdram, ctx, runtime, 0x01366AE0u, static_cast<uint32_t>(ld1Foot));
                            if (step == 200u)
                            {
                                const float q[4] = {148.0f, 0.0f, 318.0f, 0.0f};
                                teleportCall(rdram, ctx, runtime, pl, q, 0.0f);
                                std::fprintf(stderr, "[foot] frame %llu: Wander put at -148 -318, variation %u\n", (unsigned long long)fr, rd(0x014663B4u));
                            }
                            if (step > 220u)
                            {
                                PSPadBackend::setSteerStick(true, 0.0f, -1.0f);
                                same = x == lx && z == lz ? same + 1u : 0u;
                                far = std::max(far, std::sqrt((x + 148.0f) * (x + 148.0f) + (z + 318.0f) * (z + 318.0f)));
                                if (same == 240u && !frozenAt)
                                {
                                    frozenAt = step;
                                    std::fprintf(stderr, "[foot] frame %llu: FROZEN at %.2f %.2f, variation %u%s\n", (unsigned long long)fr, x, z, rd(0x014663B4u), ld1FootBack >= 0 ? ", asked back" : "");
                                    if (ld1FootBack >= 0)
                                        guestCall1(rdram, ctx, runtime, 0x01366AE0u, static_cast<uint32_t>(ld1FootBack));
                                }
                                if (frozenAt && same == 0u && frozenAt != ~0u)
                                {
                                    std::fprintf(stderr, "[foot] frame %llu: moves again %u steps after FROZEN, at %.2f %.2f, variation %u\n", (unsigned long long)fr, step - frozenAt, x, z, rd(0x014663B4u));
                                    frozenAt = ~0u;
                                }
                                if (step == 1500u)
                                    std::fprintf(stderr, "[foot] frame %llu: end: at %.2f %.2f %.2f, farthest %.1f, variation %u\n", (unsigned long long)fr, x, rf(at + 4u), z, far, rd(0x014663B4u));
                            }
                            lx = x;
                            lz = z;
                        }
                    }
                    // SOTC_LD1_UNFREEZE=<v>: a ride that has not moved for 300 steps gets the stage variation v back (once).
                    static const int ld1Back = ps2_diag::env("SOTC_LD1_UNFREEZE") ? std::atoi(ps2_diag::env("SOTC_LD1_UNFREEZE")) : -1;
                    if (ld1Back >= 0 && h)
                    {
                        static bool given = false, wasStill = false;
                        if (still == 300u && !given)
                        {
                            given = wasStill = true;
                            std::fprintf(stderr, "[ld1] unfreeze: variation was %u, asked %d\n", rd(0x014663B4u), ld1Back);
                            guestCall1(rdram, ctx, runtime, 0x01366AE0u, static_cast<uint32_t>(ld1Back));
                        }
                        if (wasStill && still == 0u)
                        {
                            wasStill = false;
                            std::fprintf(stderr, "[ld1] unfreeze: the ride moves again at frame %llu, variation %u\n",
                                         (unsigned long long)ps2_stats::vif1Chains.load(std::memory_order_relaxed), rd(0x014663B4u));
                        }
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
                    // Round S7: SOTC_RIDE_STEER=<frame>: from that frame, while Wander is on foot, the left stick is steered
                    // (closed loop on his motion, so the camera's angle does not matter) toward Agro, and TRIANGLE is
                    // pressed in short beats once he is within 2.2 units: he leaps on. Off once he rides.
                    if (g_steerFrom && pl && pl < 0x2000000u && g_horse && g_horse < 0x2000000u)
                    {
                        static float theta = 0.0f, sign = 1.0f, errSum = 0.0f;
                        static uint32_t errN = 0, beat = 0;
                        const uint64_t fr = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
                        if (h || fr < g_steerFrom)
                        {
                            if (go.at.empty()) // (round LD1: the places' steering has the stick while he rides)
                            {
                                PSPadBackend::setSteerStick(false, 0, 0);
                                PSPadBackend::setSteerButtons(0);
                            }
                        }
                        else
                        {
                            const float wx = rf(pl + 0x170u), wz = rf(pl + 0x178u);
                            const float ax = rf(g_horse + 0x170u), az = rf(g_horse + 0x178u);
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
                            PSPadBackend::setSteerStick(true, std::sin(theta), -std::cos(theta));
                            const bool close = dist < 2.2f;
                            beat = close ? beat + 1u : 0u;
                            PSPadBackend::setSteerButtons(close && (beat % 16u) < 6u ? 0x1000u : 0u);
                        }
                    }
                    // Round CO1: SOTC_RIDE_LOG=1 (debug): the mount tries: every step within 4 units of Agro on foot, what the route
                    // asks of the pad and what the game's pad block has (0x118d680: +4 held, +8 newly pressed, +0x54 analog,
                    // 0x118d63c the samples waiting), both places and turns (+0x180), the control modes (class +0x750) and motions.
                    static const bool rideLog = ps2_diag::env("SOTC_RIDE_LOG") != nullptr;
                    if (rideLog && pl && pl < 0x2000000u && g_horse && g_horse < 0x2000000u)
                    {
                        static uint32_t lines = 0, lastH = 0;
                        const float dx = rf(g_horse + 0x170u) - rf(pl + 0x170u), dz = rf(g_horse + 0x178u) - rf(pl + 0x178u);
                        const float dist = std::sqrt(dx * dx + dz * dz);
                        const uint32_t m0 = rd(pl + 0x90u + 0x1C0u), m1 = rd(g_horse + 0x90u + 0x1C0u);
                        if ((!h || h != lastH) && dist < 4.0f && lines++ < 6000u)
                            std::fprintf(stderr, "[mt] %llu vb %llu d %.2f a %.2f | ask %x | held %x new %x an %08x n %u | W %.2f %.2f %.2f | A %.2f %.2f %.2f | mode %u %u mot %x %x h %x\n",
                                         (unsigned long long)ps2_stats::vif1Chains.load(std::memory_order_relaxed), (unsigned long long)runtime->eeScheduler().currentVSyncTick(), dist,
                                         std::atan2(dx, dz), ps2SteerButtons(), rd(0x0118D684u), rd(0x0118D688u), rd(0x0118D6D4u), rd(0x0118D63Cu), rf(pl + 0x180u),
                                         rf(pl + 0x184u), rf(pl + 0x18Cu), rf(g_horse + 0x180u), rf(g_horse + 0x184u), rf(g_horse + 0x18Cu), rd(pl + 0x90u + 0x750u),
                                         rd(g_horse + 0x90u + 0x750u), m0 < 0x2000000u && m0 ? rd(m0 + 4u) : 0u, m1 < 0x2000000u && m1 ? rd(m1 + 4u) : 0u, h);
                        lastH = h;
                    }
                    if (h != g_rideSeen)
                    {
                        g_rideSeen = h;
                        PSPadBackend::setScriptFlag(0, h ? 1u : 0u);
                        std::fprintf(stderr, "[ride] frame %llu: %s (horse %08x, Agro %08x)\n", (unsigned long long)ps2_stats::vif1Chains.load(std::memory_order_relaxed),
                                     h ? "mounted" : "on foot", h, g_horse);
                    }
                }
                auto rf = [&](uint32_t a) { float v; std::memcpy(&v, rdram + (a & 0x1FFFFFCu), 4); return v; };
                // The table's address is a relocation site (lui / addiu at 0x134A51C / 0x134A528 in
                // bossStatSrhSheetAliveBoss): read from the live code words.
                const uint32_t table = sotc_decomp::relocated(rdram, 0x0134A51Cu, 0x0134A528u);
                const uint32_t count = rd(table + 0xCu), records = rd(table + 0x10u);
                const uint64_t now = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
                memcardTestSave(rdram, ctx, runtime, now);
                if (g_teleportPosEvery && now >= g_teleportPosNext)
                {
                    g_teleportPosNext = now + g_teleportPosEvery;
                    const uint32_t ix = rd(0x01465900u) & 0xFFFFu;
                    const uint32_t pl = ix ? rd(0x0021B900u + ix * 24u) : 0u;
                    if (pl && pl < 0x2000000u)
                        std::fprintf(stderr, "[tpos] frame %llu: Wander %.2f %.2f %.2f Agro %.2f %.2f %.2f ride %08x %08x | %08x %08x\n", (unsigned long long)now, rf(pl + 0x170u),
                                     rf(pl + 0x174u), rf(pl + 0x178u), rf(g_horse + 0x170u), rf(g_horse + 0x174u), rf(g_horse + 0x178u), rd(pl + 0x9E0u), rd(pl + 0x9F0u),
                                     rd(g_horse + 0x9E0u), rd(g_horse + 0x9F0u));
                }
                // Decomp D10: SOTC_TELEPORT_OBJS=<n>: every object of the handle table (0x21B900, 24-byte entries, as the
                // player's lookup) with its place (+0x170), every n frames: finds a colossus for an "obj<k>" teleport.
                if (g_teleportObjsEvery && now >= g_teleportObjsNext)
                {
                    g_teleportObjsNext = now + g_teleportObjsEvery;
                    std::fprintf(stderr, "[tobj] frame %llu: player index %u\n", (unsigned long long)now, rd(0x01465900u) & 0xFFFFu);
                    for (uint32_t k = 1; k < 0x2000u; ++k)
                    {
                        const uint32_t e = 0x0021B900u + k * 24u, o = rd(e);
                        // Characters only: GetCharacterClass's types (object +8: 9 or 0x16).
                        if (o < 0x100000u || o >= 0x2000000u || (o & 3u) || (rdram[o + 8u] != 9u && rdram[o + 8u] != 0x16u))
                            continue;
                        const float x = rf(o + 0x170u), y = rf(o + 0x174u), z = rf(o + 0x178u);
                        if (!(std::fabs(x) < 8000.0f && std::fabs(y) < 8000.0f && std::fabs(z) < 8000.0f) || (std::fabs(x) < 0.5f && std::fabs(z) < 0.5f))
                            continue;
                        std::fprintf(stderr, "[tobj] frame %llu: %u %08x %08x %08x %08x | %08x %08x | %.2f %.2f %.2f\n", (unsigned long long)now, k, o, rd(e + 4u), rd(e + 8u),
                                     rd(e + 12u), rd(o), rd(o + 4u), x, y, z);
                    }
                }
                if (g_teleportList && now >= g_teleportListAt)
                {
                    g_teleportList = false;
                    // The stage table (gcGetStageData: the relocation at 0x1365D1C / 0x1365D28, +0xC count, +0x10
                    // records of 20 bytes).
                    const uint32_t stages = sotc_decomp::relocated(rdram, 0x01365D1Cu, 0x01365D28u);
                    const uint32_t nst = rd(stages + 0xCu), srec = rd(stages + 0x10u);
                    for (uint32_t i = 0; i < nst && i < 128u && srec; ++i)
                    {
                        const uint32_t r = srec + i * 20u;
                        std::fprintf(stderr, "[teleport] stage %u: %08x %08x %08x %08x %08x (%.2f %.2f %.2f %.2f)\n", i, rd(r), rd(r + 4u), rd(r + 8u), rd(r + 12u),
                                     rd(r + 16u), rf(r + 4u), rf(r + 8u), rf(r + 12u), rf(r + 16u));
                    }
                    for (uint32_t i = 0; i < count && i < 64u && records; ++i)
                    {
                        const uint32_t r = records + i * 0xECu;
                        std::fprintf(stderr, "[teleport] boss %u: rec %08x +18 %08x +50 %08x pos %.2f %.2f %.2f yaw %.3f\n", i, r, rd(r + 0x18u), rd(r + 0x50u),
                                     rf(r + 0x64u), rf(r + 0x68u), rf(r + 0x6Cu), rf(r + 0x70u));
                        // Decomp D16: the record's flags (+0x18 set by SetActiveBoss, +0x1C the boot flag, +0x20 cleared there),
                        // their state, the checkpoint place (+0x54) and the boss game object (+0xE8, gStatGetGObjAdrs).
                        const uint32_t f18 = rd(r + 0x18u), f1c = rd(r + 0x1Cu), f20 = rd(r + 0x20u), go = rd(r + 0xE8u);
                        std::fprintf(stderr, "[teleport] boss %u flags +18 %u=%u +1c %u=%u +20 %u=%u area %u check %.2f %.2f %.2f gobj %u -> %08x\n", i, f18,
                                     guestCall1(rdram, ctx, runtime, kGameFlagChk, f18), f1c, guestCall1(rdram, ctx, runtime, kGameFlagChk, f1c), f20,
                                     guestCall1(rdram, ctx, runtime, kGameFlagChk, f20), rdram[(r + 0x51u) & 0x1FFFFFFu], rf(r + 0x54u), rf(r + 0x58u), rf(r + 0x5Cu), go,
                                     go ? guestCall1(rdram, ctx, runtime, kGetGObjAdrs, go) : 0u);
                    }
                }
                const uint64_t frame = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
                const uint32_t index = rd(0x01465900u) & 0xFFFFu;
                const uint32_t player = index ? rd(0x0021B900u + index * 24u) : 0u;
                if (frame >= g_weakHitFrom)
                {
                    // Decomp D18: SOTC_TELEPORT_WEAKHIT: the first weak point still standing (see surfAttrHook).
                    uint32_t id = 0;
                    if (g_probeObj)
                    {
                        const uint32_t w = rd(guestCall1(rdram, ctx, runtime, 0x013CFAE8u, g_probeObj));
                        const uint32_t n = rd(w + 0x54u), parts = rd(w + 0x10u), dmg = rd(w + 0xE8u);
                        for (uint32_t i = 0; i < n && i < 64u && parts && dmg && !id; ++i)
                            if (((rd(parts + i * 0x58u + 0x2Cu) & 0xC000u) || (rd(parts + i * 0x58u + 0x28u) & 0x80000000u)) && rf(dmg + 0x24u + i * 8u) < rf(parts + i * 0x58u + 0x1Cu))
                                id = (rd(parts + i * 0x58u) & 0x3F0u) | 0x10000u;
                    }
                    if (id != g_weakId)
                        std::fprintf(stderr, "[teleport] frame %llu: weak point for hits %03x (was %03x)\n", (unsigned long long)frame, id & 0x3F0u, g_weakId & 0x3F0u);
                    g_weakId = id;
                }
                if (g_probeBoss)
                {
                    // Decomp D15: SOTC_TELEPORT_PROBE_BOSS=1: the probed object is the active colossus, through the game's boss
                    // handle (0x1465908, as the player's 0x1465900 and Agro's 0x1465904): its +0x170 is the colossus' root.
                    // Decomp D21: SOTC_TELEPORT_BOSS_GROUP=<hex>: another isys group word than the boss handle (Celosia's
                    // colossus never joins 0x1465908); SOTC_TELEPORT_GROUPS=1: the group words near it with a member, every 300 frames.
                    static const uint32_t bossGroup = ps2_diag::env("SOTC_TELEPORT_BOSS_GROUP") ? (uint32_t)std::strtoul(ps2_diag::env("SOTC_TELEPORT_BOSS_GROUP"), nullptr, 16) : 0x01465908u;
                    static const bool groupsDump = ps2_diag::env("SOTC_TELEPORT_GROUPS") != nullptr;
                    const uint32_t bi = rd(bossGroup) & 0xFFFFu;
                    const uint32_t bo = bi ? rd(0x0021B900u + bi * 24u) : 0u;
                    if (groupsDump && frame >= g_probeNext)
                        for (uint32_t ga = 0x01465800u; ga < 0x01465A00u; ga += 4u)
                        {
                            const uint32_t gi = rd(ga) & 0xFFFFu, go = (gi && gi < 0x2000u) ? rd(0x0021B900u + gi * 24u) : 0u;
                            if (go >= 0x100000u && go < 0x1FFFF00u && !(go & 3u))
                                std::fprintf(stderr, "[tgroup] frame %llu: %08x handle %u obj %08x type %u at %.2f %.2f %.2f home %.2f %.2f %.2f\n", (unsigned long long)frame, ga, gi,
                                             go, rdram[go + 8u], rf(go + 0x170u), rf(go + 0x174u), rf(go + 0x178u), rf(go + 0xA0u), rf(go + 0xA4u), rf(go + 0xA8u));
                        }
                    g_probeObj = (bo >= 0x100000u && bo < 0x1FFFF00u && !(bo & 3u) && bo != player && bo != g_horse) ? bo : 0u;
                    if (frame >= g_probeNext)
                    {
                        g_probeNext = frame + 300u;
                        std::fprintf(stderr, "[tprobe] frame %llu: boss handle %u obj %08x at %.2f %.2f %.2f home %.2f %.2f %.2f\n", (unsigned long long)frame, bi, g_probeObj,
                                     g_probeObj ? rf(g_probeObj + g_probeOff) : 0.0f, g_probeObj ? rf(g_probeObj + g_probeOff + 4u) : 0.0f,
                                     g_probeObj ? rf(g_probeObj + g_probeOff + 8u) : 0.0f, g_probeObj ? rf(g_probeObj + 0xA0u) : 0.0f,
                                     g_probeObj ? rf(g_probeObj + 0xA4u) : 0.0f, g_probeObj ? rf(g_probeObj + 0xA8u) : 0.0f);
                        // Decomp D16: SOTC_TELEPORT_BOSS_DUMP=1: the boss object's place-like words and its pointers' targets at
                        // the probe offset (a colossus whose +0x170 stays 0, Avion: which words move).
                        static const bool bossDump = ps2_diag::env("SOTC_TELEPORT_BOSS_DUMP") != nullptr;
                        if (bossDump && g_probeObj)
                            for (uint32_t k = 0; k < 0x800u; k += 4u)
                            {
                                const float f = rf(g_probeObj + k);
                                const uint32_t w = rd(g_probeObj + k);
                                if (std::fabs(f) > 2.0f && std::fabs(f) < 3000.0f)
                                    std::fprintf(stderr, "[tbdump] %llu +%03x %.2f\n", (unsigned long long)frame, k, f);
                                else if (w >= 0x1000000u && w < 0x1FFFF00u && k < 0x400u && !(w & 3u))
                                    std::fprintf(stderr, "[tbdump] %llu +%03x ptr %08x -> %.2f %.2f %.2f\n", (unsigned long long)frame, k, w, rf(w + g_probeOff),
                                                 rf(w + g_probeOff + 4u), rf(w + g_probeOff + 8u));
                            }
                    }
                }
                for (Teleport &t : g_teleports)
                {
                    if (t.trackEvery)
                    {
                        // Decomp D14: a moving colossus (the probe's object, e.g. Avion's control work): Wander dropped onto
                        // its live place, again and again, so that a grab (R1 held) can catch it. Agro is left alone.
                        // Not while Wander is parented (gripping or standing on the colossus: his +0x170 then reads (0, 0, 0)).
                        bool parented = player && player < 0x2000000u && !(std::fabs(rf(player + 0x170u)) >= 1.0f) && !(std::fabs(rf(player + 0x178u)) >= 1.0f); // NaN counts as parented
                        // Round NB10: a Wander gripping Valus read (0, 0, 15.5) there (x and y 0, z his place on the parent): the
                        // drop went through, his place became NaN and the game ran on a broken state. Parented too: x and y both
                        // exactly 0, or the grip's geometry pointer (his AI work +0xA0, as pstab) naming the active colossus.
                        if (!parented && player && player < 0x2000000u && rf(player + 0x170u) == 0.0f && rf(player + 0x174u) == 0.0f)
                            parented = true;
                        if (!parented && player && player < 0x2000000u && g_probeObj && g_probeBoss)
                            parented = guestCall1(rdram, ctx, runtime, 0x011329C0u, guestCall1(rdram, ctx, runtime, 0x013CFAE8u, player) + 0xA0u) == g_probeObj;
                        // Decomp D16: a colossus not moving yet (asleep / perched: its +0x170 still 0) is tracked at its home place
                        // (+0xA0, world coordinates, as the boss object's dump shows).
                        const uint32_t off = (g_probeBoss && g_probeObj && std::fabs(rf(g_probeObj + g_probeOff)) + std::fabs(rf(g_probeObj + g_probeOff + 8u)) <= 1.0f) ? 0xA0u : g_probeOff;
                        // Round FX1: never during a colossus' death (st_boss_dead's flag 0x1465B98): a drop onto the falling body there
                        // kept Wander on it and the death scene waited for ever (bossk_fx1h_1).
                        if (frame >= t.frame && frame < t.frame + t.holdUntil && frame >= t.nextHold && player && player < 0x2000000u && g_probeObj && !parented &&
                            rd(0x01465B98u) == 0u && std::fabs(rf(g_probeObj + off)) + std::fabs(rf(g_probeObj + off + 8u)) > 1.0f) // D15: not onto a place not set yet
                        {
                            t.nextHold = frame + t.trackEvery;
                            float p[4] = {-rf(g_probeObj + off) + t.d[0], rf(g_probeObj + off + 4u) + t.d[1],
                                          -rf(g_probeObj + off + 8u) + t.d[2], 0.0f};
                            std::fprintf(stderr, "[teleport] frame %llu: track: Wander (at %.2f %.2f %.2f) to %.2f %.2f %.2f\n", (unsigned long long)frame,
                                         rf(player + 0x170u), rf(player + 0x174u), rf(player + 0x178u), p[0], p[1], p[2]);
                            teleportCall(rdram, ctx, runtime, player, p, 0.0f);
                        }
                        continue;
                    }
                    if (t.done && frame < t.holdUntil && frame >= t.nextHold && player && player < 0x2000000u && !g_rideSeen)
                    {
                        t.nextHold = frame + 30u;
                        teleportCall(rdram, ctx, runtime, player, t.p, 0.0f);
                        if (!g_teleportNoAgro)
                            teleportCall(rdram, ctx, runtime, g_horse, t.p, t.agro[0], t.agro[1], t.agroYaw ? &t.agro[2] : nullptr);
                        continue;
                    }
                    if (!t.done && frame >= t.frame && player && player < 0x2000000u && g_rideSeen)
                    {
                        t.done = true; // Round S7: no teleport while Wander rides (a route's later tries are skipped)
                        continue;
                    }
                    if (!t.done && frame >= t.frame && player && player < 0x2000000u)
                    {
                        t.done = true;
                        t.holdUntil = frame + (t.hold >= 0 ? static_cast<uint64_t>(t.hold) : g_teleportHold);
                        t.nextHold = frame + 30u;
                        float p[4] = {t.p[0], t.p[1], t.p[2], t.p[3]};
                        if (t.ahead)
                        {
                            t.holdUntil = 0;
                            const float hx = rf(player + 0x170u) - g_wanderTrail[0], hz = rf(player + 0x178u) - g_wanderTrail[2];
                            const float len = std::sqrt(hx * hx + hz * hz);
                            if (len < 0.05f)
                            {
                                std::fprintf(stderr, "[teleport] frame %llu: ahead: Wander not moving (%.3f)\n", (unsigned long long)frame, len);
                                continue;
                            }
                            // Teleport numbers are (-x, y, -z) of the place.
                            const float dx = -hx / len, dz = -hz / len;
                            float q[4] = {-rf(player + 0x170u) + dx * t.p[0], rf(player + 0x174u), -rf(player + 0x178u) + dz * t.p[0],
                                          std::atan2(dx, dz) + t.p[1]};
                            teleportCall(rdram, ctx, runtime, g_horse, q, 0.0f);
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
                            rideCall(rdram, ctx, runtime, player);
                            std::fprintf(stderr, "[teleport] frame %llu: Wander %08x put on Agro %08x\n", (unsigned long long)frame, player, g_horse);
                            continue;
                        }
                        if (t.gflag >= 0 || t.bootRec >= 0)
                        {
                            // Decomp D16: a game flag set (a colossus woken by its record's +0x1C flag).
                            t.holdUntil = 0;
                            int k = t.gflag;
                            if (t.bootRec >= 0)
                                k = (records && static_cast<uint32_t>(t.bootRec) < count) ? static_cast<int>(rd(records + static_cast<uint32_t>(t.bootRec) * 0xECu + 0x1Cu)) : -1;
                            if (k >= 0)
                                guestCall1(rdram, ctx, runtime, kGameFlagSet, static_cast<uint32_t>(k));
                            std::fprintf(stderr, "[teleport] frame %llu: game flag %d set (now %u; boot rec %d)\n", (unsigned long long)frame, k,
                                         k >= 0 ? guestCall1(rdram, ctx, runtime, kGameFlagChk, static_cast<uint32_t>(k)) : 0u, t.bootRec);
                            continue;
                        }
                        if (t.call)
                        {
                            // Decomp D16: bdemo / bkill / pkill.
                            t.holdUntil = 0;
                            if (t.call == 4)
                            {
                                g_teleportList = true; // D16: "list": the boss table again from this frame
                                g_teleportListAt = frame;
                                continue;
                            }
                            if (t.call == 7)
                            {
                                // Decomp D18: "pstab": the player's final-blow routine (0x13B7730: the absolute death and the
                                // attack message onto what Wander grips, as pkill) only while Wander grips the active colossus
                                // (the grip's geometry pointer, his AI work +0xA0, names the boss object): a stab's hit where he
                                // holds on, which SOTC_TELEPORT_WEAKHIT then counts on the first standing weak point.
                                const uint32_t gp = player ? guestCall1(rdram, ctx, runtime, 0x013CFAE8u, player) + 0xA0u : 0u;
                                const uint32_t held = gp ? guestCall1(rdram, ctx, runtime, 0x011329C0u, gp) : 0u;
                                static uint64_t stabs = 0;
                                if (g_probeObj && held == g_probeObj)
                                {
                                    guestCall1(rdram, ctx, runtime, kPlayerFinalBlow, player);
                                    const uint32_t dc = guestCall1(rdram, ctx, runtime, 0x01166C10u, g_probeObj); // GetDamageClass
                                    if ((stabs++ % 10u) == 0u)
                                        std::fprintf(stderr, "[teleport] frame %llu: pstab on %08x (%llu; damage class %08x state %u type %u)\n", (unsigned long long)frame, held,
                                                     (unsigned long long)stabs, dc, dc ? rd(dc) : 0u, dc ? rd(dc + 0x60u) : 0u);
                                }
                                continue;
                            }
                            if (t.call == 6)
                            {
                                // Decomp D18: "bweak<pct>": only the weak points (part +0x28's bit 31, the vital points' flag
                                // the colossi's tables set, or its bits 0xC000 << 40, as IsBossDeathNextAttack /
                                // SCRCharaInitBossWork test them): damage (+0x24 + 8 i) set to
                                // (100 - pct)% of the life and the hit's damage (+0x28 + 8 i, getBossWeakCurDamage, what
                                // SCRConditionMyselfWeakDamaged tests) to the same: a stab's hit on every point at once.
                                if (g_probeObj)
                                {
                                    const uint32_t w = rd(guestCall1(rdram, ctx, runtime, 0x013CFAE8u, g_probeObj));
                                    const uint32_t n = rd(w + 0x54u), parts = rd(w + 0x10u), dmg = rd(w + 0xE8u);
                                    for (uint32_t i = 0; i < n && i < 64u && parts && dmg; ++i)
                                    {
                                        const uint32_t hiBits = rd(parts + i * 0x58u + 0x2Cu);
                                        if (!(hiBits & 0xC000u) && !(rd(parts + i * 0x58u + 0x28u) & 0x80000000u) && t.d[1] == 0.0f)
                                            continue; // "bweakall<pct>": every part (armour plates too)
                                        const float life = rf(parts + i * 0x58u + 0x1Cu), d = life * (1.0f - t.d[0] / 100.0f);
                                        std::memcpy(rdram + ((dmg + 0x24u + i * 8u) & 0x1FFFFFCu), &d, 4);
                                        std::memcpy(rdram + ((dmg + 0x28u + i * 8u) & 0x1FFFFFCu), &d, 4);
                                        std::fprintf(stderr, "[teleport] frame %llu: weak point %u attr %08x weak %08x%08x life %.2f damage set %.2f\n", (unsigned long long)frame, i,
                                                     rd(parts + i * 0x58u), hiBits, rd(parts + i * 0x58u + 0x28u), life, d);
                                    }
                                }
                                else
                                    std::fprintf(stderr, "[teleport] frame %llu: bweak: no boss\n", (unsigned long long)frame);
                                continue;
                            }
                            if (t.call == 5)
                            {
                                // D16: the boss work (GetSCRCharaAIWorkPtr's [0]): +0x54 the parts, +0x10 their records (0x58 each,
                                // +0x1C the life), +0xE8 the damage (+0x24 + 8 i), as getBossPartsLifeRatio reads them.
                                if (g_probeObj)
                                {
                                    const uint32_t w = rd(guestCall1(rdram, ctx, runtime, 0x013CFAE8u, g_probeObj));
                                    const uint32_t n = rd(w + 0x54u), parts = rd(w + 0x10u), dmg = rd(w + 0xE8u);
                                    for (uint32_t i = 0; i < n && i < 64u && parts && dmg; ++i)
                                    {
                                        const float life = rf(parts + i * 0x58u + 0x1Cu), d = life * (1.0f - t.d[0] / 100.0f);
                                        std::memcpy(rdram + ((dmg + 0x24u + i * 8u) & 0x1FFFFFCu), &d, 4);
                                        std::fprintf(stderr, "[teleport] frame %llu: boss part %u attr %08x weak %08x life %.2f damage set %.2f\n", (unsigned long long)frame, i,
                                                     rd(parts + i * 0x58u), rd(parts + i * 0x58u + 0x28u), life, d);
                                    }
                                }
                                continue;
                            }
                            if (t.call == 11)
                            {
                                // Decomp D20: "bdie": the killing hit's own ending, as gamecore_sub_01377480 (the damage a hit applies)
                                // does it when the total life reaches 0: the boss work's life (+0x44) 0, the boss' object record
                                // (0x10F1A20)'s +0x1AC set, a flag cleared and scriptIntrSignal on the boss record:
                                // the signal st_boss_status waits on to jump to st_boss_dead (the death demo, the tentacles, the
                                // save). D19's bzero left the signal out (the death motions played, st_boss_dead never ran);
                                // bdeath (SCRBossDebugDeath) sets the death flag +0xEC too, so the pre-process skips the death
                                // motion's load. +0xEC stays 0 here: the pre-process' own death path (the motion load, SCRCharaDead).
                                // Both globals sit behind GAMECORE's relocated lui / lo16 pairs (the recompiled code reads the
                                // immediates back from memory): the boss record pointer from gamecore_sub_0136FFC0's lui at
                                // 0x136FFE8 / lw at 0x136FFF0, the flag from gamecore_sub_01377480's lui 0x13776B4 / sw 0x13776C0.
                                auto hilo = [&](uint32_t hi, uint32_t lo)
                                { return ((rd(hi) & 0xFFFFu) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(rd(lo) & 0xFFFFu))); };
                                const uint32_t recPtr = hilo(0x0136FFE8u, 0x0136FFF0u), flag = hilo(0x013776B4u, 0x013776C0u);
                                const uint32_t w =g_probeObj ? rd(guestCall1(rdram, ctx, runtime, 0x013CFAE8u, g_probeObj)) : 0u;
                                if (w)
                                {
                                    std::memset(rdram + ((w + 0x44u) & 0x1FFFFFCu), 0, 4);
                                    const uint32_t o = guestCall1(rdram, ctx, runtime, 0x010F1A20u, g_probeObj);
                                    if (o)
                                    {
                                        const uint32_t one = 1u;
                                        std::memcpy(rdram + ((o + 0x1ACu) & 0x1FFFFFCu), &one, 4);
                                    }
                                    std::memset(rdram + (flag & 0x1FFFFFCu), 0, 4);
                                    if (rd(recPtr))
                                        guestCall1(rdram, ctx, runtime, 0x01102C88u, rd(recPtr)); // scriptIntrSignal
                                }
                                std::fprintf(stderr, "[teleport] frame %llu: bdie (boss obj %08x, work %08x, record %08x at %08x, flag at %08x)\n", (unsigned long long)frame, g_probeObj, w,
                                             rd(recPtr), recPtr, flag);
                                continue;
                            }
                            if (t.call == 10)
                            {
                                // Decomp D20: "bdbg": the boss' death state, for the stalls after SCRCharaDead: the chara class'
                                // motion request (+0x750, what SCRConditionBossDeathStartMotion compares with the script data's
                                // death start motion +0x4170) and dead flag word (+0x858, bit 0x200), the animation class' current
                                // motion ([0], against the death loop motion +0x4160), the boss work's life / absolute death /
                                // death flag (+0x44 / +0x48 / +0xEC), and the active record's death motions (+0x30 / +0x34).
                                if (g_probeObj)
                                {
                                    const uint32_t w = rd(guestCall1(rdram, ctx, runtime, 0x013CFAE8u, g_probeObj));
                                    const uint32_t cc = guestCall1(rdram, ctx, runtime, 0x010C0A70u, g_probeObj);
                                    const uint32_t sd = guestCall1(rdram, ctx, runtime, 0x01455F80u, g_probeObj);
                                    const uint32_t an = guestCall1(rdram, ctx, runtime, 0x010BA7A8u, g_probeObj);
                                    std::fprintf(stderr, "[teleport] frame %llu: bdbg obj %08x req %08x start %08x loop %08x cur %08x flags %08x life %.2f abs %u dead %u\n",
                                                 (unsigned long long)frame, g_probeObj, cc ? rd(cc + 0x750u) : 0u, sd ? rd(sd + 0x4170u) : 0u, sd ? rd(sd + 0x4160u) : 0u,
                                                 an ? rd(an) : 0u, cc ? rd(cc + 0x858u) : 0u, w ? rf(w + 0x44u) : 0.0f, w ? rd(w + 0x48u) : 0u, w ? rd(w + 0xECu) : 0u);
                                }
                                else
                                    std::fprintf(stderr, "[teleport] frame %llu: bdbg: no boss\n", (unsigned long long)frame);
                                continue;
                            }
                            if (t.call == 9)
                            {
                                // Decomp D19: "bzero": the boss work's total life (+0x44, what bosslifebar_sethp shows and
                                // IsBossDeathNextAttack tests) to 0. SCRExecBossPreProcess then takes its own death path on the
                                // boss' next frame: checkDeadMotionLoadByScriptDataSystem once (the death motion's stage),
                                // +0xEC set, SCRCharaDead (the character's dead flag the boss script waits on) every frame.
                                const uint32_t w = g_probeObj ? rd(guestCall1(rdram, ctx, runtime, 0x013CFAE8u, g_probeObj)) : 0u;
                                if (w)
                                    std::memset(rdram + ((w + 0x44u) & 0x1FFFFFCu), 0, 4);
                                std::fprintf(stderr, "[teleport] frame %llu: bzero (boss obj %08x, work %08x death %u)\n", (unsigned long long)frame, g_probeObj, w,
                                             w ? rd(w + 0xECu) : 0u);
                                continue;
                            }
                            if (t.call == 8)
                            {
                                // Decomp D19: "bdeath": the game's own debug death, SCRBossDebugDeath (0x136FF80) on the boss
                                // object: it queues gamecore_sub_0136FFC0 on the boss' motion shift (RequestCharacterMotionShiftFunc),
                                // which runs in the boss' own frame: the boss work's total life (+0x44) 0, its death flag (+0xEC) 1
                                // and the script interrupt (scriptIntrSignal on the boss' script) that starts the death.
                                if (g_probeObj)
                                    guestCall1(rdram, ctx, runtime, 0x0136FF80u, g_probeObj);
                                const uint32_t w = g_probeObj ? rd(guestCall1(rdram, ctx, runtime, 0x013CFAE8u, g_probeObj)) : 0u;
                                std::fprintf(stderr, "[teleport] frame %llu: bdeath (boss obj %08x, work %08x life %.2f death %u)\n", (unsigned long long)frame,
                                             g_probeObj, w, w ? rf(w + 0x44u) : 0.0f, w ? rd(w + 0xECu) : 0u);
                                continue;
                            }
                            if (t.call == 1)
                                guestCall1(rdram, ctx, runtime, kBossStartDemo, 0u);
                            else if (t.call == 2 && g_probeObj)
                                guestCall1(rdram, ctx, runtime, kBossAbsoluteDeath, g_probeObj);
                            else if (t.call == 3)
                                guestCall1(rdram, ctx, runtime, kPlayerFinalBlow, player);
                            std::fprintf(stderr, "[teleport] frame %llu: %s (boss obj %08x, player %08x)\n", (unsigned long long)frame,
                                         t.call == 1 ? "bossStatStartDemo" : t.call == 2 ? (g_probeObj ? "setBossAbsoluteDeath" : "bkill: no boss") : "the final blow",
                                         g_probeObj, player);
                            continue;
                        }
                        if (t.active >= 0)
                        {
                            // Decomp D12: the game's own switch of the colossus the world holds (the light's target):
                            // a test aid to reach the other colossi's scripts from the console card.
                            t.holdUntil = 0;
                            if (!records || static_cast<uint32_t>(t.active) >= count)
                                std::fprintf(stderr, "[teleport] no boss record %d (count %u)\n", t.active, count);
                            else
                            {
                                activeBossCall(rdram, ctx, runtime, records + static_cast<uint32_t>(t.active) * 0xECu);
                                std::fprintf(stderr, "[teleport] frame %llu: active boss %d (rec %08x)\n", (unsigned long long)frame, t.active,
                                             records + static_cast<uint32_t>(t.active) * 0xECu);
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
                            const uint32_t r = records + static_cast<uint32_t>(t.boss) * 0xECu;
                            // As bossStatStartDemo: the record's place is in its seamless area's own space (+0x51 the
                            // area: YattsukeGetSeamlessAreaCenter, a 10 x 10 grid of 600-unit areas centred on 0).
                            const uint32_t area = rdram[(r + 0x51u) & 0x1FFFFFFu];
                            const float cx = 2700.0f - 600.0f * static_cast<float>(area % 10u), cz = 600.0f * static_cast<float>(area / 10u) - 2700.0f;
                            p[0] = rf(r + 0x64u) - cx;
                            p[1] = rf(r + 0x68u);
                            p[2] = rf(r + 0x6Cu) - cz;
                            p[3] = rf(r + 0x70u);
                        }
                        if (t.obj == 0)
                        {
                            if (!g_probeObj)
                            {
                                std::fprintf(stderr, "[teleport] no probed object yet\n");
                                continue;
                            }
                            // +0x170 holds (-x, y, -z) of the teleport's numbers; (dx, dy, dz) in the teleport's numbers.
                            const uint32_t off = (g_probeBoss && std::fabs(rf(g_probeObj + g_probeOff)) + std::fabs(rf(g_probeObj + g_probeOff + 8u)) <= 1.0f) ? 0xA0u : g_probeOff; // D16: home place
                            p[0] = -rf(g_probeObj + off) + t.d[0];
                            p[1] = rf(g_probeObj + off + 4u) + t.d[1];
                            p[2] = -rf(g_probeObj + off + 8u) + t.d[2];
                        }
                        if (t.obj > 0)
                        {
                            const uint32_t o = rd(0x0021B900u + static_cast<uint32_t>(t.obj) * 24u);
                            if (o < 0x100000u || o >= 0x2000000u)
                            {
                                std::fprintf(stderr, "[teleport] no object %d\n", t.obj);
                                continue;
                            }
                            // +0x170 holds (-x, y, -z) of the teleport's numbers; (dx, dy, dz) in the teleport's numbers.
                            p[0] = -rf(o + 0x170u) + t.d[0];
                            p[1] = rf(o + 0x174u) + t.d[1];
                            p[2] = -rf(o + 0x178u) + t.d[2];
                        }
                        for (int k = 0; k < 4; ++k)
                            t.p[k] = p[k];
                        std::fprintf(stderr, "[teleport] frame %llu: Wander %08x (at %.2f %.2f %.2f) and Agro %08x to %.2f %.2f %.2f yaw %.3f\n",
                                     (unsigned long long)frame, player, rf(player + 0x170u), rf(player + 0x174u), rf(player + 0x178u), g_horse, p[0], p[1], p[2], p[3]);
                        teleportCall(rdram, ctx, runtime, player, p, 0.0f);
                        if (!g_teleportNoAgro)
                            teleportCall(rdram, ctx, runtime, g_horse, p, t.agro[0], t.agro[1], t.agroYaw ? &t.agro[2] : nullptr);
                        std::fprintf(stderr, "[teleport] now Wander at %.2f %.2f %.2f, Agro at %.2f %.2f %.2f\n", rf(player + 0x170u), rf(player + 0x174u),
                                     rf(player + 0x178u), rf(g_horse + 0x170u), rf(g_horse + 0x174u), rf(g_horse + 0x178u));
                    }
                }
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
        // Round B4: SOTC_REC_ROUTE=1: the test route's aids (teleports, the ride flag and steering, the ride probe) with an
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
                    else if (what.rfind("gflag", 0) == 0 || what.rfind("bootflag", 0) == 0 || what == "bdemo" || what == "bkill" || what == "pkill" || what == "pstab" || what == "bdeath" || what == "bzero" || what == "bdbg" || what == "bdie" || what == "list" || what.rfind("blife", 0) == 0 ||
                             what.rfind("bweak", 0) == 0)
                    {
                        // Decomp D16: the arena aids (no place, no hold).
                        if (what[0] == 'g')
                            t.gflag = std::atoi(what.c_str() + 5);
                        else if (what.rfind("bootflag", 0) == 0)
                            t.bootRec = std::atoi(what.c_str() + 8);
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
                if (runtime.hasFunction(0x01132AF0u) && runtime.hasFunction(0x010C1F68u))
                {
                    g_surfAttrOriginal = runtime.lookupFunction(0x01132AF0u);
                    runtime.registerFunction(0x01132AF0u, surfAttrHook);
                    g_charColOriginal = runtime.lookupFunction(0x010C1F68u);
                    runtime.registerFunction(0x010C1F68u, charColHook);
                }
                else
                    g_weakHitFrom = ~0ull;
            }
            if (const char *st = ps2_diag::env("SOTC_RIDE_STEER"))
                g_steerFrom = std::strtoull(st, nullptr, 10);
            g_rideFlag = g_steerFrom || !g_teleports.empty() || (ps2_diag::env("SOTC_RIDE_FLAG") && std::atoi(ps2_diag::env("SOTC_RIDE_FLAG")) > 0);
            if (const char *rp = ps2_diag::env("SOTC_RIDE_PROBE"); rp && std::atoi(rp) > 0)
            {
                static const PS2Runtime::RecompiledFunction hooks[6] = {rideProbeHook<0>, rideProbeHook<1>, rideProbeHook<2>, rideProbeHook<3>, rideProbeHook<4>, rideProbeHook<5>};
                for (int k = 0; k < 6; ++k)
                    if (runtime.hasFunction(kRideProbe[k]))
                    {
                        g_rideProbeOrig[k] = runtime.lookupFunction(kRideProbe[k]);
                        runtime.registerFunction(kRideProbe[k], hooks[k]);
                    }
            }
            if (((pos && std::atoi(pos) > 0) || !g_teleports.empty() || g_teleportList || g_teleportPosEvery || g_teleportObjsEvery || g_rideFlag) && runtime.hasFunction(kHorseStep))
            {
                g_horseOriginal = runtime.lookupFunction(kHorseStep);
                runtime.registerFunction(kHorseStep, horseHook);
            }
            if (g_mode == kOff)
                return;
        }
        g_runtime = &runtime;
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
