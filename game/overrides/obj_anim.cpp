// Round NB34 (docs/decomp_nb34.md): the object animation step as host C++ on the game's records. It replaces
// decomp_hot46i.cpp (round 46 / 48: the generator's statements on the thread's context; deleted).
//
//   execObjectAnimation (ExecObjectAnimation): one animated object's step. a0 the object, a1 its owner, f12 the frame step
//     (0: nothing animates), f13 the time step. The animation part (object + 0x20 when the object's kind byte +8 is 0xd,
//     else 0) is advanced: iosResetCpuRapCounter (a relocated jal site), the damage class reset, CheckLetter, then, unless
//     the step is 0 or the part's state byte +0x364 is 1: manager_sub_01107220 (its v0 is the function's), 01103AE8 (the
//     part's clock), the part's callback with its simple geometry update, unless both "bound" (+0x368) and "done once"
//     (+0x369) are set the channel walk (each channel with a target, or of type 15-28 / 32-35: GetObjectAnimationFloatFrame
//     into the frame, 01108960 applies it), ExecChildGroupManagerObj, then the part's cloth layouts.
//   updateObjectGeo (0x1103fc8): a layout object put where its animation record says (rotation node x record into the
//     class's +0x13c, normalised; the position through the node matrix into +0x134; the scale; the latch byte +0x1bb and
//     FlushCollisionWork; the switch bytes +0x1b7 / +0x1b6).
//   getObjectAnimationFloatFrame (GetObjectAnimationFloatFrame): one channel of an object animation at a frame; the type
//     (1-48) picks a case of the ELF's jump table (0x1193270: constant data, kTypeCase below): a type's evaluator, three
//     cases blend two keys themselves.
//   directNodeQuatPos (GetMotionDirectResourceNodeQuaternionPosFloatFrame): a node's rotation / position straight from a
//     motion's resource, carried up its ancestors.
//
// Host data: the records and frames are C++ structs reached through host pointers into the game's memory block (it still
// sits at the PS2's addresses). The float and vector math is host code with the PS2's operations in the PS2's order
// (host_kit.h), so the bits are the PS2's.
//
// What stays guest-shaped, and why (the callees are guest functions: recompiled or other hand code; the table can hold a
// wrapper):
//   - the frames (0xf0 / 0xe0 / 0xd0 / 0xa0 bytes below sp, and directNodeQuatPos's key array below its frame): the callees
//     get pointers into them and a later function can read a stale slot (rounds 47 / 48), so every slot is written as the
//     MIPS writes it, and what the code reads back from them after a call is read back;
//   - every general register, hi / lo, f12 / f13 / f20-f23 as the old body set them, and VU0's vf5 / vf6 / vf7 / vf8 /
//     vf9 / vf10 / vf18 where it left them (nb_abi: the callers read vf5.yzw / vf6.w / vf7.w / vf8.w / vf9.w / vf10.yzw /
//     vf18.yzw after these functions). Not written (read by nothing: nb_abi's IN sets of every callee and the callers'
//     reads; tools/nb32kit/cfc1scan.py: no code reads the FPU / VU0 flags): the FPU temporaries f0-f2, fcr31, vf4 /
//     vf11-vf17, ACC, Q, the VU0 status. (NB40: ExecObjectAnimation's channel shortcuts, below, write f0 / fcr31 and the
//     VU0 registers / ACC as round Y3's y3_objanim.cpp did: the release ran them.)
// Proof: tools/nb34_objanim_check.py (the old bodies against these, docs/decomp_nb34.md); NB40's fold of y3_objanim.cpp:
// tools/nb40_objanim_check.py.
#include "host_kit.h"
#include "key_sample.h"
#include "t4b_hooks.h"
#include "partclock_exact.h" // round NB20 / NB53: the part callees 01107220 / 01103AE8

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace gb8d
{
    extern const PS2Runtime::RecompiledFunction kDamageGeoNative; // game/overrides/gb8_native.cpp: &damageGeo
}

namespace key_sample
{
    void keyVec3(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    void posKeyLerp(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    void optionNodeSample(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    void objectAnimSample(uint8_t *block, R5900Context *c, PS2Runtime *rt);
}
namespace geo_kick
{
    void kick(uint8_t *block, R5900Context *c, PS2Runtime *rt);
}

namespace obj_anim
{
    using namespace host_kit;

    // ExecObjectAnimation's callees.
    constexpr uint32_t kRapCounterSite = 0x0110A190u; // jal iosResetCpuRapCounter (boot ELF, relocated)
    constexpr uint32_t kGetDamageClass = 0x01166C10u, kResetDamageClass = 0x01166DE8u, kCheckLetter = 0x01166BA0u;
    constexpr uint32_t kCheckLetterArg = 0x01166C98u;
    constexpr uint32_t kAnimTimeStep = 0x01107220u, kPartClock = 0x01103AE8u;
    constexpr uint32_t kUpdateSimpleGeometry = 0x010EED58u, kApplyChannel = 0x01108960u;
    constexpr uint32_t kExecChildGroup = 0x010EBAA8u, kExecChildGroupArg = 0x0110C978u;
    constexpr uint32_t kGetLayoutClass = 0x010F1A20u, kWindGeometry = 0x010F2C78u, kClothDynamics = 0x01137A68u;
    constexpr uint32_t kSampler = 0x010B1458u;
    // updateObjectGeo's callees.
    constexpr uint32_t kSetAccessSwitch = 0x010F13A0u, kUpdatePastSimpleGeometry = 0x010F24D8u;
    constexpr uint32_t kNodeQuatPosToolCoord = 0x010B63F8u, kSetScaleElem = 0x010F2DB0u;
    constexpr uint32_t kEntryChildGroup = 0x010EB9C0u, kEntryChildGroupArg = 0x0110C400u;
    constexpr uint32_t kFlushCollisionWork = 0x010F1D60u, kGetCameraContext = 0x0108F518u, kClipPoint = 0x011333B8u;
    constexpr uint32_t kResetConstHi = 0x01104280u, kResetConstLo = 0x01104284u; // lui / addiu of the +0x30 reset value
    // the sampler's callees
    constexpr uint32_t kEvalVec = 0x010AE128u, kEvalScalar = 0x010AEE18u, kEvalOld = 0x010AF938u, kEvalNew = 0x010AFAE0u;
    constexpr uint32_t kEvalKeyTime = 0x010AEAF8u, kKey3 = 0x010ADE08u, kKeyFlags = 0x010AE658u, kCurveEval = 0x010AC6C8u;
    constexpr uint32_t kEval00A8 = 0x010B00A8u, kEvalF08 = 0x010B0F08u, kObjectSample = 0x010AF070u;
    // directNodeQuatPos's callee and constant
    constexpr uint32_t kFloatFrameNoCalib = 0x010AD1B0u;
    constexpr uint32_t kRootPosHi = 0x010B2C10u, kRootPosLo = 0x010B2C18u; // lui / addiu of the chain's start vector

    // A frame f in a cycle of n frames: f - (n - 1) x trunc(f / (n - 1)) (n == 1: f - trunc(f)); v1 the quotient, hi / lo
    // the product (mult), as the code leaves them (0x10b16ec-0x10b1730 and its copies, 0x10b2b24-0x10b2b6c).
    inline float cycleFrame(const Thread &t, int32_t n, float f)
    {
        int32_t whole;
        if (n == 1)
            whole = toWord(f);
        else
        {
            const int32_t q = toWord(fdiv(f, toFloat(n - 1)));
            t.set(3, static_cast<uint32_t>(q));
            const int64_t product = static_cast<int64_t>(n - 1) * q;
            t.hiLo(sx(static_cast<uint32_t>(product >> 32)), sx(static_cast<uint32_t>(product)));
            whole = static_cast<int32_t>(product);
        }
        return fsub(f, toFloat(whole));
    }
    // the same only past the cycle's end (c.lt.s n, f), else f
    inline float wrapFrame(const Thread &t, int32_t n, float f) { return lt(toFloat(n), f) ? cycleFrame(t, n, f) : f; }

    // ==== ExecObjectAnimation ==========================================================================================
    struct ExecFrame // 0xf0 below the caller's sp
    {
        uint32_t tenth;        // +0x00 01108960's tenth argument
        uint8_t pad04[0x0C];
        uint8_t sample[0x60];  // +0x10 the channel's value (GetObjectAnimationFloatFrame's out)
        uint32_t result;       // +0x70 the function's v0
        uint8_t pad74[0x0C];
        uint64_t s[8];         // +0x80 s0-s7
        uint64_t fp, ra;       // +0xc0
        uint32_t f20, pad0;    // +0xd0
        uint32_t f21, pad1;    // +0xd8
        uint32_t f22, pad2;    // +0xe0
        uint32_t f23, pad3;    // +0xe8
    };
    static_assert(sizeof(ExecFrame) == 0xF0 && offsetof(ExecFrame, s) == 0x80 && offsetof(ExecFrame, f23) == 0xE8, "frame");
    // The animation part (object + 0x20) of an animated object: the fields this step uses.
    struct AnimPart
    {
        uint8_t pad000[0x2E8];
        float keyFrame, keyStep; // +0x2e8
        uint8_t pad2f0[0x38];
        uint32_t anim;           // +0x328 (+0 the channel count, +0x18 the 12-byte channel records)
        uint8_t pad32c[8];
        uint32_t channelAnim;    // +0x334 the sampler's animation
        uint32_t targets;        // +0x338 8-byte targets (to, extra)
        uint8_t pad33c[0x10];
        uint32_t clothCount;     // +0x34c
        uint32_t pad350;
        uint32_t clothIds;       // +0x354 layout ids
        uint32_t callback;       // +0x358
        uint32_t callbackArg;    // +0x35c
        uint32_t pad360;
        int8_t state;            // +0x364 (1: not animated)
        uint8_t pad365[3];
        int8_t bound;            // +0x368
        int8_t doneOnce;         // +0x369
    };
    static_assert(offsetof(AnimPart, anim) == 0x328 && offsetof(AnimPart, clothCount) == 0x34C && offsetof(AnimPart, state) == 0x364 &&
                      offsetof(AnimPart, doneOnce) == 0x369,
                  "part");

    void getObjectAnimationFloatFrame(uint8_t *block, R5900Context *c, PS2Runtime *rt);

    // A channel record's type 15-28 or 32-35: animated even without a target.
    inline bool animatedWithoutTarget(int32_t type) { return (type >= 15 && type < 29) || (type >= 32 && type < 36); }

    // ---- ExecObjectAnimation's channel shortcuts (round Y3's y3_objanim.cpp, folded in here at NB40) ------------------
    // Per channel the walk's general path is two guest calls through the tables: the sampler (GetObjectAnimationFloatFrame:
    // its 0xd0-byte frame, the table walk) and the kick (manager_sub_01108960: its 0x480-byte frame, nine callee-saved
    // registers stored around its guest calls). On the ride almost every channel is the world's global light animation
    // (kick cases 23-26) or a plain sampler case; for those the walk does the work here:
    //   - the sample: a plain case's evaluator called with the registers the sampler's prologue and case leave for it; the
    //     option-node cases (flags / alpha) with their tails; the vec3 blend (sampler case 0x10b16c8) on host vectors with
    //     key_sample.h's cores (when its pointers are in main RAM, else the sampler);
    //   - the kick: the four global light cases (GetLayoutClass's plain cases and the light type tests as host reads, the
    //     out-of-range case's placing in the parent's frame, then the light's update as the one guest call, with s0-s7 / fp
    //     as the kick holds them), the object cases (updateObjectGeo as the kick calls it), the damage case below its size
    //     test (the record's +0x24 / +0x34 against 0.001: nothing runs; above it the kick is called);
    //   - every other case: the sampler / the kick as guest calls.
    // Kept: every byte the old chain writes outside the dead stack below the frame, the VU0 registers (the lerps' partial
    // lane writes keep stale lanes; vf5-vf8 / ACC carry from channel to channel), fcr31 (the cycle's divide's sticky flags,
    // the condition bit), f12-f31, s0-s7 / fp / sp. Not kept (dead at every later read): the scratch GPRs' low halves, f0-f11,
    // LO / HI, ra, and the dead frames below sp (the skipped callees' saves).
    // The shortcuts hold while the tables' slots hold the functions they stand in for (else, e.g. a profiler wrapper: the
    // general path), on the game thread's lane (the guest worker: the general path) and with the frame in main RAM.
    namespace fast
    {
        constexpr uint32_t kDamageGeo = 0x01107420u;                                   // updateDamageGeo (GB8 native)
        constexpr uint32_t kSamplerTable = 0x01193270u, kKickTable = 0x01195030u;       // 48 words each, read live
        constexpr uint32_t kTypes = 48u;
        constexpr uint32_t kCaseBlend3 = 0x010B16C8u, kCaseVecFlags = 0x010B14D8u, kCaseVecAlpha = 0x010B1550u; // the sampler's
        constexpr uint32_t kCaseDamage = 0x01108A08u, kCaseObject = 0x011089E0u, kCaseObjectAttach = 0x01108AF0u; // the kick's
        constexpr uint32_t kUpdateObjectGeo = 0x01103FC8u;
        constexpr uint32_t kLayoutClassTable = 0x01194070u; // GetLayoutClass's jump table (object type - 9), read live
        constexpr uint32_t kDamageMin = 0x3A83126Eu;        // 0.001 (lui 0x3a83 / ori 0x126e)
        constexpr uint32_t kCondBit = 0x800000u;

        struct Res // the sampled animation (the part's +0x334)
        {
            int16_t version, pad2;
            int16_t frames, pad6; // +4
            uint32_t ids, padc;
            uint32_t channels; // +0x10 12-byte ResChannel records
        };
        static_assert(offsetof(Res, frames) == 4 && offsetof(Res, channels) == 0x10, "Res");
        struct ResChannel
        {
            uint32_t type, pad4, data;
        };
        struct Blend3 // the vec3 blend's data
        {
            uint8_t keyFormat, posFormat, pad2[2];
            uint32_t posTable; // +4
            uint32_t keys;     // +8 the vec3 key table (0: none)
        };
        static_assert(sizeof(Blend3) == 12, "Blend3");

        inline uint32_t setCond(uint32_t fcr, bool c) { return c ? (fcr | kCondBit) : (fcr & ~kCondBit); }
        inline bool inRam(uint32_t a, uint32_t n) { return a <= PS2_RAM_SIZE - n; }
        inline V loadU(const Block &g, uint32_t a) { return _mm_loadu_ps(g.p<float>(a)); }

        // The walk's state the shortcuts read.
        struct Walk
        {
            uint32_t sp, part, res;
            uint64_t object64, owner64;
            float keyFrame, keyStep, frameStep, timeStep;
        };
        struct Channel
        {
            uint32_t sp, out, res, index, type, data, samplerWord;
            float keyFrame, keyStep;
        };

        // The vec3 blend (0x10b16c8), its values decided first: false = the sampler's case (nothing written).
        bool blend3(const Thread &t, const Block &g, const Channel &c, uint32_t &fcr)
        {
            const Blend3 *d = g.p<Blend3>(c.data);
            const int32_t n = g.p<Res>(c.res)->frames;
            const float frame = c.keyFrame;
            // the frame wrapped into the cycle (c.lt.s; the divide's sticky flags)
            uint32_t f = fcr;
            const bool past = lt(toFloat(n), frame);
            f = setCond(f, past);
            float wrapped = frame;
            if (past)
            {
                int32_t whole;
                if (n == 1)
                    whole = toWord(frame);
                else
                {
                    whole = n - 1;
                    const int32_t q = toWord(ps2FpuDivide(f, frame, toFloat(whole)));
                    whole = static_cast<int32_t>(static_cast<int64_t>(whole) * static_cast<int64_t>(q));
                }
                wrapped = fsub(frame, toFloat(whole));
            }
            const int32_t k = toWord(wrapped);
            const float frac = fsub(wrapped, toFloat(k));
            const uint32_t posTable = d->posTable, keys = d->keys;
            const bool hasTable = posTable != 0u, onKey = eq(frac, 0.0f);
            const uint32_t spg = c.sp - 0xD0u; // the sampler's frame
            // pointers in main RAM (the blend of the frame's stale contents left to the sampler)
            if (!inRam(c.out + 0x10u, 16u) || spg < 0x20u || spg > PS2_RAM_SIZE || (hasTable && !inRam(posTable, 0x20u)) || (!hasTable && frac != 0.0f))
                return false;
            if (keys != 0u ? !inRam(keys, 0x20u) : !onKey)
                return false;
            if (!inRam(c.out + 0x20u, 16u) || !inRam(spg, 0x20u))
                return false;

            g.word(c.out, c.type);
            key_sample::LerpRegs vu{t.vf(5), t.vf(6), t.vf(7), t.vf(8), t.c->vu0_acc, t.vec(8)};
            const uint32_t k0 = static_cast<uint32_t>(k);
            key_sample::posKeyLerpDirect(t.block, c.out + 0x10u, d->posFormat, posTable, hasTable, k0, k0 + 1u, frac, spg - 0x20u, vu, f);
            f = setCond(f, onKey);
            if (onKey)
            {
                if (keys != 0u)
                    key_sample::keyVec3Direct(t.block, c.out + 0x20u, d->keyFormat, keys, k0);
            }
            else
            {
                key_sample::keyVec3Direct(t.block, spg, d->keyFormat, keys, k0);
                key_sample::keyVec3Direct(t.block, spg + 0x10u, d->keyFormat, keys, k0 + 1u);
                // B (spg + 0x10) x frac + A (spg) x (1 - frac), xyz; vf7 = t0 (its low 64 bits frac's bits sign-extended,
                // its high half as it was)
                uint64_t t0[2];
                std::memcpy(t0, &vu.t0, 16);
                t0[0] = sx(bits(frac));
                std::memcpy(&vu.t0, t0, 16);
                vu.vf7 = vu.t0;
                vu.vf5 = loadU(g, spg + 0x10u);
                vu.vf6 = loadU(g, spg);
                vu.vf8 = sel<8>(vu.vf8, vsubK<1, 0>(t.vf(0), bc<0>(vu.vf7)));
                vu.acc = sel<7>(vu.acc, vmul(vu.vf5, bc<0>(vu.vf7)));
                vu.vf5 = sel<7>(vu.vf5, vaddK<1, 1>(vu.acc, vmulK<0, 1>(vu.vf6, bc<3>(vu.vf8))));
                _mm_storeu_ps(g.p<float>(c.out + 0x20u), vu.vf5);
            }
            t.vf(5) = vu.vf5;
            t.vf(6) = vu.vf6;
            t.vf(7) = vu.vf7;
            t.vf(8) = vu.vf8;
            t.c->vu0_acc = vu.acc;
            fcr = f; // (f12, frac as the sampler leaves it, is not written: the kick's arguments set it before any read)
            return true;
        }

        // The sampler's head as its prologue and case leave the registers for an evaluator (t1 the index, a3 the
        // animation, t0 the type index (an option case: then the frame count), v0 its word offset, v1 the case's word,
        // f20 / f21 the frame and step), the record's type at out.
        inline void samplerHead(const Thread &t, const Block &g, const Channel &c)
        {
            t.setF(21, c.keyStep);
            t.setF(20, c.keyFrame);
            const uint32_t typeIndex = c.type - 1u;
            t.set(9, c.index);
            t.set(7, c.res);
            t.set(8, typeIndex);
            t.set64(2, sx(typeIndex << 2));
            t.set(3, c.samplerWord);
            g.word(c.out, c.type);
        }

        // The sampler's plain cases: the jump target, the evaluator, the return address of its jal.
        struct PlainCase
        {
            uint32_t target, callee, ra;
        };
        constexpr PlainCase kPlainCases[] = {
            {0x010B16A8u, 0x010AF7C0u, 0x010B16BCu}, {0x010B1810u, 0x010B1168u, 0x010B1824u}, {0x010B1830u, 0x010B00A8u, 0x010B1848u},
            {0x010B1A00u, 0x010B0CB0u, 0x010B1A18u}, {0x010B1A20u, 0x010AF2A0u, 0x010B1A34u}, {0x010B1A40u, 0x010AF4D8u, 0x010B1A54u},
            {0x010B1A60u, 0x010B06A8u, 0x010B1A74u}, {0x010B1A80u, 0x010B03B0u, 0x010B1A94u}, {0x010B1AA0u, 0x010B09A0u, 0x010B1AB4u},
            {0x010B1AC0u, 0x010AEE18u, 0x010B1AD8u}, {0x010B1C88u, 0x010AF070u, 0x010B1C9Cu}, {0x010B1D10u, 0x010AFDC0u, 0x010B1D28u},
        };
        inline const PlainCase *plainCase(uint32_t word)
        {
            for (const PlainCase &p : kPlainCases)
                if (p.target == word)
                    return &p;
            return nullptr;
        }

        // A plain case: a0 the value, a1 the data, a2 the frame count, f12 / f13 the frame and step; then f20 / f21 and
        // v0 as the sampler's epilogue leaves them.
        void plainSample(const Thread &t, const Block &g, const Channel &c, const PlainCase &p)
        {
            const float f20 = t.f(20), f21 = t.f(21);
            samplerHead(t, g, c);
            t.set(5, c.data);
            t.set(4, c.out + 0x10u);
            t.set(6, static_cast<uint32_t>(static_cast<int32_t>(g.p<Res>(c.res)->frames)));
            t.setF(12, c.keyFrame);
            t.setF(13, c.keyStep);
            t.call(p.callee, p.ra, c.sp - 0xD0u);
            t.set64(2, 0u);
            t.setF(21, f21);
            t.setF(20, f20);
            t.set(29, c.sp);
        }

        // The option-node cases (0x10b14d8: flags; 0x10b1550: alpha): optionNodeSample (a0 the value's +0x10, a1 the
        // value, a2 its +0x20, a3 the data, t0 the frame count, f12 the frame), then the case's tail: the value's +0x30 (0,
        // or the alpha byte of frame k (the data's +0x10 table) / 255), +0x34 the data's flags byte bit 0, +0x38 its bits
        // 1-2 / 2.
        void optionSample(const Thread &t, const Block &g, const Channel &c, bool alpha)
        {
            const float f20 = t.f(20), f21 = t.f(21);
            samplerHead(t, g, c);
            const uint32_t value = c.out + 0x10u;
            t.set(8, static_cast<uint32_t>(static_cast<int32_t>(g.p<Res>(c.res)->frames)));
            t.set(6, c.out + 0x30u);
            t.set(5, value);
            t.setF(12, c.keyFrame);
            t.set(4, c.out + 0x20u);
            t.set(7, c.data);
            t.setF(13, c.keyStep); // (the walk's: the sampler leaves f13 as it came)
            t.call(kEvalVec, alpha ? 0x010B1574u : 0x010B14FCu, c.sp - 0xD0u);
            if (!alpha)
                g.word(value + 0x30u, 0u);
            else
            {
                const int32_t k = toWord(c.keyFrame);
                const float scale = fromBits(0x3B808080u); // 1 / 255
                t.setF(1, scale);
                const float a = fmul(toFloat(g.byte(g.word(c.data + 0x10u) + static_cast<uint32_t>(k))), scale);
                t.setF(0, a);
                g.word(value + 0x30u, bits(a));
            }
            const uint32_t flags = static_cast<uint32_t>(g.sbyte(c.data + 3u));
            g.word(value + 0x34u, flags & 1u);
            g.word(value + 0x38u, (flags & 6u) >> 1);
            t.set64(2, 0u);
            t.setF(21, f21);
            t.setF(20, f20);
            t.set(29, c.sp);
        }

        // ---- the kick's cases ----
        struct EnvCase
        {
            uint32_t word, siteUpdate, update;
            bool distant; // IsEnvelopeDistantLightType(s5, s2), else IsEnvelopeGlobalLightType(s5)
            bool placed;  // the pointer placed in the parent's frame before the update
        };
        constexpr EnvCase kEnvCases[] = {
            {0x01109C48u, 0x01109C74u, 0x010F8D30u, false, false}, // UpdateGlobalLightInRange
            {0x01109C88u, 0x01109D20u, 0x010F8D60u, false, true},  // UpdateGlobalLightOutRange
            {0x01109D30u, 0x01109D5Cu, 0x010F8E40u, false, false}, // UpdateGlobalLightAmbient
            {0x01109D70u, 0x01109DA0u, 0x010F8EA8u, true, false},  // UpdateGlobalLightDistant
        };
        inline const EnvCase *envCase(uint32_t word)
        {
            for (const EnvCase &e : kEnvCases)
                if (e.word == word)
                    return &e;
            return nullptr;
        }

        // GetLayoutClass's plain cases: obj + 0x20, obj + 0x90, 0; false for the others (a guest call).
        inline bool layoutClassHost(const Block &g, uint32_t obj, uint32_t &cls)
        {
            const uint32_t index = static_cast<uint32_t>(g.byte(obj + 8u)) - 9u;
            if (index >= 0xEu)
            {
                cls = 0u;
                return true;
            }
            const uint32_t target = g.word(kLayoutClassTable + index * 4u);
            if (target == 0x010F1A58u)
                cls = obj + 0x20u;
            else if (target == 0x010F1A98u)
                cls = obj + 0x90u;
            else if (target == 0x010F1AA0u)
                cls = 0u;
            else
                return false;
            return true;
        }

        // The kick's callee-saved registers as its prologue sets them.
        struct KickRegs
        {
            uint64_t s0, s1, s2, s3, s4, s5, s6, s7, fp;
        };
        inline KickRegs heldRegs(const Thread &t)
        {
            return {t.get(16), t.get(17), t.get(18), t.get(19), t.get(20), t.get(21), t.get(22), t.get(23), t.get(30)};
        }
        inline void syncKick(const Thread &t, const KickRegs &k)
        {
            t.set64(16, k.s0);
            t.set64(17, k.s1);
            t.set64(18, k.s2);
            t.set64(19, k.s3);
            t.set64(20, k.s4);
            t.set64(21, k.s5);
            t.set64(22, k.s6);
            t.set64(23, k.s7);
            t.set64(30, k.fp);
        }

        // The out-of-range case's placing (the kick's inline VU0 blocks, their registers as they leave them): the
        // record's quaternion times the parent's (vf11 / vf12 -> vf13, vf14-vf16 and ACC its terms) ...
        void placeQuat(const Thread &t, const Block &g, uint32_t a, uint32_t b, uint32_t dst)
        {
            const V v11 = g.q(a), v12 = g.q(b);
            V v13 = vmul(v11, v12);
            v13 = sel<1>(v13, vadd(v13, bc<1>(v13)));
            v13 = sel<1>(v13, vadd(v13, bc<2>(v13)));
            v13 = sel<8>(v13, vsub(v13, bc<0>(v13)));
            const V v14 = sel<7>(t.vf(14), vmul(v12, bc<3>(v11)));
            const V v15 = sel<7>(t.vf(15), vmul(v11, bc<3>(v12)));
            const V acc = sel<7>(t.c->vu0_acc, vmul(yzx(v12), zxy(v11)));
            const V v16 = sel<7>(t.vf(16), vsub(acc, vmul(yzx(v11), zxy(v12))));
            v13 = sel<7>(v13, vadd(v14, v15));
            v13 = sel<7>(v13, vadd(v13, v16));
            g.q(dst, v13);
            t.vf(11) = v11;
            t.vf(12) = v12;
            t.vf(13) = v13;
            t.vf(14) = v14;
            t.vf(15) = v15;
            t.vf(16) = v16;
            t.c->vu0_acc = acc;
        }
        // ... and the record's position through the parent's matrix (vf8 the position, vf14-vf17 the rows, vf10 the result).
        void placePos(const Thread &t, const Block &g, uint32_t vec, uint32_t mat, uint32_t dst)
        {
            const V v8 = g.q(vec), r0 = g.q(mat), r1 = g.q(mat + 16u), r2 = g.q(mat + 32u), r3 = g.q(mat + 48u);
            V acc = vmul(r0, bc<0>(v8));
            acc = vadd(acc, vmul(r1, bc<1>(v8)));
            acc = vadd(acc, vmul(r2, bc<2>(v8)));
            const V v10 = vadd(acc, vmul(r3, bc<3>(v8)));
            g.q(dst, v10);
            t.vf(8) = v8;
            t.vf(14) = r0;
            t.vf(15) = r1;
            t.vf(16) = r2;
            t.vf(17) = r3;
            t.c->vu0_acc = acc;
            t.vf(10) = v10;
        }

        // One global light case. k: the kick's registers (its prologue's); spk its frame. Returns after the kick's epilogue
        // (s0-s7 / fp back to `saved`, sp to the walk's frame).
        void envKick(const Thread &t, const Block &g, const EnvCase &e, KickRegs k, uint32_t spk, const KickRegs &saved, uint32_t sp)
        {
            const uint32_t obj = static_cast<uint32_t>(k.s4);
            uint32_t cls;
            if (!layoutClassHost(g, obj, cls))
            {
                syncKick(t, k);
                t.set64(4, k.s4);
                t.call(kGetLayoutClass, e.word + 8u, spk); // the jal at the case's first word
                cls = t.get32(2);
            }
            k.s0 = sx(cls);
            if (k.s5 != 0u)
            {
                const uint32_t light = static_cast<uint32_t>(k.s5), rec = static_cast<uint32_t>(k.s2);
                bool yes;
                if (e.distant)
                {
                    // IsEnvelopeDistantLightType(s5, s2): the light whose +0x30 byte is the record's +0x24 word (of three,
                    // 64 bytes apart; none: the word at 0x2c), its +0x2c word's bit 17.
                    const int32_t want = static_cast<int32_t>(g.word(rec + 0x24u));
                    uint32_t at = 0u;
                    for (uint32_t i = 0; i < 3u; ++i)
                        if (g.sbyte(light + i * 64u + 0x30u) == want)
                        {
                            at = light + i * 64u;
                            break;
                        }
                    yes = (g.word(at + 0x2Cu) & 0x20000u) != 0u;
                }
                else
                    yes = (g.word(light + 0x110u) & 0x20000u) != 0u; // IsEnvelopeGlobalLightType
                // not this light type and no envelope: nothing to update
                if (yes || g.word(cls + 0x124u) != 0u)
                {
                    if (e.placed)
                    {
                        placeQuat(t, g, g.word(cls + 0x13Cu), rec + 0x20u, rec + 0x20u);
                        placePos(t, g, rec + 0x10u, g.word(cls + 0x158u), rec + 0x10u);
                    }
                    syncKick(t, k);
                    t.set64(4, k.s5);
                    t.set64(5, k.s2);
                    t.call(e.update, e.siteUpdate + 8u, spk);
                }
            }
            syncKick(t, saved); // the kick's epilogue
            t.set(29, sp);
        }

        // 0x11089e0 (caseObject) and 0x1108af0 (caseObjectAttach, when the record's id +4 is not negative: then nothing
        // follows the call): updateObjectGeo(s6, s4, s1, s2, fp, the walk record's +4, 0) with the kick's registers, its
        // frame and ra; then the kick's epilogue.
        void objectKick(const Thread &t, const Block &g, bool attach, const KickRegs &k, uint32_t spk, const KickRegs &saved, uint32_t sp)
        {
            t.set64(9, sx(g.word(static_cast<uint32_t>(k.s0) + 4u)));
            t.set64(4, k.s6);
            t.set64(5, k.s4);
            t.set64(6, k.s1);
            t.set64(7, k.s2);
            t.set64(8, k.fp);
            t.set64(10, 0u);
            syncKick(t, k);
            t.call(kUpdateObjectGeo, attach ? 0x01108B10u : 0x01108A00u, spk);
            syncKick(t, saved);
            t.set(29, sp);
        }

        // Whether the shortcuts hold for this call (the slots, the lane, the frame).
        inline bool holds(PS2Runtime *rt, uint32_t sp0, uint32_t sp)
        {
            using sotc_decomp::guestFunction;
            if (sotc_decomp::lane(rt) != 0)
                return false;
            if (guestFunction(rt, kSampler) != &getObjectAnimationFloatFrame || guestFunction(rt, kApplyChannel) != &geo_kick::kick ||
                guestFunction(rt, kEvalKeyTime) != &key_sample::posKeyLerp || guestFunction(rt, kKey3) != &key_sample::keyVec3 ||
                guestFunction(rt, kObjectSample) != &key_sample::objectAnimSample)
                return false;
            // updateDamageGeo: round GB8's native (gb8d::damageGeo, proven equal to the generated body it retired) holds the
            // slot; the size test below is that native's (and the old body's) first way out (MG5: GB8's y3_objanim test, kept)
            if (guestFunction(rt, kDamageGeo) != gb8d::kDamageGeoNative)
                return false;
            return sp0 <= PS2_RAM_SIZE && sp >= 0x200u;
        }

        // One channel of the walk (the to / type test passed): its sample and its kick.
        void channel(const Thread &t, const Block &g, const Walk &w, int32_t i, uint32_t target, uint32_t record, uint32_t to)
        {
            const uint32_t extra = g.word(target + 4u);
            const uint32_t out = w.sp + 0x10u;
            Channel c;
            c.sp = w.sp;
            c.out = out;
            c.res = w.res;
            c.index = static_cast<uint32_t>(i);
            const ResChannel *rc = g.p<ResChannel>(g.p<Res>(w.res)->channels + static_cast<uint32_t>(i) * 12u);
            c.type = rc->type;
            c.data = rc->data;
            c.keyFrame = w.keyFrame;
            c.keyStep = w.keyStep;
            // the channel's sampler case and kick case (both tables read live, as the code reads them)
            const uint32_t ti = c.type - 1u;
            const bool typed = ti < kTypes;
            c.samplerWord = typed ? g.word(kSamplerTable + ti * 4u) : 0u;
            const uint32_t kickWord = typed ? g.word(kKickTable + ti * 4u) : 0u;
            const PlainCase *plain = plainCase(c.samplerWord);
            const bool blend = typed && c.samplerWord == kCaseBlend3;
            const bool option = typed && (c.samplerWord == kCaseVecFlags || c.samplerWord == kCaseVecAlpha);
            const EnvCase *env = envCase(kickWord);
            const bool damage = typed && kickWord == kCaseDamage;
            const bool objectCase = typed && (kickWord == kCaseObject || (kickWord == kCaseObjectAttach && static_cast<int32_t>(g.word(record + 4u)) >= 0));

            auto sample = [&]()
            {
                t.set(6, static_cast<uint32_t>(i));
                t.set(4, out);
                t.set(5, w.res);
                t.setF(12, w.keyFrame);
                t.setF(13, w.keyStep);
                t.call(kSampler, getObjectAnimationFloatFrame, 0x0110A2C0u, w.sp);
            };
            // the kick's arguments, the tenth on the stack
            auto kickArgs = [&]()
            {
                t.set(3, extra);
                t.set(5, to);
                t.set(11, record);
                t.set(4, w.part);
                t.set64(6, w.object64);
                t.set64(7, w.object64);
                t.set64(8, 0u);
                t.set(9, out);
                t.set64(10, w.owner64);
                t.setF(12, w.frameStep);
                t.setF(13, w.timeStep);
                g.word(w.sp, extra);
            };

            // ---- the sample ----
            if (blend)
            {
                uint32_t fcr = t.c->fcr31;
                if (blend3(t, g, c, fcr))
                    t.c->fcr31 = fcr;
                else
                    sample();
            }
            else if (option)
                optionSample(t, g, c, c.samplerWord == kCaseVecAlpha);
            else if (plain)
                plainSample(t, g, c, *plain);
            else
                sample();

            // ---- the kick ----
            if (damage)
            {
                // updateDamageGeo's test of the record's size word (+0x24 for type 3, +0x34 else)
                if (lt(fromBits(kDamageMin), g.flt(out + (c.type == 3u ? 0x24u : 0x34u))))
                {
                    kickArgs();
                    t.call(kApplyChannel, 0x0110A2F4u, w.sp);
                    return;
                }
                g.word(w.sp, extra); // the tenth argument (stored before the kick)
                t.c->fcr31 = setCond(t.c->fcr31, false);
                t.setF(12, w.timeStep); // (the kick's prologue: f12 = f13 = the time step)
                t.setF(13, w.timeStep);
                return;
            }
            if (env || objectCase)
            {
                const KickRegs saved = heldRegs(t);
                // the kick's prologue: s0 t3, s1 t0, s2 t1, s3 a0, s4 a3, s5 the stack word, s6 a1, s7 the record's type,
                // fp t2; f12 = f13
                const KickRegs k{sx(record), 0u, sx(out), sx(w.part), w.object64, sx(extra), sx(to), sx(g.word(out)), w.owner64};
                kickArgs();
                t.setF(12, t.f(13));
                if (env)
                    envKick(t, g, *env, k, w.sp - 0x480u, saved, w.sp);
                else
                    objectKick(t, g, kickWord == kCaseObjectAttach, k, w.sp - 0x480u, saved, w.sp);
                return;
            }
            kickArgs();
            t.call(kApplyChannel, 0x0110A2F4u, w.sp);
        }
    } // namespace fast

    void execObjectAnimation(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0xF0u;
        const bool quick = fast::holds(rt, sp0, sp); // the channel shortcuts
        const uint64_t object64 = t.get(4), owner64 = t.get(5); // s4, fp
        const uint32_t object = static_cast<uint32_t>(object64);
        ExecFrame *const fr = g.p<ExecFrame>(sp);

        // the prologue
        fr->s[0] = t.get(16);
        fr->s[4] = t.get(20);
        fr->fp = t.get(30);
        fr->f21 = bits(t.f(21));
        const float frameStep = t.f(12); // f21
        t.setF(21, frameStep);
        fr->f20 = bits(t.f(20));
        const float timeStep = t.f(13); // f20
        t.setF(20, timeStep);
        fr->s[1] = t.get(17);
        fr->s[2] = t.get(18);
        fr->s[3] = t.get(19);
        fr->s[5] = t.get(21);
        fr->s[6] = t.get(22);
        fr->s[7] = t.get(23);
        fr->ra = t.get(31);
        fr->f23 = bits(t.f(23));
        fr->f22 = bits(t.f(22));
        t.set(29, sp);

        // s0 0 then the part (movz: v1's whole register), s4 the object, fp the owner
        t.set64(16, 0u);
        t.set64(20, object64);
        t.set64(30, owner64);
        const uint32_t kindTest = g.byte(object + 8u) ^ 0xDu;
        const uint32_t part = kindTest == 0u ? object + 0x20u : 0u;
        t.set64(2, kindTest);
        t.set(3, object + 0x20u);
        if (kindTest == 0u)
            t.setQ(16, t.vec(3));
        t.set(4, 1u);
        t.call(t.jal(kRapCounterSite), 0x0110A198u, sp);
        t.set64(4, object64);
        t.call(kGetDamageClass, 0x0110A1A0u, sp);
        t.set64(4, t.get(2));
        fr->result = 0u;
        t.call(kResetDamageClass, 0x0110A1ACu, sp);
        t.set(5, kCheckLetterArg);
        t.set64(4, object64);
        t.call(kCheckLetter, 0x0110A1BCu, sp);

        const bool still = eq(frameStep, 0.0f);
        if (quick)
        {
            t.setF(0, 0.0f);
            c->fcr31 = fast::setCond(c->fcr31, still); // (c.eq.s f12, f0)
        }
        t.set(2, 1u);
        if (!still)
        {
            AnimPart *const p = g.p<AnimPart>(part);
            const int32_t state = p->state;
            t.set(3, static_cast<uint32_t>(state));
            t.setF(13, timeStep);
            if (state != 1)
            {
                t.set64(4, object64);
                t.setF(12, frameStep);
                t.call(kAnimTimeStep, 0x0110A1E4u, sp);
                t.set(4, part);
                t.setF(12, timeStep);
                fr->result = t.get32(2);
                t.call(kPartClock, 0x0110A1F4u, sp);

                // the part's callback and the simple geometry it moves
                const uint32_t callback = p->callback;
                if (callback != 0u)
                {
                    t.set(5, p->callbackArg);
                    t.set64(4, object64);
                    t.call(callback, 0x0110A20Cu, sp);
                    t.set(4, part + 0x70u);
                    t.setF(12, timeStep);
                    t.call(kUpdateSimpleGeometry, 0x0110A218u, sp);
                }
                uint32_t clothCount;
                if (p->bound != 0 && p->doneOnce != 0)
                    clothCount = p->clothCount;
                else
                {
                    // the channel walk
                    const uint32_t anim = p->anim;
                    const float keyFrame = p->keyFrame, keyStep = p->keyStep; // f22, f23
                    t.setF(23, keyStep);
                    t.setF(22, keyFrame);
                    const int32_t channels = static_cast<int32_t>(g.word(anim)); // s6
                    uint32_t record = g.word(anim + 0x18u);                     // s2
                    const uint32_t channelAnim = p->channelAnim;                // s7
                    uint32_t target = p->targets;                               // s1
                    t.set64(21, 0u);
                    t.set64(22, sx(static_cast<uint32_t>(channels)));
                    t.set64(18, sx(record));
                    t.set64(23, sx(channelAnim));
                    t.set64(17, sx(target));
                    const fast::Walk w{sp, part, channelAnim, object64, owner64, keyFrame, keyStep, frameStep, timeStep};
                    for (int32_t i = 0; i < channels; ++i, target += 8u, record += 12u)
                    {
                        const uint32_t to = g.word(target); // s3
                        t.set64(19, sx(to));
                        t.set64(21, sx(static_cast<uint32_t>(i)));
                        t.set64(17, sx(target));
                        t.set64(18, sx(record));
                        if (to == 0u && !animatedWithoutTarget(static_cast<int32_t>(g.word(record))))
                            continue;
                        if (quick)
                        {
                            fast::channel(t, g, w, i, target, record, to);
                            continue;
                        }
                        t.set(6, static_cast<uint32_t>(i));
                        t.set(4, sp + 0x10u);
                        t.set(5, channelAnim);
                        t.setF(12, keyFrame);
                        t.setF(13, keyStep);
                        t.call(kSampler, getObjectAnimationFloatFrame, 0x0110A2C0u, sp);
                        const uint32_t extra = g.word(target + 4u);
                        t.set(3, extra);
                        t.set(5, to);
                        t.set(11, record);
                        t.set(4, part);
                        t.set64(6, object64);
                        t.set64(7, object64);
                        t.set64(8, 0u);
                        t.set(9, sp + 0x10u);
                        t.set64(10, owner64);
                        t.setF(12, frameStep);
                        t.setF(13, timeStep);
                        fr->tenth = extra;
                        t.call(kApplyChannel, 0x0110A2F4u, sp);
                    }
                    if (channels > 0)
                    {
                        // the loop's last addiu's: s5 the count, s1 / s2 past the end
                        t.set64(21, sx(static_cast<uint32_t>(channels)));
                        t.set64(17, sx(target));
                        t.set64(18, sx(record));
                    }
                    t.set(5, kExecChildGroupArg);
                    t.set64(4, object64);
                    t.call(kExecChildGroup, 0x0110A318u, sp);
                    p->doneOnce = 1;
                    clothCount = p->clothCount;
                }
                // the part's cloth layouts (s3 -1 the end mark; s0 the id, s1 the ids left, s2 the next id's address)
                if (clothCount != 0u)
                {
                    uint32_t ids = p->clothIds;
                    t.set64(19, ~0ull);
                    for (int32_t left = static_cast<int32_t>(clothCount) - 1; left != -1;)
                    {
                        const uint32_t id = g.word(ids);
                        ids += 4u;
                        --left;
                        t.set64(16, sx(id));
                        t.set64(17, sx(static_cast<uint32_t>(left)));
                        t.set64(18, sx(ids));
                        t.set(4, id);
                        t.call(kGetLayoutClass, 0x0110A350u, sp);
                        t.set64(4, t.get(2));
                        t.set(5, t.get32(2) + 0x30u);
                        t.call(kWindGeometry, 0x0110A35Cu, sp);
                        t.set(4, id);
                        t.setF(12, frameStep);
                        t.setF(13, timeStep);
                        t.set(5, 1u);
                        t.set64(6, 0u);
                        t.call(kClothDynamics, 0x0110A374u, sp);
                    }
                }
            }
        }
        t.set(2, fr->result);
        for (int i = 0; i < 8; ++i)
            t.set64(16 + i, fr->s[i]);
        t.set64(30, fr->fp);
        t.setF(23, fromBits(fr->f23));
        t.setF(22, fromBits(fr->f22));
        t.setF(21, fromBits(fr->f21));
        t.setF(20, fromBits(fr->f20));
        t.leave(fr->ra, sx(sp0));
    }

    // ==== updateObjectGeo ================================================================================================
    struct GeoFrame // 0xe0 below the caller's sp
    {
        V matrix[4];          // +0x00 the node's matrix (made from its pose)
        V nodeQuat, nodePos;  // +0x40 / +0x50 the node's pose (GetMotionNodeQuaternionPosToolCoord)
        V scale;              // +0x60
        uint32_t object;      // +0x70 the object's layout id
        uint32_t keepLatch;   // +0x74 t2
        uint32_t animClass;   // +0x78 the animated layout's class
        uint32_t pad7c;
        uint64_t s[8];        // +0x80 s0-s7
        uint64_t fp, ra;      // +0xc0
        uint32_t f20, pad0;   // +0xd0
        uint32_t pad1, pad2;
    };
    static_assert(sizeof(GeoFrame) == 0xE0 && offsetof(GeoFrame, object) == 0x70 && offsetof(GeoFrame, f20) == 0xD0, "frame");
    void updateObjectGeo(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0xE0u;
        const uint64_t animId64 = t.get(5), node64 = t.get(6); // s5, s2
        const uint32_t record = t.get32(7);                     // s0
        const uint32_t pos = record + 0x10u, quat = record + 0x20u;
        GeoFrame *const fr = g.p<GeoFrame>(sp);

        // the prologue
        fr->s[5] = t.get(21);
        const uint32_t object = t.get32(4); // (round T4b: kept for t4b_hooks.h)
        fr->object = object;
        fr->s[0] = t.get(16);
        fr->s[1] = t.get(17);
        fr->s[2] = t.get(18);
        fr->s[3] = t.get(19);
        fr->s[4] = t.get(20);
        fr->s[6] = t.get(22);
        fr->s[7] = t.get(23);
        fr->fp = t.get(30);
        fr->f20 = bits(t.f(20));
        const float timeStep = t.f(12); // f20
        t.setF(20, timeStep);
        fr->ra = t.get(31);
        t.set(29, sp);
        fr->keepLatch = t.get32(10);

        t.set64(4, animId64);
        t.call(kGetLayoutClass, 0x01104024u, sp);
        t.set(4, fr->object);
        fr->animClass = t.get32(2);
        t.call(kGetLayoutClass, 0x01104030u, sp);
        const uint32_t cls = t.get32(2); // s1: the object's class
        t.set(4, fr->object);
        t.set(5, static_cast<uint32_t>(g.sbyte(fr->animClass + 0x1B8u)));
        t.call(kSetAccessSwitch, 0x01104044u, sp);
        t.set(4, cls);
        t.call(kUpdatePastSimpleGeometry, 0x0110404Cu, sp);
        const uint32_t rotOut = g.word(cls + 0x13Cu); // s3
        const uint32_t posOut = g.word(cls + 0x134u); // s6
        t.set64(4, animId64);
        t.call(kGetLayoutClass, 0x0110405Cu, sp);
        const uint32_t animCls = t.get32(2);

        const int32_t node = static_cast<int32_t>(static_cast<uint32_t>(node64));
        uint32_t nodeQuat, nodeMatrix;
        if (node >= 0 && (node == 0 || (node64 & 0x10000u) == 0u))
        {
            // the class's tables at the node
            nodeMatrix = g.word(animCls + 0x15Cu) + (static_cast<uint32_t>(node) << 6);
            nodeQuat = g.word(animCls + 0x154u) + (static_cast<uint32_t>(node) << 4);
        }
        else
        {
            // the node's pose from the motion, the matrix made from it in the frame
            nodeQuat = sp + 0x40u;
            nodeMatrix = sp;
            t.set64(7, node64);
            t.set(4, nodeQuat);
            t.set(5, sp + 0x50u);
            t.set64(6, animId64);
            t.set(8, 1u);
            t.call(kNodeQuatPosToolCoord, 0x011040B8u, sp);
            const Rows m = quatRows(fr->nodeQuat);
            fr->matrix[0] = m.r0;
            fr->matrix[1] = m.r1;
            fr->matrix[2] = m.r2;
            fr->matrix[3] = sel<8>(fr->nodePos, unitW());
        }
        // the rotation: node x record, normalised, into the class's +0x13c
        const V r = quatMul(g.q(nodeQuat), g.q(quat));
        g.q(rotOut, r);
        const V rq = g.q(rotOut);
        V n2 = vmul(rq, rq);
        n2 = sel<1>(n2, vaddK<1, 1>(n2, bc<1>(n2)));
        n2 = sel<1>(n2, vaddK<1, 1>(n2, bc<2>(n2)));
        n2 = sel<1>(n2, vaddK<1, 1>(n2, bc<3>(n2)));
        g.q(rotOut, vmul(rq, splat(vuRsqrt(1.0f, lx(n2)))));
        // the position through the node matrix into the class's +0x134
        const V v8 = g.q(pos);
        const V v10 = apply4<0, 0>(g.q(nodeMatrix), g.q(nodeMatrix + 16u), g.q(nodeMatrix + 32u), g.q(nodeMatrix + 48u), v8);
        g.q(posOut, v10);
        t.vf(8) = v8;
        t.vf(10) = v10;

        // the scale: the animated class's +0x90 x the record's +0x30
        t.set64(4, animId64);
        t.call(kGetLayoutClass, 0x011041C0u, sp);
        V v5 = g.q(t.get32(2) + 0x90u);
        const V v6 = g.q(pos + 0x20u);
        v5 = sel<7>(v5, vmul(v5, v6));
        fr->scale = v5;
        t.vf(5) = v5;
        t.vf(6) = v6;
        t.set(5, sp + 0x60u);
        t.set(6, 1u);
        t.set(4, cls);
        t.call(kSetScaleElem, 0x011041E8u, sp);
        t.set(4, cls);
        t.setF(12, timeStep);
        t.call(kUpdateSimpleGeometry, 0x011041F4u, sp);

        const uint32_t linked = g.word(cls + 0x144u);
        if (linked != 0u)
            g.word(linked + 0x244u, g.word(pos + 0x30u));
        if (g.word(cls + 0x184u) == 0u)
        {
            // no collision: the class's +0x30 from the relocated constant (through v1, all 128 bits)
            const V k = g.q(t.linked(kResetConstHi, kResetConstLo));
            t.setQ(3, k);
            g.q(cls + 0x30u, k);
        }
        else
        {
            // the latch byte +0x1bb
            if (fr->keepLatch != 0u)
                g.byte(cls + 0x1BBu, 1u);
            else
            {
                const int32_t latch = g.sbyte(cls + 0x1BBu);
                const float scale = g.flt(pos + 0x30u);
                if (latch != 0)
                {
                    if (lt(0.0f, scale))
                    {
                        g.byte(cls + 0x1BBu, 0u);
                        t.set64(4, animId64);
                        t.set(6, kEntryChildGroupArg);
                        t.set(5, cls + 0x10Cu);
                        t.call(kEntryChildGroup, 0x0110424Cu, sp);
                    }
                }
                else if (eq(scale, 0.0f))
                    g.byte(cls + 0x1BBu, 1u);
            }
            t.set(4, fr->object);
            t.call(kFlushCollisionWork, 0x01104274u, sp);
        }

        // the switch bytes
        const uint8_t sw38 = g.byte(pos + 0x38u);
        g.byte(cls + 0x1B7u, sw38);
        t4b_hooks::flag(rt, object, 1, sw38, false); // round T4b: the host camera-linked byte
        if (sw38 != 0u)
        {
            g.q(cls + 0x40u, g.q(pos));
            const float x = -g.flt(cls + 0x40u), z = -g.flt(cls + 0x48u);
            g.flt(cls + 0x40u, x);
            g.flt(cls + 0x48u, z);
            g.q(cls + 0x80u, g.q(pos + 0x10u));
            const int32_t mode = g.sbyte(cls + 0x1B6u);          // s2
            const uint32_t point = g.word(fr->animClass + 0x134u); // s0
            t.call(kGetCameraContext, 0x011042DCu, sp);
            t.set(5, t.get32(2) + 0x5A0u);
            t.set(4, point);
            t.call(kClipPoint, 0x011042E8u, sp);
            const bool clipped = t.get(2) != 0u;
            t.set(5, mode != 2 ? 1u : (clipped ? 0u : 1u));
            t.set(4, fr->object);
            t.call(kSetAccessSwitch, 0x0110431Cu, sp);
        }
        const uint8_t sw34 = g.byte(pos + 0x34u);
        t.set64(2, sw34);
        t.set(3, static_cast<uint32_t>(sw34) << 24);
        g.byte(cls + 0x1B6u, sw34);
        t4b_hooks::flag(rt, object, 0, sw34, false); // round T4b: the host billboard byte
        if (sw34 != 0u)
        {
            const V nrm = g.q(pos + 0x10u);
            t.setQ(2, nrm);
            g.q(cls + 0x80u, nrm);
        }

        for (int i = 0; i < 8; ++i)
            t.set64(16 + i, fr->s[i]);
        t.set64(30, fr->fp);
        t.setF(20, fromBits(fr->f20));
        t.leave(fr->ra, sx(sp0));
    }

    // ==== GetObjectAnimationFloatFrame ====================================================================================
    // The jump table's cases (the generated code's labels: v1 holds the case's address at the dispatch).
    enum Case : uint8_t
    {
        cVecFlags, cVecAlpha, cScalarMode, cVersioned, cBlend3, cWithPos, cFlagsKey, cWithId, cBlendCurves, cScalarMode2, cNone,
        // the plain cases: the channel's data to one evaluator
        c16A8, c1810, c1830, c1A00, c1A20, c1A40, c1A60, c1A80, c1AA0, c1AC0, c1C88, c1D10, cCount
    };
    constexpr uint32_t kCaseLabel[cCount] = {
        0x010B14D8u, 0x010B1550u, 0x010B15F0u, 0x010B1658u, 0x010B16C8u, 0x010B1850u, 0x010B1898u, 0x010B1AE0u, 0x010B1B20u,
        0x010B1CA8u, 0x010B1D28u, 0x010B16A8u, 0x010B1810u, 0x010B1830u, 0x010B1A00u, 0x010B1A20u, 0x010B1A40u, 0x010B1A60u,
        0x010B1A80u, 0x010B1AA0u, 0x010B1AC0u, 0x010B1C88u, 0x010B1D10u,
    };
    // The ELF's 48-word table at 0x1193270 (read-only data), type 1-48 -> its case.
    constexpr uint8_t kTypeCase[48] = {
        cVecFlags, cScalarMode2, cBlend3, c1830, cVecAlpha, c1A80, c1AC0, cNone, c1A00, c1C88,    // 1-10
        cScalarMode, cFlagsKey, c1C88, c1C88, c1A40, c1A40, c1C88, c1A40, c1A40, c1A40,          // 11-20
        c1A40, c1C88, c1C88, c1A20, c1A40, c1A60, c1A80, c1A80, cVersioned, c16A8,               // 21-30
        c16A8, c1C88, c1AA0, c1AA0, c1AA0, cWithId, cBlendCurves, c1A00, c1C88, c1C88,           // 31-40
        c1C88, c1C88, c1810, c1810, c1D10, c1C88, c1810, cWithPos,                               // 41-48
    };
    // The plain cases' evaluators and return addresses (c16A8 ...).
    struct Plain
    {
        uint32_t callee, ra;
        PS2Runtime::RecompiledFunction fn; // the slot's default when it is host code
    };
    constexpr Plain kPlain[cCount - c16A8] = {
        {0x010AF7C0u, 0x010B16BCu, nullptr}, {0x010B1168u, 0x010B1824u, nullptr}, {kEval00A8, 0x010B1848u, nullptr},
        {0x010B0CB0u, 0x010B1A18u, nullptr}, {0x010AF2A0u, 0x010B1A34u, nullptr}, {0x010AF4D8u, 0x010B1A54u, nullptr},
        {0x010B06A8u, 0x010B1A74u, nullptr}, {0x010B03B0u, 0x010B1A94u, nullptr}, {0x010B09A0u, 0x010B1AB4u, nullptr},
        {kEvalScalar, 0x010B1AD8u, nullptr}, {kObjectSample, 0x010B1C9Cu, key_sample::objectAnimSample}, {0x010AFDC0u, 0x010B1D28u, nullptr},
    };

    struct SampleFrame // 0xd0 below the caller's sp
    {
        V keyA, keyB;          // +0x00 / +0x10 the two vec3 keys (blend3)
        uint8_t flags[0x10];   // +0x20 the flags key of frame 0 (flagsKey)
        V curveA, curveB;      // +0x30 / +0x40 the two curve keys (blendCurves)
        uint32_t k3, k3next;   // +0x50 / +0x54 blend3's keys
        uint32_t frac3;        // +0x58
        uint32_t kf;           // +0x5c flagsKey's keys
        uint32_t kfNext;       // +0x60
        uint32_t fracF;        // +0x64
        uint32_t kc, kcNext;   // +0x68 / +0x6c blendCurves' keys
        uint32_t fracC;        // +0x70
        uint32_t pad74[3];
        uint64_t s[7];         // +0x80 s0-s6
        uint64_t ra;           // +0xb8
        uint32_t f20, pad0;    // +0xc0
        uint32_t f21, pad1;    // +0xc8
    };
    static_assert(sizeof(SampleFrame) == 0xD0 && offsetof(SampleFrame, k3) == 0x50 && offsetof(SampleFrame, kc) == 0x68 &&
                      offsetof(SampleFrame, s) == 0x80 && offsetof(SampleFrame, f21) == 0xC8,
                  "frame");

    // out = B x frac + A x (1 - frac) (vf7 from t0, vf8.w = 1 - frac; xyz or xyzw), the code's block.
    template <int M>
    inline V blendKeys(const Thread &t, float frac, V b, V a, int dst)
    {
        t.set(8, bits(frac));
        const V v7 = t.vec(8);
        const V v8 = sel<8>(t.vf(8), vsubK<1, 0>(unitW(), bc<0>(v7)));
        const V acc = vmul(b, bc<0>(v7));
        const V out = sel<M>(b, vaddK<1, 1>(acc, vmulK<0, 1>(a, bc<3>(v8)))); // (blend3: vf5 is b's register; curves: all four lanes)
        t.vf(5) = b;
        t.vf(6) = a;
        t.vf(7) = v7;
        t.vf(8) = v8;
        t.vf(dst) = out;
        return out;
    }

    void getObjectAnimationFloatFrame(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t out64 = t.get(4), anim64 = t.get(5), index64 = t.get(6);
        const uint32_t out = static_cast<uint32_t>(out64), anim = static_cast<uint32_t>(anim64), index = static_cast<uint32_t>(index64);
        // the channel record (12 bytes: +0 the type, +8 the data) and its case
        const uint32_t channel = g.word(anim + 0x10u) + ((index << 1) + index) * 4u;
        const uint32_t type = g.word(channel);
        const uint32_t typeIndex = type - 1u; // t0
        const bool inTable = typeIndex < 48u;
        const Case cs = inTable ? static_cast<Case>(kTypeCase[typeIndex]) : cNone;

        const uint32_t sp0 = t.get32(29), sp = sp0 - 0xD0u;
        SampleFrame *const fr = g.p<SampleFrame>(sp);
        // the prologue
        fr->s[6] = t.get(22);
        fr->f21 = bits(t.f(21));
        const float step = t.f(13); // f21
        t.setF(21, step);
        fr->f20 = bits(t.f(20));
        const float frame = t.f(12); // f20
        t.setF(20, frame);
        for (int i = 0; i < 6; ++i)
            fr->s[i] = t.get(16 + i);
        fr->ra = t.get(31);
        t.set(29, sp);
        t.set64(9, index64); // t1
        t.set64(7, anim64);  // a3
        t.set(5, channel);
        t.set(8, typeIndex);
        t.set64(2, inTable ? sx(typeIndex << 2) : 0u);
        t.set(3, inTable ? kCaseLabel[cs] : type);
        g.word(out, type);

        uint64_t result = 0; // s6
        const uint32_t data = g.word(channel + 8u);
        const uint32_t frames = static_cast<uint32_t>(g.shalf(anim + 4u)); // lh 4(a3)
        if (cs >= c16A8)
        {
            const Plain &pc = kPlain[cs - c16A8];
            t.set(5, data);
            t.set(4, out + 0x10u);
            t.set(6, frames);
            t.setF(12, frame);
            t.setF(13, step);
            if (pc.fn)
                t.call(pc.callee, pc.fn, pc.ra, sp);
            else
                t.call(pc.callee, pc.ra, sp);
        }
        else
            switch (cs)
            {
            case cVecFlags:
            case cVecAlpha:
            {
                // 010AE128(out + 0x20, out + 0x10, out + 0x30, data, f12, t0 frames)
                const uint32_t value = out + 0x10u; // s1
                t.set(8, frames);
                t.set(6, out + 0x30u);
                t.set(5, value);
                t.setF(12, frame);
                t.set(4, out + 0x20u);
                t.set(7, data);
                t.call(kEvalVec, key_sample::optionNodeSample, cs == cVecFlags ? 0x010B14FCu : 0x010B1574u, sp);
                if (cs == cVecFlags)
                    g.word(value + 0x30u, 0u);
                else
                {
                    // the alpha byte of frame k (the data's +0x10 table) / 255
                    const int32_t k = toWord(frame);
                    const uint8_t alpha = g.byte(g.word(data + 0x10u) + static_cast<uint32_t>(k));
                    g.flt(value + 0x30u, fmul(toFloat(alpha), fromBits(0x3B808080u)));
                }
                const uint32_t flags = static_cast<uint32_t>(g.sbyte(data + 3u));
                g.word(value + 0x34u, flags & 1u);
                g.word(value + 0x38u, (flags & 6u) >> 1);
                break;
            }
            case cScalarMode:
            case cScalarMode2:
            {
                const uint32_t value = out + 0x10u; // s1
                t.set(6, frames);
                t.set(4, value);
                t.set(5, data);
                t.setF(12, frame);
                t.setF(13, step);
                t.call(kEvalScalar, cs == cScalarMode ? 0x010B1610u : 0x010B1CC8u, sp);
                g.word(value + 0x30u, (static_cast<uint32_t>(g.sbyte(data + 3u)) & 6u) >> 1);
                break;
            }
            case cVersioned:
            {
                const bool old = g.shalf(anim) < 11;
                t.set(5, data);
                t.set(4, out + 0x10u);
                t.set(6, frames);
                t.setF(12, frame);
                if (old)
                {
                    t.call(kEvalOld, 0x010B169Cu, sp);
                    result = sx(0xFFFFFFFFu);
                }
                else
                {
                    t.setF(13, step);
                    t.call(kEvalNew, 0x010B167Cu, sp);
                    result = t.get(2);
                }
                break;
            }
            case cWithPos:
            {
                const uint32_t value = out + 0x10u; // s0
                t.set(6, frames);
                t.setF(12, frame);
                t.setF(13, step);
                t.set(4, value);
                t.set(5, data);
                t.call(kEval00A8, 0x010B1870u, sp);
                // +0x40: the data's +0x14 / +0x18 / +0x1c, w 1
                g.word(value + 0x40u, g.word(data + 0x14u));
                g.word(value + 0x44u, g.word(data + 0x18u));
                const uint32_t z = g.word(data + 0x1Cu);
                g.word(value + 0x4Cu, 0x3F800000u);
                g.word(value + 0x48u, z);
                break;
            }
            case cWithId:
            {
                // the id table (+8) entry of this channel, else -1
                const uint32_t ids = g.word(anim + 8u);
                const uint32_t id = ids != 0u ? g.word((index << 2) + ids) : 0xFFFFFFFFu;
                t.set(5, data);
                t.set(4, out + 0x10u);
                t.set(7, frames);
                t.set(6, id);
                t.setF(12, frame);
                t.setF(13, step);
                t.call(kEvalF08, 0x010B1B14u, sp);
                break;
            }
            case cBlend3:
            {
                // three floats at keys k and k + 1 (010ADE08) blended by the frame's fraction into out + 0x20
                const float wrapped = wrapFrame(t, static_cast<int32_t>(frames), frame);
                const int32_t k = toWord(wrapped);
                const uint32_t into = out + 0x20u; // s2
                fr->k3 = static_cast<uint32_t>(k);
                fr->k3next = static_cast<uint32_t>(k) + 1u;
                t.set(8, static_cast<uint32_t>(k) + 1u);
                t.set(7, fr->k3);
                const float frac0 = fsub(wrapped, toFloat(static_cast<int32_t>(fr->k3)));
                fr->frac3 = bits(frac0);
                t.setF(12, frac0);
                t.set(4, out + 0x10u);
                t.set64(5, g.byte(data + 1u));
                t.set(6, g.word(data + 4u));
                t.call(kEvalKeyTime, key_sample::posKeyLerp, 0x010B1778u, sp);
                const uint32_t format = g.byte(data); // s0
                const float frac = fromBits(fr->frac3);
                t.setF(20, frac);
                const uint32_t keys = g.word(data + 8u); // s1
                const bool onKey = eq(frac, 0.0f);
                t.set(7, fr->k3);
                const uint32_t next = fr->k3next; // s3
                if (onKey)
                {
                    t.set(4, into);
                    if (keys != 0u)
                    {
                        t.set64(5, format);
                        t.set(6, keys);
                        t.call(kKey3, key_sample::keyVec3, 0x010B17ACu, sp);
                    }
                    break;
                }
                t.set64(5, format);
                if (keys != 0u)
                {
                    t.set(4, sp);
                    t.set(6, keys);
                    t.call(kKey3, key_sample::keyVec3, 0x010B17CCu, sp);
                    t.set64(5, format);
                    t.set(6, keys);
                    t.set(7, next);
                    t.set(4, sp + 0x10u);
                    t.call(kKey3, key_sample::keyVec3, 0x010B17E0u, sp);
                }
                // B (sp + 0x10) x frac + A (sp) x (1 - frac), xyz
                t.set(2, sp + 0x10u);
                g.q(into, blendKeys<7>(t, frac, fr->keyB, fr->keyA, 5));
                break;
            }
            case cBlendCurves:
            {
                // two int-curve keys (010AC6C8) blended into out + 0x20 (xyzw); out + 0x30 the channel's id
                const uint32_t ids = g.word(anim + 8u);
                const uint32_t id = ids != 0u ? g.word((index << 2) + ids) : 0xFFFFFFFFu; // s5
                const uint32_t value = out + 0x10u;                                        // s4
                const float wrapped = wrapFrame(t, static_cast<int32_t>(frames), frame);
                const int32_t k = toWord(wrapped);
                const uint32_t curves = data + 8u;   // s2: the curve pointer
                const uint32_t into = value + 0x10u; // s3
                fr->kc = static_cast<uint32_t>(k);
                fr->kcNext = static_cast<uint32_t>(k) + 1u;
                t.set(8, static_cast<uint32_t>(k) + 1u);
                t.set(7, fr->kc);
                const float frac0 = fsub(wrapped, toFloat(static_cast<int32_t>(fr->kc)));
                fr->fracC = bits(frac0);
                t.setF(12, frac0);
                t.set(4, value);
                t.set(5, static_cast<uint32_t>(g.sbyte(data + 2u)));
                t.set(6, g.word(data + 4u));
                t.call(kEvalKeyTime, key_sample::posKeyLerp, 0x010B1BECu, sp);
                const uint32_t format = static_cast<uint32_t>(g.sbyte(data + 1u)); // s1
                const float frac = fromBits(fr->fracC);
                t.setF(20, frac);
                t.set(7, fr->kc);
                const bool onKey = eq(frac, 0.0f);
                const uint32_t next = fr->kcNext; // s0
                if (onKey)
                {
                    const uint32_t curve = g.word(curves);
                    t.set(6, curve);
                    if (curve != 0u)
                    {
                        t.set(4, into);
                        t.set(5, format);
                        t.call(kCurveEval, 0x010B1C20u, sp);
                    }
                    g.word(value + 0x20u, id);
                    break;
                }
                uint32_t curve = g.word(curves);
                t.set(6, curve);
                t.set(4, sp + 0x30u);
                if (curve != 0u)
                {
                    t.set(5, format);
                    t.call(kCurveEval, 0x010B1C3Cu, sp);
                    curve = g.word(curves);
                    t.set(6, curve);
                }
                t.set(5, format);
                if (curve != 0u)
                {
                    t.set(7, next);
                    t.set(4, sp + 0x40u);
                    t.call(kCurveEval, 0x010B1C54u, sp);
                }
                // B (sp + 0x40) x frac + A (sp + 0x30) x (1 - frac), xyzw
                t.set(3, sp + 0x40u);
                t.set(2, sp + 0x30u);
                g.q(into, blendKeys<15>(t, frac, fr->curveB, fr->curveA, 9));
                g.word(value + 0x20u, id);
                break;
            }
            case cFlagsKey:
            {
                // a flags key (010AE658) at the frame, or before the step's end frame 0's key or-ed into the last frame's
                const int32_t n = static_cast<int32_t>(frames); // s3
                const uint32_t value = out + 0x10u;            // s0
                const float wrapped = wrapFrame(t, n, frame);
                const int32_t k = toWord(wrapped);
                fr->kf = static_cast<uint32_t>(k);
                fr->kfNext = static_cast<uint32_t>(k) + 1u;
                const float frac = fsub(wrapped, toFloat(static_cast<int32_t>(fr->kf)));
                fr->fracF = bits(frac);
                const uint32_t word = g.word(data);
                t.set(4, value);
                t.set(6, g.word(data + 4u));
                const uint32_t keys = data + 8u; // s2
                t.set64(5, (word >> 4) & 0xFFu);
                t.set(7, fr->kf);
                t.set(8, fr->kfNext);
                t.setF(12, fromBits(fr->fracF));
                const uint32_t flagsOut = value + 0x10u; // s0 from here
                t.call(kEvalKeyTime, key_sample::posKeyLerp, 0x010B1960u, sp);
                const bool late = le(step, frame);
                const uint32_t format = g.byte(data); // s1
                if (late)
                {
                    t.set(4, flagsOut);
                    t.set64(5, format);
                    t.set(6, keys);
                    t.setF(12, frame);
                    t.setF(13, step);
                    t.call(kKeyFlags, 0x010B1984u, sp);
                    break;
                }
                t.setF(13, step);
                t.setF(12, toFloat(n - 1));
                t.set(4, flagsOut);
                t.set64(5, format);
                t.set(6, keys);
                t.call(kKeyFlags, 0x010B19B0u, sp);
                t.set64(5, format);
                t.setF(13, 0.0f);
                t.set(4, sp + 0x20u);
                t.set(6, keys);
                t.setF(12, frame);
                t.call(kKeyFlags, 0x010B19C8u, sp);
                // byte 2 or-ed with the key's byte 0, as the code has it
                const uint8_t b0 = fr->flags[0], b1 = fr->flags[1];
                const uint8_t b2 = g.byte(flagsOut + 2u);
                g.byte(flagsOut + 1u, static_cast<uint8_t>(g.byte(flagsOut + 1u) | b1));
                g.byte(flagsOut, static_cast<uint8_t>(g.byte(flagsOut) | b0));
                g.byte(flagsOut + 2u, static_cast<uint8_t>(b2 | b0));
                break;
            }
            default: // cNone
                break;
            }

        t.set64(2, result);
        for (int i = 0; i < 7; ++i)
            t.set64(16 + i, fr->s[i]);
        t.setF(21, fromBits(fr->f21));
        t.setF(20, fromBits(fr->f20));
        t.leave(fr->ra, sx(sp0));
    }

    // ==== GetMotionDirectResourceNodeQuaternionPosFloatFrame ==========================================================
    struct NodeFrame // 0xa0 below the caller's sp (fp)
    {
        V trans;        // +0x00 the node's own key position (optionNodeSample's scale out)
        V rot;          // +0x10 the ancestors' rotation
        V at;           // +0x20 the ancestors' position
        uint8_t pad30[0x20];
        uint64_t s[7];  // +0x50 s0-s6
        uint64_t fp, ra; // +0x88
        uint32_t f20, pad0; // +0x98
    };
    static_assert(sizeof(NodeFrame) == 0xA0 && offsetof(NodeFrame, s) == 0x50 && offsetof(NodeFrame, f20) == 0x98, "frame");
    struct NodeRecord // the skeleton's 64-byte node records (+8)
    {
        uint8_t pad00[0x10];
        float offset[4]; // +0x10
        uint8_t pad20[0x18];
        int32_t parent;  // +0x38
        uint32_t pad3c;
    };
    static_assert(sizeof(NodeRecord) == 0x40 && offsetof(NodeRecord, parent) == 0x38, "node");

    void directNodeQuatPos(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), fp = sp0 - 0xA0u;
        const uint64_t quatOut64 = t.get(4), posOut64 = t.get(5), skel64 = t.get(6), motion64 = t.get(7);
        const uint32_t quatOut = static_cast<uint32_t>(quatOut64), posOut = static_cast<uint32_t>(posOut64);
        const uint32_t skel = static_cast<uint32_t>(skel64), motion = static_cast<uint32_t>(motion64);
        const uint64_t nodeArg = t.get(8);
        NodeFrame *const fr = g.p<NodeFrame>(fp);
        // the prologue
        fr->s[0] = t.get(16);
        fr->s[1] = t.get(17);
        fr->s[4] = t.get(20);
        fr->s[5] = t.get(21);
        fr->fp = t.get(30);
        fr->f20 = bits(t.f(20));
        const float frame = t.f(12); // f20
        t.setF(20, frame);
        fr->s[2] = t.get(18);
        fr->s[3] = t.get(19);
        fr->s[6] = t.get(22);
        fr->ra = t.get(31);
        t.set(29, fp);
        t.set(30, fp);

        uint64_t result = 0;
        do
        {
            if (static_cast<int32_t>(static_cast<uint32_t>(nodeArg)) <= 0 || (nodeArg & 0x10000u) == 0u)
                break;
            const uint64_t node64 = nodeArg & 0xFFFFFFFFFFFEFFFFull; // and with the sign-extended 0xfffeffff
            const uint32_t node = static_cast<uint32_t>(node64);
            const int32_t ancestor = static_cast<int32_t>(g.word(g.word(skel + 0x24u) + (node << 6) + 0x30u)); // s3
            // the node among the motion's root nodes (+0x28 ids, +0x18 count)
            const int32_t roots = static_cast<int32_t>(g.word(motion + 0x18u));
            const uint32_t rootIds = g.word(motion + 0x28u);
            int32_t slot = -1;
            for (int32_t i = 0; i < roots; ++i)
                if (static_cast<uint64_t>(g.byte(rootIds + static_cast<uint32_t>(i))) == node64)
                {
                    slot = i;
                    break;
                }
            if (slot < 0)
                break;
            // the node's own key into the outs (its translation at fp + 0)
            t.set(8, static_cast<uint32_t>(g.shalf(motion + 4u)));
            t.set64(4, quatOut64);
            t.set(7, g.word(motion + 0x1Cu) + (static_cast<uint32_t>(slot) << 4));
            t.set64(5, posOut64);
            t.set(6, fp);
            t.setF(12, frame);
            t.call(kEvalVec, key_sample::optionNodeSample, 0x010B2AF8u, fp);
            t.setF(12, frame);
            if (ancestor < 0)
                break;

            // the motion's keys at the frame wrapped into its cycle (the last frame when it wraps to 0 from past 0), on
            // the lowered stack
            const uint32_t keyCount = g.word(motion + 0x14u);
            const int32_t n = g.shalf(motion + 4u);
            const uint32_t keys = fp - (keyCount << 4); // s2, the callee's sp
            float f12 = cycleFrame(t, n, frame);
            if (eq(f12, 0.0f) && lt(0.0f, frame))
                f12 = toFloat(n - 1);
            t.setF(12, f12);
            t.set(4, keys);
            t.set64(5, motion64);
            t.set(6, keyCount);
            t.set64(7, g.half(motion + 4u));
            t.set(29, keys);
            t.call(kFloatFrameNoCalib, 0x010B2BA4u, keys);

            // the ancestors' rotations multiplied up the parent chain
            fr->rot = unitW();
            for (int32_t a = ancestor; a != -1;)
            {
                fr->rot = quatMul(g.q((static_cast<uint32_t>(a) << 4) + keys), fr->rot);
                a = g.p<NodeRecord>((static_cast<uint32_t>(a) << 6) + g.word(skel + 8u))->parent;
            }
            // the position carried up the chain from the relocated start vector (through v1, all 128 bits)
            const V start = g.q(t.linked(kRootPosHi, kRootPosLo));
            t.setQ(3, start);
            fr->at = start;
            V v5 = t.vf(5), v6 = t.vf(6);
            const V k = unitW();
            for (int32_t a = ancestor; a != -1;)
            {
                const V v8 = fr->at;
                const Rows m = quatRows(g.q((static_cast<uint32_t>(a) << 4) + keys));
                fr->at = apply4<1, 1>(m.r0, m.r1, m.r2, k, v8);
                // + the ancestor's offset (node record +0x10)
                const uint32_t rec = static_cast<uint32_t>(a) << 6;
                v5 = fr->at;
                v6 = g.q(rec + g.word(skel + 8u) + 0x10u); // (lq: the record's offset)
                v5 = sel<7>(v5, vadd(v5, v6));
                fr->at = v5;
                a = g.p<NodeRecord>(rec + g.word(skel + 8u))->parent;
            }
            // the outs through the chain: position = R(rot) x pos + at (w 1), quaternion = rot x quat
            const V v8 = g.q(posOut);
            const V v18 = sel<8>(fr->at, k);
            const Rows m = quatRows(fr->rot);
            const V v10 = apply4<1, 0>(m.r0, m.r1, m.r2, v18, v8);
            g.q(posOut, v10);
            g.q(quatOut, quatMul(fr->rot, g.q(quatOut)));
            t.vf(5) = v5;
            t.vf(6) = v6;
            t.vf(8) = v8;
            t.vf(10) = v10;
            t.vf(18) = v18;
            result = 1;
        } while (false);

        t.set64(2, result);
        for (int i = 0; i < 7; ++i)
            t.set64(16 + i, fr->s[i]);
        t.set64(30, fr->fp);
        t.setF(20, fromBits(fr->f20));
        t.leave(fr->ra, sx(sp0));
    }
} // namespace obj_anim

SOTC_DECOMP_FUNCTION(0x0110A130u, ExecObjectAnimation, obj_anim::execObjectAnimation);
SOTC_DECOMP_FUNCTION(0x01103FC8u, updateObjectGeo, obj_anim::updateObjectGeo);
SOTC_DECOMP_FUNCTION(0x010B1458u, GetObjectAnimationFloatFrame, obj_anim::getObjectAnimationFloatFrame);
SOTC_DECOMP_FUNCTION(0x010B2A20u, GetMotionDirectResourceNodeQuaternionPosFloatFrame, obj_anim::directNodeQuatPos);
// Round NB20: ExecObjectAnimation's two part callees exact; round NB53: on their records (partclock_exact.h,
// tools/nb53_partclock_check.py).
SOTC_DECOMP_FUNCTION(0x01107220u, manager_sub_01107220, partclock_exact::animTimeStep);
SOTC_DECOMP_FUNCTION(0x01103AE8u, manager_sub_01103AE8, partclock_exact::partClock);
