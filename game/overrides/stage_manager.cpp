// Round LD1: the stage manager's "which ground is wanted" (gamecore_sub_01362208) in C++, and the rule that keeps a walker
// from waiting for ground nobody asked for (docs/decomp_ld1.md).
//
// The field is a grid of cells, each cut into subcells (150 units); a subcell holds a stage piece. Which pieces exist
// depends on the stage variation (0x14663B4): the scripts change it when Wander crosses lines around the shrine. A ridden
// horse and Wander on foot do not step while their subcell is neither loaded nor being loaded (StageManagerCheckAreaExist).
// The manager only asks for pieces around the camera, in the variation of now. So a walker that gets into a subcell without
// a piece in that variation, or too far from the camera's subcells, was held for ever: nothing on its way, nothing asked for.
// Now, when a walker is held and nothing is on its way:
//   - its subcell has a piece in this variation: the pieces are asked for around the walker;
//   - it has one only in another variation: that variation is asked for (as the scripts do);
//   - it has none at all: the walker goes back to the last place with ground.
#include "lift_decls.h"
#include "sotc_decomp.h"

#include "ps2_runtime.h"
#include "runtime/ps2_stats.h"
#include "runtime/flight.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>

namespace stage_manager
{
    // The manager's data still lives in guest memory (its other functions are lifted MIPS): read through these only.
    uint8_t *g_mem = nullptr;
    inline uint32_t word(uint32_t a)
    {
        uint32_t v;
        std::memcpy(&v, g_mem + (a & 0x1FFFFFCu), 4);
        return v;
    }
    inline float real(uint32_t a)
    {
        float v;
        std::memcpy(&v, g_mem + (a & 0x1FFFFFCu), 4);
        return v;
    }
    inline void put(uint32_t a, uint32_t v) { std::memcpy(g_mem + (a & 0x1FFFFFCu), &v, 4); }

    constexpr uint32_t kManager = 0x014663A8u, kCells = 0x014663ACu, kRunning = 0x014663B0u, kVariation = 0x014663B4u, kAllExist = 0x014663B8u,
                       kMarkedCount = 0x014663C0u, kMarked = 0x011E4018u, kWanted = 0x011E3F48u, kScripts = 0x011E4010u, kCameraPlace = 0x01465990u,
                       kPlayer = 0x01465900u, kObjects = 0x0021B900u, kChangeVariation = 0x01366AE0u, kSetPos = 0x013522A0u,
                       kBossDeath = 0x01465B98u, // round FX1: st_boss_dead (0x13D0548) sets it at its start, clears it at its state 2
                       kGameMode = 0x01465D30u;  // round FX1: bit 0 while a demo plays (gameModeSet / gameModeCls)
    uint32_t g_noObject = 0, g_stageTable = 0; // two of the kernel module's addresses: the game's linker patches them into the code
    constexpr int kSubBytes = 60, kCellBytes = 156, kVariations = 37;

    struct Field
    {
        uint32_t cells = 0;
        float cellX = 0, cellZ = 0;
        int nx = 0, nz = 0, subX = 0, subZ = 0;
        bool ok = false;
        int subcellX(float x) const { return static_cast<int>((cellX * static_cast<float>(nx) * 0.5f - x) / (cellX / static_cast<float>(subX))); }
        int subcellZ(float z) const { return static_cast<int>((z + cellZ * static_cast<float>(nz) * 0.5f) / (cellZ / static_cast<float>(subZ))); }
    };
    Field field()
    {
        Field f;
        const uint32_t m = word(kManager);
        f.cells = word(kCells);
        if (!m || !f.cells || m >= 0x2000000u || f.cells >= 0x2000000u)
            return f;
        f.cellX = real(m + 0x14u);
        f.cellZ = real(m + 0x18u);
        f.nx = static_cast<int>(word(m + 0x34u));
        f.nz = static_cast<int>(word(m + 0x38u));
        f.subX = static_cast<int>(word(m + 0x3Cu));
        f.subZ = static_cast<int>(word(m + 0x40u));
        f.ok = f.nx > 0 && f.nz > 0 && f.subX > 0 && f.subZ > 0;
        return f;
    }
    // A handle word at `at`: the object it names (0 = none), the index in its data.
    uint32_t handleObject(uint32_t at)
    {
        const uint32_t back = word(at) & 0x3FFFFu, o = back ? word(at - back) : 0u;
        return o && o < 0x2000000u && o != word(g_noObject) ? o : 0u;
    }
    uint32_t handleRow(uint32_t at)
    {
        const uint32_t o = handleObject(at);
        return o ? word(o + 0x10u) + ((word(at) >> 18) & 0xFFFu) * word(word(o + 8u) + 0xCu) : 0u;
    }
    // A subcell's code: cell << 5 | subcell in it, above it the number of its stage piece.
    inline uint32_t cellOf(int code) { return static_cast<uint32_t>(code >> 5) & 0x3FFu; }
    uint32_t subcellRecord(const Field &f, int code, uint32_t variation)
    {
        const uint32_t row = handleRow(f.cells + cellOf(code) * kCellBytes + 8u + variation * 4u);
        return row ? row + static_cast<uint32_t>(code & 31) * kSubBytes : 0u;
    }
    int pieceNumber(const Field &f, int code, uint32_t variation)
    {
        const uint32_t rec = subcellRecord(f, code, variation);
        const uint32_t piece = rec ? handleRow(rec) : 0u;
        if (!piece)
            return -1;
        const uint32_t base = word(g_noObject) != g_stageTable ? word(g_stageTable + 0x10u) : 0u;
        return static_cast<int>(piece - base) / 20;
    }
    // The code of the subcell (x, z) (clamped to the field), or < 0: no piece there in this variation (0x1361E88).
    int subcellCode(const Field &f, int x, int z, uint32_t variation)
    {
        const int maxX = static_cast<int>(f.cellX * static_cast<float>(f.nx) / (f.cellX / static_cast<float>(f.subX))) - 1;
        const int maxZ = static_cast<int>(f.cellZ * static_cast<float>(f.nz) / (f.cellZ / static_cast<float>(f.subZ))) - 1;
        x = x < 0 ? 0 : x < maxX ? x : maxX;
        z = z < 0 ? 0 : z < maxZ ? z : maxZ;
        const int cell = z / f.subZ * f.nx + x / f.subX;
        const uint32_t o = handleObject(f.cells + static_cast<uint32_t>(cell) * kCellBytes + 8u + variation * 4u);
        if (!o || word(o + 0xCu) == 0u)
            return -1;
        const int code = cell << 5 | ((z % f.subZ * f.subX + x % f.subX) & 31);
        return pieceNumber(f, code, variation) << 15 | code;
    }
    // Whether the list of subcells behind the handle word at `list` (an array of handle words) names this subcell (0x1362020).
    bool listHas(const Field &f, uint32_t list, int code)
    {
        const uint32_t o = list ? handleObject(list) : 0u;
        const uint32_t row = o ? word(o + 0x10u) : 0u, n = o ? word(o + 0xCu) : 0u;
        const uint32_t rec = subcellRecord(f, code, word(kVariation));
        if (!row)
            return false;
        for (uint32_t i = 0; i < n; ++i)
            if (handleRow(row + i * 4u) == rec)
                return true;
        return false;
    }
    void mark(const Field &f, int code)
    {
        if (const uint32_t rec = subcellRecord(f, code, 0u)) // the flags are the first variation's record's
            put(rec + 4u, (word(rec + 4u) & ~3u) | (word(rec + 4u) & 3u) | 2u);
        const uint32_t n = word(kMarkedCount);
        put(kMarkedCount, n + 1u);
        put(kMarked + n * 4u, static_cast<uint32_t>(code));
    }
    bool onList(uint32_t list, int code)
    {
        for (uint32_t a = list; static_cast<int>(word(a)) >= 0; a += 4u)
            if (static_cast<int>(word(a)) == code)
                return true;
        return false;
    }

    // The walker whose ground matters: the ridden horse, else Wander. 0: none, or its ground is not asked about.
    uint32_t walker()
    {
        const uint32_t ix = word(kPlayer) & 0xFFFFu, pl = ix ? word(kObjects + ix * 24u) : 0u;
        if (!pl || pl >= 0x2000000u || (pl & 3u))
            return 0u;
        uint32_t who = word(pl + 0x90u + 0x950u);
        if (!who || who == pl || who >= 0x2000000u || (who & 3u))
            who = pl;
        return word(who + 0x90u + 0x1170u) ? who : 0u;
    }
    struct Watch
    {
        uint32_t who = 0, held = 0;
        float good[3] = {};
        bool haveGood = false, around = false;
        uint64_t actions = 0;
        float heldAt[2] = {}; // round IN1: where the walker was at its first held turn
    } g_watch;
    float g_camDist = 0.0f; // round IN1: the camera's distance from the walker, for the [stage] lines
    uint32_t g_skips = 0, g_leftAlone = 0; // round FX1: [stage] lines of walkers left alone; turns in a row left alone
    void note(const char *what, uint32_t who, float x, float z, int a)
    {
        if (++g_watch.actions <= 40u)
            std::fprintf(stderr, "[stage] frame %llu: a walker held with nothing on its way (%s %08x at %.2f %.2f, variation %u, camera %.0f away, control %08x %08x / %08x %08x): %s %d\n",
                         (unsigned long long)ps2_stats::vif1Chains.load(std::memory_order_relaxed), "object", who, x, z, word(kVariation), g_camDist,
                         word(who + 0x90u + 0x920u), word(who + 0x90u + 0x924u), word(who + 0x90u + 0x928u), word(who + 0x90u + 0x92Cu), what, a);
    }
    void guestCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t fn, uint32_t a0, const float *p)
    {
        const R5900Context keep = *ctx;
        SET_GPR_U32(ctx, 4, a0);
        if (p)
            for (int i = 0; i < 6; ++i)
                ctx->f[12 + i] = p[i];
        sotc_decomp::callGuest(rdram, ctx, runtime, fn, GPR_U32(&keep, 31), (GPR_U32(ctx, 29) - 0x400u) & ~15u);
        *ctx = keep;
    }
    // The subcells around a place: its own, the nearer side's in x and z and the one between (in the middle, one part in 32,
    // the side wanted before). n = 0: no piece at the place itself.
    struct Window
    {
        int code[4] = {}, n = 0;
        bool has(int c) const
        {
            for (int i = 0; i < n; ++i)
                if ((code[i] & 0x7FFF) == (c & 0x7FFF))
                    return true;
            return false;
        }
    };
    Window windowAround(const Field &f, float px, float pz, uint32_t variation, uint32_t old)
    {
        Window w;
        const int wide = static_cast<int>(f.cellX / static_cast<float>(f.subX)), deep = static_cast<int>(f.cellZ / static_cast<float>(f.subZ));
        const int ux = static_cast<int>(f.cellX * static_cast<float>(f.nx) * 0.5f - px), uz = static_cast<int>(pz + f.cellZ * static_cast<float>(f.nz) * 0.5f);
        const int x = ux / wide, rx = ux % wide, z = uz / deep, rz = uz % deep;
        const auto add = [&](int sx, int sz)
        {
            const int code = subcellCode(f, sx, sz, variation);
            if (code >= 0)
                w.code[w.n++] = code;
        };
        const auto had = [&](int sx, int sz)
        {
            const int code = subcellCode(f, sx, sz, variation);
            return code >= 0 && onList(old, code);
        };
        add(x, z);
        if (w.n == 0)
            return w;
        const int dx = rx < wide / 2 - wide / 64 ? -1 : rx > wide / 2 + wide / 64 ? 1 : had(x - 1, z) ? -1 : had(x + 1, z) ? 1 : -1;
        add(x + dx, z);
        if (rz < deep / 2 - deep / 64 || rz > deep / 2 + deep / 64)
        {
            const int dz = rz < deep / 2 ? -1 : 1;
            add(x, z + dz);
            add(x + dx, z + dz);
        }
        else
        {
            add(x, had(x, z - 1) ? z - 1 : had(x, z + 1) ? z + 1 : z - 1);
            add(x + dx, had(x + dx, z - 1) ? z - 1 : had(x + dx, z + 1) ? z + 1 : z - 1);
        }
        return w;
    }

    // The window of this turn: the camera's; a walker's whose ground the camera's leaves out (see the top).
    Window wantedWindow(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, const Field &f, uint32_t old)
    {
        const float cx = real(kCameraPlace), cz = real(kCameraPlace + 8u);
        Window w = windowAround(f, cx, cz, word(kVariation), old);
        const uint32_t who = walker();
        const uint32_t at = who ? word(who + 0x90u + 0x134u) : 0u;
        if (!at || at >= 0x2000000u || word(kAllExist) || !word(kRunning))
        {
            g_watch.held = 0;
            return w;
        }
        if (g_watch.who != who)
            g_watch = Watch{who, 0, {}, false, false, g_watch.actions};
        const float wx = real(at), wz = real(at + 8u);
        // Round FX1 (docs/fx1_white.md): a walker that a scene drives, or whose place is no place, is not put back and no variation is
        // asked for it. The m10n console run killed a colossus: in the death scene Wander's place read 3.4e38 (FLT_MAX) in x and z,
        // the rule below took it for "no ground at all" and put him back at his last place with ground (kSetPos) in the middle of
        // the scene, which never ended: a grey screen at 60 fps. In Vita3K the boss route's Valus death had the rule ask for
        // variation 0 (Wander held still at -0.18 -0.97: in the death scene his place is near 0, not a place on the field): the
        // death scene stopped, Wander stood in the empty arena, no tendrils, no save. The ride freeze the rule is for (LD1) is a
        // walker the player drives: no demo playing (the game mode's bit 0), not in a colossus' death (st_boss_dead's flag 0x1465B98),
        // no outside-script control bits (the character class' +0x928, CharaCtrlSetOutsideScriptCtrlStatus: st_boss_dead sets one
        // every turn it waits, the grip on a colossus another), a finite place.
        const uint32_t pix = word(kPlayer) & 0xFFFFu, pobj = pix ? word(kObjects + pix * 24u) : 0u; // (the player: Wander, also when he rides)
        const uint32_t cls = who + 0x90u, pcls = pobj && pobj < 0x2000000u - 0x1000u && !(pobj & 3u) ? pobj + 0x90u : cls;
        const bool noPlace = !(std::fabs(wx) <= 1e6f) || !(std::fabs(wz) <= 1e6f) || !(std::fabs(real(at + 4u)) <= 1e6f);
        // (0x1465B98: st_boss_dead's own flag, 1 from its start (the colossus falls) to its state 2, before the tendrils)
        // (the game mode's bit 0, 0x1465D30 (gameModeSet / gameModeCls): a demo plays: the boot, the title demo, the New Game opening,
        // the death scene after st_boss_dead's state 2 (its flag is cleared then: bossk2_fx1k_1 asked for variation 0 twice there, in
        // the tendrils); 0 in free play. The script control word +0x920 is not read: free play keeps its bit 12 set, and a test aid's
        // teleport sets bit 14 on a Wander the player drives)
        const auto driven = [&](uint32_t c) { return (word(c + 0x928u) | word(c + 0x92Cu)) != 0u; };
        const bool scene = word(kBossDeath) != 0u || (word(kGameMode) & 1u) != 0u || driven(cls) || (pcls != cls && driven(pcls));
        // (one line when such a run of turns reaches 60, with the words that decided it: at most 24 in a run)
        const auto leftAlone = [&](const char *why)
        {
            if (++g_leftAlone == 60u && ++g_skips <= 24u)
                std::fprintf(stderr, "[stage] frame %llu: a walker left alone for 60 turns (object %08x at %.2f %.2f, variation %u): %s (control %08x %08x / %08x %08x, the player's %08x %08x / %08x %08x)\n",
                             (unsigned long long)ps2_stats::vif1Chains.load(std::memory_order_relaxed), who, wx, wz, word(kVariation), why, word(cls + 0x920u),
                             word(cls + 0x924u), word(cls + 0x928u), word(cls + 0x92Cu), pcls != cls ? word(pcls + 0x920u) : 0u, pcls != cls ? word(pcls + 0x924u) : 0u,
                             pcls != cls ? word(pcls + 0x928u) : 0u, pcls != cls ? word(pcls + 0x92Cu) : 0u);
            g_watch.held = 0;
            g_watch.around = false;
        };
        if (noPlace)
        {
            leftAlone("no place");
            return w;
        }
        const int gx = f.subcellX(wx), gz = f.subcellZ(wz);
        const bool inside = wx < f.cellX * static_cast<float>(f.nx) * 0.5f && wz > -f.cellZ * static_cast<float>(f.nz) * 0.5f && gx < f.nx * f.subX && gz < f.nz * f.subZ;
        const int code = inside ? (gz / f.subZ * f.nx + gx / f.subX) << 5 | ((gz % f.subZ * f.subX + gx % f.subX) & 31) : -1;
        const uint32_t rec = inside ? subcellRecord(f, code, 0u) : 0u;
        const bool held = !(rec && (word(rec + 4u) & 6u));
        if (!held)
        {
            g_watch.held = 0;
            if (!scene) // (round FX1: a place in a scene, e.g. near 0 on a dead colossus, is no place to put the walker back to)
            {
                g_watch.haveGood = true;
                for (uint32_t i = 0; i < 3u; ++i)
                    g_watch.good[i] = real(at + i * 4u);
            }
        }
        const int piece = inside ? pieceNumber(f, code, word(kVariation)) : -1;
        const float dx = cx - wx, dz = cz - wz;
        const bool near = dx * dx + dz * dz <= 250.0f * 250.0f; // (farther: a scene with the camera elsewhere)
        g_camDist = std::sqrt(dx * dx + dz * dz);
        if (piece >= 0)
        {
            const bool around = near && !w.has(code);
            if (around)
            {
                const Window ww = windowAround(f, wx, wz, word(kVariation), old);
                if (ww.n)
                    w = ww;
            }
            if (around != g_watch.around && held)
                note(around ? "the window is put around it; piece" : "the window is the camera's again; piece", who, wx, wz, piece);
            g_watch.around = around;
            return w;
        }
        g_watch.around = false;
        // Its subcell has no piece in this variation: nothing can ever come.
        // Round IN1: only for a walker that really stands still. The New Game opening walks the ridden horse down the
        // corridor (x -300, z -478 to -466) in variation 1, the scene's own: the game does not stop a scripted walk for
        // missing ground. Asking for variation 0 there (cr1c in Vita3K: "variation asked for: 0" at frame 848) put
        // the whole opening in the outside's pieces: the corridor lit as outdoors, the shrine's ring and floor as flat
        // far pieces. The ride freeze this rule is for (round LD1) is a walker that does not move at all, for good.
        if (!held || word(kScripts) != 0u)
        {
            g_leftAlone = 0;
            return w;
        }
        if (scene)
        {
            leftAlone("a scene drives it");
            return w;
        }
        g_leftAlone = 0;
        if (g_watch.held == 0u)
            g_watch.heldAt[0] = wx, g_watch.heldAt[1] = wz;
        else if (std::fabs(wx - g_watch.heldAt[0]) + std::fabs(wz - g_watch.heldAt[1]) > 0.01f)
        {
            g_watch.held = 0; // it moves: not held, whatever the flags say
            return w;
        }
        if (++g_watch.held < 60u) // (~1-2 s still: a scene's own pause, e.g. the opening's first frames, is not a freeze)
            return w;
        if (inside)
            for (uint32_t v = 0; v < 4u; ++v)
                if (pieceNumber(f, code, v) >= 0)
                {
                    note("variation asked for:", who, wx, wz, static_cast<int>(v));
                    guestCall(rdram, ctx, runtime, kChangeVariation, v, nullptr);
                    g_watch.held = 0;
                    return w;
                }
        if (g_watch.haveGood)
        {
            // No ground there at all: back to the last place with ground, facing it. (kSetPos takes the place's x / z negated.)
            const float hx = g_watch.good[0] - wx, hz = g_watch.good[2] - wz;
            const float p[6] = {-g_watch.good[0], g_watch.good[1], -g_watch.good[2], 0.0f, std::atan2(-hx, -hz), 0.0f};
            note("no ground at all, put back; piece", who, wx, wz, -1);
            guestCall(rdram, ctx, runtime, kSetPos, who, p);
            g_watch.held = 0;
        }
        return w;
    }

    // gamecore_sub_01362208(out, old): the subcells wanted this turn (a list that ends with a negative number).
    void wantedSubcells(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t out, uint32_t old)
    {
        g_mem = rdram;
        g_noObject = sotc_decomp::relocated(rdram, 0x0135FF70u, 0x0135FF98u);   // the lui / lw of getstagenumber (0x135FF08)
        g_stageTable = sotc_decomp::relocated(rdram, 0x01360020u, 0x0136002Cu); // its lui / addiu
        const Field f = field();
        const Window w = wantedWindow(rdram, ctx, runtime, f, old);
        const uint32_t variation = word(kVariation);
        if (w.n == 0)
        {
            uint32_t n = 0;
            for (; static_cast<int>(word(old + n * 4u)) >= 0; ++n)
                put(out + n * 4u, word(old + n * 4u));
            put(out + n * 4u, 0xFFFFFFFFu);
            return;
        }
        // The first subcell's own list: the subcells that need no loading beside it.
        const uint32_t centreRec = subcellRecord(f, w.code[0], variation), beside = centreRec ? centreRec + 0x38u : 0u;
        for (uint32_t a = kMarked; static_cast<int>(word(a)) >= 0; a += 4u)
            if (const uint32_t rec = subcellRecord(f, static_cast<int>(word(a)), 0u))
                put(rec + 4u, word(rec + 4u) & ~2u);
        put(kMarkedCount, 0u);
        uint32_t n = 0;
        for (int i = 0; i < w.n; ++i)
            if (beside && listHas(f, beside, w.code[i]))
                mark(f, w.code[i]);
            else
                put(out + 4u * n++, static_cast<uint32_t>(w.code[i]));
        put(out + 4u * n, 0xFFFFFFFFu);
        // A wanted subcell that another wanted one lists as needing no loading beside it is marked too.
        for (uint32_t i = 0; i < n; ++i)
        {
            const uint32_t rec = subcellRecord(f, static_cast<int>(word(out + i * 4u)), variation);
            if (!rec || !handleRow(rec + 0x38u))
                continue;
            for (uint32_t k = 0; k < n; ++k)
            {
                const int code = static_cast<int>(word(out + k * 4u));
                if (k == i || !listHas(f, rec + 0x38u, code))
                    continue;
                bool seen = false;
                for (uint32_t q = 0; q < word(kMarkedCount) && !seen; ++q)
                    seen = static_cast<int>(word(kMarked + q * 4u)) == code;
                if (!seen)
                    mark(f, code);
            }
        }
        put(kMarked + word(kMarkedCount) * 4u, 0xFFFFFFFFu);
    }
}

namespace stage_manager
{
    // Round CR3 (runtime/flight.h): the ground's loading state for the flight recorder (sotc_native.cpp endFrame): the pieces
    // SeamlessStageLoadComplete counts as loading (states 1, 2, 4) and the stage variation. Reads only. The cells are swept a
    // sixteenth a frame (the whole grid every frame cost ~0.5 ms of Vita3K's game thread in cr3d's timing pairs); the count is
    // handed over when a sweep ends, so a load's start / end is seen within 16 frames.
    void flightGround(const uint8_t *rdram)
    {
        if (!rdram)
            return;
        constexpr uint32_t kGround = 0x01465E80u;
        static uint32_t s_cells = 0, s_total = 0, s_next = 0, s_count = 0;
        uint32_t cells, columns, rows;
        std::memcpy(&cells, rdram + kGround + 8u, 4);
        std::memcpy(&columns, rdram + kGround + 0x48u, 4);
        std::memcpy(&rows, rdram + kGround + 0x4Cu, 4);
        const bool ok = cells && static_cast<int32_t>(rows) > 0 && static_cast<int32_t>(columns) > 0 && rows * columns < 65536u &&
                        (cells & 0x1FFFFFCu) + rows * columns * 24u <= 0x2000000u;
        const uint32_t total = ok ? rows * columns : 0u;
        if (cells != s_cells || total != s_total)
        {
            s_cells = cells; // a new grid: a new sweep
            s_total = total;
            s_next = 0;
            s_count = 0;
        }
        if (total)
        {
            const uint32_t per = (total + 15u) / 16u;
            const uint8_t *cell = rdram + (cells & 0x1FFFFFCu) + static_cast<size_t>(s_next) * 24u;
            for (uint32_t i = 0; i < per && s_next < total; ++i, ++s_next, cell += 24)
            {
                uint32_t piece[2];
                std::memcpy(piece, cell + 8, 8);
                s_count += ((0x16u >> (piece[0] & 15u)) & 1u) + ((0x16u >> (piece[1] & 15u)) & 1u);
            }
        }
        if (s_next < total)
            return;
        uint32_t variation;
        std::memcpy(&variation, rdram + kVariation, 4);
        flight::ground(s_count, variation);
        s_next = 0;
        s_count = 0;
    }

    // Round FX1 (docs/fx1_white.md): a cheap watch of the places that matter, once a game frame (sotc_native.cpp endFrame, after
    // flightGround). The m10n console run went white after a walker's place became 3.4e38 (FLT_MAX) in x and z; nothing said
    // when or who. Now when one of these becomes non-finite or |v| > 1e20, or a place again, one [fx1] line (at most 64 in a run)
    // and a flight event (PLACE NOT FINITE / place finite again): 0 the walker (the stage probe's: the ridden horse, else Wander;
    // its place through +0x9C4), 1 the camera's place (0x1465990). Reads only. (The player object's +0x170, which SOTC_POS_LOG
    // prints, is not watched: while Wander grips a colossus it holds other data, 0xffffffff and a pointer, in every build.)
    namespace
    {
        inline bool badf(float v) { return !(std::fabs(v) <= 1e20f); }
        struct Seen
        {
            uint32_t who = 0;
            bool bad = false;
            uint64_t since = 0;
        } g_seen[2];
        uint32_t g_fx1Lines = 0;
    }
    uint32_t g_fx1At = 0; // the walker's place (guest address of x) for the diagnostic native watch below
    void watchPlaces(const uint8_t *rdram, uint64_t frame)
    {
        if (!rdram)
            return;
        g_mem = const_cast<uint8_t *>(rdram);
        uint32_t whoOf[2] = {}, at[2] = {};
        const uint32_t w = walker();
        const uint32_t wp = w ? word(w + 0x90u + 0x134u) : 0u;
        if (wp && wp < 0x2000000u - 12u && !(wp & 3u))
            whoOf[0] = w, at[0] = wp;
        g_fx1At = at[0];
        // (round FX1: when the walker's script / outside-script control words (+0x920 / +0x928) turn on or off: a scene takes or gives it)
        {
            static uint32_t s_who = 0, s_words[4] = {}, s_lines = 0;
            uint32_t words[4] = {};
            if (w)
                for (uint32_t k = 0; k < 4u; ++k)
                    words[k] = word(w + 0x90u + 0x920u + k * 4u);
            if (w && (w != s_who || std::memcmp(words, s_words, sizeof(words)) != 0) && ++s_lines <= 64u)
                std::fprintf(stderr, "[fx1] frame %llu: walker %08x control words %08x %08x / %08x %08x (script / outside script), link %08x, at %g %g %g\n",
                             (unsigned long long)frame, w, words[0], words[1], words[2], words[3], word(w + 0x90u + 0x124u), wp ? (double)real(wp) : 0.0,
                             wp ? (double)real(wp + 4u) : 0.0, wp ? (double)real(wp + 8u) : 0.0);
            s_who = w;
            std::memcpy(s_words, words, sizeof(words));
            // (and the game's own scene words: st_boss_dead's state 0x1466ABC, the game mode 0x1465D30 (gameModeSet / Cls), 0x1465B98)
            static uint32_t s_g[3] = {}, s_gLines = 0;
            const uint32_t g[3] = {word(0x01466ABCu), word(0x01465D30u), word(0x01465B98u)};
            if ((g[0] != s_g[0] || g[1] != s_g[1] || g[2] != s_g[2]) && ++s_gLines <= 64u)
                std::fprintf(stderr, "[fx1] frame %llu: boss dead state %08x, game mode %08x, 1465b98 %08x (walker %08x, scripts %08x)\n", (unsigned long long)frame,
                             g[0], g[1], g[2], w, word(kScripts));
            std::memcpy(s_g, g, sizeof(g));
        }
        at[1] = kCameraPlace;
        static const char *const kWhat[2] = {"walker", "camera place"};
        for (int i = 0; i < 2; ++i)
        {
            if (!at[i])
                continue;
            const float x = real(at[i]), y = real(at[i] + 4u), z = real(at[i] + 8u);
            const bool bad = badf(x) || badf(y) || badf(z);
            Seen &s = g_seen[i];
            if (bad == s.bad && whoOf[i] == s.who)
                continue;
            const bool change = bad != s.bad;
            s.who = whoOf[i];
            if (!change)
                continue;
            s.bad = bad;
            uint32_t xb;
            std::memcpy(&xb, &x, 4);
            flight::rec(bad ? flight::kPlaceBad : flight::kPlaceGood, static_cast<uint32_t>(i), whoOf[i], xb);
            if (++g_fx1Lines <= 64u)
                std::fprintf(stderr, "[fx1] frame %llu: %s %s (object %08x, place at %08x: %g %g %g; bits %08x %08x %08x) after %llu frames | "
                                     "scripts %08x running %u all-exist %u variation %u stage %u\n",
                             (unsigned long long)frame, kWhat[i], bad ? "NOT FINITE / HUGE" : "a place again", whoOf[i], at[i], (double)x, (double)y,
                             (double)z, word(at[i]), word(at[i] + 4u), word(at[i] + 8u), (unsigned long long)(frame - s.since), word(kScripts),
                             word(kRunning), word(kAllExist), word(kVariation), flight::state().stage.load(std::memory_order_relaxed));
            s.since = frame;
        }
    }

    // Round FX1, diagnostic builds only (a build whose nb_entry.h defines NB_FX1_WATCH: never a package): at every native's
    // entry and return the walker's place (g_fx1At, set once a frame above) is tested; the first entry / return that finds it
    // not finite after it was, says so with the last 24 natives entered (+0) and left (+1). Not thread-safe (a diagnostic).
    namespace
    {
        uint32_t g_ring[32] = {}, g_ringN = 0, g_reports = 0;
        bool g_wasBad = false;
    }
    void fx1Native(uint32_t address, bool leaving)
    {
        if (g_fx1At && g_mem)
        {
            const bool bad = badf(real(g_fx1At)) || badf(real(g_fx1At + 4u)) || badf(real(g_fx1At + 8u));
            if (bad && !g_wasBad && g_reports < 24u)
            {
                ++g_reports;
                char text[24 * 12 + 8];
                int n = 0;
                for (uint32_t k = 0; k < 24u && k < g_ringN; ++k)
                    n += std::snprintf(text + n, sizeof(text) - static_cast<size_t>(n), " %08x", g_ring[(g_ringN - 1u - k) & 31u]);
                text[n] = 0;
                std::fprintf(stderr, "[fx1d] frame %llu: the walker's place %08x (%g %g %g) not finite at the %s of native %08x; the natives before, newest first (+1 left):%s\n",
                             (unsigned long long)ps2_stats::vif1Chains.load(std::memory_order_relaxed), g_fx1At, (double)real(g_fx1At), (double)real(g_fx1At + 4u),
                             (double)real(g_fx1At + 8u), leaving ? "return" : "entry", address, text);
            }
            g_wasBad = bad;
        }
        g_ring[g_ringN++ & 31u] = address | (leaving ? 1u : 0u);
    }
}

namespace lift_d1
{
    void gamecore_sub_01362208(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t out = GPR_U32(ctx, 4), old = GPR_U32(ctx, 5), ra = GPR_U32(ctx, 31);
        stage_manager::wantedSubcells(rdram, ctx, runtime, out, old);
        ctx->pc = ra;
    }
    // SeamlessStageLoadComplete (0x135b578): 1 when no ground cell is still being loaded. Each cell (24 bytes) has two pieces;
    // a piece's state is the low 4 bits of its word, and the game counts the states 1, 2 and 4 as loading.
    void SeamlessStageLoadComplete(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
    {
        constexpr uint32_t kGround = 0x01465E80u;
        struct Ground
        {
            uint32_t unused0[2];
            uint32_t cells;
            uint32_t unused1[15];
            int32_t columns, rows;
        };
        static_assert(offsetof(Ground, columns) == 0x48);
        struct Cell
        {
            uint32_t unused0[2];
            uint32_t piece[2];
            uint32_t unused1[2];
        };
        static_assert(sizeof(Cell) == 24);
        const Ground &ground = *reinterpret_cast<const Ground *>(rdram + kGround);
        bool done = true;
        if (ground.cells && ground.rows > 0 && ground.columns > 0)
        {
            const Cell *cell = reinterpret_cast<const Cell *>(rdram + (ground.cells & 0x1FFFFFCu));
            const auto loading = [](uint32_t piece)
            { return ((0x16u >> (piece & 15u)) & 1u) != 0u; }; // states 1, 2, 4
            for (const Cell *end = cell + static_cast<size_t>(ground.rows) * static_cast<size_t>(ground.columns); cell != end && done; ++cell)
                done = !loading(cell->piece[0]) && !loading(cell->piece[1]);
        }
        Ps2SetGpr64(ctx, 2, done ? 1u : 0u);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
