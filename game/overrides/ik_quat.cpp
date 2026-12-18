// Round NB35 (docs/decomp_nb35.md): CalcNodeQuaternionWithIK as host C++ on the game's records. It replaces
// decomp_ikquat.cpp (rounds 41 / 43 / NB13: the old body on the thread's context; round D1: a partial native of the no-IK
// path in front of it; both deleted, and the round 80 callback timer SOTC_IK80_LOG with them).
//
//   calcNodeQuaternionWithIK (0x10bba60): a character's IK step, once a character a frame (ExecCharaGeometry). a0 the
//     object, a1 its motion slot (+0x30 the IK set's handle), a2 a vector, a3 "use the layout's tables" (0: the pose's),
//     f12 the frame time. The character c is a0 + 0x90 for object types 9 and 0x16, else 0.
//     - No IK set (no table, the empty one, or c's +0x52c clear): every IK node record (c +0x31c, 0xd0 bytes, the
//       skeleton's +0x20 of them) reset, each record's rest pose (+0x40) and unit quaternion (+0xa0), the node weights
//       and rates (c +0x320 / +0x324, the skeleton's +4 of them) zeroed; then manager_sub_010C32E8(a0).
//     - The IK step: GetMotionMatrix into c's pose; two mark tables below the frame (A: a word per weight, B: one per IK
//       record) zeroed; the node calls' record at the frame (the object, the pose / motion handles, the skeleton, the
//       root's quaternion from c +0x13c, its matrix and inverse from c +0x470 / +0x40, a2 x -1); per IK set record (12
//       bytes) GetSkeletonFocusNode and the record's callback(frame), then the node's mark; the unmarked IK records reset;
//       each unmarked weight > 0 with a rate != 0 blends the pose quaternion (negated on a negative dot) to the target by
//       the weight, normalised, and the weight drops by the step / rate (not below 0); then manager_sub_010C32E8(a0).
//
// Host data: the character and the frame are C++ views (host pointers into the game's memory block); the vector math is
// host code with the PS2's operations in the PS2's order (host_kit.h): the bits are the PS2's.
//
// What stays guest-shaped, and why:
//   - the frame (0x180 bytes below sp) and the mark tables below it: the IK records' callbacks get the frame (unknown
//     functions: jalr through the records), so every slot is written as the MIPS writes it, and the slots it re-reads
//     after a call (the node, the counts, the tables) are read back from memory;
//   - the registers: the callbacks are unknown functions, and VU0 registers live across calls in this game (nb_abi:
//     "the VU0 registers do live over calls"), so at every call every general register (128 bits), f0 / f1 / f2 / f12 /
//     f20, VU0 vf4-vf17 / vf24-vf26 / vf28 / vf29 and ACC are as the old body left them (the lanes it did not write
//     carried over from the thread). Not written (read by nothing: tools/nb32kit/cfc1scan.py, no code reads the FPU /
//     VU0 flags; Q is read only after a vdiv / vsqrt / vrsqrt writes it): fcr31, Q, the VU0 status.
// Proof: tools/nb35_ikquat_check.py (the old body against this, docs/decomp_nb35.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace ik_quat
{
    using namespace host_kit;

    constexpr uint32_t kPost = 0x010C32E8u;         // manager_sub_010C32E8
    constexpr uint32_t kMotionMatrix = 0x010B1D60u; // GetMotionMatrix
    constexpr uint32_t kFocusNode = 0x01100BD8u;    // GetSkeletonFocusNode
    constexpr uint32_t kRetMatrix = 0x010BBB90u, kRetFocus = 0x010BBE48u, kRetCallback = 0x010BBE60u, kRetPost = 0x010BC198u;
    constexpr uint32_t kMinusOne = 0xBF800000u;

    // The character (object + 0x90): the fields this uses (the qwords +0x40 / +0x460 / +0x470 are read as lq does).
    struct Chara
    {
        uint8_t pad000[0x13C];
        uint32_t rootRot;  // +0x13c the root quaternion's address
        uint8_t pad140[0x14];
        uint32_t quats;    // +0x154
        uint32_t mats;     // +0x158
        uint8_t pad15c[0x18C];
        uint32_t pose;     // +0x2e8 the pose quaternions
        uint8_t pad2ec[0x24];
        uint32_t layoutMats;  // +0x310
        uint32_t layoutQuats; // +0x314
        uint8_t pad318[4];
        uint32_t ikNodes;  // +0x31c the IK node records (0xd0 bytes each)
        uint32_t weights;  // +0x320
        uint32_t rates;    // +0x324
        uint32_t targets;  // +0x328
        uint8_t pad32c[0x18];
        uint32_t usedMats;  // +0x344
        uint32_t usedQuats; // +0x348
        uint8_t pad34c[0xC];
        uint32_t skel;     // +0x358 (+4 the weights' count, +0x20 the IK records')
        uint8_t pad35c[0x1D0];
        uint8_t ikOn;      // +0x52c
        uint8_t pad52d[6];
        uint8_t matsMade;  // +0x533
    };
    static_assert(offsetof(Chara, rootRot) == 0x13C && offsetof(Chara, quats) == 0x154 && offsetof(Chara, pose) == 0x2E8 &&
                      offsetof(Chara, layoutMats) == 0x310 && offsetof(Chara, ikNodes) == 0x31C && offsetof(Chara, targets) == 0x328 &&
                      offsetof(Chara, usedMats) == 0x344 && offsetof(Chara, skel) == 0x358 && offsetof(Chara, ikOn) == 0x52C &&
                      offsetof(Chara, matsMade) == 0x533,
                  "chara");

    // An IK node record (0xd0 bytes): +0x40 its rest pose, +0xa0 its quaternion, +0xb0.. its state.
    struct IkNode
    {
        uint8_t pad00[0x40];
        V rest; // +0x40
        uint8_t pad50[0x50];
        V rot;  // +0xa0
        float b0, b4, b8, bc;
        uint32_t c0;
        uint8_t c4, c5;
        uint8_t padc6[0xA];
        // the flags as the code resets them (its order: +0xc4, +0xb0, +0xb8, +0xb4, +0xc5, +0xbc, +0xc0)
        void reset()
        {
            c4 = 0u;
            b0 = 0.0f;
            b8 = 1.0f;
            b4 = 0.0f;
            c5 = 0u;
            bc = 100.0f;
            c0 = 0u;
        }
    };
    static_assert(sizeof(IkNode) == 0xD0 && offsetof(IkNode, rest) == 0x40 && offsetof(IkNode, rot) == 0xA0 && offsetof(IkNode, c4) == 0xC4, "node");

    // The IK step's frame (fp = sp - 0x180): +0.. the node calls' record, +0xe0.. the step's own slots, +0x120.. the saves.
    struct Frame
    {
        uint32_t obj, pose, mats, quats, skel; // +0 .. +0x10
        uint32_t node;                         // +0x14 the focus node
        uint32_t data;                         // +0x18 the IK record's data
        uint32_t pad1c;
        V rootRot;     // +0x20
        V rows[3];     // +0x30 the root's matrix
        V pos;         // +0x60
        V inv[4];      // +0x70 its inverse
        uint32_t arg;  // +0xb0 a2
        uint32_t rootPos, scale, padbc; // +0xb4 c + 0x40, +0xb8 c + 0x90
        V argNeg;      // +0xc0 a2's vector x -1
        V quat;        // +0xd0 the pose quaternion being blended
        uint32_t self;     // +0xe0 the object
        uint32_t nWeights; // +0xe4
        uint32_t callSp;   // +0xe8
        uint32_t marksA;   // +0xec
        uint32_t dot;      // +0xf0
        uint8_t padf4[0x2C];
        uint64_t s[8]; // +0x120 s0 .. +0x158 s7
        uint64_t fp;   // +0x160
        uint64_t ra;   // +0x168
        uint32_t f20;  // +0x170
        uint32_t pad174[3];
    };
    static_assert(sizeof(Frame) == 0x180 && offsetof(Frame, rootRot) == 0x20 && offsetof(Frame, inv) == 0x70 &&
                      offsetof(Frame, argNeg) == 0xC0 && offsetof(Frame, self) == 0xE0 && offsetof(Frame, dot) == 0xF0 &&
                      offsetof(Frame, s) == 0x120 && offsetof(Frame, f20) == 0x170,
                  "frame");

    inline V shuf0321(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 3, 2, 1)); }
    inline V lowWord(V v, uint64_t low) // a GPR's 128 bits with its low 64 replaced
    {
        __m128i i = _mm_castps_si128(v);
        std::memcpy(&i, &low, 8);
        return _mm_castsi128_ps(i);
    }
    inline uint32_t laneX(V v) { return static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(v))); }
    // x = x + y + z + w, the other lanes kept (vaddy.x / vaddz.x / vaddw.x)
    inline V sumX(V v)
    {
        v = sel<1>(v, vaddK<1, 1>(v, bc<1>(v)));
        v = sel<1>(v, vaddK<1, 1>(v, bc<2>(v)));
        return sel<1>(v, vaddK<1, 1>(v, bc<3>(v)));
    }

    // The no-IK path: the records' and weights' resets, then manager_sub_010C32E8.
    __attribute__((always_inline)) inline void resetPath(const Thread t, const Block g, uint32_t obj, uint32_t c)
    {
        Chara *const ch = g.p<Chara>(c);
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31);
        const float f12 = t.f(12);
        // the records' flags ((uint32) count times: a negative count runs 2^32 - |count| times, as the code does)
        if (const uint32_t skel = ch->skel; skel != 0u)
        {
            uint32_t n = g.word(skel + 0x20u);
            if (n != 0u)
            {
                t.setF(1, 1.0f);
                t.setF(0, 100.0f);
                for (IkNode *rec = g.p<IkNode>(ch->ikNodes); n != 0u; --n, ++rec)
                    rec->reset();
            }
        }
        // the records' rest pose and unit quaternion (c re-read from the object's type)
        {
            const uint8_t type = g.byte(obj + 8u);
            const uint32_t c2 = type == 9u || type == 0x16u ? obj + 0x90u : 0u;
            Chara *const ch2 = g.p<Chara>(c2);
            int32_t n = static_cast<int32_t>(g.word(ch2->skel + 0x20u));
            if (n > 0)
            {
                const uint32_t unit = t.linked(0x010BC114u, 0x010BC11Cu);
                for (uint32_t off = 0u; n != 0; --n, off += 0xD0u)
                {
                    IkNode *const rec = g.p<IkNode>(ch2->ikNodes + off);
                    rec->rest = g.q(c2 + 0x460u);
                    rec->rot = g.q(unit);
                }
            }
        }
        // the weights and rates
        if (const uint32_t skel = ch->skel; skel != 0u)
        {
            const int32_t n = static_cast<int32_t>(g.word(skel + 4u));
            for (int32_t i = 0; i < n; ++i)
            {
                g.p<uint32_t>(ch->weights)[i] = 0u;
                g.p<uint32_t>(ch->rates)[i] = 0u;
            }
        }
        // manager_sub_010C32E8(a0) with f20 = f12, as the code has it there
        const float f20 = t.f(20);
        t.setF(20, f12);
        t.set(4, obj);
        t.call(kPost, kRetPost, sp0 - 0x180u);
        t.setF(20, f20);
        t.set(29, sp0);
        t.set(31, ra0);
        t.c->pc = t.get32(31);
    }

    // The IK step (records: the IK set's 12-byte records, slot: the motion slot's handle).
    __attribute__((noinline)) void ikStep(const Thread t, const Block g, uint32_t obj, uint32_t c, uint32_t records, uint32_t slot)
    {
        Chara *const ch = g.p<Chara>(c);
        uint32_t count = 0u; // the IK set's record count (the table's +0xc)
        {
            const uint32_t off = g.word(slot) & 0x3FFFFu;
            const uint32_t tbl = off != 0u ? g.word(slot - off) : 0u;
            if (tbl != 0u && tbl != g.word(t.linked(0x010BBB50u, 0x010BBB54u)))
                count = g.word(tbl + 0xCu);
        }
        const uint32_t sp0 = t.get32(29), fp = sp0 - 0x180u;
        Frame *const fr = g.p<Frame>(fp);
        const uint32_t arg = t.get32(6);
        const bool noArg = t.get(7) == 0u;
        // the prologue's saves
        fr->fp = t.get(30);
        fr->s[1] = t.get(17);
        fr->s[2] = t.get(18);
        fr->s[6] = t.get(22);
        fr->f20 = bits(t.f(20));
        fr->s[0] = t.get(16);
        fr->s[3] = t.get(19);
        fr->s[4] = t.get(20);
        fr->s[5] = t.get(21);
        fr->s[7] = t.get(23);
        fr->ra = t.get(31);
        fr->self = obj;
        const float step = t.f(12); // f20 from here on (callee-saved: the callees keep it)
        t.setF(20, step);

        // GetMotionMatrix(+0x158, +0x154, +0x358, +0x2e8, c + 0x40, c + 0x90) into the pose
        t.set(4, ch->mats);
        t.set(5, ch->quats);
        t.set(6, ch->skel);
        t.set(7, ch->pose);
        t.set(8, c + 0x40u);
        t.set(9, c + 0x90u);
        t.call(kMotionMatrix, kRetMatrix, fp);
        if (noArg)
        {
            const uint32_t a = ch->mats, b = ch->quats;
            ch->usedMats = a;
            ch->usedQuats = b;
            ch->matsMade = 1u;
        }
        else
        {
            const uint32_t a = ch->layoutMats, b = ch->layoutQuats;
            ch->usedMats = a;
            ch->usedQuats = b;
            ch->matsMade = 0u;
        }

        // the two mark tables (A: a word per weight, B: one per IK record; B's end is the node calls' sp), zeroed
        const uint32_t skel = ch->skel;
        fr->callSp = fp;
        fr->nWeights = g.word(skel + 4u);
        const uint32_t sizeA = (((fr->nWeights << 2) + 15u) >> 4) << 4;
        const uint32_t nRecords = g.word(skel + 0x20u);
        fr->marksA = fp - sizeA;
        const uint32_t callSp = fp - sizeA - ((((nRecords << 2) + 15u) >> 4) << 4);
        if (const int32_t n = static_cast<int32_t>(fr->nWeights); n > 0)
        {
            uint32_t p = fr->marksA;
            for (int32_t k = n; k != 0; --k, p += 4u)
                g.word(p, 0u);
        }
        if (static_cast<int32_t>(nRecords) > 0)
            for (uint32_t k = 0; k < nRecords; ++k)
                g.word(callSp + 4u * k, 0u);

        // the node calls' record
        fr->obj = fr->self;
        fr->pose = ch->pose;
        fr->mats = ch->mats;
        fr->quats = ch->quats;
        const uint32_t skel2 = ch->skel;
        fr->scale = c + 0x90u;
        fr->skel = skel2;
        fr->rootPos = c + 0x40u;
        fr->arg = arg;

        // the root's quaternion from c +0x13c's (vf4-vf7)
        const V k = unitW();
        V v4 = g.q(ch->rootRot);
        V v5 = vmul(v4, v4);
        V v6 = shuf0321(v4);
        const V v7 = vmul(v6, v4);
        v6 = sel<4>(v6, vaddK<1, 1>(k, bc<1>(v7)));
        v6 = sel<4>(v6, vsubK<1, 1>(v6, bc<3>(v7)));
        v6 = sel<2>(v6, vsubK<1, 1>(k, bc<0>(v5)));
        v6 = sel<2>(v6, vsubK<1, 1>(v6, bc<2>(v5)));
        v6 = sel<1>(v6, vaddK<1, 1>(v7, bc<2>(v7)));
        v6 = sel<8>(v6, vsubK<1, 1>(k, k));
        v5 = sel<8>(v5, vaddK<1, 1>(k, k));
        v6 = sel<7>(v6, vmulK<1, 1>(v6, bc<3>(v5)));
        v6 = sel<2>(v6, vaddK<1, 1>(v6, bc<3>(k)));
        fr->rootRot = v6;
        t.setF(0, fromBits(kMinusOne));
        // a2's vector x -1 (vf6: v1's upper half under -1.0)
        v5 = g.q(arg);
        v6 = lowWord(t.vec(3), sx(kMinusOne));
        v5 = sel<7>(v5, vmul(v5, bc<0>(v6)));
        fr->argNeg = v5;

        // the root's matrix from c +0x470's quaternion (vf10-vf17) and c +0x40's position, then fp+0x60 = that x a2 x -1
        V v12 = sel<7>(t.vf(12), vaddK<1, 1>(k, bc<3>(k)));
        V v11 = g.q(c + 0x470u);
        V v14 = sel<8>(t.vf(14), shuf0321(k));
        V v15 = sel<8>(t.vf(15), shuf0321(k));
        V v16 = sel<8>(t.vf(16), shuf0321(k));
        V acc = sel<7>(t.c->vu0_acc, vmulK<0, 1>(yzx(v11), zxy(v12)));
        v11 = sel<7>(v11, vaddK<1, 1>(acc, vmulK<1, 1>(k, k)));
        V v10 = sel<7>(t.vf(10), vaddK<1, 1>(acc, vmulK<1, 1>(v11, v12)));
        const V v13 = sel<7>(t.vf(13), vmulK<1, 1>(v11, v10));
        acc = sel<7>(acc, vmulK<1, 1>(yzx(v11), zxy(v10)));
        v15 = sel<7>(v15, vaddK<1, 1>(acc, vmulK<1, 0>(v10, bc<3>(v11))));
        v16 = sel<7>(v16, vsubK<1, 1>(acc, vmulK<1, 0>(v10, bc<3>(v11))));
        acc = sel<7>(acc, vmulK<1, 1>(yzx(v13), zxy(v12)));
        V v17 = sel<7>(t.vf(17), vaddK<1, 1>(acc, vmulK<1, 1>(v13, v12)));
        acc = sel<7>(acc, vmulK<1, 1>(yzx(v15), zxy(v12)));
        v15 = sel<7>(v15, vaddK<1, 1>(acc, vmulK<1, 1>(k, k)));
        v14 = sel<7>(v14, vsubK<1, 1>(v12, v17));
        v17 = sel<6>(v17, v14);
        v14 = sel<2>(v14, v16);
        v16 = sel<2>(v16, v15);
        v15 = sel<2>(v15, v17);
        v14 = sel<4>(v14, v15);
        v15 = sel<4>(v15, v16);
        v16 = sel<4>(v16, v17);
        fr->rows[0] = v14;
        fr->rows[1] = v15;
        fr->rows[2] = v16;
        v4 = sel<8>(g.q(c + 0x40u), k);
        fr->pos = v4;
        const V v8 = fr->argNeg;
        v14 = fr->rows[0];
        v15 = fr->rows[1];
        v16 = fr->rows[2];
        v17 = fr->pos;
        acc = vmul(v14, bc<0>(v8));
        acc = vaddK<1, 1>(acc, vmul(v15, bc<1>(v8)));
        acc = vaddK<1, 1>(acc, vmul(v16, bc<2>(v8)));
        v10 = vaddK<1, 1>(acc, vmul(v17, bc<3>(v8)));
        fr->pos = v10;

        // its inverse: the rotation transposed (t0-t7 as the code leaves them), the position through it negated
        V v24 = fr->pos;
        V v25 = sel<1>(t.vf(25), vsubK<1, 1>(k, bc<3>(k)));
        V v28 = sel<7>(t.vf(28), vmulK<0, 1>(v24, bc<0>(v25)));
        v28 = sel<8>(v28, vsub(v28, v28));
        {
            const __m128i r8 = _mm_castps_si128(fr->rows[0]), r9 = _mm_castps_si128(fr->rows[1]), r10 = _mm_castps_si128(fr->rows[2]);
            const __m128i r11 = _mm_castps_si128(k);
            const __m128i r12 = _mm_unpacklo_epi32(r8, r9), r13 = _mm_unpackhi_epi32(r8, r9);
            const __m128i r14 = _mm_unpacklo_epi32(r10, r11), r15 = _mm_unpackhi_epi32(r10, r11);
            const __m128i c0 = _mm_unpacklo_epi64(r12, r14), c1 = _mm_unpackhi_epi64(r12, r14);
            const __m128i c2 = _mm_unpacklo_epi64(r13, r15), c3 = _mm_unpackhi_epi64(r13, r15);
            t.setQ(8, _mm_castsi128_ps(c0));
            t.setQ(9, _mm_castsi128_ps(c1));
            t.setQ(10, _mm_castsi128_ps(c2));
            t.setQ(11, _mm_castsi128_ps(c3));
            t.setQ(12, _mm_castsi128_ps(r12));
            t.setQ(13, _mm_castsi128_ps(r13));
            t.setQ(14, _mm_castsi128_ps(r14));
            t.setQ(15, _mm_castsi128_ps(r15));
            v24 = _mm_castsi128_ps(c0);
            v25 = _mm_castsi128_ps(c1);
        }
        const V v26 = t.vec(10);
        acc = vmulK<0, 1>(v24, bc<0>(v28));
        acc = vaddK<1, 1>(acc, vmulK<0, 1>(v25, bc<1>(v28)));
        acc = vaddK<1, 1>(acc, vmulK<0, 1>(v26, bc<2>(v28)));
        V v29 = vaddK<1, 1>(acc, vmulK<1, 1>(k, bc<3>(v28)));
        v29 = sel<8>(v29, vsubK<1, 1>(v29, v29));
        v29 = sel<8>(v29, vaddK<1, 1>(v29, k));
        fr->inv[0] = v24;
        fr->inv[1] = v25;
        fr->inv[2] = v26;
        fr->inv[3] = v29;
        t.set(2, fp + 0xC0u);
        // the VU0 registers as the code leaves them (the callbacks are unknown functions)
        t.vf(4) = v4;
        t.vf(5) = v5;
        t.vf(6) = v6;
        t.vf(7) = v7;
        t.vf(8) = v8;
        t.vf(10) = v10;
        t.vf(11) = v11;
        t.vf(12) = v12;
        t.vf(13) = v13;
        t.vf(14) = v14;
        t.vf(15) = v15;
        t.vf(16) = v16;
        t.vf(17) = v17;
        t.vf(24) = v24;
        t.vf(25) = v25;
        t.vf(26) = v26;
        t.vf(28) = v28;
        t.vf(29) = v29;
        t.c->vu0_acc = acc;

        // per IK record: its focus node, the record's data, its callback(frame); then the node's mark (B for a positive
        // node with bit 16, else A). (uint32) count times, as the code does.
        uint32_t rec = records;
        for (uint32_t n = count; n != 0u; --n)
        {
            const uint32_t callback = g.word(rec + 4u);
            t.set(4, rec);
            t.call(kFocusNode, kRetFocus, callSp);
            fr->node = t.get32(2);
            fr->data = rec + 8u;
            rec += 12u;
            t.set(4, fp);
            t.call(callback, kRetCallback, callSp);
            const uint32_t node = fr->node;
            uint32_t at = fr->marksA + (node << 2);
            if (static_cast<int32_t>(node) > 0 && (node & 0x10000u) != 0u)
                at = callSp + ((node & 0xFFFEFFFFu) << 2);
            g.word(at, 1u);
            t.set(3, node);
            t.set(2, ~0u);
        }

        // the IK records no node marked: the rest pose (c +0x460), the unit quaternion, the flags as the no-IK path
        if (static_cast<int32_t>(nRecords) > 0)
        {
            const uint32_t unit = t.linked(0x010BBEACu, 0x010BBEC0u);
            t.setF(1, 1.0f);
            t.setF(0, 100.0f);
            uint32_t mark = callSp;
            for (uint32_t n = nRecords, off = 0u; n != 0u; --n, off += 0xD0u)
            {
                const uint32_t m = g.word(mark);
                mark += 4u;
                t.set(2, m);
                if (m != 0u)
                    continue;
                IkNode *const recA = g.p<IkNode>(ch->ikNodes + off);
                t.setQ(3, g.q(c + 0x460u));
                recA->rest = t.vec(3);
                t.setQ(2, g.q(unit));
                recA->rot = t.vec(2);
                g.p<IkNode>(off + ch->ikNodes)->reset();
            }
        }

        // each weight no node marked with w > 0 and a rate r != 0: the pose quaternion (negated on a negative dot with the
        // target) blended to the target by w, normalised; then w -= step / r, not below 0.
        if (static_cast<int32_t>(fr->nWeights) > 0)
        {
            t.set64(12, sx(kMinusOne));
            uint32_t marks = fr->marksA;
            for (int32_t i = 0;;)
            {
                const uint32_t t2 = static_cast<uint32_t>(i) << 2;
                const uint32_t t3 = ch->weights + t2;
                if (g.word(marks + t2) == 0u)
                {
                    const float w = g.flt(t3);
                    t.setF(1, w);
                    t.setF(2, 0.0f);
                    if (lt(0.0f, w))
                    {
                        const float rate = g.flt(ch->rates + t2);
                        t.setF(0, rate);
                        if (!eq(rate, 0.0f))
                        {
                            const uint32_t a3 = static_cast<uint32_t>(i) << 4;
                            const uint32_t pose = ch->pose, targets = ch->targets;
                            t.setF(0, w);
                            const uint32_t a2 = a3 + pose, a1 = fp + 0xD0u, a0 = a3 + targets;
                            t.setQ(3, g.q(a2));
                            fr->quat = t.vec(3);
                            V d = vmul(g.q(a0), fr->quat);
                            d = sumX(d);
                            t.setQ(2, d);
                            const uint32_t dot = laneX(d);
                            t.setF(1, fromBits(dot));
                            fr->dot = dot;
                            t.set(2, fr->dot);
                            V n5, n6;
                            if (static_cast<int32_t>(t.get32(2)) < 0)
                            {
                                n6 = t.vec(12);
                                n5 = vmul(fr->quat, bc<0>(n6));
                                fr->quat = n5;
                            }
                            t.set(8, bits(w));
                            const V n7 = t.vec(8);
                            n5 = g.q(a0);
                            n6 = fr->quat;
                            const V n8 = sel<8>(t.vf(8), vsubK<1, 0>(k, bc<0>(n7)));
                            const V nacc = vmul(n5, bc<0>(n7));
                            const V n9 = vaddK<1, 1>(nacc, vmulK<0, 1>(n6, bc<3>(n8)));
                            g.q(a2, n9);
                            const uint32_t q = ch->pose + a3;
                            t.set(2, q);
                            const V n14 = g.q(q);
                            const V n15 = sumX(vmul(n14, n14));
                            const float r = vuRsqrt(1.0f, lx(n15));
                            const V out = vmul(n14, splat(r));
                            g.q(q, out);
                            t.vf(5) = n5;
                            t.vf(6) = n6;
                            t.vf(7) = n7;
                            t.vf(8) = n8;
                            t.vf(9) = n9;
                            t.vf(14) = n14;
                            t.vf(15) = out;
                            t.c->vu0_acc = nacc;
                            float left = g.flt(t3);
                            left = fsub(left, fdiv(step, g.flt(t2 + ch->rates)));
                            t.setF(1, left);
                            t.setF(0, left);
                            g.flt(t3, left);
                            const float kept = le(0.0f, left) ? left : 0.0f;
                            t.setF(0, kept);
                            g.flt(t3, kept);
                        }
                    }
                }
                t.set(3, fr->nWeights);
                ++i;
                const bool more = static_cast<int64_t>(i) < static_cast<int64_t>(t.get(3));
                t.set64(2, more ? 1u : 0u);
                if (!more)
                    break;
                marks = fr->marksA;
            }
        }
        else
            t.set(3, fr->nWeights);

        // manager_sub_010C32E8(the object) at the sp kept at fp +0xe8; the epilogue
        t.set(4, fr->self);
        t.call(kPost, kRetPost, fr->callSp);
        for (int i = 0; i < 8; ++i)
            t.set64(16 + i, fr->s[i]);
        t.set64(30, fr->fp);
        t.set64(31, fr->ra);
        t.setF(20, fromBits(fr->f20));
        t.set(29, fp + 0x180u);
        t.c->pc = t.get32(31);
    }

    void calcNodeQuaternionWithIK(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t obj = t.get32(4), slot = t.get32(5) + 0x30u;
        const uint8_t type = g.byte(obj + 8u);
        const uint32_t chara = type == 9u || type == 0x16u ? obj + 0x90u : 0u;
        // the IK set: the handle's table +0x10 (none for no table or the empty one)
        uint32_t ik = 0u;
        {
            const uint32_t off = g.word(slot) & 0x3FFFFu;
            const uint32_t tbl = off != 0u ? g.word(slot - off) : 0u;
            if (tbl != 0u && tbl != g.word(t.linked(0x010BBAF8u, 0x010BBAFCu)))
                ik = g.word(tbl + 0x10u);
        }
        if (ik != 0u && g.p<Chara>(chara)->ikOn != 0u)
            ikStep(t, g, obj, chara, ik, slot);
        else
            resetPath(t, g, obj, chara);
    }
} // namespace ik_quat

SOTC_DECOMP_FUNCTION(0x010BBA60u, CalcNodeQuaternionWithIK, ik_quat::calcNodeQuaternionWithIK);
