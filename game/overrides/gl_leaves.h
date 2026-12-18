// Round NB39 (docs/decomp_nb39.md): the gl* immediate API's leaves as host C++ on its block (0x1186390): glColor4f (0x108e8b8),
// glTexCoord2f (0x108e9c8), glVertex3fv (0x108ebc0: its own part, then 0108D730, gl_kick.cpp) and iosgluGetViewCoordPosition
// (0x108f678). They replace decomp_walk.cpp's glColor4f / glTexCoord2f / glVertex3fv / glVertex3fvEntry / viewCoord (round 7).
// The heat haze strips and round 117's quad (decomp_walk.cpp) call them inline; glVertex3fv's entry is gl_leaves.cpp.
//
// Each writes what the MIPS leaves behind as well (f0 - f2, the VU0 registers it used, ACC, Q, a0 / v0 for the kick):
// their callers are the game's code. Proof: tools/nb39_walk4_check.py (the old bodies against these).
#pragma once

#include "host_kit.h"

#include <cstddef>

namespace gl_leaves
{
    using namespace host_kit;

    constexpr uint32_t kGl = 0x01186390u, kViewStack = 0x01214EE0u, kViewIndex = 0x012156E0u, kKick = 0x0108D730u;

    struct Gl // the block's words these read (gl_kick.cpp has the kick's)
    {
        uint32_t camera;       // +0x00
        uint8_t pad0[0x18u - 4u];
        uint32_t texturing;    // +0x18
        uint8_t pad1[0x90u - 0x1Cu];
        float colour[4];       // +0x90: glColor4f's (0..255, a 0..128 clamped to 255)
        float st[4];           // +0xa0: glTexCoord2f's (s, t, 1, 0)
        uint8_t pad2[0x1B0u - 0xB0u];
        uint64_t state;        // +0x1b0: bit 0 lit colour pending, bit 3 transformed
        uint8_t pad3[0x41F0u - 0x1B8u];
        uint32_t index;        // +0x41f0: the ring's next vertex
    };
    static_assert(offsetof(Gl, texturing) == 0x18u && offsetof(Gl, colour) == 0x90u && offsetof(Gl, st) == 0xA0u && offsetof(Gl, state) == 0x1B0u && offsetof(Gl, index) == 0x41F0u,
                  "gl");

    // glColor4f: r, g, b x 255 and a x 128, each clamped to 0..255 (f0: the last before its zero test).
    inline void colour(const Thread &t, float r, float g, float b, float a)
    {
        Gl *gl = Block{t.block}.p<Gl>(kGl);
        gl->colour[0] = fmul(r, 255.0f);
        gl->colour[3] = fmul(a, 128.0f);
        gl->colour[1] = fmul(g, 255.0f);
        gl->colour[2] = fmul(b, 255.0f);
        float f0 = 0.0f;
        for (float &c : gl->colour)
        {
            f0 = c;
            if (lt(255.0f, f0)) // (then not below 0: one test or the other)
            {
                c = 255.0f;
                f0 = 255.0f;
            }
            else if (lt(f0, 0.0f))
                c = 0.0f;
        }
        t.setF(0, f0);
    }

    // glTexCoord2f: (s, t, 1, 0).
    inline void texCoord(const Thread &t, float s, float tc)
    {
        Gl *gl = Block{t.block}.p<Gl>(kGl);
        gl->st[0] = s;
        gl->st[1] = tc;
        gl->st[2] = 1.0f;
        gl->st[3] = 0.0f;
        t.setF(0, 1.0f);
    }

    // glVertex3fv from a native caller (the vertex's colour and ST into its ring slot, the position, then the kick; site the
    // call's jal, sp the caller's frame): gl_leaves.cpp.
    void vertex(const Thread &t, uint32_t position, uint32_t site, uint32_t sp);

    // iosgluGetViewCoordPosition (out, point): the point through the view on top of the stack and the camera's +0x660,
    // divided by w, x / y less 2048.
    inline void viewCoord(const Thread &t, uint32_t out, uint32_t point)
    {
        const Block g{t.block};
        const V vf0 = t.vf(0);
        const uint32_t view = kViewStack + (g.word(kViewIndex) << 6), cam = g.word(kGl) + 0x660u;
        const V a[4] = {g.q(view), g.q(view + 0x10u), g.q(view + 0x20u), g.q(view + 0x30u)};
        const V b[4] = {g.q(cam), g.q(cam + 0x10u), g.q(cam + 0x20u), g.q(cam + 0x30u)};
        const V vf10 = g.q(point);
        V acc = vmul(a[0], bc<0>(vf10));
        acc = vadd(acc, vmul(a[1], bc<1>(vf10)));
        acc = vadd(acc, vmul(a[2], bc<2>(vf10)));
        const V vf19 = vadd(acc, vmul(a[3], bc<3>(vf0)));
        acc = vmul(b[0], bc<0>(vf19));
        acc = vadd(acc, vmul(b[1], bc<1>(vf19)));
        acc = vadd(acc, vmul(b[2], bc<2>(vf19)));
        V vf20 = vadd(acc, vmul(b[3], bc<3>(vf19)));
        const float q = ps2VuDivide(t.c->vu0_status, lx(bc<3>(vf0)), lx(bc<3>(vf20)));
        t.c->vu0_q = q;
        vf20 = sel<7>(vf20, vmul(vf20, splat(q)));
        vf20 = sel<8>(vf20, vmul(vf0, splat(q)));
        g.q(out, vf20);
        const float x = fsub(g.flt(out), 2048.0f), y = fsub(g.flt(out + 4u), 2048.0f);
        g.flt(out, x);
        g.flt(out + 4u, y);
        t.vf(10) = vf10;
        for (int i = 0; i < 4; ++i)
        {
            t.vf(11 + i) = a[i];
            t.vf(15 + i) = b[i];
        }
        t.vf(19) = vf19;
        t.vf(20) = vf20;
        t.c->vu0_acc = acc;
        t.setF(0, x);
        t.setF(1, y);
        t.setF(2, 2048.0f);
    }
}
