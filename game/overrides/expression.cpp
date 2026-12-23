// Round NB35 (docs/decomp_nb35.md): doit_expression (one frame of a character's facial expression) as host C++ on the
// game's records. It replaces decomp_hot47f.cpp's doitExpression (round 47: the generator's statements on the thread's
// context; deleted with the file; string_keep.cpp has the file's other function).
//
//   run: a0 the expression record, f12 the ratio's parameter, f13 the step. GetCharacterClass of the record's object; the
//     ratio control reset when the status manager says the expression changed, its parameter set (0, f12) and stepped
//     (f13); the six root value controls stepped toward their targets and read back, the root set (_setRootXYZHPB), the
//     targets cleared; then each node's three controls stepped, read back and set (_setNodeHPB), its targets cleared.
//
// Host data: the record, its nodes and the class are C++ views.
//
// What stays guest-shaped, and why (every callee is a guest function):
//   - the frame (0xa0 bytes below sp): every slot written as the MIPS writes it (the node counter, the class's tables, the
//     saves);
//   - the registers each call sees as the old body set them: the arguments, s0-s7 / fp, f12-f17 and f20-f25 (the values
//     the code keeps across the calls), v0 / v1 where it set them; at the end v0, the s-regs / fp / ra and f20-f25 from
//     the frame (nb_abi OUT of 0x138ba70: v0, sp, f0; f0 is the last callee's). Nothing else is written (fcr31, VU0: the
//     old body wrote none either).
// Proof: tools/nb35_hot47f_check.py (the old body against this, docs/decomp_nb35.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace expression
{
    using namespace host_kit;

    constexpr uint32_t kIsStatusChange = 0x01344628u; // GAMEUTIL_is_status_change_status_manager
    constexpr uint32_t kSetRootXYZHPB = 0x0137DB88u;  // _setRootXYZHPB
    constexpr uint32_t kSetNodeHPB = 0x0137D9E8u;     // _setNodeHPB
    // (GetCharacterClass, the ratio control's reset / set / step, the value controls' step / read: relocated jal sites)

    // The frame (sp = entry sp - 0xa0).
    struct Frame
    {
        uint32_t counter;   // +0 the nodes done
        uint32_t rootTab;   // +4 the class's +0x358
        uint32_t rootTab2;  // +8 the class's +0x2e8
        uint32_t xCtrl;     // +0xc the record's +0x44
        uint32_t nodes;     // +0x10 the class's +0x470
        uint32_t pad14[3];
        uint64_t s[7];      // +0x20 s0 .. +0x50 s6
        uint64_t s7;        // +0x58
        uint64_t fp;        // +0x60
        uint64_t ra;        // +0x68
        uint32_t f[12];     // +0x70 f20, +0x78 f21 ... +0x98 f25 (every other word)
    };
    static_assert(sizeof(Frame) == 0xA0 && offsetof(Frame, s) == 0x20 && offsetof(Frame, s7) == 0x58 && offsetof(Frame, ra) == 0x68 &&
                      offsetof(Frame, f) == 0x70,
                  "frame");

    // A node (0x38 bytes from the record's +0xa0).
    struct Node
    {
        uint32_t rec;          // +0 the node record (+8 its skeleton node)
        float h, p, b;         // +4 / +8 / +0xc the targets
        uint32_t ctlH[3];      // +0x10 the value controls (0xc bytes each)
        uint32_t ctlP[3];      // +0x1c
        uint32_t ctlB[3];      // +0x28
        uint32_t extra;        // +0x34 (t0 of _setNodeHPB)
    };
    static_assert(sizeof(Node) == 0x38, "node");

    // The expression record.
    struct Record
    {
        uint32_t object;       // +0
        uint32_t status;       // +4 the status manager
        uint32_t pad08[3];
        uint32_t ratio[8];     // +0x14 the ratio control
        uint32_t pad34;        // +0x34 the targets' base
        float x, y, z;         // +0x38 / +0x3c / +0x40 the root's offset targets
        uint32_t ctlX[3];      // +0x44
        uint32_t ctlY[3];      // +0x50
        uint32_t ctlZ[3];      // +0x5c
        uint32_t set;          // +0x68
        float h, p, b;         // +0x6c / +0x70 / +0x74
        uint32_t ctlH[3];      // +0x78
        uint32_t ctlP[3];      // +0x84
        uint32_t ctlB[3];      // +0x90
        int32_t count;         // +0x9c the nodes
        Node node[1];          // +0xa0..
    };
    static_assert(offsetof(Record, ratio) == 0x14 && offsetof(Record, x) == 0x38 && offsetof(Record, ctlX) == 0x44 &&
                      offsetof(Record, set) == 0x68 && offsetof(Record, h) == 0x6C && offsetof(Record, ctlB) == 0x90 &&
                      offsetof(Record, count) == 0x9C && offsetof(Record, node) == 0xA0,
                  "record");

    struct Class
    {
        uint8_t pad000[0x2E8];
        uint32_t tab2;         // +0x2e8
        uint8_t pad2ec[0x6C];
        uint32_t tab;          // +0x358
    };
    static_assert(offsetof(Class, tab2) == 0x2E8 && offsetof(Class, tab) == 0x358, "class");

    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t entrySp = t.get32(29), sp = entrySp - 0xA0u;
        Frame *const fr = g.p<Frame>(sp);
        t.set(29, sp);
        auto call = [&](uint32_t target, uint32_t ra) { t.call(target, ra, sp); };
        auto site = [&](uint32_t at) { t.call(t.jal(at), at + 8u, sp); };
        auto saveF = [&](int k) { fr->f[2 * (k - 20)] = bits(t.f(k)); };

        // the prologue, in the code's order
        fr->s[6] = t.get(22);
        fr->s7 = t.get(23);
        fr->fp = t.get(30);
        const uint64_t fp = t.get(4);
        t.set64(30, fp);
        saveF(22);
        t.setF(22, t.f(13)); // the step
        saveF(21);
        t.setF(21, t.f(12)); // the ratio's parameter
        fr->s[0] = t.get(16);
        const uint32_t r = static_cast<uint32_t>(fp);
        Record *const rec = g.p<Record>(r);
        const uint64_t s7 = sx(r + 0x14u); // the ratio control
        t.set64(23, s7);
        fr->s[1] = t.get(17);
        fr->s[2] = t.get(18);
        fr->s[3] = t.get(19);
        fr->s[4] = t.get(20);
        fr->s[5] = t.get(21);
        fr->ra = t.get(31);
        saveF(25);
        saveF(24);
        saveF(23);
        saveF(20);

        // GetCharacterClass(the record's object)
        t.set(4, rec->object);
        site(0x0138BAC4u);
        t.set(4, r + 4u);
        const uint64_t s6 = t.get(2);
        t.set64(22, s6);
        const uint32_t cls = static_cast<uint32_t>(s6);
        const Class *const cl = g.p<Class>(cls);
        fr->rootTab = cl->tab;
        fr->rootTab2 = cl->tab2;
        t.set(2, cl->tab);
        t.set(3, cl->tab2);
        call(kIsStatusChange, 0x0138BAE8u); // (record + 4)
        if (t.get(2) == 1u)
        {
            t.set64(4, s7);
            site(0x0138BAF4u); // the ratio control's reset
        }

        // the ratio: the parameter (0, f12), then a step of f13
        t.setF(20, 0.0f);
        const uint32_t xCtrl = r + 0x44u;
        t.setF(13, t.f(21));
        t.set64(4, s7);
        t.setF(12, t.f(20));
        t.set(2, xCtrl);
        fr->xCtrl = xCtrl;
        site(0x0138BB10u);
        t.set64(4, s7);
        t.setF(12, t.f(22));
        t.set(16, r + 0x34u); // s0: the targets
        site(0x0138BB20u);

        // the six root controls stepped toward their targets
        const uint64_t s5 = sx(r + 0x50u), s4 = sx(r + 0x5Cu), s2 = sx(r + 0x78u), s1 = sx(r + 0x84u), s3 = sx(r + 0x90u);
        t.setF(12, rec->x);
        t.set(4, fr->xCtrl);
        t.set64(5, s7);
        t.set64(21, s5);
        t.set64(20, s4);
        site(0x0138BB38u);
        t.set64(4, s5);
        t.setF(12, rec->y);
        t.set64(5, s7);
        t.set64(18, s2);
        t.set64(17, s1);
        site(0x0138BB50u);
        t.set64(4, s4);
        t.setF(12, rec->z);
        t.set64(5, s7);
        fr->nodes = cls + 0x470u;
        fr->counter = 0u;
        site(0x0138BB6Cu);
        t.setF(12, rec->h);
        t.set64(4, s2);
        t.set64(5, s7);
        t.set64(19, s3);
        site(0x0138BB80u);
        t.set64(4, s1);
        t.setF(12, rec->p);
        t.set64(5, s7);
        site(0x0138BB90u);
        t.set64(4, s3);
        t.setF(12, rec->b);
        t.set64(5, s7);
        site(0x0138BBA0u);

        // read back: h p b, x y z
        t.set64(4, s2);
        site(0x0138BBA8u);
        t.set64(4, s1);
        t.setF(25, t.f(0));
        site(0x0138BBB4u);
        t.set64(4, s3);
        t.setF(24, t.f(0));
        site(0x0138BBC0u);
        t.set(4, fr->xCtrl);
        t.setF(23, t.f(0));
        site(0x0138BBCCu);
        t.set64(4, s5);
        t.setF(22, t.f(0));
        site(0x0138BBD8u);
        t.set64(4, s4);
        t.setF(21, t.f(0));
        site(0x0138BBE4u);

        // _setRootXYZHPB(+0x358, +0x2e8, +0x470, class + 0x40, class + 0x90; h p b x y z)
        t.setF(12, t.f(25));
        t.set(4, fr->rootTab);
        t.setF(13, t.f(24));
        t.set(5, fr->rootTab2);
        t.setF(14, t.f(23));
        t.set(6, fr->nodes);
        t.setF(15, t.f(22));
        t.setF(16, t.f(21));
        t.setF(17, t.f(0));
        t.set(8, cls + 0x90u);
        t.set(7, cls + 0x40u);
        call(kSetRootXYZHPB, 0x0138BC1Cu);

        // the root's targets cleared (f20 is 0 here)
        const float zero = t.f(20);
        rec->x = zero;
        rec->b = zero;
        rec->y = zero;
        rec->z = zero;
        rec->set = 0u;
        rec->h = zero;
        rec->p = zero;

        const int32_t count = rec->count;
        t.set64(16, fr->s[0]);
        uint64_t v0 = sx(static_cast<uint32_t>(count));
        if (count > 0)
        {
            // the nodes: s3 the node's base (the record + n x 0x38)
            uint64_t base = fp;
            for (;;)
            {
                const uint32_t n = static_cast<uint32_t>(base);
                Node *const nd = g.p<Node>(n + 0xA0u);
                t.set64(19, base);
                const uint64_t ns2 = sx(n + 0xB0u), ns0 = sx(n + 0xBCu), ns1 = sx(n + 0xC8u);
                t.set64(18, ns2);
                t.setF(12, nd->h);
                t.set64(4, ns2);
                t.set64(5, s7);
                site(0x0138BC54u);
                t.set64(5, s7);
                t.set64(16, ns0);
                t.setF(12, nd->p);
                t.set64(4, ns0);
                t.set64(17, ns1);
                site(0x0138BC6Cu);
                t.set64(4, ns1);
                t.set64(5, s7);
                t.setF(12, nd->b);
                const uint32_t counter = fr->counter + 1u;
                t.set(2, counter);
                fr->counter = counter;
                site(0x0138BC88u);
                t.set64(4, ns2);
                site(0x0138BC90u);
                t.set64(4, ns0);
                t.setF(21, t.f(0));
                site(0x0138BC9Cu);
                t.set64(4, ns1);
                t.setF(20, t.f(0));
                site(0x0138BCA8u);

                // _setNodeHPB(the node record's +8, +0x358, +0x2e8, +0x470, t0 +0xd4; h p b)
                const uint32_t nodeRec = nd->rec;
                t.set(2, nodeRec);
                t.set(8, nd->extra);
                t.setF(12, t.f(21));
                t.set(4, g.word(nodeRec + 8u));
                t.setF(13, t.f(20));
                t.set(5, fr->rootTab);
                t.setF(14, t.f(0));
                t.set(6, fr->rootTab2);
                t.set(7, fr->nodes);
                call(kSetNodeHPB, 0x0138BCD8u);
                nd->h = 0.0f;
                nd->p = 0.0f;
                nd->b = 0.0f;

                v0 = static_cast<int32_t>(fr->counter) < rec->count ? 1u : 0u;
                base = sx(n + 0x38u);
                t.set64(19, base);
                if (!v0)
                    break;
            }
            t.set64(16, fr->s[0]);
        }

        // the epilogue
        t.set64(2, v0);
        for (int i = 1; i < 7; ++i)
            t.set64(16 + i, fr->s[i]);
        t.set64(23, fr->s7);
        t.set64(30, fr->fp);
        t.set64(31, fr->ra);
        for (int k = 25; k >= 20; --k)
            t.setF(k, fromBits(fr->f[2 * (k - 20)]));
        t.set(29, entrySp);
        c->pc = t.get32(31);
    }
} // namespace expression

SOTC_DECOMP_FUNCTION(0x0138BA70u, doit_expression, expression::run);
