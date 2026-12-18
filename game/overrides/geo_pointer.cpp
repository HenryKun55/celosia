// Round NB38 (docs/decomp_nb38.md): the geometry pointers' getters and the quaternion + position helpers they share, as host
// C++ on the game's records. It replaces decomp_cam126.cpp (rounds 126 / NB12: the bodies on the thread's context; D1 / D2 / D3:
// the switch layers and their cores; all deleted).
//
//   A geometry pointer names a point on something (+0 / +4 two words: a quaternion + position frame, or an object and its node;
//   +8 / +0xc two floats; +0x10 / +0x20 two qwords; +0x30 the kind). Each getter reads the kind's word of its jump table in
//   the manager's data (live, as the code does) and does that case:
//   pos (GetGeometryPointerPosition, 0x1131d80): the position, w 1.0, f0 1.0.
//   quat (GetGeometryPointerQuaternion, 0x1132098): the rotation (a kind of 11 or more: nothing).
//   quatPos (GetGeometryPointerQuatPos, 0x1132270): both (a kind of 11 or more: iosJumpRecoverPoint).
//   The copy / frame / character-node kinds are host code; the node's frame is manager_sub_010AC4A0's (node_quat_pos.cpp: its
//   direct core when its slots hold what it stands for, else the guest call); the other kinds (collision surfaces, wind,
//   layouts) call the original's callee at its jal.
//   matFromQuatPos (GetMatrixFromQuatPos, 0x1135720): the matrix of a quaternion + position (v0 the position's address).
//   exchangeLW (ExchangeLWQuaternion, 0x11357a8): a quaternion then a half turn about the relocated axis (f0 its w).
//   motionNodeQP (GetMotionNodeQuaternionPos, 0x10b6428): a node's frame (manager_sub_010AC4A0), then exchangeLW on it.
//   ccNode (GetCharacterClassNodeQuaternionPos, 0x10c1580): a node's quaternion / position pointers (the class's arrays, or the
//   motion matrix's, made first by GetMotionMatrix when the class's +0x533 says not yet).
//
// Host data: the pointer record, the character class and the outputs are C++ views; the math is plain float NEON in the
// order round 126 wrote it (the frame rows, the matrix x vector, the quaternion product of the boot ELF's VU0 sequence).
//
// What stays guest-shaped, and why (the callees are guest functions):
//   - at each guest call: the callee's argument registers (and f12 / f13) as the code sets them, ra = the site + 8, sp the
//     code's frame; s0-s7 / gp / fp / sp / ra put back after it as the original's epilogue leaves them (some callees leave
//     them changed); the jal sites read live (relocated code);
//   - the node frame's two qwords in the code's frame (the guest call writes them there; the core writes them there too);
//   - v0 / v1 after the node core: the registers the guest call would leave (a host Slot reads v0 / v1 after a call).
// Not written (nb_abi: no caller reads them): $at, a0-t1 after the node core, GetMotionNodeQuaternionPos's a0 / a1 at the exit.
// Memory at any address: main RAM directly, anything else through the runtime's slow paths (as the code's loads and stores go).
// Proof: tools/nb38_geoptr_check.py (the old bodies against these, docs/decomp_nb38.md).
#include "host_kit.h"

#include "geo_pointer.h"
#include "runtime/ps2_memory.h"

#include <arm_neon.h>

namespace node_quat_pos // node_quat_pos.cpp (round NB37)
{
    bool coreReady(const PS2Runtime *runtime);
    int corePath(uint8_t *block, uint32_t q, uint32_t p, uint64_t third, uint64_t object, uint64_t node, uint64_t t1, uint32_t sp, uint32_t &cls);
    void core(uint8_t *block, int path, uint32_t sp, uint32_t q, uint64_t p64, uint64_t third, uint64_t object, uint32_t cls, uint64_t node,
              uint64_t t1, __m128 vec[2], uint64_t gpr[5]);
}

namespace geo_pointer
{
    using namespace host_kit;
    using Q = float32x4_t;

    // ---- the functions and their data ------------------------------------------------------------------------------------
    constexpr uint32_t kNodeQuatPos = 0x010AC4A0u, kGetMotionMatrix = 0x010B1D60u;
    constexpr uint32_t kSinTable = 0x00202EC0u; // iosGetTableSin / Cos's quarter wave
    constexpr uint32_t kPosTable = 0x011955C0u, kQuatTable = 0x011955F0u, kQuatPosTable = 0x01195640u;

    // ---- memory at any guest address ---------------------------------------------------------------------------------------
    inline bool okAddr(uint32_t a) { return a >= 0x1000u && a < PS2_RAM_SIZE - 0x40u; }
    struct Mem
    {
        uint8_t *base;
        R5900Context *c;
        PS2Runtime *rt;
        uint8_t *p(uint32_t a) const { return base + (a & kMask); }
        uint32_t word(uint32_t a) const
        {
            if (PS2_EXPECT(okAddr(a), 1))
            {
                uint32_t v;
                std::memcpy(&v, p(a), 4);
                return v;
            }
            return ps2_guest_mem::read32(base, c, rt, a);
        }
        void word(uint32_t a, uint32_t v) const
        {
            if (PS2_EXPECT(okAddr(a), 1))
                std::memcpy(p(a), &v, 4);
            else
                ps2_guest_mem::write32(base, c, rt, a, v);
        }
        float flt(uint32_t a) const { return fromBits(word(a)); }
        void flt(uint32_t a, float f) const { word(a, bits(f)); }
        uint8_t byte(uint32_t a) const { return PS2_EXPECT(okAddr(a), 1) ? *p(a) : ps2_guest_mem::read8(base, c, rt, a); }
        void byte(uint32_t a, uint8_t v) const
        {
            if (PS2_EXPECT(okAddr(a), 1))
                *p(a) = v;
            else
                ps2_guest_mem::write8(base, c, rt, a, v);
        }
        // a qword as lqc2 / sqc2 address it (aligned down)
        Q q(uint32_t a) const
        {
            if (PS2_EXPECT(okAddr(a), 1))
                return vld1q_f32(reinterpret_cast<const float *>(p(a & ~0xFu)));
            const __m128i v = ps2_guest_mem::read128(base, c, rt, a & ~0xFu);
            Q r;
            std::memcpy(&r, &v, 16);
            return r;
        }
        void q(uint32_t a, Q v) const
        {
            if (PS2_EXPECT(okAddr(a), 1))
                return vst1q_f32(reinterpret_cast<float *>(p(a & ~0xFu)), v);
            __m128i w;
            std::memcpy(&w, &v, 16);
            ps2_guest_mem::write128(base, c, rt, a & ~0xFu, w);
        }
        void copy(uint32_t to, uint32_t from) const { q(to, q(from)); }
    };
    // every address masked into main RAM: the getters' host kinds when the pointer and the out are in main RAM (as rounds
    // D2 / D3 read them, the pointers read from the record included), posRun
    struct Direct
    {
        uint8_t *base;
        uint8_t *p(uint32_t a) const { return base + (a & kMask); }
        uint32_t word(uint32_t a) const
        {
            uint32_t v;
            std::memcpy(&v, p(a), 4);
            return v;
        }
        float flt(uint32_t a) const { return fromBits(word(a)); }
        void flt(uint32_t a, float f) const
        {
            const uint32_t v = bits(f);
            std::memcpy(p(a), &v, 4);
        }
        Q q(uint32_t a) const { return vld1q_f32(reinterpret_cast<const float *>(p(a & ~0xFu))); }
        void q(uint32_t a, Q v) const { vst1q_f32(reinterpret_cast<float *>(p(a & ~0xFu)), v); }
        void copy(uint32_t to, uint32_t from) const { q(to, q(from)); }
    };

    // ---- quaternion / frame math (x, y, z, w) ------------------------------------------------------------------------------
    // The boot ELF's quaternion product of (a, b): xyz = b.xyz a.w + a.xyz b.w + b.xyz x a.xyz, w = a.w b.w - a.xyz . b.xyz.
    inline Q quatProduct(Q a, Q b)
    {
        float av[4], bv[4];
        vst1q_f32(av, a);
        vst1q_f32(bv, b);
        const float r[4] = {bv[0] * av[3] + av[0] * bv[3] + (bv[1] * av[2] - bv[2] * av[1]),
                            bv[1] * av[3] + av[1] * bv[3] + (bv[2] * av[0] - bv[0] * av[2]),
                            bv[2] * av[3] + av[2] * bv[3] + (bv[0] * av[1] - bv[1] * av[0]),
                            av[3] * bv[3] - (av[0] * bv[0] + av[1] * bv[1] + av[2] * bv[2])};
        return vld1q_f32(r);
    }
    // The frame of quaternion q at pos: r0 = (1-2(y2+z2), 2xy-2zw, 2xz+2yw, 0), r1 = (2xy+2zw, 1-2(x2+z2), 2yz-2xw, 0),
    // r2 = (2xz-2yw, 2yz+2xw, 1-2(x2+y2), 0), r3 = (pos.xyz, 1).
    struct Frame
    {
        Q r[4];
    };
    inline Frame frameOf(Q q, Q pos)
    {
        float v[4];
        vst1q_f32(v, q);
        const float x = v[0], y = v[1], z = v[2], w = v[3];
        const float x2 = 2.0f * x, y2 = 2.0f * y, z2 = 2.0f * z;
        const float xx = x * x2, yy = y * y2, zz = z * z2, xy = x * y2, xz = x * z2, yz = y * z2, xw = w * x2, yw = w * y2, zw = w * z2;
        const float r0[4] = {1.0f - (yy + zz), xy - zw, xz + yw, 0.0f};
        const float r1[4] = {xy + zw, 1.0f - (xx + zz), yz - xw, 0.0f};
        const float r2[4] = {xz - yw, yz + xw, 1.0f - (xx + yy), 0.0f};
        Frame f;
        f.r[0] = vld1q_f32(r0);
        f.r[1] = vld1q_f32(r1);
        f.r[2] = vld1q_f32(r2);
        f.r[3] = vsetq_lane_f32(1.0f, pos, 3);
        return f;
    }
    // The rows as 16 floats: one out-of-line copy, for the typed callers too (typed_a9_ext.h, z2_lib.inc).
    __attribute__((noinline)) void frameRows(float32x4_t q, float32x4_t pos, float out[16])
    {
        const Frame f = frameOf(q, pos);
        for (int r = 0; r < 4; ++r)
            vst1q_f32(out + 4 * r, f.r[r]);
    }
    // r0 l.x + r1 l.y + r2 l.z + r3 l.w
    inline Q apply(const Frame &f, Q l)
    {
        Q o = vmulq_lane_f32(f.r[0], vget_low_f32(l), 0);
        o = vmlaq_lane_f32(o, f.r[1], vget_low_f32(l), 1);
        o = vmlaq_lane_f32(o, f.r[2], vget_high_f32(l), 0);
        return vmlaq_lane_f32(o, f.r[3], vget_high_f32(l), 1);
    }
    // SetQuaternionByAxisRotateVWithNoRegularize's quaternion: the axis times sin(angle / 2), w cos(angle / 2) (the table's wave).
    inline float tableWave(const Block &g, int32_t a)
    {
        if (a < 0)
            a = -a;
        bool negative = false;
        if (a >= 0x4000)
        {
            negative = true;
            a = 0x8000 - a;
        }
        const float f = g.flt(kSinTable + (static_cast<uint32_t>(a) << 2));
        return negative ? -f : f;
    }
    inline Q axisRotate(const Block &g, uint32_t angle, Q axis)
    {
        const uint32_t half = static_cast<uint32_t>(static_cast<int32_t>(angle << 16) >> 17);
        const float s = tableWave(g, static_cast<int32_t>((half << 16) + 0xC0000000u) >> 16);
        const float c = tableWave(g, static_cast<int32_t>(half << 16) >> 16);
        return vsetq_lane_f32(c, vmulq_n_f32(axis, s), 3);
    }

    // ---- the thread at a guest call ----------------------------------------------------------------------------------------
    // s0-s7, gp, fp, sp, ra around a guest call (some callees leave them as their callers' epilogues would restore them).
    struct Saved
    {
        uint64_t r[12];
        static constexpr int kRegs[12] = {16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31};
        explicit Saved(const Thread &t)
        {
            for (int k = 0; k < 12; ++k)
                r[k] = t.get(kRegs[k]);
        }
        void restore(const Thread &t) const
        {
            for (int k = 0; k < 12; ++k)
                t.set64(kRegs[k], r[k]);
        }
    };
    // the callee at the original's jal `site` (its target read there), returning to site + 8
    inline void callAt(const Thread &t, uint32_t site, uint32_t sp)
    {
        const Saved saved(t);
        t.call(t.jal(site), site + 8u, sp);
        saved.restore(t);
    }
    inline void setArgs(const Thread &t, uint32_t a0, uint32_t a1)
    {
        t.set(4, a0);
        t.set(5, a1);
    }

    // ---- a character node's frame (manager_sub_010AC4A0) ------------------------------------------------------------------
    // The direct core takes the call when the slots hold what it stands for and every address it touches is in main RAM.
    bool nodeOpen(const PS2Runtime *rt, const Block &g, uint32_t gp, uint32_t q, uint32_t p, uint32_t callSp, NodeCore &n)
    {
        if (!node_quat_pos::coreReady(rt))
            return false;
        n.object = sx(g.word(gp));
        n.node = sx(g.word(gp + 4u));
        n.path = node_quat_pos::corePath(g.base, q, p, 0u, n.object, n.node, 1u, callSp - 0x60u, n.cls);
        return n.path != 0;
    }
    // The core's effects (its frame 0x60 below the call's sp); vec: v0 / v1 as the call leaves them (in: as they were).
    inline void nodeCore(uint8_t *block, const NodeCore &n, uint32_t q, uint32_t p, uint32_t callSp, V vec[2])
    {
        uint64_t gpr[5];
        node_quat_pos::core(block, n.path, callSp - 0x60u, q, sx(p), 0u, n.object, n.cls, n.node, 1u, vec, gpr);
    }
    // The node's frame into q / p (the pointer's two words: the object and the node; a2 0, t1 1). direct: the caller's out and
    // pointer are in main RAM (the core may take it).
    // true: the core did it.
    // the guest call 010AC4A0(q, p, 0, *gp, *(gp + 4), 1) returning to ra (out of line: the cold side)
    __attribute__((noinline)) void nodeFrameCall(const Thread &t, uint32_t gp, uint32_t q, uint32_t p, uint32_t ra, uint32_t sp)
    {
        const Mem m{t.block, t.c, t.rt};
        setArgs(t, q, p);
        t.set64(6, 0u);
        t.set(7, m.word(gp));
        t.set(8, m.word(gp + 4u));
        t.set64(9, 1u);
        const Saved saved(t);
        t.call(kNodeQuatPos, ra, sp);
        saved.restore(t);
    }
    PS2_FORCE_INLINE bool nodeFrame(const Thread &t, bool direct, uint32_t gp, uint32_t q, uint32_t p, uint32_t ra, uint32_t sp)
    {
        const Block g{t.block};
        NodeCore n;
        if (direct && nodeOpen(t.rt, g, gp, q, p, sp, n))
        {
            V vec[2] = {t.vec(2), t.vec(3)};
            nodeCore(t.block, n, q, p, sp, vec);
            t.setQ(2, vec[0]);
            t.setQ(3, vec[1]);
            return true;
        }
        nodeFrameCall(t, gp, q, p, ra, sp);
        return false;
    }

    // ---- GetGeometryPointerPosition --------------------------------------------------------------------------------------
    // the jump table's labels
    constexpr uint32_t kPosCopy = 0x01131DC8u, kPosFrame20 = 0x01131DD8u, kPosFrame10 = 0x01131E90u, kPosNodeA = 0x01131FA8u,
                       kPosNodeB = 0x01131FD0u, kPosEnd = 0x0113206Cu;
    constexpr uint32_t kPosObjectNode = 0x01131F50u, kPosCollision = 0x01131F70u, kPosSurface = 0x01131F88u, kPosWind = 0x01132030u,
                       kPosLayout = 0x01132060u;

    // the position kind the host code does (the plan's k): 0 a copy of +0x10, 1 / 2 +0x20 / +0x10 in the frame (*+0, *+4), 3 +0x20
    // in a node's frame, -1 nothing but w; 9: a callee's kind
    inline int posKind(uint32_t label)
    {
        switch (label)
        {
        case kPosCopy: return 0;
        case kPosFrame20: return 1;
        case kPosFrame10: return 2;
        case kPosNodeA:
        case kPosNodeB: return 3;
        case kPosEnd: return -1;
        default: return 9;
        }
    }
    inline uint32_t posLabel(const Block &g, uint32_t kind) { return kind < 11u ? g.word(kPosTable + kind * 4u) : kPosEnd; }

    // The host kinds' writes (k from posKind; k 3: the node's frame first when t is given, posRun has put it there already).
    template <class M>
    PS2_FORCE_INLINE void posHost(const M &m, int k, uint32_t out, uint32_t gp, uint32_t sp, const Thread *t, bool direct)
    {
        switch (k)
        {
        case 0:
            m.copy(out, gp + 0x10u);
            break;
        case 1:
        case 2:
            m.q(out, apply(frameOf(m.q(m.word(gp)), m.q(m.word(gp + 4u))), m.q(gp + (k == 1 ? 0x20u : 0x10u))));
            break;
        case 3:
            if (t)
                nodeFrame(*t, direct, gp, sp + 0x80u, sp + 0x90u, 0x01131FC4u, sp);
            m.q(out, apply(frameOf(m.q(sp + 0x80u), m.q(sp + 0x90u)), m.q(gp + 0x20u)));
            break;
        default:
            break;
        }
    }

    // pos's other calls: a pointer or the out outside main RAM, or a callee's kind (out of line: the cold side)
    __attribute__((noinline)) void posSlow(const Thread &t, uint32_t out, uint32_t gp, uint32_t sp)
    {
        const Mem m{t.block, t.c, t.rt};
        const uint32_t label = posLabel(Block{t.block}, m.word(gp + 0x30u));
        const int k = posKind(label);
        if (k != 9)
            posHost(m, k, out, gp, sp, &t, false);
        else
            switch (label)
            {
            case kPosObjectNode: // kind 9: 0x1139768(out, *+0, *+4, 0), f12 +8
                t.setF(12, m.flt(gp + 8u));
                setArgs(t, out, m.word(gp));
                t.set64(7, 0u);
                t.set(6, m.word(gp + 4u));
                callAt(t, 0x01131F60u, sp);
                break;
            case kPosCollision: // kind 2: 0x1125460(out, gp, gp + 0x10)
                setArgs(t, out, gp);
                t.set(6, gp + 0x10u);
                callAt(t, 0x01131F78u, sp);
                break;
            case kPosSurface: // kinds 3, 5: 0x11252c0(out, gp), f12 +8, f13 +0xc
                setArgs(t, out, gp);
                t.setF(12, m.flt(gp + 8u));
                t.setF(13, m.flt(gp + 0xCu));
                callAt(t, 0x01131F94u, sp);
                break;
            case kPosWind: // kind 4: 0x1128108(out, gp), f12 +0xc, or 1 - it when +0x10 is set
            {
                const uint32_t flip = m.word(gp + 0x10u);
                float f12 = m.flt(gp + 0xCu);
                t.set(2, flip);
                if (flip != 0u)
                {
                    t.setF(0, 1.0f);
                    f12 = fsub(1.0f, f12);
                }
                t.setF(12, f12);
                setArgs(t, out, gp);
                callAt(t, 0x0113204Cu, sp);
                break;
            }
            case kPosLayout: // kind 10: 0x1128288(out, gp)
                setArgs(t, out, gp);
                callAt(t, 0x01132064u, sp);
                break;
            default:
                break;
            }
        m.flt(out + 0xCu, 1.0f);
        t.setF(0, 1.0f);
        t.c->pc = t.get32(31);
    }
    void pos(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint32_t out = t.get32(4), gp = t.get32(5), sp = t.get32(29) - 0x170u;
        if (PS2_EXPECT(okAddr(gp) && okAddr(out), 1))
        {
            const Direct d{block};
            const int k = posKind(posLabel(Block{block}, d.word(gp + 0x30u)));
            if (k != 9)
            {
                posHost(d, k, out, gp, sp, &t, true);
                d.flt(out + 0xCu, 1.0f);
                t.setF(0, 1.0f);
                c->pc = t.get32(31);
                return;
            }
        }
        posSlow(t, out, gp, sp);
    }

    // The node-free plan of GetGeometryPointerPosition for other natives (t2b_cloth.inc): 1 when the call is host code only
    // (both pointers in main RAM, a host kind, a node kind the core takes); 0 / -1 otherwise (the call then).
    int posPlan(const PS2Runtime *rt, uint8_t *block, uint32_t out, uint32_t gp, uint32_t sp0, int64_t plan[6])
    {
        if (!okAddr(gp) || !okAddr(out))
            return 0;
        const Block g{block};
        const int k = posKind(posLabel(g, g.word(gp + 0x30u)));
        if (k == 9)
            return 0;
        const uint32_t sp = sp0 - 0x170u;
        NodeCore n{};
        if (k == 3 && !nodeOpen(rt, g, gp, sp + 0x80u, sp + 0x90u, sp, n))
            return -1;
        plan[0] = k;
        plan[1] = n.path;
        plan[2] = n.cls;
        plan[3] = static_cast<int64_t>(n.object);
        plan[4] = static_cast<int64_t>(n.node);
        plan[5] = 0;
        return 1;
    }
    // ... and its writes (out's qword, w 1.0; the node's frame in the call's frame).
    void posRun(uint8_t *block, const int64_t plan[6], uint32_t out, uint32_t gp, uint32_t sp0)
    {
        const Direct m{block};
        const uint32_t sp = sp0 - 0x170u;
        const int k = static_cast<int>(plan[0]);
        if (k == 3)
        {
            const NodeCore n{static_cast<int>(plan[1]), static_cast<uint32_t>(plan[2]), static_cast<uint64_t>(plan[3]), static_cast<uint64_t>(plan[4])};
            V vec[2] = {_mm_setzero_ps(), _mm_setzero_ps()};
            nodeCore(block, n, sp + 0x80u, sp + 0x90u, sp, vec);
        }
        posHost(m, k, out, gp, sp, nullptr, false);
        m.flt(out + 0xCu, 1.0f);
    }

    // ---- GetGeometryPointerQuaternion ------------------------------------------------------------------------------------
    constexpr uint32_t kQuatCopy0 = 0x011320F8u, kQuatCopy20 = 0x01132158u, kQuatCopy10 = 0x011321E0u, kQuatFrame = 0x01132108u,
                       kQuatNode = 0x01132180u, kQuatTurn = 0x01132208u, kQuatObjectNode = 0x011320D8u, kQuatLayout = 0x01132168u;

    void quat(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Mem m{block, c, rt};
        const Block g{block};
        const uint32_t out = t.get32(4), gp = t.get32(5), sp = t.get32(29) - 0x50u;
        const uint32_t kind = m.word(gp + 0x30u);
        const bool direct = okAddr(gp) && okAddr(out);
        // the host kinds (main RAM masked when both pointers are there)
        auto host = [&](const auto &a, uint32_t label) {
            switch (label)
            {
            case kQuatCopy0: a.copy(out, gp); break;
            case kQuatCopy20: a.copy(out, gp + 0x20u); break;
            case kQuatCopy10: a.copy(out, gp + 0x10u); break;
            case kQuatFrame: // (*+0) then +0x10
                a.q(out, quatProduct(a.q(a.word(gp)), a.q(gp + 0x10u)));
                break;
            case kQuatNode: // the node's rotation then +0x10
                nodeFrame(t, direct, gp, sp + 0x10u, sp, 0x0113219Cu, sp);
                a.q(out, quatProduct(a.q(sp + 0x10u), a.q(gp + 0x10u)));
                break;
            default: // kQuatTurn: a quarter turn about y (the relocated axis)
            {
                const Q r = axisRotate(g, 0x4000u, g.q(t.linked(0x0113220Cu, 0x01132210u)));
                const float id[4] = {0.0f, 0.0f, 0.0f, 1.0f};
                a.q(out, quatProduct(vld1q_f32(id), r));
                t.setF(0, vgetq_lane_f32(r, 3));
                break;
            }
            }
        };
        if (kind < 11u) // (11 or more: nothing written)
            switch (const uint32_t label = g.word(kQuatTable + kind * 4u))
            {
            case kQuatCopy0:
            case kQuatCopy20:
            case kQuatCopy10:
            case kQuatFrame:
            case kQuatNode:
            case kQuatTurn:
                if (direct)
                    host(Direct{block}, label);
                else
                    host(m, label);
                break;
            case kQuatObjectNode: // kind 9: 0x1138ef0(out, *+0, *+4, 0), f12 +8
                t.setF(12, m.flt(gp + 8u));
                setArgs(t, out, m.word(gp));
                t.set64(7, 0u);
                t.set(6, m.word(gp + 4u));
                callAt(t, 0x011320E8u, sp);
                break;
            case kQuatLayout: // kind 5: 0x1119800(out, gp)
                setArgs(t, out, gp);
                callAt(t, 0x0113216Cu, sp);
                break;
            default: // 0x11321f0, kinds 2-4: 0x11254d8(out, gp)
                setArgs(t, out, gp);
                callAt(t, 0x011321F4u, sp);
                break;
            }
        c->pc = t.get32(31);
    }

    // ---- GetGeometryPointerQuatPos ---------------------------------------------------------------------------------------
    constexpr uint32_t kQpCopy = 0x011322F0u, kQpFrame20 = 0x01132308u, kQpFrame10 = 0x01132408u, kQpNode = 0x011324D0u,
                       kQpObjectNode = 0x011322B8u, kQpCollision = 0x01132570u, kQpSurface = 0x01132588u, kQpSurfaceLayout = 0x011325A8u,
                       kQpWind = 0x011325D0u;

    void quatPos(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Mem m{block, c, rt};
        const Block g{block};
        const uint32_t out = t.get32(4), gp = t.get32(5), sp = t.get32(29) - 0x110u;
        const uint32_t kind = m.word(gp + 0x30u);
        if (kind >= 11u)
        {
            // 0x1132628: iosJumpRecoverPoint(its message), then the epilogue
            t.set(4, t.linked(0x01132628u, 0x01132630u));
            callAt(t, 0x0113262Cu, sp);
            c->pc = t.get32(31);
            return;
        }
        // a callee's position into out + 0x10, then a callee's rotation into out
        auto posThenQuat = [&](uint32_t posSite, uint32_t quatSite) {
            callAt(t, posSite, sp);
            setArgs(t, out, gp);
            callAt(t, quatSite, sp);
        };
        const bool direct = okAddr(gp) && okAddr(out);
        // the host kinds (main RAM masked when both pointers are there; a node's frame by its guest call: any address)
        auto frame = [&](const auto &a, bool at20) {
            const Q q = a.q(a.word(gp));
            const Q pos = apply(frameOf(q, a.q(a.word(gp + 4u))), a.q(gp + (at20 ? 0x20u : 0x10u)));
            const Q rot = at20 ? quatProduct(q, a.q(gp + 0x10u)) : a.q(gp + 0x20u);
            a.q(out + 0x10u, pos);
            a.q(out, rot);
        };
        auto nodeKind = [&](const auto &a) {
            const Q q = a.q(sp + 0x80u);
            a.q(out + 0x10u, apply(frameOf(q, a.q(sp + 0x90u)), a.q(gp + 0x20u)));
            a.q(out, quatProduct(q, a.q(gp + 0x10u)));
        };
        switch (g.word(kQuatPosTable + kind * 4u))
        {
        case kQpCopy:
            if (direct)
            {
                const Direct d{block};
                d.copy(out, gp);
                d.copy(out + 0x10u, gp + 0x10u);
            }
            else
            {
                m.copy(out, gp);
                m.copy(out + 0x10u, gp + 0x10u);
            }
            break;
        case kQpFrame20: // the frame (*+0, *+4): +0x20 in it, (*+0) then +0x10
        case kQpFrame10: // the frame: +0x10 in it, the rotation +0x20
        {
            const bool at20 = g.word(kQuatPosTable + kind * 4u) == kQpFrame20;
            if (direct)
                frame(Direct{block}, at20);
            else
                frame(m, at20);
            break;
        }
        case kQpNode: // a node's frame: +0x20 in it, its rotation then +0x10
            if (nodeFrame(t, direct, gp, sp + 0x80u, sp + 0x90u, 0x011324ECu, sp))
                nodeKind(Direct{block});
            else
                nodeKind(m);
            break;
        case kQpObjectNode: // kind 9: 0x1138ef0(out, *+0, *+4, 0) then 0x1139768(out + 0x10, *+0, *+4, 0), f12 +8 each time
            setArgs(t, out, m.word(gp));
            t.set(6, m.word(gp + 4u));
            t.set64(7, 0u);
            t.setF(12, m.flt(gp + 8u));
            callAt(t, 0x011322C8u, sp);
            t.set(4, out + 0x10u);
            t.setF(12, m.flt(gp + 8u));
            t.set64(7, 0u);
            t.set(5, m.word(gp));
            t.set(6, m.word(gp + 4u));
            callAt(t, 0x011322E0u, sp);
            break;
        case kQpCollision: // 0x1125460(out + 0x10, gp, gp + 0x10), then 0x11254d8(out, gp)
            setArgs(t, out + 0x10u, gp);
            t.set(6, gp + 0x10u);
            posThenQuat(0x01132578u, 0x011325F8u);
            break;
        case kQpSurface: // 0x11252c0(out + 0x10, gp) f12 +8 f13 +0xc, then 0x11254d8(out, gp)
        case kQpSurfaceLayout: // the same, then 0x1119800(out, gp)
        {
            const bool layout = g.word(kQuatPosTable + kind * 4u) == kQpSurfaceLayout;
            t.setF(12, m.flt(gp + 8u));
            t.setF(13, m.flt(gp + 0xCu));
            setArgs(t, out + 0x10u, gp);
            if (layout)
                posThenQuat(0x011325B4u, 0x011325C0u);
            else
                posThenQuat(0x01132594u, 0x011325F8u);
            break;
        }
        case kQpWind: // 0x1128108(out + 0x10, gp), f12 +0xc or 1 - it when +0x10 is set, then 0x11254d8(out, gp)
        {
            const uint32_t flip = m.word(gp + 0x10u);
            float f12 = m.flt(gp + 0xCu);
            t.set(2, flip);
            if (flip != 0u)
            {
                t.setF(0, 1.0f);
                f12 = fsub(1.0f, f12);
            }
            t.setF(12, f12);
            setArgs(t, out + 0x10u, gp);
            posThenQuat(0x011325ECu, 0x011325F8u);
            break;
        }
        default: // 0x1132608, kinds 8 and 10: GetGeometryPointerPosition(out + 0x10, gp), then GetGeometryPointerQuaternion(out, gp)
            setArgs(t, out + 0x10u, gp);
            posThenQuat(0x0113260Cu, 0x01132618u);
            break;
        }
        c->pc = t.get32(31);
    }

    // ---- GetMatrixFromQuatPos --------------------------------------------------------------------------------------------
    void matFromQuatPos(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Mem m{block, c, rt};
        const uint32_t out = t.get32(4), qp = t.get32(5);
        float rows[16];
        frameRows(m.q(qp), m.q(qp + 0x10u), rows);
        for (uint32_t r = 0; r < 4u; ++r)
            m.q(out + r * 16u, vld1q_f32(rows + 4u * r));
        t.set(2, qp + 0x10u);
        c->pc = t.get32(31);
    }

    // ---- ExchangeLWQuaternion: out = (*q) then a half turn about the relocated axis; f0 the turn's w ----------------------
    template <class M>
    PS2_FORCE_INLINE float exchangeLW(const Thread &t, const M &m, uint32_t out, uint32_t q)
    {
        const Block g{m.base};
        const Q r = axisRotate(g, 0xFFFF8000u, g.q(t.linked(0x011357ACu, 0x011357C4u)));
        m.q(out, quatProduct(m.q(q), r));
        return vgetq_lane_f32(r, 3);
    }
    void exchangeLWEntry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint32_t out = t.get32(4), q = t.get32(5);
        t.setF(0, okAddr(q) && okAddr(out) ? exchangeLW(t, Direct{block}, out, q) : exchangeLW(t, Mem{block, c, rt}, out, q));
        c->pc = t.get32(31);
    }

    // ---- GetMotionNodeQuaternionPos: manager_sub_010AC4A0(a0, a1, 0, a2, a3, t0), then ExchangeLWQuaternion(a0, a0) --------
    void motionNodeQP(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Mem m{block, c, rt};
        const uint32_t a0 = t.get32(4), callSp = t.get32(29) - 0x10u;
        const uint64_t object = t.get(6), node = t.get(7), t1 = t.get(8);
        uint32_t cls = 0u;
        const int path = node_quat_pos::coreReady(rt) ? node_quat_pos::corePath(block, a0, t.get32(5), 0u, object, node, t1, callSp - 0x60u, cls) : 0;
        if (path != 0)
        {
            V vec[2] = {t.vec(2), t.vec(3)};
            uint64_t gpr[5];
            node_quat_pos::core(block, path, callSp - 0x60u, a0, t.get(5), 0u, object, cls, node, t1, vec, gpr);
            t.setQ(2, vec[0]);
            t.setQ(3, vec[1]);
        }
        else
        {
            const Saved saved(t);
            t.set64(6, 0u);
            t.set64(7, object);
            t.set64(8, node);
            t.set64(9, t1);
            t.call(kNodeQuatPos, 0x010B6454u, callSp);
            saved.restore(t);
        }
        t.setF(0, exchangeLW(t, m, a0, a0));
        c->pc = t.get32(31);
    }

    // ---- GetCharacterClassNodeQuaternionPos --------------------------------------------------------------------------------
    // The class's words: +0x154 / +0x158 its node arrays (quaternions, position rows), +0x340 / +0x344 / +0x348 / +0x358 the motion
    // matrix's (made when +0x533 is set).
    constexpr uint32_t kClassQuats = 0x154u, kClassPoses = 0x158u, kMotionNodes = 0x340u, kMotionPoses = 0x344u, kMotionQuats = 0x348u,
                       kNodeTable = 0x358u, kMotionMade = 0x533u;

    // The two pointers (a quaternion, a position row); false: the motion matrix is not made yet (a guest call) or the class is
    // outside main RAM.
    bool ccNodePlan(uint8_t *block, uint32_t cls, uint32_t node, uint32_t arrays, uint32_t &q, uint32_t &p)
    {
        if (!okAddr(cls))
            return false;
        const Block g{block};
        if (arrays != 0u)
        {
            q = g.word(cls + kClassQuats) + (node << 4);
            p = g.word(cls + kClassPoses) + (node << 6) + 0x30u;
            return true;
        }
        if (g.sbyte(cls + kMotionMade) == 0)
            return false;
        q = g.word(cls + kMotionQuats) + (node << 4);
        p = g.word(cls + kMotionPoses) + (node << 6) + 0x30u;
        return true;
    }
    // ... written to qOut / pOut (called only where ccNodePlan said true).
    void ccNodeCore(uint8_t *block, uint32_t qOut, uint32_t pOut, uint32_t cls, uint32_t node, uint32_t arrays)
    {
        uint32_t q = 0u, p = 0u;
        (void)ccNodePlan(block, cls, node, arrays, q, p);
        const Block g{block};
        g.word(qOut, q);
        g.word(pOut, p);
    }

    // a0 / a1 the pointers out, a2 the class, a3 the node, t0 not 0: the class's arrays (else the motion matrix's).
    void ccNode(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Mem m{block, c, rt};
        const uint32_t qOut = t.get32(4), pOut = t.get32(5), cls = t.get32(6), node = t.get32(7);
        uint32_t q, p;
        if (t.get32(8) != 0u)
        {
            q = m.word(cls + kClassQuats) + (node << 4);
            p = m.word(cls + kClassPoses) + (node << 6) + 0x30u;
            m.word(qOut, q);
            m.word(pOut, p);
            t.set(2, q);
            t.set(3, p);
            c->pc = t.get32(31);
            return;
        }
        if (static_cast<int8_t>(m.byte(cls + kMotionMade)) == 0)
        {
            // GetMotionMatrix(+0x344, +0x348, +0x358, +0x340, cls + 0x40, cls + 0x90), s0-s3 as the code holds them
            const Saved saved(t);
            t.set(4, m.word(cls + kMotionPoses));
            t.set(5, m.word(cls + kMotionQuats));
            t.set(6, m.word(cls + kNodeTable));
            t.set(7, m.word(cls + kMotionNodes));
            t.set(8, cls + 0x40u);
            t.set(9, cls + 0x90u);
            t.set(16, cls);
            t.set(17, node);
            t.set(18, qOut);
            t.set(19, pOut);
            t.call(kGetMotionMatrix, 0x010C1600u, t.get32(29) - 0x30u);
            m.byte(cls + kMotionMade, 1u);
            saved.restore(t);
        }
        q = m.word(cls + kMotionQuats) + (node << 4);
        p = m.word(cls + kMotionPoses) + (node << 6) + 0x30u;
        m.word(qOut, q);
        m.word(pOut, p);
        t.set(2, p);
        t.set(3, q);
        c->pc = t.get32(31);
    }
} // namespace geo_pointer

SOTC_DECOMP_FUNCTION(0x01131D80u, GetGeometryPointerPosition, geo_pointer::pos);
SOTC_DECOMP_FUNCTION(0x01132098u, GetGeometryPointerQuaternion, geo_pointer::quat);
SOTC_DECOMP_FUNCTION(0x01132270u, GetGeometryPointerQuatPos, geo_pointer::quatPos);
SOTC_DECOMP_FUNCTION(0x01135720u, GetMatrixFromQuatPos, geo_pointer::matFromQuatPos);
SOTC_DECOMP_FUNCTION(0x011357A8u, ExchangeLWQuaternion, geo_pointer::exchangeLWEntry);
SOTC_DECOMP_FUNCTION(0x010B6428u, GetMotionNodeQuaternionPos, geo_pointer::motionNodeQP);
SOTC_DECOMP_FUNCTION(0x010C1580u, GetCharacterClassNodeQuaternionPos, geo_pointer::ccNode);
