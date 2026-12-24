// Round LD2: the game asks for data here (the sheet manager's request functions, 0x115eea0 to 0x115fa18). Each one takes a free
// record, says what is wanted, and puts it at the end of one of five queues; the loader thread (0x115e4c0, still lifted code)
// takes them from there. Nobody waits: a request comes back at once, and its status word says later that it is done.
//
// The records and queues are still in the old game's memory, because the loader thread that reads them is not remade yet.
#include "old_call.h"

#include "ps2_runtime.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>

namespace load_requests
{
    enum What : uint32_t
    {
        kPiece = 0, kPieceAway = 1, kMap = 2, kMapBlockAway = 3, kGroundTexture = 4, kGroundTextureAway = 5, kSound = 7, // (8: a whole file, still the old code)
        kNothing = 9, kEverythingDone = 10, kSpecialOn = 11, kSpecialOff = 12
    };
    enum Status : uint32_t { kWaiting = 0xDEAD, kDone = 0xDEAF };

    struct Record // 48 bytes
    {
        uint32_t what;
        uint32_t flags; // bit 0: called off
        uint32_t sheet, piece;
        uint32_t a[6];
        uint32_t status; // where the answer goes (0: nobody looks)
        uint32_t next;
    };
    static_assert(sizeof(Record) == 48 && offsetof(Record, status) == 0x28);
    struct Queue
    {
        uint32_t first, last;
    };

    constexpr uint32_t kLock = 0x01220CA0u, kFree = 0x012228A8u, kQueues = 0x012228B0u;
    constexpr uint32_t kWaitSema = 0x00107020u, kSignalSema = 0x00107000u, kFindSpecial = 0x0115C1F8u;
    constexpr uint32_t kTextureIndex = 0x0121EC00u, kTextureUses = 0x0121EBF8u; // the ground textures' index; their use counts

    template <class T> T &at(OldCall &c, uint32_t address) { return *reinterpret_cast<T *>(c.rdram + (address & 0x1FFFFFCu)); }

    // The queue's lock, held for as long as this lives (the loader thread holds it too while it takes a record).
    struct Locked
    {
        OldCall &c;
        explicit Locked(OldCall &call) : c(call) { c.call(kWaitSema, {at<uint32_t>(c, kLock)}); }
        ~Locked() { c.call(kSignalSema, {at<uint32_t>(c, kLock)}); }
    };
    void setStatus(OldCall &c, uint32_t status, uint32_t value)
    {
        if (status)
            at<uint32_t>(c, status) = value;
    }
    // A free record, filled in by `fill`, at the end of queue `q`.
    template <class Fill> void ask(OldCall &c, What what, int q, uint32_t status, Fill fill)
    {
        Queue &free = at<Queue>(c, kFree);
        if (!free.first)
        {
            std::fprintf(stderr, "[load] no free request record (kind %u)\n", static_cast<unsigned>(what));
            return;
        }
        const uint32_t address = free.first;
        Record &r = at<Record>(c, address);
        free.first = r.next;
        if (!free.first)
            free.last = 0u;
        r.what = what;
        r.flags &= ~1u;
        fill(r);
        r.status = status;
        setStatus(c, status, kWaiting);
        r.next = 0u;
        Queue &queue = at<Queue>(c, kQueues + static_cast<uint32_t>(q) * 8u);
        if (queue.last)
            at<Record>(c, queue.last).next = address;
        else
            queue.first = address;
        queue.last = address;
    }

    void piece(OldCall &c) // (sheet, piece, status)
    {
        const uint32_t sheet = c.arg(0), p = c.arg(1), status = c.arg(2);
        Locked lock(c);
        ask(c, kPiece, 1, status, [&](Record &r) { r.sheet = sheet, r.piece = p; });
    }
    void pieceAway(OldCall &c)
    {
        const uint32_t sheet = c.arg(0), p = c.arg(1), status = c.arg(2);
        Locked lock(c);
        ask(c, kPieceAway, 1, status, [&](Record &r) { r.sheet = sheet, r.piece = p; });
    }
    void nothing(OldCall &c) // (status)
    {
        const uint32_t status = c.arg(0);
        Locked lock(c);
        ask(c, kNothing, 1, status, [](Record &) {});
    }
    void map(OldCall &c) // (sheet, a, b, c, d, status)
    {
        const uint32_t sheet = c.arg(0), x = c.arg(1), y = c.arg(2), z = c.arg(3), w = c.arg(4), status = c.arg(5);
        Locked lock(c);
        ask(c, kMap, 3, status, [&](Record &r) { r.sheet = sheet, r.a[0] = x, r.a[2] = y, r.a[1] = z, r.a[3] = w; });
    }
    void mapBlockAway(OldCall &c) // (a, b, sheet, status)
    {
        const uint32_t x = c.arg(0), y = c.arg(1), sheet = c.arg(2), status = c.arg(3);
        Locked lock(c);
        ask(c, kMapBlockAway, 1, status, [&](Record &r) { r.sheet = sheet, r.a[0] = x, r.a[1] = y; });
    }
    // The texture piece of the ground at (column, row), counted from the middle of the 10 x 10 field.
    int32_t texturePiece(OldCall &c, int32_t column, int32_t row)
    {
        const uint32_t index = at<uint32_t>(c, kTextureIndex), table = at<uint32_t>(c, index + 8u);
        return at<int32_t>(c, table + static_cast<uint32_t>((4 - row) * 10 + (column + 5) % 10) * 12u + 8u);
    }
    // step +1: one more user (read when it is the first), -1: one fewer (let go when it was the last).
    void groundTexture(OldCall &c, int step) // (sheet, column, row, status)
    {
        const uint32_t sheet = c.arg(0), status = c.arg(3);
        const int32_t column = static_cast<int32_t>(c.arg(1)), row = static_cast<int32_t>(c.arg(2));
        Locked lock(c);
        const int32_t p = texturePiece(c, column, row);
        int32_t &uses = at<int32_t>(c, at<uint32_t>(c, kTextureUses) + static_cast<uint32_t>(p) * 8u);
        const bool act = step > 0 ? uses == 0 : uses == 1;
        uses += step;
        if (act)
            ask(c, step > 0 ? kGroundTexture : kGroundTextureAway, step > 0 ? 2 : 1, status, [&](Record &r) { r.sheet = sheet, r.piece = static_cast<uint32_t>(p); });
        else
            setStatus(c, status, kDone);
    }
    void groundTextureOn(OldCall &c) { groundTexture(c, 1); }
    void groundTextureAway(OldCall &c) { groundTexture(c, -1); }
    void sound(OldCall &c) // (six words, status)
    {
        uint32_t a[6];
        for (int i = 0; i < 6; ++i)
            a[i] = c.arg(i);
        const uint32_t status = c.arg(6);
        Locked lock(c);
        ask(c, kSound, 0, status, [&](Record &r) { std::memcpy(r.a, a, sizeof(a)); });
    }
    void everythingDone(OldCall &c) // (status): done when all requests before it are
    {
        const uint32_t status = c.arg(0);
        Locked lock(c);
        ask(c, kEverythingDone, 4, status, [](Record &) {});
    }
    void specialOn(OldCall &c) // (name, value, status)
    {
        const uint32_t name = c.arg(0), value = c.arg(1), status = c.arg(2);
        Locked lock(c);
        const uint32_t found = c.call(kFindSpecial, {name});
        ask(c, kSpecialOn, 4, status, [&](Record &r) { r.a[1] = value, r.a[2] = found; });
    }
    void specialOff(OldCall &c) // (unused, status)
    {
        const uint32_t status = c.arg(1);
        Locked lock(c);
        ask(c, kSpecialOff, 4, status, [](Record &) {});
    }
}

namespace lift_d1
{
#define LOAD_REQUEST(name, function) \
    void name(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { oldEntry<load_requests::function>(rdram, ctx, runtime); }
    LOAD_REQUEST(sheetMgrLoadSegmentIndex, piece)
    LOAD_REQUEST(sheetMgrUnloadSegmentIndex, pieceAway)
    LOAD_REQUEST(sheetMgrNopSegmentIndex, nothing)
    LOAD_REQUEST(sheetMgrMapDataLoad, map)
    LOAD_REQUEST(sheetMgrMapDataUnloadOneBlock, mapBlockAway)
    LOAD_REQUEST(sheetMgrStageTexLoad, groundTextureOn)
    LOAD_REQUEST(sheetMgrStageTexUnload, groundTextureAway)
    LOAD_REQUEST(sheetMgrAdpcmIntLoad, sound)
    LOAD_REQUEST(sheetMgrAllReqWait, everythingDone)
    LOAD_REQUEST(sheetMgrSpecialFsStart, specialOn)
    LOAD_REQUEST(sheetMgrSpecialFsEnd, specialOff)
#undef LOAD_REQUEST
}
