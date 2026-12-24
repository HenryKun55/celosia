// Round NB36 (docs/decomp_nb36.md): gamecore_sub_0141F310, a camera parameter condition table's match, as host C++ on the
// game's records. It replaces decomp_hot44c.cpp's camCondition (round 44: the generator's statements on the thread's
// context; deleted).
//
//   match: a0 the manager, a1 the camera work (+0x1270 the segment status, +0x23c the target), a2 / a3 / t0 / t1 / t2 the
//     condition's keys. The frame (0xb0 bytes below sp) holds the record the table is matched against: +0 a3, +4 t0, +8
//     gamecore_sub_01426218(0), +0xc the count of target entries (0, 1 or 2: the target character's +0x950 object and the
//     target itself when they differ; gamecore_sub_01426100 fills +0x1c / +0x28 and +0x20 / +0x2c), +0x10 / +0x14 their
//     objects, +0x34 t1, +0x38 t2, +0x40 the table's count, +0x44.. the arguments, +0x50 the table. Each 0x48-byte entry
//     matches when +4 / +8 / +0x10 equal the record's (+8 and +0x10 also match the wildcard 1000000) and, for one of the
//     target entries, +0x24 equals its +0x1c.. word and +0x2c its +0x28.. word (or the wildcard) and
//     is_pass_camera_etc_condition(+0x34, t1 + 0x10) is 1. The first match: reset_game_camera_param_update_data_manager(a0,
//     1), set_update_data_game_camera_param_update_data_manager(a0, 0, entry, a2, a1) with f12 = 1; v0 1. None: v0 0.
//
// Host data: the frame's record and the table's entries are C++ views (the frame's words are read back where the code reads
// them: a callee may change them).
//
// What stays guest-shaped, and why (the callees are guest functions):
//   - the frame: the record is the callees' in / out (sp + 0x40, sp + 0x1c / 0x28 / 0x20 / 0x2c), every slot written as the
//     MIPS writes it;
//   - at each call: the arguments (a0-a3, t0, f12) and at as the old body had them in the thread; the callee-saved registers
//     are never changed in the thread;
//   - at the exit: v0 (0 or 1), every other register as the last callee left it.
// Not written (read by nothing): the FPU and VU0 registers other than f12 (the body's own math is integer).
// Proof: tools/nb36_hot44c_check.py (the old body against this, docs/decomp_nb36.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace cam_condition
{
    using namespace host_kit;

    // Same module: constant jals.
    constexpr uint32_t kPlaceStatus = 0x01413350u, kTargetObj = 0x0141A7B8u, kKey2 = 0x01426218u, kTargetKeys = 0x01426100u;
    constexpr uint32_t kPassCondition = 0x014119E8u, kResetParam = 0x0142C288u, kSetParam = 0x0142C330u;
    constexpr uint32_t kSiteChara = 0x0141F38Cu; // GetCharacterClass (relocated)
    constexpr uint32_t kAny = 1000000u;          // the wildcard

    struct Frame
    {
        uint32_t key0, key1, key2; // +0 a3, +4 t0, +8
        int32_t targets;           // +0xc
        uint32_t obj[2];           // +0x10
        uint32_t pad18;
        uint32_t word0[2]; // +0x1c
        uint32_t pad24;
        uint32_t word1[2]; // +0x28
        uint32_t pad30;
        uint32_t pass;     // +0x34 t1
        uint32_t key3;     // +0x38 t2
        uint32_t pad3c;
        int32_t count;    // +0x40
        uint32_t manager; // +0x44 a0
        uint32_t work;    // +0x48 a1
        uint32_t arg2;    // +0x4c a2
        uint32_t table;   // +0x50
        uint32_t pad54[3];
        uint64_t s[8]; // +0x60 s0 .. +0x98 s7
        uint64_t fp;   // +0xa0
        uint64_t ra;   // +0xa8
    };
    static_assert(offsetof(Frame, count) == 0x40 && offsetof(Frame, table) == 0x50 && offsetof(Frame, s) == 0x60 &&
                      offsetof(Frame, ra) == 0xA8 && sizeof(Frame) == 0xB0,
                  "frame");
    struct Entry
    {
        uint32_t pad0;
        uint32_t key0, key1; // +4, +8
        uint32_t padc;
        uint32_t key2; // +0x10
        uint8_t pad14[0x10];
        uint32_t word0; // +0x24
        uint32_t pad28;
        uint32_t word1; // +0x2c
        uint8_t pad30[4];
        uint32_t cond; // +0x34
    };
    static_assert(offsetof(Entry, word0) == 0x24 && offsetof(Entry, cond) == 0x34, "entry");

    void match(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0xB0u;
        const uint64_t a3 = t.get(7), t0 = t.get(8), t1 = t.get(9), t2 = t.get(10);
        Frame *const fr = g.p<Frame>(sp);
        fr->work = t.get32(5);
        fr->manager = t.get32(4);
        fr->arg2 = t.get32(6);
        for (int i = 0; i < 8; ++i)
            fr->s[i] = t.get(16 + i);
        fr->fp = t.get(30);
        fr->ra = ra;
        fr->count = 0;

        t.set(4, sp + 0x40u);
        t.set64(5, 0u);
        t.set(6, fr->work + 0x1270u);
        t.call(kPlaceStatus, 0x0141F374u, sp);
        fr->table = t.get32(2);
        t.set(4, fr->work + 0x23Cu);
        t.call(kTargetObj, 0x0141F384u, sp);
        const uint64_t target = t.get(2);
        t.set64(4, target);
        t.call(t.jal(kSiteChara), kSiteChara + 8u, sp);
        const uint32_t chara = t.get32(2);
        fr->key0 = static_cast<uint32_t>(a3);
        fr->key1 = static_cast<uint32_t>(t0);
        t.set64(4, 0u);
        t.call(kKey2, 0x0141F3A8u, sp);
        fr->key2 = t.get32(2);
        int32_t targets = 0;
        if (chara != 0u)
        {
            fr->obj[0] = g.word(chara + 0x950u);
            targets = 1;
            t.set(4, sp + 0x1Cu);
            t.set(5, sp + 0x28u);
            t.set64(7, t1);
            t.set(6, g.word(chara + 0x950u));
            t.call(kTargetKeys, 0x0141F3D0u, sp);
            if (sx(g.word(chara + 0x950u)) != target)
            {
                t.set(4, sp + 0x20u);
                t.set(5, sp + 0x2Cu);
                t.set64(6, target);
                t.set64(7, t1);
                fr->obj[1] = static_cast<uint32_t>(target);
                t.call(kTargetKeys, 0x0141F3F0u, sp);
                targets = 2;
            }
        }
        fr->key3 = static_cast<uint32_t>(t2);
        fr->targets = targets;
        fr->pass = static_cast<uint32_t>(t1);

        // the table's count is read again after each entry (the code's lw in the loop's branch)
        uint32_t at = fr->table;
        for (int32_t i = 0; i < fr->count; ++i, at += 0x48u)
        {
            const Entry *const e = g.p<Entry>(at);
            if (e->key0 != fr->key0 || (e->key1 != fr->key1 && e->key1 != kAny) || (e->key2 != fr->key2 && e->key2 != kAny))
                continue;
            bool found = false;
            for (int32_t j = 0; j < fr->targets; ++j)
            {
                if (e->word0 != fr->word0[j] || (e->word1 != fr->word1[j] && e->word1 != kAny))
                    continue;
                t.set(4, e->cond);
                t.set(5, fr->pass + 0x10u);
                t.call(kPassCondition, 0x0141F4C0u, sp);
                if (t.get(2) == 1u)
                {
                    found = true;
                    break;
                }
            }
            if (!found)
                continue;
            t.set(4, fr->manager);
            t.set64(5, 1u);
            t.call(kResetParam, 0x0141F4F8u, sp);
            t.set64(5, 0u);
            t.set(4, fr->manager);
            t.set(6, at);
            t.set(1, 0x3F800000u);
            t.setF(12, 1.0f);
            t.set(7, fr->arg2);
            t.set(8, fr->work);
            t.call(kSetParam, 0x0141F518u, sp);
            t.set64(2, 1u);
            return t.leave(ra, entrySp);
        }
        t.set64(2, 0u);
        t.leave(ra, entrySp);
    }
} // namespace cam_condition

SOTC_DECOMP_FUNCTION(0x0141F310u, gamecore_sub_0141F310, cam_condition::match);
