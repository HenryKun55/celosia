// Round NB38 (docs/decomp_nb38.md): the SCR data interpreter's walk and its small getters as host C++ on the script
// records. They replace decomp_scriptvm2.cpp's round 48 bodies and its round D3 cores / dispatchers (deleted).
//
//   exec (execSCRBaseFunc): a0 the object, a1 a handle to a record list (the handle's element: scr_handle.h). Each 0x40-byte
//     record until its +0 word is 0: its function called with a0 = the object, a1 / a2 = +4 / +8, f12-f15 = +0xc..+0x18,
//     a3 / t0 = the 64-bit +0x20 / +0x28, t1 / t2 / t3 = the record's +0x30 / +0x34 / +0x38, and the frame's word sp + 0 =
//     the record's +0x3c (the callees read it at their entry sp + 0).
//   subFunc (SCRFuncSubFunc): exec(a0, t3) as a tail jump.
//   condExec (SCRFuncConditionExecFunc): execCondition(a0, t2); when true exec(a0, t3) as a tail jump, else v0 0.
//   aiWork (GetSCRCharaAIWorkPtr): the script character class's +0x1200 word; checkAiWork (CheckSCRCharaAIWorkPtr): the
//     same, 0 for no object; ctrlWork (getSCRDataCtrlWork): the AI work rounded up to 16 bytes (+0x13 & ~0xf).
//   firstObj (SCRGetFirstObj): GAMEUTIL_get_first_obj as a tail jump.
//   turnDirect (SCRCharaTurnDirectInput): the character class's +0x7e8 = f12.
//   legalParent (SCRGetGetGeometryPointerLegalParentObj): the geometry pointer object, or for a type-10 one whose layout
//     has a +0x124 the geometry of the layout's +0xc0 when that one is of type 13 or 22.
// GetScriptCharacterClass (a relocated jal) is script_class::charaClass read here when the jal names it and its slot holds
// it (the class: the object + 0x20 for type 9, else 0); anything else is the guest call.
//
// The record calls can sleep (a sub-thread's isysSleepSubThread): since round CO1 a sleep returns at the next wake, so a
// call that can sleep is a plain call. Round 48's SOTC_SCRIPTVM=0 switch (the recompiled code back) and its re-entry test
// (pc not the entry) are gone: every call enters at the entry, and the recompiled code computes the same.
//
// What stays guest-shaped, and why (the callees are guest functions, the records name any of them):
//   - the frames (0x10-0x30 bytes below sp): ra's and the s-registers' saves as the MIPS writes them, reloaded at the exit;
//   - at each call and at the exit: the general registers as the MIPS leaves them (the argument moves, v0 / v1 and the
//     handle decode's scratch, HI / LO of its mult), f12-f15 / f20; the jal and lui / lw sites read live (relocated).
// Not written (nb_abi: nothing reads them): the FPU flags, the VU0 registers (no vector math here).
// Proof: tools/nb38_scr_check.py (the old bodies against these, docs/decomp_nb38.md).
#include "scr_handle.h"
#include "script_class.h"

#include "runtime/ps2_memory.h"

namespace scr_exec
{
    using namespace host_kit;
    using namespace scr;

    constexpr uint32_t kExec = 0x01455FA8u, kExecBack = kExec + 0xD0u; // the record call's return (0x1456078)
    constexpr uint32_t kExecNull = kExec + 0x40u;                         // its null owner's lui / lw (0x1455fe8)
    constexpr uint32_t kCtrlWork = kExec - 0x28u, kCtrlBack = kCtrlWork + 0x10u;
    constexpr uint32_t kAiWork = 0x013CFAE8u, kCheckAiWork = kAiWork + 0x20u;
    constexpr uint32_t kAiSite = kAiWork + 8u, kCheckSite = kCheckAiWork + 0x10u; // the jal GetScriptCharacterClass sites
    constexpr uint32_t kCondition = kExec - 0x508u;                               // execCondition (0x1455aa0)
    constexpr uint32_t kCondBack = kExec - 0x5428u;                               // after its jal in condExec (0x1450b80)
    constexpr uint32_t kCharaGetter = 0x0110CB28u, kFirstObj = 0x01342D80u;
    constexpr uint32_t kTurn = 0x0137C798u, kLegal = kTurn + 0xEA8u;              // 0x137d640

    struct Record
    {
        uint32_t fn, a1, a2;
        float f[4];
        uint32_t pad;
        uint8_t a3[8], t0[8]; // (64-bit words, read as bytes: a record is 4-aligned)
    };

    inline void ret(const Thread &t) { t.c->pc = t.get32(31); }

    // ---- execSCRBaseFunc ------------------------------------------------------------------------------------------------
    void exec(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x30u;
        t.set(29, sp);
        sd(g, sp + 0x18u, t.get(17));
        sd(g, sp + 0x10u, t.get(16));
        sd(g, sp + 0x20u, t.get(31));
        const uint32_t at = t.get32(5), h = g.word(at), low = h & kLowMask;
        t.set(6, h);
        t.set64(17, t.get(4));
        uint32_t owner = 0u;
        if (low != 0u)
        {
            t.set(2, at - low);
            owner = g.word(at - low);
        }
        else
            t.set64(2, 0u);
        t.set(4, owner);
        const Null nul = nullOwner(t, g, kExecNull);
        t.set(2, nul.hi);
        uint32_t list = 0u;
        if (owner != 0u)
        {
            t.set(3, nul.word);
            t.set(2, h >> 18);
            if (owner != nul.word)
            {
                const Element e = element(t, g, owner, h);
                t.set(5, e.desc);
                t.set(4, e.base);
                t.set(3, e.size);
                list = e.at;
            }
        }
        t.set(2, list);
        t.set(16, list);
        uint32_t fn = list != 0u ? g.word(list) : 0u;
        if (list != 0u)
            t.set(2, fn);
        if (fn != 0u)
        {
            t.set(3, fn);
            for (;;)
            {
                const uint32_t r = t.get32(16);
                const Record *const rec = g.p<Record>(r);
                t.set(2, r + 0x3Cu);
                t.set(5, rec->a1);
                t.set(6, rec->a2);
                t.set(9, r + 0x30u);
                t.setF(12, rec->f[0]);
                t.set(10, r + 0x34u);
                t.setF(13, rec->f[1]);
                t.set(11, r + 0x38u);
                t.setF(14, rec->f[2]);
                t.set64(4, t.get(17));
                t.setF(15, rec->f[3]);
                uint64_t w;
                std::memcpy(&w, rec->a3, 8);
                t.set64(7, w);
                std::memcpy(&w, rec->t0, 8);
                t.set64(8, w);
                t.set(16, r + 0x40u);
                g.word(sp, r + 0x3Cu); // the jalr's slot: sw $v0, 0($sp)
                t.call(fn, kExecBack, sp);
                fn = g.word(t.get32(16));
                t.set(2, fn);
                t.set(3, fn);
                if (fn == 0u)
                    break;
            }
        }
        t.set64(16, ld(g, sp + 0x10u));
        t.set64(17, ld(g, sp + 0x18u));
        t.set64(31, ld(g, sp + 0x20u));
        t.set(29, t.get32(29) + 0x30u);
        ret(t);
    }

    // A tail jump into execSCRBaseFunc (ra and sp as the jump leaves them): this function directly while the table holds it.
    inline void tailExec(const Thread &t)
    {
        t.c->pc = kExec;
        const PS2Runtime::RecompiledFunction fn = sotc_decomp::guestFunction(t.rt, kExec);
        if (fn == &exec)
            return exec(t.block, t.c, t.rt);
        if (fn)
            fn(t.block, t.c, t.rt); // (else the dispatcher takes pc)
    }

    // ---- SCRFuncSubFunc: exec(a0, t3) ------------------------------------------------------------------------------------
    void subFunc(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint32_t sp = t.get32(29);
        sd(Block{block}, sp - 0x10u, t.get(31));
        t.set64(5, t.get(11));
        t.set(29, sp);
        tailExec(t);
    }

    // ---- SCRFuncConditionExecFunc: execCondition(a0, t2) ? exec(a0, t3) : 0 ------------------------------------------------
    void condExec(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x20u;
        t.set(29, sp);
        t.set64(5, t.get(10));
        sd(g, sp, t.get(16));
        const uint64_t obj = t.get(4), list = t.get(11);
        t.set64(16, obj);
        sd(g, sp + 8u, t.get(17));
        sd(g, sp + 0x10u, t.get(31));
        t.set64(17, list);
        t.call(kCondition, kCondBack, sp); // (cannot sleep)
        t.set64(4, t.get(16));
        t.set64(5, t.get(17));
        const bool run = t.get(2) != 0u;
        t.set64(16, ld(g, sp));
        t.set64(17, ld(g, sp + 8u));
        t.set64(31, ld(g, sp + 0x10u));
        t.set(29, t.get32(29) + 0x20u);
        if (run)
            return tailExec(t);
        ret(t);
    }

    // ---- the AI work ---------------------------------------------------------------------------------------------------
    // GetScriptCharacterClass read here: the jal at `site` names it and its slot holds script_class::charaClass.
    inline bool charaHere(const Thread &t, uint32_t site)
    {
        return t.jal(site) == kCharaGetter && sotc_decomp::guestFunction(t.rt, kCharaGetter) == &script_class::charaClass;
    }
    // GetScriptCharacterClass(a0) at `site` (ra site + 8, the frame at sp), then v0 = the class's +0x1200 word.
    inline void classWork(const Thread &t, const Block &g, uint32_t site, uint32_t sp)
    {
        if (charaHere(t, site))
        {
            const uint32_t obj = t.get32(4), type = g.byte(obj + 8u);
            t.set(4, 9u);
            t.set64(3, type ^ 9u);
            if (type != 9u)
                t.setQ(2, _mm_setzero_ps()); // (charaClass clears v0's 128 bits)
            t.set(2, g.word(script_class::charaOf(obj, type) + 0x1200u));
            return;
        }
        t.call(t.jal(site), site + 8u, sp);
        t.set(2, g.word(t.get32(2) + 0x1200u));
    }
    inline void leave16(const Thread &t, const Block &g, uint32_t sp)
    {
        t.set64(31, ld(g, sp));
        t.set(29, sp + 0x10u);
        ret(t);
    }

    void aiWork(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x10u;
        sd(g, sp, t.get(31));
        classWork(t, g, kAiSite, sp);
        leave16(t, g, sp);
    }

    void checkAiWork(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x10u;
        t.set64(2, 0u);
        sd(g, sp, t.get(31));
        if (t.get(4) != 0u)
            classWork(t, g, kCheckSite, sp);
        leave16(t, g, sp);
    }

    void ctrlWork(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x10u;
        sd(g, sp, t.get(31));
        if (sotc_decomp::guestFunction(rt, kAiWork) == &aiWork && charaHere(t, kAiSite))
        {
            sd(g, sp - 0x10u, kCtrlBack); // GetSCRCharaAIWorkPtr's frame: its ra save
            classWork(t, g, kAiSite, sp - 0x10u);
        }
        else
            t.call(kAiWork, &aiWork, kCtrlBack, sp);
        t.set64(2, sx(t.get32(2) + 0x13u) & ~0xFull);
        t.set(3, 0xFFFFFFF0u);
        leave16(t, g, sp);
    }

    // ---- SCRGetFirstObj: GAMEUTIL_get_first_obj as a tail jump ----------------------------------------------------------
    void firstObj(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint32_t sp = t.get32(29);
        sd(Block{block}, sp - 0x10u, t.get(31));
        t.call(kFirstObj, t.get32(31), sp);
    }

    // ---- SCRCharaTurnDirectInput: character class +0x7e8 = f12 ----------------------------------------------------------
    void turnDirect(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x10u;
        sd(g, sp, t.get(31));
        g.flt(sp + 8u, t.f(20));
        t.setF(20, t.f(12));
        t.call(t.jal(kTurn + 0xCu), kTurn + 0x14u, sp); // GetCharacterClass
        g.flt(t.get32(2) + 0x7E8u, t.f(20));
        t.set64(31, ld(g, sp));
        t.setF(20, g.flt(sp + 8u));
        t.set(29, t.get32(29) + 0x10u);
        ret(t);
    }

    // ---- SCRGetGetGeometryPointerLegalParentObj -------------------------------------------------------------------------
    void legalParent(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x10u;
        sd(g, sp, t.get(16));
        sd(g, sp + 8u, t.get(31));
        t.call(t.jal(kLegal + 0xCu), kLegal + 0x14u, sp); // GetGeometryPointerObject
        const uint64_t s0 = t.get(2);
        t.set64(16, s0);
        t.set(3, 10u);
        uint64_t v0 = s0;
        if (s0 != 0u)
        {
            const uint32_t type = g.byte(static_cast<uint32_t>(s0) + 8u);
            t.set64(2, type);
            if (type == 10u)
            {
                t.set64(4, s0);
                t.call(t.jal(kLegal + 0x2Cu), kLegal + 0x34u, sp); // GetLayoutClass
                const uint32_t layout = t.get32(2), has = g.word(layout + 0x124u);
                t.set(3, has);
                t.set(4, layout + 0xC0u);
                if (has != 0u)
                {
                    t.call(t.jal(kLegal + 0x40u), kLegal + 0x48u, sp); // GetGeometryPointerObject
                    const uint64_t geo = t.get(2);
                    t.set64(4, geo);
                    t.set(2, 13u);
                    const uint32_t kind = g.byte(static_cast<uint32_t>(geo) + 8u);
                    t.set64(3, kind);
                    t.set(5, 0x16u);
                    if (kind == 13u || kind == 0x16u)
                        t.set64(16, geo);
                }
                v0 = t.get(16);
            }
        }
        t.set64(2, v0);
        t.set64(16, ld(g, sp));
        t.set64(31, ld(g, sp + 8u));
        t.set(29, t.get32(29) + 0x10u);
        ret(t);
    }
} // namespace scr_exec

SOTC_DECOMP_COROUTINE(0x01455FA8u, execSCRBaseFunc, scr_exec::exec);
SOTC_DECOMP_COROUTINE(0x01450BB8u, SCRFuncSubFunc, scr_exec::subFunc);
SOTC_DECOMP_COROUTINE(0x01450B60u, SCRFuncConditionExecFunc, scr_exec::condExec);
SOTC_DECOMP_FUNCTION(0x01455F80u, getSCRDataCtrlWork, scr_exec::ctrlWork);
SOTC_DECOMP_FUNCTION(0x013CFAE8u, GetSCRCharaAIWorkPtr, scr_exec::aiWork);
SOTC_DECOMP_FUNCTION(0x013CFB08u, CheckSCRCharaAIWorkPtr, scr_exec::checkAiWork);
SOTC_DECOMP_FUNCTION(0x0137C348u, SCRGetFirstObj, scr_exec::firstObj);
SOTC_DECOMP_FUNCTION(0x0137C798u, SCRCharaTurnDirectInput, scr_exec::turnDirect);
SOTC_DECOMP_FUNCTION(0x0137D640u, SCRGetGetGeometryPointerLegalParentObj, scr_exec::legalParent);
