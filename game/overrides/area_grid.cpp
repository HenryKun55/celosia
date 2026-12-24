// Round NB36 (docs/decomp_nb36.md): gamecore_sub_0135AE50, the stage area grid's object refresh, as host C++ on the game's
// records. It replaces decomp_hot46d.cpp's areaRefresh (round 46's body on the thread's context; deleted with the file).
//
//   refresh: a0 / a1 the centre cell (x, y), a2 / a3 the player's cell. The grid at 0x1465e80 (+0x48 width, +0x4c height,
//     +8 the cells, 24 bytes: +8.. per-layer words (low nibble the layer kind), +0x10 the cell's area record (+0 its kind),
//     +0x14 a flag); the area list at 0x1465f14 (+0 x, +4 y, +8 the layer, +0x18 next). The kind of the player cell's record
//     picks the case from the table at 0x14680c0: case 0 (0x135af78) and case 2 (any other word) remove
//     (gamecore_sub_01358A68) and re-add (gamecore_sub_01359898(layer, x, y)) every listed object on a kind-6 layer, and
//     those outside the half range (0x1465e54 + 0x1465e58 cells, at cell centre + 0.5) or not in the player's area unless
//     that cell's +0x14 flag is set (case 2: only for kind-3 areas); case 1 (0x135b1c8) those outside every span (+0x18:
//     x start, y, length, 8 bytes; +0x14 the count) of the player cell's record.
//
// Host data: the grid, its cells, the area records, their spans and the listed objects are C++ views; the float math is
// host_kit's (the PS2's conversions, adds and compares).
//
// What stays guest-shaped, and why (the callees are guest functions):
//   - the frame (0x60 bytes below sp: the register saves and f20 / f21), as the MIPS writes it;
//   - at each call: a0-a2 as the MIPS sets them;
//   - at the exit: v0 / v1 and hi / lo (the last cell index's mult) as the old body left them.
// Not written (read by nothing: nb_abi's IN sets of the two callees and the callers' reads; tools/nb32kit/cfc1scan.py: no
// code reads the FPU flags): f0 / f1, fcr31.
// Proof: tools/nb36_hot46d_check.py (the old body against this, docs/decomp_nb36.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

namespace area_grid
{
    using namespace host_kit;

    constexpr uint32_t kGrid = 0x01465E80u;      // the grid
    constexpr uint32_t kAreaList = 0x01465F14u;  // the listed objects' head
    constexpr uint32_t kRangeA = 0x01465E54u, kRangeB = 0x01465E58u; // the half range: their sum, in cells
    constexpr uint32_t kCaseTable = 0x014680C0u; // the record kind's jump table (6 words)
    constexpr uint32_t kCase0 = 0x0135AF78u, kCase1 = 0x0135B1C8u;
    // Same module: constant jals.
    constexpr uint32_t kRemove = 0x01358A68u, kAdd = 0x01359898u;
    constexpr uint32_t kLui146 = 0x01460000u;    // (v0 as each case's lui leaves it)

    struct Grid
    {
        uint32_t pad[2];
        uint32_t cells; // +8
        uint32_t pad1[15];
        int32_t width;  // +0x48
        int32_t height; // +0x4c
    };
    struct Obj
    {
        int32_t x, y;   // +0 / +4
        uint32_t layer; // +8
        uint32_t pad[3];
        uint32_t next; // +0x18
    };
    struct Area
    {
        uint32_t kind; // +0
        uint32_t pad[4];
        int32_t spans;   // +0x14
        uint32_t span;   // +0x18: x start, y, length (int16), 8 bytes each
    };

    inline void put64(const Block &g, uint32_t a, uint64_t v) { std::memcpy(g.base + (a & kMask), &v, 8); }

    void refresh(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x60u;
        const int32_t cx = static_cast<int32_t>(t.get32(4)), cy = static_cast<int32_t>(t.get32(5));
        const int32_t px = static_cast<int32_t>(t.get32(6)), py = static_cast<int32_t>(t.get32(7));
        put64(g, sp + 0x10u, t.get(18));
        put64(g, sp + 0x08u, t.get(17));
        put64(g, sp + 0x38u, t.get(23));
        put64(g, sp + 0x40u, t.get(30));
        put64(g, sp + 0x00u, t.get(16));
        put64(g, sp + 0x18u, t.get(19));
        put64(g, sp + 0x20u, t.get(20));
        put64(g, sp + 0x28u, t.get(21));
        put64(g, sp + 0x30u, t.get(22));
        put64(g, sp + 0x48u, ra);
        g.flt(sp + 0x58u, t.f(21));
        g.flt(sp + 0x50u, t.f(20));
        const Grid *const grid = g.p<Grid>(kGrid);

        // the cell index of (x, y), -1 outside the grid; hi / lo the mult's (y x width) when x is inside and y >= 0
        auto index = [&](int32_t x, int32_t y) -> int32_t {
            if (x < 0)
                return -1;
            const int32_t w = grid->width;
            if (!(x < w) || y < 0)
                return -1;
            const int64_t prod = static_cast<int64_t>(y) * w;
            t.hiLo(sx(static_cast<uint32_t>(prod >> 32)), sx(static_cast<uint32_t>(prod)));
            return y < grid->height ? static_cast<int32_t>(static_cast<uint32_t>(prod) + static_cast<uint32_t>(x)) : -1;
        };
        auto cell = [&](int32_t idx) { return grid->cells + static_cast<uint32_t>(idx) * 24u; };
        // the layer word's kind (7 outside the grid)
        auto layerKind = [&](int32_t idx, uint32_t layer) -> uint32_t { return idx == -1 ? 7u : g.word(cell(idx) + (layer << 2) + 8u) & 0xFu; };

        uint64_t v0 = 0u, v1;
        auto finish = [&]() {
            t.set64(2, v0);
            t.set64(3, v1);
            t.leave(ra, entrySp);
        };
        // gamecore_sub_01358A68(obj); gamecore_sub_01359898(layer, x, y): v0 / v1 as the callee leaves them
        auto readd = [&](uint32_t obj, uint32_t site) {
            t.set64(4, sx(obj));
            t.call(kRemove, site + 8u, sp);
            const Obj *const o = g.p<Obj>(obj);
            t.set(4, o->layer);
            t.set(5, static_cast<uint32_t>(o->x));
            t.set(6, static_cast<uint32_t>(o->y));
            t.call(kAdd, site + 0x18u, sp);
            v0 = t.get(2);
            v1 = t.get(3);
        };
        // |d + 0.5| beyond range (the conversions and the add as the FPU makes them)
        auto beyond = [&](int32_t d, int32_t range) {
            float f = fadd(toFloat(d), 0.5f);
            if (lt(f, 0.0f))
                f = -f;
            return lt(toFloat(range), f);
        };
        // the object outside the half range of the centre; else v0 / v1 the y distance and the range
        auto outside = [&](uint32_t obj) -> bool {
            const Obj *const o = g.p<Obj>(obj);
            const uint32_t a = g.word(kRangeA), b = g.word(kRangeB);
            const int32_t range = static_cast<int32_t>(a + b);
            if (beyond(static_cast<int32_t>(static_cast<uint32_t>(o->x) - static_cast<uint32_t>(cx)), range))
                return true;
            const int32_t dy = static_cast<int32_t>(static_cast<uint32_t>(o->y) - static_cast<uint32_t>(cy));
            if (beyond(dy, range))
                return true;
            v0 = sx(static_cast<uint32_t>(dy));
            v1 = sx(static_cast<uint32_t>(range));
            return false;
        };

        // the player cell's record and its kind
        const int32_t pIdx = index(px, py);
        const uint32_t rec = g.word(cell(pIdx) + 0x10u);
        if (px >= 0 && px < grid->width && py < 0) // (the MIPS's mult in the y test's delay slot)
        {
            const int64_t prod = static_cast<int64_t>(py) * grid->width;
            t.hiLo(sx(static_cast<uint32_t>(prod >> 32)), sx(static_cast<uint32_t>(prod)));
        }
        const uint32_t kind = rec != 0u ? g.p<Area>(rec)->kind : 0u;
        v1 = sx(rec);
        if (kind >= 6u)
            return finish();
        const uint32_t target = g.word(kCaseTable + kind * 4u);
        uint32_t o = g.word(kAreaList);
        v0 = sx(kLui146);
        v1 = sx(target);
        if (o == 0u)
            return finish();

        if (target == kCase1)
        {
            // every object on a kind-6 layer, and those outside every span of the player's record
            const Area *const pa = g.p<Area>(rec);
            do
            {
                const Obj *const ob = g.p<Obj>(o);
                const int32_t idx = index(ob->x, ob->y);
                if (layerKind(idx, ob->layer) == 6u)
                {
                    readd(o, 0x0135B268u);
                    v0 = 1u;
                }
                else
                {
                    bool inSpan = false;
                    const int32_t spans = pa->spans;
                    uint32_t span = pa->span;
                    for (int32_t i = 0; i < spans; ++i, span += 8u)
                    {
                        const int32_t start = g.shalf(span);
                        if (ob->x < start || !(ob->x < start + g.shalf(span + 4u)) || g.shalf(span + 2u) != ob->y)
                            continue;
                        inSpan = true;
                        break;
                    }
                    if (inSpan)
                        v0 = v1 = sx(static_cast<uint32_t>(ob->y)); // (the object's y, lw, and the span's, lh: the same)
                    else
                        readd(o, 0x0135B2FCu);
                }
                o = g.p<Obj>(o)->next;
            } while (o != 0u);
            return finish();
        }

        const bool case0 = target == kCase0; // (case 2: the area test only for kind-3 areas)
        do
        {
            const Obj *const ob = g.p<Obj>(o);
            const int32_t x = ob->x, y = ob->y;
            const int32_t at = index(x, y);
            const uint32_t area = g.word(cell(at) + 0x10u); // the object's area record
            const int32_t idx = index(x, y);
            if (layerKind(idx, ob->layer) == 6u)
            {
                readd(o, case0 ? 0x0135B078u : 0x0135B410u);
                v0 = 1u;
            }
            else
            {
                bool away;
                if (case0)
                    away = area != rec && g.word(cell(index(px, py)) + 0x14u) == 0u;
                else
                    away = area != 0u && g.p<Area>(area)->kind == 3u && g.word(cell(at) + 0x14u) == 0u;
                if (away || outside(o))
                    readd(o, case0 ? 0x0135B19Cu : 0x0135B51Cu);
            }
            o = g.p<Obj>(o)->next;
        } while (o != 0u);
        return finish();
    }
} // namespace area_grid

SOTC_DECOMP_FUNCTION(0x0135AE50u, gamecore_sub_0135AE50, area_grid::refresh);
