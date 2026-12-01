// typed_a5.inc: round A5's typed functions (tools/typed_lift2.py, stage 5: the typed ABI proof, relocated calls, guest frames, 64-bit inputs, jump tables). Generated: do not edit. Included inside a namespace (typed_a5.h: namespace typed), after typed_a4.inc.
// sceGsSetDefTexEnv (0x113f10): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2 xo[4]=t3; VU0 in -, out -) // z3: the body is z2::sceGsSetDefTexEnv (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t sceGsSetDefTexEnv(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t t2, uint64_t t3, uint64_t sp, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sceGsSetDefTexEnv(rt, a0, a1, a2, a3, t0, t1, t2, t3, sp, xo);
    return z2::sceGsSetDefTexEnv(a0, a1, a2, a3, t0, t1, t2, t3, sp, xo);
}

// scePad2GetButtonInfo (0x1154f8): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in -, out h2)
inline uint64_t scePad2GetButtonInfo(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint64_t h2 = io_h2;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 820))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a2, 4))));
    { int64_t result = (int64_t)(int32_t)a0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)21 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294948248))));
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967280))));
    (t0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, (uint32_t)a0))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, (uint32_t)v0))));
    { uint32_t addr = ADD32((uint32_t)a2, 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v0 = (uint64_t)((RC_U64X(v0) & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a2, 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v0 = (uint64_t)((v0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a2, 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v1 = (uint64_t)((RC_U64X(v1) & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a2, 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v1 = (uint64_t)((v1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 0))));
    { const bool c = (int64_t)v0 == 0; (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 4)))); if (c) goto L_1155cc; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { const bool c = (int64_t)a3 == (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 8)))); if (c) goto L_115568; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 8))));
    { const bool c = (int64_t)a3 == (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); if (c) goto L_115588; }
    goto L_1155d0;
L_115568:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 12))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t0, (uint32_t)v0))));
    (v1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v0, 0)));
    (v0 = (uint64_t)((uint64_t)RC_U64X(a3) + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v1, (uint32_t)a0 & 0x1F))));
    (v1 = (uint64_t)(RC_U64X(v1) & (uint64_t)(uint16_t)1));
    if (RC_U64X(v1) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    goto L_1155d0;
L_115588:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 8))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 12))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t0, (uint32_t)a0))));
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v1, 0)));
    (v0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, (uint32_t)a1 & 0x1F))));
    { const bool c = (int64_t)a1 == 0; (a2 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)255)); if (c) goto L_1155c4; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 1))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a3, (uint32_t)a1))));
    A1_W32B((uint32_t)sp, 8, (uint32_t)v1);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t0, (uint32_t)v1))));
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 0)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, (uint32_t)a1 & 0x1F))));
    (v0 = (uint64_t)(RC_U64X(a2) | RC_U64X(v0)));
    (a2 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)255));
L_1155c4:;
    (v0 = (uint64_t)((uint64_t)RC_U64X(a2) + (uint64_t)0ULL));
    goto L_1155d0;
L_1155cc:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
L_1155d0:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16)))); io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// iosTransMatrixF (0x1b9628): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1; VU0 in vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vacc h6 h7 h8 h9)
inline a1::RetVF iosTransMatrixF(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, float f13, float f14, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    uint64_t h6 = io_h6;
    uint64_t h7 = io_h7;
    uint64_t h8 = io_h8;
    uint64_t h9 = io_h9;
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    f0 = a1_flt(at);
    sp = sp - 0x10u;
    A1_W32(sp, a1_bits(f12));
    (v0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    A1_W32B(sp, 4, a1_bits(f13));
    A1_W32B(sp, 8, a1_bits(f14));
    A1_W32B(sp, 12, a1_bits(f0));
    do { const a4::q128 _v = (A4_R128(ADD32(a1, 48))); h9 = a4::hi64(_v); std::memcpy(&t1, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 48), a4::mk128(h9, t1));
    do { const a4::q128 _v = (A4_R128(ADD32(a1, 32))); h8 = a4::hi64(_v); std::memcpy(&t0, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 32), a4::mk128(h8, t0));
    do { const a4::q128 _v = (A4_R128(ADD32(a1, 16))); h7 = a4::hi64(_v); std::memcpy(&a3, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 16), a4::mk128(h7, a3));
    do { const a4::q128 _v = (A4_R128(ADD32(a1, 0))); h6 = a4::hi64(_v); std::memcpy(&a2, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 0), a4::mk128(h6, a2));
    a0 = a0 + 0x30u;
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(a1, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(a1, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(a1, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf10));
    { sp = sp + 0x10u; if (xo) { xo[0] = a2; xo[1] = a3; xo[2] = t0; xo[3] = t1; } io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_h6 = h6; io_h7 = h7; io_h8 = h8; io_h9 = h9; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GetMirrorQuaternion (0x1bbf90): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out h2, jump tables 1)
inline a1::RetVF GetMirrorQuaternion(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, uint64_t &io_h2)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t h2 = io_h2;
    do { const a4::q128 _v = (A4_R128(ADD32(a1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (v1 = (uint64_t)(((uint64_t)a2 < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; A4_W128(ADD32(a0, 0), a4::mk128(h2, v0)); if (c) goto L_1bc048; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a2, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)30 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 11168))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x1BBFB8u: goto L_1bbfb8; case 0x1BBFC8u: goto L_1bbfc8; case 0x1BBFD8u: goto L_1bbfd8; case 0x1BBFE8u: goto L_1bbfe8; case 0x1BC008u: goto L_1bc008; case 0x1BC028u: goto L_1bc028; case 0x1BC048u: goto L_1bc048; default: A5_BADJUMP(0x1BBFB0u, a5_jt); } }
L_1bbfb8:;
    f0 = a1_flt(A1_R32(a0));
    f0 = (-(float)(f0));
    { A1_W32(a0, a1_bits(f0)); io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
L_1bbfc8:;
    f0 = a1_flt(A1_R32B(a0, 4));
    f0 = (-(float)(f0));
    { A1_W32B(a0, 4, a1_bits(f0)); io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
L_1bbfd8:;
    f0 = a1_flt(A1_R32B(a0, 8));
    f0 = (-(float)(f0));
    { A1_W32B(a0, 8, a1_bits(f0)); io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
L_1bbfe8:;
    f0 = a1_flt(A1_R32(a0));
    f1 = a1_flt(A1_R32B(a0, 4));
    f0 = (-(float)(f0));
    f1 = (-(float)(f1));
    A1_W32(a0, a1_bits(f0));
    { A1_W32B(a0, 4, a1_bits(f1)); io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
L_1bc008:;
    f0 = a1_flt(A1_R32(a0));
    f1 = a1_flt(A1_R32B(a0, 8));
    f0 = (-(float)(f0));
    f1 = (-(float)(f1));
    A1_W32(a0, a1_bits(f0));
    { A1_W32B(a0, 8, a1_bits(f1)); io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
L_1bc028:;
    f0 = a1_flt(A1_R32B(a0, 4));
    f1 = a1_flt(A1_R32B(a0, 8));
    f0 = (-(float)(f0));
    f1 = (-(float)(f1));
    A1_W32B(a0, 4, a1_bits(f0));
    { A1_W32B(a0, 8, a1_bits(f1)); io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
L_1bc048:;
    f0 = a1_flt(A1_R32(a0));
    f1 = a1_flt(A1_R32B(a0, 4));
    { uint32_t bits = A1_R32B(a0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f0 = (-(float)(f0));
    f1 = (-(float)(f1));
    f2 = (-(float)(f2));
    A1_W32(a0, a1_bits(f0));
    A1_W32B(a0, 4, a1_bits(f1));
    { { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(a0, 8, bits); } io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GetZDirFromQuaternion (0x1bd9d0): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc)
inline a1::RetVF GetZDirFromQuaternion(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint64_t v0 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    sp = sp - 0x40u;
    (v0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<0, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf11, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf11, vf10); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf10, vf10); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf13, vf13); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf13, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf17 = a4v::blendv_ps(vf17, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf15, vf15); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf12, vf17); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blend(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, -1, 0); vf17 = a4v::blendv_ps(vf17, vf14, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf14 = a4v::blendv_ps(vf14, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf16 = a4v::blendv_ps(vf16, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf15 = a4v::blendv_ps(vf15, vf17, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf14 = a4v::blendv_ps(vf14, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf15 = a4v::blendv_ps(vf15, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf16 = a4v::blendv_ps(vf16, vf17, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf14));
    A4_W128(ADD32((uint32_t)v0, 16), a4v::castps_si128(vf15));
    A4_W128(ADD32((uint32_t)v0, 32), a4v::castps_si128(vf16));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 48))));
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf0));
    f0 = a1_flt(A1_R32B(sp, 32));
    f1 = a1_flt(A1_R32B(sp, 36));
    { uint32_t bits = A1_R32B(sp, 40); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    A1_W32(a0, a1_bits(f0));
    A1_W32B(a0, 4, a1_bits(f1));
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(a0, 8, bits); }
    A1_W32B(a0, 12, 0u);
    { sp = sp + 0x40u; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// SetQuaternionByCosineAxisRotateV (0x1bdd00): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf7 vacc vstat h3, out vf5 vf6 vf7 vacc vq vstat)
inline a1::RetVF SetQuaternionByCosineAxisRotateV(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h3)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h3 = io_h3;
    sp = sp - 0x10u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    at = 0x3F800000u;
    f0 = a1_flt(at);
    (v0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    f1 = a1f::add(f12, f0);
    f1 = ((float)(f1) * (float)(f2));
    f1 = a1f::sqrt(fcr31, f1);
    f0 = a1f::sub(f0, f12);
    f0 = ((float)(f0) * (float)(f2));
    f0 = a1f::sqrt(fcr31, f0);
    v1 = a1_bits(f0);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, a1_sx64(v1)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    A1_W32B(a0, 12, a1_bits(f1));
    { sp = sp + 0x10u; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// isysGetLetterObj (0x1c8298): typed by tools/typed_lift2.py (round A5; leaf, extra outputs xo[0]=v1; VU0 in -, out -, jump tables 1)
inline uint64_t isysGetLetterObj(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 8)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967290))));
    (v1 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0));
    if ((int64_t)v1 == 0) goto L_1c82d0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)30 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 16400))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x1C82C8u: goto L_1c82c8; case 0x1C82D0u: goto L_1c82d0; default: A5_BADJUMP(0x1C82BCu, a5_jt); } }
L_1c82c8:;
    { (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); if (xo) { xo[0] = v1; } return v0; }
L_1c82d0:;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (xo) { xo[0] = v1; } return v0; }
    __builtin_unreachable();
}

// isysInitSubThreadExecEnv (0x1c9848): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out -, jump tables 1)
inline uint32_t isysInitSubThreadExecEnv(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 8)));
    v0 = v0 - 6u;
    (v1 = (uint64_t)(((uint64_t)a1_sx64(v0) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0));
    if ((int64_t)v1 == 0) { (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1c9884; }
    v0 = v0 << 2;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)30 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 16640))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x1C9878u: goto L_1c9878; case 0x1C9880u: goto L_1c9880; default: A5_BADJUMP(0x1C986Cu, a5_jt); } }
L_1c9878:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 32))));
    goto L_1c9884;
L_1c9880:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1c9884:;
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 12))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 20))));
    A1_W32B((uint32_t)a0, 4, a1);
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)v1))));
    A1_W32B((uint32_t)a0, 0, a1);
    { A1_W32B((uint32_t)a0, 16, v0); return v0; }
    __builtin_unreachable();
}

// isysGetSubThreadStackUse (0x1ca4a8): typed by tools/typed_lift2.py (round A5; loop leaf; VU0 in -, out -, jump tables 1)
inline a1::RetVF isysGetSubThreadStackUse(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t a3 = 0;
    uint32_t t0 = 0;
    uint32_t fcr31 = 0;
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B(a0, 8)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967290))));
    (v1 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0));
    if ((int64_t)v1 == 0) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1ca4e4; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)30 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 17536))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x1CA4D8u: goto L_1ca4d8; case 0x1CA4E0u: goto L_1ca4e0; default: A5_BADJUMP(0x1CA4CCu, a5_jt); } }
L_1ca4d8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a0, 32))));
    goto L_1ca4e4;
L_1ca4e0:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1ca4e4:;
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 20))));
    { const bool c = (int32_t)a2 <= 0; (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1ca524; }
    (a0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 12))));
    t0 = 0xFEu;
    (a3 = (uint64_t)((uint64_t)a1_sx64(a2) + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a0, (uint32_t)a1))));
L_1ca500:;
    (v1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v0, 0)));
    { const bool c = (int64_t)v1 != (int64_t)(int32_t)t0; (v0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_1ca528; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(a1) < (int64_t)(int64_t)a3) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a0, (uint32_t)a1)))); if (c) { A3_BACK(); goto L_1ca500; } }
L_1ca524:;
    (v0 = (uint64_t)((uint64_t)a1_sx64(a2) + (uint64_t)0ULL));
L_1ca528:;
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    f1 = a1_flt(a2);
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    f0 = a1f::div(fcr31, f0, f1);
    { f0 = a1f::sub(f2, f0); return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// isysGetSubThreadStackSize (0x1ca558): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out -, jump tables 1)
inline uint32_t isysGetSubThreadStackSize(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 8)));
    v0 = v0 - 6u;
    (v1 = (uint64_t)(((uint64_t)a1_sx64(v0) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0));
    if ((int64_t)v1 == 0) { (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1ca594; }
    v0 = v0 << 2;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)30 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 17648))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x1CA588u: goto L_1ca588; case 0x1CA590u: goto L_1ca590; default: A5_BADJUMP(0x1CA57Cu, a5_jt); } }
L_1ca588:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 32))));
    goto L_1ca594;
L_1ca590:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1ca594:;
    { (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 20)))); return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_is_diff_nearly_equal_zero3D (0x107ed80): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in -, out vf5 vf6)
inline a1::RetVF GAMEUTIL_is_diff_nearly_equal_zero3D(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint64_t v0 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    sp = sp - 0x10u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    f1 = a1_flt(A1_R32(sp));
    f0 = a1_flt(0u);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL)); if (c) goto L_107edc0; }
    f0 = (-(float)(f1));
    fcr31 = (a1f::le(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { uint32_t bits = A1_R32B((uint32_t)v0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; } goto L_107edd0; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_107ee40;
L_107edc0:;
    fcr31 = (a1f::le(f1, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_107ee40; }
    { uint32_t bits = A1_R32B((uint32_t)v0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
L_107edd0:;
    f0 = a1_flt(0u);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_107edf8;
    f0 = (-(float)(f1));
    fcr31 = (a1f::le(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { uint32_t bits = A1_R32B((uint32_t)v0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; } goto L_107ee08; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_107ee40;
L_107edf8:;
    fcr31 = (a1f::le(f1, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_107ee40; }
    { uint32_t bits = A1_R32B((uint32_t)v0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
L_107ee08:;
    f0 = a1_flt(0u);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_107ee30;
    f0 = (-(float)(f1));
    fcr31 = (a1f::le(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); goto L_107ee40; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_107ee40;
L_107ee30:;
    fcr31 = (a1f::le(f1, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_107ee40; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_107ee40:;
    { sp = sp + 0x10u; io_vf5 = vf5; io_vf6 = vf6; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GAMEUTIL_increase_pitch_limit_clip (0x10807e0): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=f1 xo[1]=f2 xo[2]=f3 xo[3]=f4 xo[4]=a2; VU0 in -, out -) // z3: the body is z2::GAMEUTIL_increase_pitch_limit_clip (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_increase_pitch_limit_clip(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_increase_pitch_limit_clip(rt, a0, a1, sp, f12, f13, f14, f15, xo);
    const z2::RetVF r = z2::GAMEUTIL_increase_pitch_limit_clip(a0, a1, sp, f12, f13, f14, f15, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetBlurRadius (0x108b108): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vacc)
inline a1::RetVF GetBlurRadius(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t sp, float f12, float f13, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    v0 = 0x1190000u;
    at = 0x3F800000u;
    f1 = a1_flt(at);
    f0 = a1_flt(A1_R32B(v0, 5776));
    sp = sp - 0x30u;
    A1_W32B(sp, 32, a1_bits(f13));
    a0 = a0 + 0xC0u;
    A1_W32B(sp, 36, a1_bits(f0));
    v1 = sp + 0x10u;
    A1_W32B(sp, 40, a1_bits(f12));
    v0 = sp + 0x20u;
    A1_W32B(sp, 44, a1_bits(f1));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32(v0, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(a0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(a0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(a0, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf10));
    f0 = a1_flt(A1_R32B(sp, 16));
    f1 = a1_flt(A1_R32B(sp, 28));
    at = 0x45000000u;
    f2 = a1_flt(at);
    f0 = a1f::div(fcr31, f0, f1);
    f0 = a1f::subFinite(f0, f2);
    { sp = sp + 0x30u; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// glEnable (0x108e358): typed by tools/typed_lift2.py (round A5; leaf, extra outputs xo[0]=a0 xo[1]=a1; VU0 in -, out -, jump tables 1)
inline uint64_t glEnable(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    (v0 = (uint64_t)(((uint64_t)a0 < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; a1 = 1u; if (c) goto L_108e440; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a0, 2))));
    v1 = 0x1190000u;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B(v1, 5968))));
    { const uint32_t a5_jt = v1; switch (a5_jt) { case 0x108E380u: goto L_108e380; case 0x108E390u: goto L_108e390; case 0x108E3A0u: goto L_108e3a0; case 0x108E3B0u: goto L_108e3b0; case 0x108E3C0u: goto L_108e3c0; case 0x108E3D0u: goto L_108e3d0; case 0x108E3E0u: goto L_108e3e0; case 0x108E3F0u: goto L_108e3f0; case 0x108E400u: goto L_108e400; case 0x108E428u: goto L_108e428; case 0x108E438u: goto L_108e438; case 0x108E440u: goto L_108e440; default: A5_BADJUMP(0x108E374u, a5_jt); } }
L_108e380:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25512, a1); if (xo) { xo[1] = a1_sx64(a1); } return v0; }
L_108e390:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25540, a1); if (xo) { xo[1] = a1_sx64(a1); } return v0; }
L_108e3a0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25544, a1); if (xo) { xo[1] = a1_sx64(a1); } return v0; }
L_108e3b0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25516, a1); if (xo) { xo[1] = a1_sx64(a1); } return v0; }
L_108e3c0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25528, a1); if (xo) { xo[1] = a1_sx64(a1); } return v0; }
L_108e3d0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25520, a1); if (xo) { xo[1] = a1_sx64(a1); } return v0; }
L_108e3e0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25524, a1); if (xo) { xo[1] = a1_sx64(a1); } return v0; }
L_108e3f0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25536, a1); if (xo) { xo[1] = a1_sx64(a1); } return v0; }
L_108e400:;
    v1 = 0x1180000u;
    a1 = 0xFFFFFFFDu;
    v1 = v1 + 0x6390u;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    (v0 = (uint64_t)(A1_R64B(v1, 432)));
    (v0 = (uint64_t)(v0 & a1_sx64(a1)));
    (v0 = (uint64_t)(v0 | RC_U64X(a0)));
    { A1_W64B(v1, 432, v0); if (xo) { xo[0] = a0; xo[1] = a1_sx64(a1); } return v0; }
L_108e428:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25580, a1); if (xo) { xo[1] = a1_sx64(a1); } return v0; }
L_108e438:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    A1_W32B((uint32_t)v0, 25532, a1);
L_108e440:;
    { if (xo) { xo[1] = a1_sx64(a1); } return v0; }
    __builtin_unreachable();
}

// glDisable (0x108e448): typed by tools/typed_lift2.py (round A5; leaf, extra outputs xo[0]=a0; VU0 in -, out -, jump tables 1)
inline uint64_t glDisable(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)(((uint64_t)a0 < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a0, 2)))); if (c) goto L_108e520; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 6064))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x108E468u: goto L_108e468; case 0x108E478u: goto L_108e478; case 0x108E488u: goto L_108e488; case 0x108E498u: goto L_108e498; case 0x108E4A8u: goto L_108e4a8; case 0x108E4B8u: goto L_108e4b8; case 0x108E4C8u: goto L_108e4c8; case 0x108E4D8u: goto L_108e4d8; case 0x108E4E8u: goto L_108e4e8; case 0x108E508u: goto L_108e508; case 0x108E518u: goto L_108e518; case 0x108E520u: goto L_108e520; default: A5_BADJUMP(0x108E460u, a5_jt); } }
L_108e468:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25512, 0u); return v0; }
L_108e478:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25540, 0u); return v0; }
L_108e488:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25544, 0u); return v0; }
L_108e498:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25516, 0u); return v0; }
L_108e4a8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25528, 0u); return v0; }
L_108e4b8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25520, 0u); return v0; }
L_108e4c8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25524, 0u); return v0; }
L_108e4d8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25536, 0u); return v0; }
L_108e4e8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967293))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 25488))));
    (v1 = (uint64_t)(A1_R64B((uint32_t)v0, 432)));
    (v1 = (uint64_t)(v1 & RC_U64X(a0)));
    { A1_W64B((uint32_t)v0, 432, v1); if (xo) { xo[0] = a0; } return v0; }
L_108e508:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { A1_W32B((uint32_t)v0, 25580, 0u); return v0; }
L_108e518:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    A1_W32B((uint32_t)v0, 25532, 0u);
L_108e520:;
    { return v0; }
    __builtin_unreachable();
}

// manager_sub_010965D0 (0x10965d0): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in h4, out h2)
inline uint64_t manager_sub_010965D0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, uint64_t &io_h2, uint64_t io_h4)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (a2 = (uint64_t)(A1_R64B((uint32_t)a1, 24)));
    (v0 = (uint64_t)(a2 << 20));
    (v0 = (uint64_t)((int64_t)v0 >> (32 + 0)));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)1));
    { const bool c = (int64_t)v0 == 0; (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967264)))); if (c) goto L_1096610; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 28))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { const bool c = (int64_t)a1 == (int64_t)v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 20)))); if (c) goto L_1096838; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    if ((int64_t)a1 != (int64_t)v0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16)))); goto L_1096838; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 22))));
    goto L_1096838;
L_1096610:;
    (v0 = (uint64_t)(a2 << 27));
    (v0 = (uint64_t)((int64_t)v0 >> (32 + 0)));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)1));
    if ((int64_t)v0 == 0) { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 28)))); goto L_10966c8; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 24))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)1));
    { const bool c = (int64_t)v0 == 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16)))); if (c) goto L_1096678; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 64))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 8048))));
    { uint32_t addr = ADD32((uint32_t)a3, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a0 = (uint64_t)((a0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a3, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a0 = (uint64_t)((a0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a3, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a1 = (uint64_t)((a1 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a3, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a1 = (uint64_t)((a1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a3, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a2 = (uint64_t)((a2 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a3, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a2 = (uint64_t)((a2 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    goto L_10966b8;
L_1096678:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 64))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 8072))));
    { uint32_t addr = ADD32((uint32_t)a3, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a0 = (uint64_t)((a0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a3, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a0 = (uint64_t)((a0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a3, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a1 = (uint64_t)((a1 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a3, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a1 = (uint64_t)((a1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a3, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a2 = (uint64_t)((a2 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a3, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a2 = (uint64_t)((a2 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
L_10966b8:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, (uint32_t)v0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 0))));
    goto L_1096838;
L_10966c8:;
    { const bool c = (int64_t)a1 == 0; (v0 = (uint64_t)(((uint64_t)a1 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0)); if (c) goto L_10967f8; }
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2)))); if (c) goto L_1096780; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 24))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)1));
    if ((int64_t)v0 != 0) goto L_1096710;
    (v0 = (uint64_t)(a2 << 28));
    (v0 = (uint64_t)((int64_t)v0 >> (32 + 0)));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)1));
    if ((int64_t)v0 != 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 20)))); goto L_1096838; }
    (v1 = (uint64_t)(a2 << 15));
    (v1 = (uint64_t)((int64_t)v1 >> (32 + 0)));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    goto L_109676c;
L_1096710:;
    (v0 = (uint64_t)(a2 << 28));
    (v0 = (uint64_t)((int64_t)v0 >> (32 + 0)));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)1));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16)))); if (c) goto L_1096838; }
    (v1 = (uint64_t)(a2 << 4));
    (v1 = (uint64_t)((int64_t)v1 >> (32 + 0)));
    (v1 = (uint64_t)(v1 & (uint64_t)(uint16_t)1));
    { const bool c = (int64_t)v1 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 30)))); if (c) goto L_1096838; }
    (v1 = (uint64_t)(a2 << 15));
    (v1 = (uint64_t)((int64_t)v1 >> (32 + 0)));
    (v1 = (uint64_t)(v1 & (uint64_t)(uint16_t)1));
    { const bool c = (int64_t)v1 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 26)))); if (c) goto L_1096838; }
    (v1 = (uint64_t)(a2 << 12));
    (v1 = (uint64_t)((int64_t)v1 >> (32 + 0)));
    (v1 = (uint64_t)(v1 & (uint64_t)(uint16_t)7));
    { const bool c = (int64_t)v1 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 20)))); if (c) goto L_1096838; }
    (v1 = (uint64_t)(a2 << 5));
    (v1 = (uint64_t)((int64_t)v1 >> (32 + 0)));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
L_109676c:;
    (v1 = (uint64_t)(v1 & (uint64_t)(uint16_t)1));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 28))));
    if (RC_U64X(v1) == 0) do { const a4::q128 _v = (a4::mk128(h4, a0)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    goto L_1096838;
L_1096780:;
    { const bool c = (int64_t)a1 != (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16)))); if (c) goto L_1096838; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 24))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)1));
    { const bool c = (int64_t)v0 != 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 22)))); if (c) goto L_10967b0; }
    (v1 = (uint64_t)(a2 << 28));
    (v1 = (uint64_t)((int64_t)v1 >> (32 + 0)));
    (v1 = (uint64_t)(v1 & (uint64_t)(uint16_t)1));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 18))));
    if (RC_U64X(v1) != 0) do { const a4::q128 _v = (a4::mk128(h4, a0)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    goto L_1096838;
L_10967b0:;
    (v0 = (uint64_t)(a2 << 28));
    (v0 = (uint64_t)((int64_t)v0 >> (32 + 0)));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)1));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16)))); if (c) goto L_1096838; }
    (v0 = (uint64_t)(a2 << 4));
    (v0 = (uint64_t)((int64_t)v0 >> (32 + 0)));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)1));
    if ((int64_t)v0 != 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16)))); goto L_1096838; }
    (v1 = (uint64_t)(a2 << 12));
    (v1 = (uint64_t)((int64_t)v1 >> (32 + 0)));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 18))));
    (v1 = (uint64_t)(v1 & (uint64_t)(uint16_t)7));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 22))));
    if (RC_U64X(v1) == 0) do { const a4::q128 _v = (a4::mk128(h4, a0)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    goto L_1096838;
L_10967f8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 24))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)1));
    { const bool c = (int64_t)v0 != 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 26)))); if (c) goto L_1096820; }
    (v1 = (uint64_t)(a2 << 28));
    (v1 = (uint64_t)((int64_t)v1 >> (32 + 0)));
    (v1 = (uint64_t)(v1 & (uint64_t)(uint16_t)1));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 24))));
    if (RC_U64X(v1) != 0) do { const a4::q128 _v = (a4::mk128(h4, a0)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    goto L_1096838;
L_1096820:;
    (v1 = (uint64_t)(a2 << 28));
    (v1 = (uint64_t)((int64_t)v1 >> (32 + 0)));
    (v1 = (uint64_t)(v1 & (uint64_t)(uint16_t)1));
    { const bool c = (int64_t)v1 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 24)))); if (c) goto L_1096838; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
L_1096838:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32)))); io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// ptclmanBuildVtxPacket (0x1099f38): typed by tools/typed_lift2.py (round A5; loop guest frame leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1 xo[6]=t2 xo[7]=t3; VU0 in h24, out h14, jump tables 1)
inline uint64_t ptclmanBuildVtxPacket(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, uint64_t &io_h14, uint64_t io_h24, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint64_t t3 = 0;
    uint64_t t4 = 0;
    uint64_t t5 = 0;
    uint64_t t6 = 0;
    uint64_t t7 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t t8 = 0;
    uint64_t t9 = 0;
    uint64_t h14 = io_h14;
    uint64_t h24 = io_h24;
    bool a3xw1 = false;
    bool a3xw2 = false;
    bool a3xw3 = false;
    bool a3xw4 = false;
    bool a3xw5 = false;
    bool a3xw6 = false;
    bool a3xw7 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967264))));
    (t8 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)289 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 23528))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 4))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 4))));
    { const bool c = (int64_t)t8 == 0; (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v1)))); if (c) goto L_109a144; }
L_1099f78:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s0, 4)))); a3xw1 = true;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)4096 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)256 << 16))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)27650 << 16))));
    (t5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, (uint32_t)a1))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)2));
    (v1 = (uint64_t)(RC_U64X(v1) | (uint64_t)(uint16_t)257));
    (a0 = (uint64_t)(RC_U64X(a0) | (uint64_t)(uint16_t)32768));
    A1_W32B((uint32_t)t5, 0, (uint32_t)v0);
    A1_W32B((uint32_t)t5, 12, (uint32_t)a0);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    A1_W32B((uint32_t)t5, 8, (uint32_t)v1);
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 23528)))); a3xw1 = true;
    A1_W32B((uint32_t)t5, 4, 0u);
    (v0 = (uint64_t)(((uint64_t)t8 < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0));
    (t6 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 30))));
    (a3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); a3xw3 = true;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 8))));
    if (RC_U64X(v0) != 0) do { const a4::q128 _v = (a4::mk128(h24, t8)); h14 = a4::hi64(_v); std::memcpy(&t6, &_v, 8); } while (0);
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)t6, 1)))); a3xw7 = true;
    (t4 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (v0 = (uint64_t)(((uint64_t)RC_U64X(v1) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0));
    (t9 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t3, (uint32_t)t6))));
    (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); a3xw2 = true;
    { const bool c = (int64_t)v0 == 0; (t7 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_109a050; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 8192))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x109A000u: goto L_109a000; case 0x109A010u: goto L_109a010; case 0x109A020u: goto L_109a020; case 0x109A038u: goto L_109a038; case 0x109A060u: goto L_109a060; default: A5_BADJUMP(0x1099FF4u, a5_jt); } }
L_109a000:;
    (a0 = (uint64_t)(a0 << (32 + 0)));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2)))); a3xw3 = true;
    (t4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 126))));
    goto L_109a02c;
L_109a010:;
    (a0 = (uint64_t)(a0 << (32 + 0)));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4)))); a3xw3 = true;
    (t4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 124))));
    goto L_109a02c;
L_109a020:;
    (a0 = (uint64_t)(a0 << (32 + 0)));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 6)))); a3xw3 = true;
    (t4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 125))));
L_109a02c:;
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 3)))); a3xw2 = true;
    (t7 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1042))));
    goto L_109a064;
L_109a038:;
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4)))); a3xw3 = true;
    (t4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 108))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 3)))); a3xw2 = true;
    (t7 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1042))));
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_109a064;
L_109a050:;
    (a0 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
    (a0 = (uint64_t)(RC_U64X(a0) << 17));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 77))));
    goto L_109a068;
L_109a060:;
    (a0 = (uint64_t)(a0 << (32 + 0)));
L_109a064:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 77))));
L_109a068:;
    (a0 = (uint64_t)(a0 >> 28));
    (a0 = (uint64_t)(a0 | RC_U64X(v0)));
    (v0 = (uint64_t)(a2 << (32 + 28)));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 32))));
    (a1 = (uint64_t)(a3 | (uint64_t)(uint16_t)32768)); a3xw1 = true;
    (a0 = (uint64_t)(a0 | RC_U64X(v1)));
    (v1 = (uint64_t)(t4 << (32 + 15)));
    (a1 = (uint64_t)(a1 | v0)); a3xw1 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)27648 << 16))));
    (t4 = (uint64_t)(a0 << (32 + 0)));
    (t4 = (uint64_t)((int64_t)t4 >> (32 + 0)));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)12288 << 16))));
    (a0 = (uint64_t)(RC_U64X(a0) | (uint64_t)(uint16_t)16384));
    (a0 = (uint64_t)(RC_U64X(a0) << (32 + 0)));
    (a0 = (uint64_t)(a0 | (uint64_t)(uint16_t)32768));
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)4095 << 16)))); a3xw4 = true;
    (a1 = (uint64_t)(a1 | v1)); a3xw1 = true;
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s0, 4)))); a3xw2 = true;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 1))));
    (v1 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
    (v1 = (uint64_t)(RC_U64X(v1) << 31));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)32770));
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t3, (uint32_t)t6)))); a3xw7 = true;
    (t4 = (uint64_t)(t4 << (32 + 15)));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)t9, 16)))); a3xw3 = true;
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)12288 << 16)))); a3xw5 = true;
    (t0 = (uint64_t)(RC_U64X(t0) | (uint64_t)(uint16_t)65535)); a3xw4 = true;
    (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)256 << 16)))); a3xw6 = true;
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, (uint32_t)s2)))); a3xw2 = true;
    (a1 = (uint64_t)(a1 | v1)); a3xw1 = true;
    (t4 = (uint64_t)(t4 | a0));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)4096 << 16))));
    (a3 = (uint64_t)(RC_U64X(a3) | RC_U64X(v0))); a3xw3 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1042))));
    (t0 = (uint64_t)(s1 & RC_U64X(t0))); a3xw4 = true;
    (t1 = (uint64_t)(t9 | RC_U64X(t1))); a3xw5 = true;
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)t3, 4)))); a3xw7 = true;
    (t2 = (uint64_t)(RC_U64X(t2) | (uint64_t)(uint16_t)257)); a3xw6 = true;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)5888 << 16))));
    (t8 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)t8, (uint32_t)t6))));
    A1_W64B((uint32_t)t5, 24, t7);
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, (uint32_t)t3))));
    A1_W32B((uint32_t)t5, 60, (uint32_t)a3);
    A1_W64B((uint32_t)t5, 16, a1);
    A1_W64B((uint32_t)t5, 32, t4);
    A1_W64B((uint32_t)t5, 40, RC_U64X(v0));
    A1_W32B((uint32_t)t5, 48, (uint32_t)t1);
    A1_W32B((uint32_t)t5, 52, (uint32_t)t0);
    A1_W32B((uint32_t)t5, 56, (uint32_t)t2);
    A1_W32B((uint32_t)t5, 28, (uint32_t)t6);
    A1_W32B((uint32_t)a2, 12, (uint32_t)v1);
    A1_W32B((uint32_t)a2, 0, (uint32_t)a0);
    A1_W32B((uint32_t)a2, 4, 0u);
    { const bool c = (int64_t)t8 != 0; A1_W32B((uint32_t)a2, 8, 0u); if (c) { A3_BACK(); goto L_1099f78; } }
L_109a144:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 23528))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s0))));
    A1_W32B((uint32_t)v1, 4, (uint32_t)v0);
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32)))); if (xo) { xo[0] = a0; if (a3xw1) xo[1] = a1; if (a3xw2) xo[2] = a2; if (a3xw3) xo[3] = a3; if (a3xw4) xo[4] = t0; if (a3xw5) xo[5] = t1; if (a3xw6) xo[6] = t2; if (a3xw7) xo[7] = t3; } io_h14 = h14; return v0; }
    __builtin_unreachable();
}

// spriteInitObject (0x10a1d50): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in -, out -) // z3: the body is z2::spriteInitObject (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF spriteInitObject(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::spriteInitObject(rt, a0, a1, sp);
    const z2::RetVF r = z2::spriteInitObject(a0, a1, sp);
    return a1::RetVF{r.v0, r.f0};
}

// texScaleClut (0x10aaa20): typed by tools/typed_lift2.py (round A5; loop frame leaf, extra outputs xo[0]=f0; VU0 in -, out h3 h4, jump tables 1, frame 32 bytes, 12 slot accesses)
inline uint64_t texScaleClut(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t &io_h3, uint64_t &io_h4, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint32_t t3 = 0;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    uint8_t a2fr[32];
    bool a3xw0 = false;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 32))));
    (t0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (t2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 28))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 12))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)63));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 24))));
    (a2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, 4294967277))));
    (a3 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 64))));
    (v0 = (uint64_t)(((uint64_t)a1_sx64(a2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (t3 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)a1)))); if (c) goto L_10aaa7c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(a2, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 11840))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10AAA70u: goto L_10aaa70; case 0x10AAA78u: goto L_10aaa78; case 0x10AAA7Cu: goto L_10aaa7c; default: A5_BADJUMP(0x10AAA64u, a5_jt); } }
L_10aaa70:;
    (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 256))));
    goto L_10aaa7c;
L_10aaa78:;
    (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
L_10aaa7c:;
    if ((int64_t)t2 == 0) goto L_10aabc8;
    { const bool c = (int64_t)t2 == 0; (t1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10aabc8; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)t1, 2))));
L_10aaa90:;
    { uint32_t bits = A1_R32B((uint32_t)t0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, t3))));
    { uint32_t bits = A1_R32B((uint32_t)t0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 0)));
    (a2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)a1, a3))));
    { uint32_t bits = A1_R32B((uint32_t)t0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); } a3xw0 = true;
    { uint32_t bits = A1_R32B((uint32_t)t0, 12); float f; std::memcpy(&f, &bits, sizeof(f)); f4 = f; }
    f0 = a1f::mul(f0, f1); a3xw0 = true;
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    a2::frSt<uint32_t>(a2fr, 16, a1_bits(f1));
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 1)));
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); } a3xw0 = true;
    f0 = a1f::mul(f0, f2); a3xw0 = true;
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    a2::frSt<uint32_t>(a2fr, 20, a1_bits(f1));
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 2)));
    (v1 = (uint64_t)(a2::frLd<uint64_t>(a2fr, 16)));
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); } a3xw0 = true;
    f0 = a1f::mul(f0, f3); a3xw0 = true;
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    a2::frSt<uint32_t>(a2fr, 24, a1_bits(f1));
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 3)));
    a2::frSt<uint64_t>(a2fr, 0, v1);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); } a3xw0 = true;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)a2::frLd<uint32_t>(a2fr, 0))));
    (v1 = (uint64_t)(((int64_t)(int64_t)RC_U64X(a0) < (int64_t)(int32_t)256) ? 1 : 0));
    f0 = a1f::mul(f0, f4); a3xw0 = true;
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    a2::frSt<uint32_t>(a2fr, 28, a1_bits(f1));
    (v0 = (uint64_t)(a2::frLd<uint64_t>(a2fr, 24)));
    { const bool c = (int64_t)v1 == 0; a2::frSt<uint64_t>(a2fr, 8, v0); if (c) goto L_10aab38; }
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(a0) < (int64_t)(int32_t)0) ? 1 : 0));
    if (RC_U64X(v0) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    goto L_10aab3c;
L_10aab38:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
L_10aab3c:;
    A1_W8B(a2, 0, (uint8_t)(uint32_t)v0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)a2::frLd<uint32_t>(a2fr, 4))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v1) < (int64_t)(int32_t)256) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, a3)))); if (c) goto L_10aab60; }
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v1) < (int64_t)(int32_t)0) ? 1 : 0));
    if (RC_U64X(v0) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (v0 = (uint64_t)((uint64_t)v1 + (uint64_t)0ULL));
    goto L_10aab64;
L_10aab60:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
L_10aab64:;
    A1_W8B((uint32_t)a0, 1, (uint8_t)(uint32_t)v0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)a2::frLd<uint32_t>(a2fr, 8))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v1) < (int64_t)(int32_t)256) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, a3)))); if (c) goto L_10aab88; }
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v1) < (int64_t)(int32_t)0) ? 1 : 0));
    if (RC_U64X(v0) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (v0 = (uint64_t)((uint64_t)v1 + (uint64_t)0ULL));
    goto L_10aab8c;
L_10aab88:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
L_10aab8c:;
    A1_W8B((uint32_t)a0, 2, (uint8_t)(uint32_t)v0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)a2::frLd<uint32_t>(a2fr, 12))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v1) < (int64_t)(int32_t)256) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, a3)))); if (c) goto L_10aabb0; }
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v1) < (int64_t)(int32_t)0) ? 1 : 0));
    if (RC_U64X(v0) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (v0 = (uint64_t)((uint64_t)v1 + (uint64_t)0ULL));
    goto L_10aabb4;
L_10aabb0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
L_10aabb4:;
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, 1))));
    A1_W8B((uint32_t)a0, 3, (uint8_t)(uint32_t)v0);
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(t1) < (int64_t)(int64_t)t2) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)t1, 2)))); if (c) { A3_BACK(); goto L_10aaa90; } }
L_10aabc8:;
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); } io_h3 = h3; io_h4 = h4; return v0; }
    __builtin_unreachable();
}

// texGetWorkSize (0x10ab098): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out -, jump tables 1)
inline uint64_t texGetWorkSize(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    { const bool c = (int64_t)a0 == 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10ab0f0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 28))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)63));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967277))));
    (v1 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10ab0e4; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 12176))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10AB0D0u: goto L_10ab0d0; case 0x10AB0D8u: goto L_10ab0d8; case 0x10AB0E0u: goto L_10ab0e0; default: A5_BADJUMP(0x10AB0C8u, a5_jt); } }
L_10ab0d0:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1024))));
    goto L_10ab0e4;
L_10ab0d8:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 64))));
    goto L_10ab0e4;
L_10ab0e0:;
    (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10ab0e4:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 280))));
L_10ab0f0:;
    { return v0; }
    __builtin_unreachable();
}

// texScaleClutAlpha (0x10ab468): typed by tools/typed_lift2.py (round A5; loop leaf, extra outputs xo[0]=f0 xo[1]=a0 xo[2]=a1 xo[3]=a2 xo[4]=a3 xo[5]=t0 xo[6]=t1 xo[7]=t2; VU0 in -, out h3, jump tables 1)
inline uint32_t texScaleClutAlpha(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t a3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint64_t h3 = io_h3;
    bool a3xw0 = false;
    bool a3xw7 = false;
    v1 = A1_R32B(a0, 32);
    (a3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    v0 = A1_R32B(v1, 28);
    a0 = A1_R32B(v1, 12);
    v0 = v0 & 0x3Fu;
    a1 = A1_R32B(v1, 24);
    a2 = v0 - 0x13u;
    t1 = A1_R32B(a0, 64);
    v0 = a2 < 0x1Au ? 1u : 0u;
    { const bool c = v0 == 0; t0 = v1 + a1; if (c) goto L_10ab4bc; }
    v0 = a2 << 2;
    v1 = 0x1190000u;
    v1 = v1 + v0;
    v1 = A1_R32B(v1, 12400);
    { const uint32_t a5_jt = v1; switch (a5_jt) { case 0x10AB4B0u: goto L_10ab4b0; case 0x10AB4B8u: goto L_10ab4b8; case 0x10AB4BCu: goto L_10ab4bc; default: A5_BADJUMP(0x10AB4A4u, a5_jt); } }
L_10ab4b0:;
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 256))));
    goto L_10ab4bc;
L_10ab4b8:;
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
L_10ab4bc:;
    if ((int64_t)a3 == 0) goto L_10ab520;
    { const bool c = (int64_t)a3 == 0; a2 = 0u; if (c) goto L_10ab520; }
    t2 = 0xFFFFFFFFu; a3xw7 = true;
    v1 = a2 << 2;
L_10ab4d8:;
    a0 = v1 + t0;
    a1 = v1 + t1;
    v0 = A1_R8B(a0, 3);
    f0 = a1_flt(v0); a3xw0 = true;
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); } a3xw0 = true;
    f0 = a1f::mul(f0, f12); a3xw0 = true;
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    v1 = a1_bits(f1);
    v0 = (int32_t)v1 < 256 ? 1u : 0u;
    if (v0 == 0) { A1_W8B(a1, 3, (uint8_t)t2); goto L_10ab510; }
    v0 = (int32_t)v1 < 0 ? 1u : 0u;
    if (a1_sx64(v0) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h3 = a4::hi64(_v); v1 = (uint32_t)a4::lo64(_v); } while (0);
    A1_W8B(a1, 3, (uint8_t)v1);
L_10ab510:;
    a2 = a2 + 1u;
    (v0 = (uint32_t)(((int64_t)(int64_t)a1_sx64(a2) < (int64_t)(int64_t)a3) ? 1 : 0));
    { const bool c = v0 != 0; v1 = a2 << 2; if (c) { A3_BACK(); goto L_10ab4d8; } }
L_10ab520:;
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); xo[1] = a1_sx64(a0); xo[2] = a1_sx64(a1); xo[3] = a1_sx64(a2); xo[4] = a3; xo[5] = a1_sx64(t0); xo[6] = a1_sx64(t1); if (a3xw7) xo[7] = a1_sx64(t2); } io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// manager_sub_010B53F8 (0x10b53f8): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc)
inline float manager_sub_010B53F8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t io_h8)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vacc = io_vacc;
    uint64_t h8 = io_h8;
    { int32_t tmp = a1f::cvtw(f12); std::memcpy(&f0, &tmp, sizeof(tmp)); }
    a3 = a1_bits(f0);
    sp = sp - 0x20u;
    f1 = a1_flt(0u);
    f0 = a1_flt(a3);
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f12 = a1f::sub(f12, f0);
    fcr31 = (a1f::eq(f12, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; t0 = a3 + 1u; if (c) goto L_10b5520; }
    a2 = A1_R32B(a1, 4);
    { const bool c = a2 == 0; a1 = A1_R8B(a1, 2); if (c) goto L_10b5724; }
    at = 0x3F800000u;
    f0 = a1_flt(at);
    { const bool c = a1 == 0; A1_W32B(a0, 12, a1_bits(f0)); if (c) goto L_10b5500; }
    v0 = 2u;
    { const bool c = a1 == v0; v0 = a3 << 1; if (c) goto L_10b5470; }
    v0 = v0 + a3;
    v0 = v0 << 2;
    v0 = a2 + v0;
    f0 = a1_flt(A1_R32(v0));
    A1_W32(a0, a1_bits(f0));
    f1 = a1_flt(A1_R32B(v0, 4));
    A1_W32B(a0, 4, a1_bits(f1));
    f0 = a1_flt(A1_R32B(v0, 8));
    A1_W32B(a0, 8, a1_bits(f0));
    goto L_10b5724;
L_10b5470:;
    v1 = A1_R32B(a2, 24);
    v0 = v0 + a3;
    f2 = a1_flt(A1_R32B(a2, 4));
    v0 = v0 << 1;
    at = 0x38000000u;
    at = at | 0x100u;
    f3 = a1_flt(at);
    v1 = v1 + v0;
    f1 = a1_flt(A1_R32(a2));
    v0 = (uint32_t)(int16_t)A1_R16(v1);
    f0 = a1_flt(v0);
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f0 = a1f::mul(f0, f2);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f1);
    A1_W32(a0, a1_bits(f0));
    v0 = (uint32_t)(int16_t)A1_R16B(v1, 2);
    f1 = a1_flt(A1_R32B(a2, 12));
    f0 = a1_flt(v0);
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f2 = a1_flt(A1_R32B(a2, 8));
    f0 = a1f::mul(f0, f1);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f2);
    A1_W32B(a0, 4, a1_bits(f0));
    v0 = (uint32_t)(int16_t)A1_R16B(v1, 4);
    f1 = a1_flt(A1_R32B(a2, 20));
    f0 = a1_flt(v0);
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f2 = a1_flt(A1_R32B(a2, 16));
    f0 = a1f::mul(f0, f1);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f2);
    A1_W32B(a0, 8, a1_bits(f0));
    goto L_10b5724;
L_10b5500:;
    f0 = a1_flt(A1_R32(a2));
    A1_W32(a0, a1_bits(f0));
    f1 = a1_flt(A1_R32B(a2, 4));
    A1_W32B(a0, 4, a1_bits(f1));
    f0 = a1_flt(A1_R32B(a2, 8));
    A1_W32B(a0, 8, a1_bits(f0));
    goto L_10b5724;
L_10b5520:;
    a2 = A1_R32B(a1, 4);
    t1 = A1_R32(a1);
    { const bool c = a2 == 0; a1 = A1_R8B(a1, 2); if (c) goto L_10b5610; }
    at = 0x3F800000u;
    f0 = a1_flt(at);
    { const bool c = a1 == 0; A1_W32B(sp, 12, a1_bits(f0)); if (c) goto L_10b55f8; }
    v0 = 2u;
    { const bool c = a1 == v0; v0 = a3 << 1; if (c) goto L_10b5570; }
    v0 = v0 + a3;
    v0 = v0 << 2;
    v0 = a2 + v0;
    f0 = a1_flt(A1_R32(v0));
    A1_W32(sp, a1_bits(f0));
    f1 = a1_flt(A1_R32B(v0, 4));
    A1_W32B(sp, 4, a1_bits(f1));
    f0 = a1_flt(A1_R32B(v0, 8));
    goto L_10b560c;
L_10b5570:;
    v1 = A1_R32B(a2, 24);
    v0 = v0 + a3;
    f2 = a1_flt(A1_R32B(a2, 4));
    v0 = v0 << 1;
    at = 0x38000000u;
    at = at | 0x100u;
    f3 = a1_flt(at);
    v1 = v1 + v0;
    f1 = a1_flt(A1_R32(a2));
    v0 = (uint32_t)(int16_t)A1_R16(v1);
    f0 = a1_flt(v0);
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f0 = a1f::mul(f0, f2);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f1);
    A1_W32(sp, a1_bits(f0));
    v0 = (uint32_t)(int16_t)A1_R16B(v1, 2);
    f1 = a1_flt(A1_R32B(a2, 12));
    f0 = a1_flt(v0);
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f2 = a1_flt(A1_R32B(a2, 8));
    f0 = a1f::mul(f0, f1);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f2);
    A1_W32B(sp, 4, a1_bits(f0));
    v0 = (uint32_t)(int16_t)A1_R16B(v1, 4);
    f1 = a1_flt(A1_R32B(a2, 20));
    f0 = a1_flt(v0);
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f2 = a1_flt(A1_R32B(a2, 16));
    f0 = a1f::mul(f0, f1);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f2);
    goto L_10b560c;
L_10b55f8:;
    f0 = a1_flt(A1_R32(a2));
    A1_W32(sp, a1_bits(f0));
    f1 = a1_flt(A1_R32B(a2, 4));
    A1_W32B(sp, 4, a1_bits(f1));
    f0 = a1_flt(A1_R32B(a2, 8));
L_10b560c:;
    A1_W32B(sp, 8, a1_bits(f0));
L_10b5610:;
    v0 = (uint32_t)((int32_t)t1 >> 16);
    { const bool c = a2 == 0; v1 = v0 & 0xFFu; if (c) goto L_10b5700; }
    at = 0x3F800000u;
    f0 = a1_flt(at);
    { const bool c = v1 == 0; A1_W32B(sp, 28, a1_bits(f0)); if (c) goto L_10b56e8; }
    v0 = 2u;
    { const bool c = v1 == v0; v0 = t0 << 1; if (c) goto L_10b5660; }
    v0 = v0 + t0;
    v0 = v0 << 2;
    v0 = a2 + v0;
    f0 = a1_flt(A1_R32(v0));
    A1_W32B(sp, 16, a1_bits(f0));
    f1 = a1_flt(A1_R32B(v0, 4));
    A1_W32B(sp, 20, a1_bits(f1));
    f0 = a1_flt(A1_R32B(v0, 8));
    goto L_10b56fc;
L_10b5660:;
    v1 = A1_R32B(a2, 24);
    v0 = v0 + t0;
    f2 = a1_flt(A1_R32B(a2, 4));
    v0 = v0 << 1;
    at = 0x38000000u;
    at = at | 0x100u;
    f3 = a1_flt(at);
    v1 = v1 + v0;
    f1 = a1_flt(A1_R32(a2));
    v0 = (uint32_t)(int16_t)A1_R16(v1);
    f0 = a1_flt(v0);
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f0 = a1f::mul(f0, f2);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f1);
    A1_W32B(sp, 16, a1_bits(f0));
    v0 = (uint32_t)(int16_t)A1_R16B(v1, 2);
    f1 = a1_flt(A1_R32B(a2, 12));
    f0 = a1_flt(v0);
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f2 = a1_flt(A1_R32B(a2, 8));
    f0 = a1f::mul(f0, f1);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f2);
    A1_W32B(sp, 20, a1_bits(f0));
    v0 = (uint32_t)(int16_t)A1_R16B(v1, 4);
    f1 = a1_flt(A1_R32B(a2, 20));
    f0 = a1_flt(v0);
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f2 = a1_flt(A1_R32B(a2, 16));
    f0 = a1f::mul(f0, f1);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f2);
    goto L_10b56fc;
L_10b56e8:;
    f0 = a1_flt(A1_R32(a2));
    A1_W32B(sp, 16, a1_bits(f0));
    f1 = a1_flt(A1_R32B(a2, 4));
    A1_W32B(sp, 20, a1_bits(f1));
    f0 = a1_flt(A1_R32B(a2, 8));
L_10b56fc:;
    A1_W32B(sp, 24, a1_bits(f0));
L_10b5700:;
    v0 = sp + 0x10u;
    t0 = a1_bits(f12);
    vf7 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::subK<1, 0>(vf0, a4v::bcast<0>(vf7)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf7)); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf6, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
L_10b5724:;
    at = 0x3F800000u;
    f0 = a1_flt(at);
    A1_W32B(a0, 12, a1_bits(f0));
    { sp = sp + 0x20u; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; return f0; }
    __builtin_unreachable();
}

// GetTRS_Onake_From_ObjectAnimation (0x10b59c0): typed by tools/typed_lift2.py (round A5; leaf, extra outputs xo[0]=f0 xo[1]=t1; VU0 in vf0, out h2 h3, jump tables 1)
inline uint64_t GetTRS_Onake_From_ObjectAnimation(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, const a4::vec4 &io_vf0, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t t1 = 0;
    a4::vec4 vf0 = io_vf0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    bool a3xw0 = false;
    (t1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4294967295))));
    (v0 = (uint64_t)(((uint64_t)RC_U64X(v1) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 2)))); if (c) goto L_10b5a3c; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 13152))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10B59F0u: goto L_10b59f0; case 0x10B5A18u: goto L_10b5a18; case 0x10B5A48u: goto L_10b5a48; case 0x10B5A78u: goto L_10b5a78; case 0x10B5AA8u: goto L_10b5aa8; case 0x10B5AC8u: goto L_10b5ac8; case 0x10B5AF0u: goto L_10b5af0; case 0x10B5B18u: goto L_10b5b18; case 0x10B5B48u: goto L_10b5b48; case 0x10B5B70u: goto L_10b5b70; case 0x10B5BA8u: goto L_10b5ba8; case 0x10B5BD8u: goto L_10b5bd8; case 0x10B5C00u: goto L_10b5c00; case 0x10B5C28u: goto L_10b5c28; case 0x10B5C50u: goto L_10b5c50; case 0x10B5C78u: goto L_10b5c78; case 0x10B5CA0u: goto L_10b5ca0; case 0x10B5CC8u: goto L_10b5cc8; case 0x10B5CF0u: goto L_10b5cf0; case 0x10B5D18u: goto L_10b5d18; case 0x10B5D40u: goto L_10b5d40; case 0x10B5D68u: goto L_10b5d68; case 0x10B5D90u: goto L_10b5d90; case 0x10B5DB8u: goto L_10b5db8; case 0x10B5DE8u: goto L_10b5de8; case 0x10B5E20u: goto L_10b5e20; case 0x10B5E58u: goto L_10b5e58; case 0x10B5E90u: goto L_10b5e90; case 0x10B5EC8u: goto L_10b5ec8; case 0x10B5F04u: goto L_10b5f04; default: A5_BADJUMP(0x10B59E4u, a5_jt); } }
L_10b59f0:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { uint32_t bits = A1_R32B((uint32_t)t1, 64); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    { A1_W32(t0, a1_bits(f0)); if (xo) { xo[0] = a1_bits(f0); xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5a18:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    { const uint32_t _dynInsn = A1_R32(0x10B5A1Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x10B5A20u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, _dynSimm)))); }
    A4_W128(ADD32(a1, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h3, v1));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
L_10b5a3c:;
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5a48:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    { const uint32_t _dynInsn = A1_R32(0x10B5A4Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x10B5A50u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, _dynSimm)))); }
    A4_W128(ADD32(a1, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h3, v1));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { uint32_t bits = A1_R32B((uint32_t)t1, 80); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    { A1_W32(t0, a1_bits(f0)); if (xo) { xo[0] = a1_bits(f0); xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5a78:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    { const uint32_t _dynInsn = A1_R32(0x10B5A7Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x10B5A80u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, _dynSimm)))); }
    A4_W128(ADD32(a1, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h3, v1));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5aa8:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(a2, 0), a4v::castps_si128(vf0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5ac8:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5af0:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5b18:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    { const uint32_t _dynInsn = A1_R32(0x10B5B1Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x10B5B20u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, _dynSimm)))); }
    A4_W128(ADD32(a1, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h3, v1));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5b48:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(a2, 0), a4v::setzero_si128());
    { const uint32_t _dynInsn = A1_R32(0x10B5B54u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x10B5B58u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h3, v1));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5b70:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    { uint32_t bits = A1_R32B((uint32_t)t1, 52); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    A1_W32(a3, a1_bits(f0));
    { uint32_t bits = A1_R32B((uint32_t)t1, 48); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    A1_W32B(a3, 4, a1_bits(f1));
    { uint32_t bits = A1_R32B((uint32_t)t1, 56); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    A1_W32B(a3, 12, a1_bits(f0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { uint32_t bits = A1_R32B((uint32_t)t1, 60); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    goto L_10b5ef8;
L_10b5ba8:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    { const uint32_t _dynInsn = A1_R32(0x10B5BACu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x10B5BB0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, _dynSimm)))); }
    A4_W128(ADD32(a1, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h3, v1));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5bd8:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5c00:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5c28:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5c50:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5c78:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5ca0:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5cc8:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5cf0:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5d18:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5d40:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5d68:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5d90:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a3, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { if (xo) { xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5db8:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h2, v0));
    { uint32_t bits = A1_R32B((uint32_t)t1, 32); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    A1_W32B(a3, 4, a1_bits(f0));
    { uint32_t bits = A1_R32B((uint32_t)t1, 40); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    A1_W32B(a3, 12, a1_bits(f1));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { uint32_t bits = A1_R32B((uint32_t)t1, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    A1_W32(t0, a1_bits(f0));
    { uint32_t bits = A1_R32B((uint32_t)t1, 48); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { A1_W32B(t0, 4, a1_bits(f1)); if (xo) { xo[0] = a1_bits(f0); xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
L_10b5de8:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    { uint32_t bits = A1_R32B((uint32_t)t1, 52); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    A1_W32(a3, a1_bits(f0));
    { uint32_t bits = A1_R32B((uint32_t)t1, 48); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    A1_W32B(a3, 4, a1_bits(f1));
    { uint32_t bits = A1_R32B((uint32_t)t1, 56); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    A1_W32B(a3, 12, a1_bits(f0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { uint32_t bits = A1_R32B((uint32_t)t1, 60); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    goto L_10b5ef8;
L_10b5e20:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    { uint32_t bits = A1_R32B((uint32_t)t1, 52); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    A1_W32(a3, a1_bits(f0));
    { uint32_t bits = A1_R32B((uint32_t)t1, 48); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    A1_W32B(a3, 4, a1_bits(f1));
    { uint32_t bits = A1_R32B((uint32_t)t1, 56); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    A1_W32B(a3, 12, a1_bits(f0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { uint32_t bits = A1_R32B((uint32_t)t1, 60); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    goto L_10b5ef8;
L_10b5e58:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    { uint32_t bits = A1_R32B((uint32_t)t1, 52); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    A1_W32(a3, a1_bits(f0));
    { uint32_t bits = A1_R32B((uint32_t)t1, 48); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    A1_W32B(a3, 4, a1_bits(f1));
    { uint32_t bits = A1_R32B((uint32_t)t1, 56); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    A1_W32B(a3, 12, a1_bits(f0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { uint32_t bits = A1_R32B((uint32_t)t1, 60); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    goto L_10b5ef8;
L_10b5e90:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    { uint32_t bits = A1_R32B((uint32_t)t1, 52); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    A1_W32(a3, a1_bits(f0));
    { uint32_t bits = A1_R32B((uint32_t)t1, 48); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    A1_W32B(a3, 4, a1_bits(f1));
    { uint32_t bits = A1_R32B((uint32_t)t1, 56); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    A1_W32B(a3, 12, a1_bits(f0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { uint32_t bits = A1_R32B((uint32_t)t1, 60); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    goto L_10b5ef8;
L_10b5ec8:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a1, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t1, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h3, v1));
    { uint32_t bits = A1_R32B((uint32_t)t1, 52); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    A1_W32(a3, a1_bits(f0));
    { uint32_t bits = A1_R32B((uint32_t)t1, 48); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    A1_W32B(a3, 4, a1_bits(f1));
    { uint32_t bits = A1_R32B((uint32_t)t1, 56); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    A1_W32B(a3, 12, a1_bits(f0));
    A4_W128(ADD32(t0, 0), a4v::setzero_si128());
    { uint32_t bits = A1_R32B((uint32_t)t1, 60); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
L_10b5ef8:;
    A1_W32(t0, a1_bits(f0));
    { uint32_t bits = A1_R32B((uint32_t)t1, 64); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    A1_W32B(t0, 4, a1_bits(f1));
L_10b5f04:;
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); xo[1] = t1; } io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// GetMotionMatrixOfTargetFromParent (0x10b7aa0): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=f0 xo[1]=a2 xo[2]=a3 xo[3]=t1 xo[4]=t3; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf4 vf5 vf6 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc vq vstat h2)
inline uint64_t GetMotionMatrixOfTargetFromParent(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint64_t t2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint64_t t6 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vf24 = io_vf24;
    a4::vec4 vf25 = io_vf25;
    a4::vec4 vf26 = io_vf26;
    a4::vec4 vf27 = io_vf27;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    bool a3xw0 = false;
    bool a3xw3 = false;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a2, 8))));
    (v1 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)t2, 6))));
    (t6 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)t2, 4))));
    (t5 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    sp = sp - 0x50u;
    (a3 = (uint32_t)((int32_t)((int32_t)ADD32(a3, (uint32_t)a0))));
    t4 = t5 + 0x10u;
    (t3 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t6, v1))));
    { const bool c = (int32_t)t2 <= 0; (a2 = (uint32_t)((int32_t)((int32_t)ADD32(a1, (uint32_t)a0)))); if (c) goto L_10b7adc; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)1 << 16))));
    (v0 = (uint64_t)(t2 & RC_U64X(v0)));
    if ((int64_t)v0 != 0) goto L_10b7ce8;
L_10b7adc:;
    v1 = sp;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 64))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(t4, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(t1, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    A1_W32B(sp, 76, a1_bits(f0));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<0, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf11, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf11, vf10); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf10, vf10); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf13, vf13); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf13, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf17 = a4v::blendv_ps(vf17, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf15, vf15); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf12, vf17); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blend(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, -1, 0); vf17 = a4v::blendv_ps(vf17, vf14, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf14 = a4v::blendv_ps(vf14, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf16 = a4v::blendv_ps(vf16, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf15 = a4v::blendv_ps(vf15, vf17, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf14 = a4v::blendv_ps(vf14, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf15 = a4v::blendv_ps(vf15, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf16 = a4v::blendv_ps(vf16, vf17, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf14));
    A4_W128(ADD32(v1, 16), a4v::castps_si128(vf15));
    A4_W128(ADD32(v1, 32), a4v::castps_si128(vf16));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf4 = a4v::blendv_ps(vf4, vf0, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 48), a4v::castps_si128(vf4));
    v1 = A1_R32B(t5, 56);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 4294952128))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 6))));
    (t1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)a0, 4294967248)))); a3xw3 = true;
    { const bool c = (int32_t)v1 >= 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)t6)))); if (c) goto L_10b7c18; }
    do { const a4::q128 _v = (A4_R128(ADD32(t0, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)a0, 0), a4::mk128(h2, v0));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(t1, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(t1, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(t1, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(t1, 48)));
    vf24 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf25 = a4v::castsi128_ps(A4_R128(ADD32(sp, 16)));
    vf26 = a4v::castsi128_ps(A4_R128(ADD32(sp, 32)));
    vf27 = a4v::castsi128_ps(A4_R128(ADD32(sp, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf24)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf24 = a4v::blendv_ps(vf24, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf25)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf25 = a4v::blendv_ps(vf25, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf26)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf26 = a4v::blendv_ps(vf26, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf27)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf27 = a4v::blendv_ps(vf27, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(t3, 0), a4v::castps_si128(vf24));
    A4_W128(ADD32(t3, 16), a4v::castps_si128(vf25));
    A4_W128(ADD32(t3, 32), a4v::castps_si128(vf26));
    A4_W128(ADD32(t3, 48), a4v::castps_si128(vf27));
    do { const a4::q128 _v = (A4_R128(ADD32(a3, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a2, 0), a4::mk128(h2, v0));
    goto L_10b7cc4;
L_10b7c18:;
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 48)));
    vf24 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf25 = a4v::castsi128_ps(A4_R128(ADD32(sp, 16)));
    vf26 = a4v::castsi128_ps(A4_R128(ADD32(sp, 32)));
    vf27 = a4v::castsi128_ps(A4_R128(ADD32(sp, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf24)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf24 = a4v::blendv_ps(vf24, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf25)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf25 = a4v::blendv_ps(vf25, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf26)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf26 = a4v::blendv_ps(vf26, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf27)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf27 = a4v::blendv_ps(vf27, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(t3, 0), a4v::castps_si128(vf24));
    A4_W128(ADD32(t3, 16), a4v::castps_si128(vf25));
    A4_W128(ADD32(t3, 32), a4v::castps_si128(vf26));
    A4_W128(ADD32(t3, 48), a4v::castps_si128(vf27));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, a1))));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a2, 0), a4v::castps_si128(vf13));
L_10b7cc4:;
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf14); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::bcast<0>(vf15)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf14, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a2, 0), a4v::castps_si128(vf15));
L_10b7ce8:;
    { sp = sp + 0x50u; if (xo) { if (a3xw0) xo[0] = a1_bits(f0); xo[1] = a1_sx64(a2); xo[2] = a1_sx64(a3); if (a3xw3) xo[3] = a1_sx64(t1); xo[4] = a1_sx64(t3); } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf24 = vf24; io_vf25 = vf25; io_vf26 = vf26; io_vf27 = vf27; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetCharSuspension1D (0x10c1c30): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=f15; VU0 in -, out -) // z3: the body is z2::GetCharSuspension1D (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float GetCharSuspension1D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetCharSuspension1D(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, xo);
    return z2::GetCharSuspension1D(z2::S3820{a0}, sp, f12, f13, f14, f15, f16, f17, f18, f19, xo);
}

// charrootdyn_getRegularColFinderPosition (0x10de1a0): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a1; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf4 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc)
inline uint64_t charrootdyn_getRegularColFinderPosition(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    sp = sp - 0x40u;
    (v0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<0, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf11, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf11, vf10); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf10, vf10); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf13, vf13); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf13, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf17 = a4v::blendv_ps(vf17, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf15, vf15); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf12, vf17); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blend(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, -1, 0); vf17 = a4v::blendv_ps(vf17, vf14, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf14 = a4v::blendv_ps(vf14, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf16 = a4v::blendv_ps(vf16, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf15 = a4v::blendv_ps(vf15, vf17, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf14 = a4v::blendv_ps(vf14, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf15 = a4v::blendv_ps(vf15, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf16 = a4v::blendv_ps(vf16, vf17, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf14));
    A4_W128(ADD32((uint32_t)v0, 16), a4v::castps_si128(vf15));
    A4_W128(ADD32((uint32_t)v0, 32), a4v::castps_si128(vf16));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    { a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf4 = a4v::blendv_ps(vf4, vf0, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 48), a4v::castps_si128(vf4));
    a1 = a1 + 0x3C0u;
    vf8 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(sp, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(sp, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(sp, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf10));
    { sp = sp + 0x40u; if (xo) { xo[0] = a1_sx64(a1); } io_vf4 = vf4; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; return v0; }
    __builtin_unreachable();
}

// charrootdyn_getOffsetGlobalPos (0x10de280): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc)
inline uint64_t charrootdyn_getOffsetGlobalPos(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, float f13, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    sp = sp - 0x40u;
    v1 = A1_R32B(a1, 316);
    (v0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<0, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf11, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf11, vf10); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf10, vf10); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf13, vf13); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf13, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf17 = a4v::blendv_ps(vf17, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf15, vf15); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf12, vf17); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blend(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, -1, 0); vf17 = a4v::blendv_ps(vf17, vf14, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf14 = a4v::blendv_ps(vf14, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf16 = a4v::blendv_ps(vf16, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf15 = a4v::blendv_ps(vf15, vf17, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf14 = a4v::blendv_ps(vf14, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf15 = a4v::blendv_ps(vf15, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf16 = a4v::blendv_ps(vf16, vf17, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf14));
    A4_W128(ADD32((uint32_t)v0, 16), a4v::castps_si128(vf15));
    A4_W128(ADD32((uint32_t)v0, 32), a4v::castps_si128(vf16));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 48))));
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf0));
    v1 = 0x1190000u;
    v1 = v1 - 0x35E0u;
    A1_W32(v1, a1_bits(f13));
    A1_W32B(v1, 8, a1_bits(f12));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(sp, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(sp, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(sp, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf10));
    { sp = sp + 0x40u; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; return v0; }
    __builtin_unreachable();
}

// charrootdyn_getEdgeEffectivityCheckRayPosition (0x10df448): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf7 vacc vstat h3, out vf5 vf6 vf7 vacc vq vstat)
inline uint32_t charrootdyn_getEdgeEffectivityCheckRayPosition(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t sp, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h3)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h3 = io_h3;
    sp = sp - 0x20u;
    v1 = a1_bits(f12);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(t0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, a1_sx64(v1)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(t1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(t2, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a1, 0), a4v::castps_si128(vf7));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, a1_sx64(v1)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a1, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, a1_sx64(v1)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a1, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(t1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a1, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(t2, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(t0, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a2, 0), a4v::castps_si128(vf7));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, a1_sx64(v1)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a2, 0), a4v::castps_si128(vf5));
    v0 = sp + 0x10u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(t0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, a1_sx64(v1)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a2, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(t1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a2, 0), a4v::castps_si128(vf5));
    { sp = sp + 0x20u; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; return v0; }
    __builtin_unreachable();
}

// UpdateFogAnim (0x10ed3a8): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in -, out vf5 vf6 vf7 h2 h3)
inline a1::RetVF UpdateFogAnim(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t &io_h3)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t a3 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    a2 = a1 + 0x10u;
    a1 = a1 + 0x30u;
    do { const a4::q128 _v = (A4_R128(ADD32(a2, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (a3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16128 << 16))));
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    sp = sp - 0x10u;
    A4_W128(ADD32((uint32_t)a3, 0), a4::mk128(h3, v1));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, 32))));
    do { const a4::q128 _v = (A4_R128(ADD32(a2, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)a3, 16), a4::mk128(h2, v0));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)a3, 48); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)a3, 52); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f0 = ((float)(f1)); goto L_10ed3fc; }
L_10ed3fc:;
    { uint32_t bits = A1_R32B((uint32_t)a3, 56); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f0 = ((float)(f1)); goto L_10ed40c; }
L_10ed40c:;
    A1_W32B(sp, 8, a1_bits(f0));
    A1_W32(sp, a1_bits(f0));
    A1_W32B(sp, 4, a1_bits(f0));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a3, 72, bits); }
    { sp = sp + 0x10u; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_h2 = h2; io_h3 = h3; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// getOutSideVectorXYZSquare (0x10ed580): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in -, out vf7 h2)
inline a1::RetVF getOutSideVectorXYZSquare(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t sp, a4::vec4 &io_vf7, uint64_t &io_h2)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint64_t v0 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf7 = io_vf7;
    uint64_t h2 = io_h2;
    f0 = a1_flt(A1_R32B(a0, 48));
    f1 = a1_flt(A1_R32B(a0, 52));
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; sp = sp - 0x10u; if (c) goto L_10ed598; }
    f0 = ((float)(f1));
L_10ed598:;
    f1 = a1_flt(A1_R32B(a0, 56));
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f0 = ((float)(f1)); goto L_10ed5a8; }
L_10ed5a8:;
    A1_W32B(sp, 8, a1_bits(f0));
    A1_W32(sp, a1_bits(f0));
    A1_W32B(sp, 4, a1_bits(f0));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { sp = sp + 0x10u; io_vf7 = vf7; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// UpdateGlobalLightOutRange (0x10f8d60): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in -, out vf5 vf6 vf7 h2 h3)
inline a1::RetVF UpdateGlobalLightOutRange(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t &io_h3)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    a3 = a1 + 0x10u;
    a1 = a1 + 0x30u;
    do { const a4::q128 _v = (A4_R128(ADD32(a3, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    sp = sp - 0x20u;
    at = 0x3F000000u;
    f0 = a1_flt(at);
    a2 = a0 + 0xF0u;
    A4_W128(ADD32(a0, 192), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32(a3, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 208), a4::mk128(h2, v0));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a2, 0), a4v::castps_si128(vf5));
    f1 = a1_flt(A1_R32(a2));
    f0 = a1_flt(A1_R32B(a0, 244));
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f1 = ((float)(f0)); goto L_10f8db0; }
L_10f8db0:;
    f0 = a1_flt(A1_R32B(a0, 248));
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f1 = ((float)(f0)); goto L_10f8dc0; }
L_10f8dc0:;
    A1_W32B(sp, 8, a1_bits(f1));
    A1_W32(sp, a1_bits(f1));
    A1_W32B(sp, 4, a1_bits(f1));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a0, 224))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    f0 = a1f::sqrt(fcr31, f0);
    A1_W32B(a0, 308, a1_bits(f0));
    A1_W32B(a0, 280, a1_bits(f1));
    f0 = a1_flt(A1_R32B(a3, 48));
    A1_W32B(a0, 316, a1_bits(f0));
    { sp = sp + 0x20u; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_h2 = h2; io_h3 = h3; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// setLayoutClassInitParam (0x10fd2b8): typed by tools/typed_lift2.py (round A5; loop guest frame leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2 xo[5]=t3; VU0 in -, out -) // z3: the body is z2::setLayoutClassInitParam (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF setLayoutClassInitParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a3, uint64_t t0, uint64_t sp, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setLayoutClassInitParam(rt, a0, a1, a3, t0, sp, xo);
    const z2::RetVF r = z2::setLayoutClassInitParam(a0, a1, a3, t0, sp, xo);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_010FDAC8 (0x10fdac8): typed by tools/typed_lift2.py (round A5; loop guest frame leaf, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1; VU0 in h2, out h5)
inline a1::RetVF manager_sub_010FDAC8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t t0, uint64_t t1, uint64_t t2, uint64_t t3, uint64_t sp, uint64_t io_h2, uint64_t &io_h5, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a3 = 0;
    uint64_t t4 = 0;
    uint64_t t5 = 0;
    uint64_t t6 = 0;
    uint64_t t7 = 0;
    uint64_t t8 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    (t6 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    (t8 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t6, 0))));
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294966944))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t6, 4))));
    (t7 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (t5 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t6, 8))));
    (t4 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t6, 12))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t6, 16))));
    A1_W32B((uint32_t)sp, 176, (uint32_t)v0);
    A1_W32B((uint32_t)sp, 180, (uint32_t)v1);
    A1_W32B((uint32_t)sp, 192, (uint32_t)a2);
    A1_W32B((uint32_t)sp, 184, (uint32_t)t7);
    A1_W32B((uint32_t)sp, 188, (uint32_t)t5);
    A1_W32B((uint32_t)sp, 196, (uint32_t)t4);
    A1_W32B((uint32_t)sp, 200, 0u);
    { const bool c = (int64_t)a0 == 0; A1_W32B((uint32_t)sp, 204, 0u); if (c) goto L_10fdb80; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v1 = (uint64_t)(RC_U64X(v1) & RC_U64X(v0)));
    { const bool c = (int64_t)v1 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v1)))); if (c) goto L_10fdb30; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_10fdb34;
L_10fdb30:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10fdb34:;
    { const bool c = (int64_t)a1 == 0; { const uint32_t _dynInsn = A1_R32(0x10FDB38u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10fdb70; }
    { const uint32_t _dynInsn = A1_R32(0x10FDB3Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a1 == (int64_t)v1) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_10fdb74; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)v0, 18))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 12))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, (uint32_t)v0))));
    goto L_10fdb74;
L_10fdb70:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10fdb74:;
    (t0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    goto L_10fdb84;
L_10fdb80:;
    (t0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10fdb84:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 32))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 0))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 4))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 8))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 12))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 44))));
    A1_W32B((uint32_t)sp, 208, (uint32_t)t0);
    A1_W32B((uint32_t)sp, 212, (uint32_t)v0);
    A1_W32B((uint32_t)sp, 216, (uint32_t)v1);
    A1_W32B((uint32_t)sp, 220, (uint32_t)a0);
    A1_W32B((uint32_t)sp, 224, (uint32_t)a1);
    A1_W32B((uint32_t)sp, 228, (uint32_t)a2);
    { const bool c = (int64_t)t4 != 0; A1_W32B((uint32_t)sp, 232, (uint32_t)a3); if (c) goto L_10fdbf0; }
    { const bool c = (int64_t)t7 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 52)))); if (c) goto L_10fdbd8; }
    { const bool c = (int64_t)t5 != 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t6, 36)))); if (c) goto L_10fdbdc; }
    (a1 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    goto L_10fdbf8;
L_10fdbd8:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t6, 36))));
L_10fdbdc:;
    (v0 = (uint64_t)(v0 | (uint64_t)(uint16_t)6));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
    if (RC_U64X(v1) == 0) do { const a4::q128 _v = (a4::mk128(h2, v0)); h5 = a4::hi64(_v); std::memcpy(&a1, &_v, 8); } while (0);
    goto L_10fdbf8;
L_10fdbf0:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t6, 36))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
L_10fdbf8:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 16))));
    (t7 = (uint64_t)((uint64_t)RC_U64X(v1) + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 20))));
    { uint32_t bits = A1_R32B((uint32_t)t1, 24); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 36))));
    A1_W32B((uint32_t)sp, 236, (uint32_t)a1);
    A1_W32B((uint32_t)sp, 240, (uint32_t)a0);
    A1_W32B((uint32_t)sp, 252, (uint32_t)v0);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 256, bits); }
    A1_W32B((uint32_t)sp, 260, (uint32_t)v1);
    A1_W32B((uint32_t)sp, 244, 0u);
    A1_W32B((uint32_t)sp, 248, 0u);
    A1_W32B((uint32_t)sp, 264, 0u);
    { const bool c = (int64_t)t7 != 0; A1_W32B((uint32_t)sp, 268, 0u); if (c) goto L_10fdc3c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)271 << 16))));
    (t7 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 22816))));
L_10fdc3c:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)271 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)271 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 18576))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 19784))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 40))));
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 336))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t6, 20))));
    (t5 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t6, 32))));
    (t4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 176))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t6, 24))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t6, 28))));
    A1_W32B((uint32_t)sp, 280, (uint32_t)v0);
    A1_W32B((uint32_t)sp, 284, (uint32_t)v1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 352))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 360))));
    A1_W32B((uint32_t)sp, 272, (uint32_t)t7);
    A1_W32B((uint32_t)sp, 288, (uint32_t)a0);
    A1_W32B((uint32_t)sp, 292, (uint32_t)a3);
    A1_W32B((uint32_t)sp, 276, 0u);
    A1_W32B((uint32_t)sp, 296, 0u);
    A1_W32B((uint32_t)sp, 300, (uint32_t)a1);
    A1_W32B((uint32_t)sp, 304, (uint32_t)t2);
    A1_W32B((uint32_t)sp, 308, (uint32_t)a2);
    A1_W32B((uint32_t)sp, 312, (uint32_t)t3);
    A1_W32B((uint32_t)sp, 316, (uint32_t)v0);
    A1_W32B((uint32_t)sp, 320, (uint32_t)v1);
    A1_W32B((uint32_t)sp, 336, (uint32_t)t0);
    A1_W32B((uint32_t)sp, 324, 0u);
    A1_W32B((uint32_t)sp, 328, 0u);
    A1_W32B((uint32_t)sp, 332, 0u);
L_10fdcb8:;
    (v0 = (uint64_t)(A1_R64B((uint32_t)t4, 0)));
    (v1 = (uint64_t)(A1_R64B((uint32_t)t4, 8)));
    (a0 = (uint64_t)(A1_R64B((uint32_t)t4, 16)));
    (a1 = (uint64_t)(A1_R64B((uint32_t)t4, 24)));
    A1_W64B((uint32_t)t5, 0, v0);
    A1_W64B((uint32_t)t5, 8, v1);
    A1_W64B((uint32_t)t5, 16, a0);
    A1_W64B((uint32_t)t5, 24, a1);
    (t4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t4, 32))));
    { const bool c = (int64_t)t4 != (int64_t)t1; (t5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t5, 32)))); if (c) { A3_BACK(); goto L_10fdcb8; } }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t4, 0))));
    (a0 = (uint64_t)((uint64_t)t8 + (uint64_t)0ULL));
    A1_W32B((uint32_t)t5, 0, (uint32_t)a2);
    (v0 = (uint64_t)(a0 & (uint64_t)(uint16_t)7));
    { const bool c = (int64_t)v0 == 0; (v1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); if (c) goto L_10fdd68; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 160))));
L_10fdd08:;
    { uint32_t addr = ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a1 = (uint64_t)((a1 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a1 = (uint64_t)((a1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a2 = (uint64_t)((a2 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a2 = (uint64_t)((a2 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a3 = (uint64_t)((a3 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a3 = (uint64_t)((a3 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t0 = (uint64_t)((t0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t0 = (uint64_t)((t0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a0, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 32)))); if (c) { A3_BACK(); goto L_10fdd08; } }
    goto L_10fdda0;
L_10fdd68:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 160))));
L_10fdd6c:;
    (a1 = (uint64_t)(A1_R64B((uint32_t)v1, 0)));
    (a2 = (uint64_t)(A1_R64B((uint32_t)v1, 8)));
    (a3 = (uint64_t)(A1_R64B((uint32_t)v1, 16)));
    (t0 = (uint64_t)(A1_R64B((uint32_t)v1, 24)));
    A1_W64B((uint32_t)a0, 0, a1);
    A1_W64B((uint32_t)a0, 8, a2);
    A1_W64B((uint32_t)a0, 16, a3);
    A1_W64B((uint32_t)a0, 24, t0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 32)))); if (c) { A3_BACK(); goto L_10fdd6c; } }
L_10fdda0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 0))));
    A1_W32B((uint32_t)a0, 0, (uint32_t)v0);
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 352)))); if (xo) { xo[0] = a3; xo[1] = t0; xo[2] = t1; } io_h5 = h5; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GetGeometryPointerObject (0x11329c0): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out -, jump tables 1)
inline uint32_t GetGeometryPointerObject(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    v0 = A1_R32B(a0, 48);
    v0 = v0 - 1u;
    (v1 = (uint64_t)(((uint64_t)a1_sx64(v0) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
    if ((int64_t)v1 == 0) goto L_11329f8;
    v0 = v0 << 2;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 22272))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x11329F0u: goto L_11329f0; case 0x11329F8u: goto L_11329f8; default: A5_BADJUMP(0x11329E4u, a5_jt); } }
L_11329f0:;
    { v0 = A1_R32(a0); return v0; }
L_11329f8:;
    { v0 = 0u; return v0; }
    __builtin_unreachable();
}

// GetGeometryPointerCollisionDB (0x1132cc8): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out -, jump tables 1)
inline uint64_t GetGeometryPointerCollisionDB(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 48))));
    (v0 = (uint64_t)(((uint64_t)a1_sx64(v1) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0));
    if ((int64_t)v0 == 0) goto L_1132cf8;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    v1 = 0x1190000u;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)v0))));
    v1 = A1_R32B(v1, 22512);
    { const uint32_t a5_jt = v1; switch (a5_jt) { case 0x1132CF0u: goto L_1132cf0; case 0x1132CF8u: goto L_1132cf8; default: A5_BADJUMP(0x1132CE8u, a5_jt); } }
L_1132cf0:;
    { (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); return v0; }
L_1132cf8:;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// GetVirtualVerticalPlane (0x1133df8): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f15 xo[4]=f16; VU0 in vf0 vf7 vacc vstat, out vf4 vf5 vf6 vf7 vacc vq vstat h2)
inline a1::RetVF GetVirtualVerticalPlane(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint64_t t0, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    float f6 = 0.0f;
    float f7 = 0.0f;
    float f8 = 0.0f;
    float f9 = 0.0f;
    float f10 = 0.0f;
    float f11 = 0.0f;
    float f12 = 0.0f;
    float f13 = 0.0f;
    float f14 = 0.0f;
    float f15 = 0.0f;
    float f16 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    bool a3xw3 = false;
    bool a3xw4 = false;
    sp = sp - 0x30u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf7));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    at = 0x3A830000u;
    (at = (uint32_t)(a1_sx64(at) | (uint64_t)(uint16_t)4718));
    f1 = a1_flt(at);
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_11340f0; }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    { const uint32_t _dynInsn = A1_R32(0x1133E68u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x1133E6Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    v1 = sp + 0x10u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf7));
    if ((int64_t)t0 == 0) goto L_1133eb8;
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1133ed8;
L_1133eb8:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf7));
    goto L_1133ef0;
L_1133ed8:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf7));
L_1133ef0:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<1>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<2>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf4 = a4v::blendv_ps(vf4, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf4));
    f16 = a1_flt(A1_R32B(a2, 4)); a3xw4 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 32))));
    { uint32_t bits = A1_R32B(a2, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f8 = f; }
    f6 = a1_flt(A1_R32B(sp, 4));
    f1 = a1_flt(A1_R32B(sp, 8));
    f4 = a1_flt(A1_R32(a2));
    f5 = a1f::mul(f6, f8);
    f7 = a1_flt(A1_R32(sp));
    f13 = a1f::mul(f16, f1); a3xw1 = true;
    f2 = a1f::mul(f4, f1);
    f15 = a1_flt(A1_R32B(a1, 4)); a3xw3 = true;
    f9 = a1f::mul(f7, f8);
    f3 = a1_flt(A1_R32B(a2, 12));
    f14 = a1f::mul(f4, f6); a3xw2 = true;
    f11 = a1_flt(A1_R32(a1));
    f13 = a1f::subFinite(f13, f5); a3xw1 = true;
    f0 = a1_flt(A1_R32B(sp, 12));
    f5 = a1f::mul(f7, f16);
    f12 = a1_flt(A1_R32B(a1, 8)); a3xw0 = true;
    f2 = a1f::subFinite(f2, f9);
    at = 0x3F800000u;
    f9 = a1_flt(at);
    f7 = a1f::mul(f7, f3);
    f10 = a1_flt(A1_R32B(a1, 12));
    f8 = a1f::mul(f0, f8);
    A1_W32B(sp, 44, a1_bits(f9));
    f14 = a1f::subFinite(f14, f5); a3xw2 = true;
    f4 = a1f::mul(f4, f0);
    f5 = a1f::mul(f11, f13);
    f0 = a1f::mul(f0, f16);
    f1 = a1f::mul(f3, f1);
    f3 = a1f::mul(f3, f6);
    f6 = a1f::mul(f15, f2);
    f4 = a1f::subFinite(f4, f7);
    f1 = a1f::subFinite(f1, f8);
    f3 = a1f::subFinite(f3, f0);
    f5 = a1f::subFinite(f5, f6);
    f6 = a1f::mul(f12, f14);
    f13 = a1f::mul(f10, f13); a3xw1 = true;
    f7 = a1f::mul(f11, f3);
    f0 = a1f::mul(f15, f4);
    f11 = a1f::mul(f11, f1);
    f2 = a1f::mul(f10, f2);
    f5 = a1f::addFinite(f5, f6);
    f1 = a1f::mul(f15, f1);
    f4 = a1f::mul(f12, f4);
    f10 = a1f::mul(f10, f14);
    f9 = a1f::div(fcr31, f9, f5);
    f2 = a1f::subFinite(f2, f11);
    f0 = a1f::addFinite(f0, f7);
    f1 = a1f::subFinite(f1, f13);
    f12 = a1f::mul(f12, f3); a3xw0 = true;
    f2 = a1f::subFinite(f2, f4);
    f0 = a1f::subFinite(f0, f10);
    f1 = a1f::subFinite(f1, f12);
    f2 = ((float)(f2) * (float)(f9));
    f0 = ((float)(f0) * (float)(f9));
    f1 = ((float)(f1) * (float)(f9));
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(sp, 36, bits); }
    A1_W32B(sp, 40, a1_bits(f0));
    A1_W32B(sp, 32, a1_bits(f1));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<1>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<2>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf4 = a4v::blendv_ps(vf4, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf4));
    f1 = a1_flt(A1_R32B(sp, 4));
    f0 = a1_flt(0u);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; v1 = 0u; if (c) goto L_1134088; }
    at = 0xBC230000u;
    at = at | 0xD70Au;
    f0 = a1_flt(at);
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL)); if (c) goto L_11340a0; }
    goto L_11340f0;
L_1134088:;
    at = 0x3C230000u;
    at = at | 0xD70Au;
    f0 = a1_flt(at);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL)); if (c) goto L_11340f0; }
L_11340a0:;
    f1 = a1_flt(0u);
    fcr31 = (a1f::le(f1, f15)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL)); if (c) goto L_11340f0; }
    fcr31 = (a1f::le(f1, f16)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_11340f0;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { v1 = 1u; goto L_11340ec; }
L_11340ec:;
    (v0 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL));
L_11340f0:;
    { sp = sp + 0x30u; if (xo) { if (a3xw0) xo[0] = a1_bits(f12); if (a3xw1) xo[1] = a1_bits(f13); if (a3xw2) xo[2] = a1_bits(f14); if (a3xw3) xo[3] = a1_bits(f15); if (a3xw4) xo[4] = a1_bits(f16); } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GetPlaneFittingPoint (0x11343d8): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2)
inline a1::RetVF GetPlaneFittingPoint(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    float f0 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    sp = sp - 0x10u;
    (v1 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 0>(vf6, a4v::bcast<3>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    f0 = (-(float)(f0));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf5));
    A1_W32B(sp, 12, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    { sp = sp + 0x10u; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GetPlaneCrossPos (0x1134788): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a2 xo[1]=t0 xo[2]=t1; VU0 in vf0 vf7 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc h2)
inline a1::RetVF GetPlaneCrossPos(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, uint64_t a3, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t t0 = 0;
    uint64_t t1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h8 = io_h8;
    bool a3xw1 = false;
    (v1 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    sp = sp - 0x10u;
    (t1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 0>(vf6, a4v::bcast<3>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 0>(vf6, a4v::bcast<3>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f2, &bits, sizeof(bits)); }
    f0 = a1f::mul(f1, f2);
    { uint32_t bits = 0u; std::memcpy(&f3, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1134840;
    f0 = a1f::sub(f2, f1);
    fcr31 = (a1f::eq(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_1134840;
    f0 = a1f::div(fcr31, f2, f0);
    t0 = a1_bits(f0); a3xw1 = true;
    vf7 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    { a4::vec4 res = a4v::subK<1, 0>(vf0, a4v::bcast<0>(vf7)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf7)); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf6, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)t1, 0), a4v::castps_si128(vf5));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    goto L_11348d8;
L_1134840:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f1 = (-(float)(f1)); goto L_1134850; }
L_1134850:;
    fcr31 = (a1f::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1134870;
    f0 = (-(float)(f2));
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    goto L_1134874;
L_1134870:;
    fcr31 = (a1f::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_1134874:;
    if ((fcr31 & 0x800000u) == 0u) { (v1 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL)); goto L_113487c; }
L_113487c:;
    (a0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 0>(vf6, a4v::bcast<3>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    f0 = (-(float)(f0));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf5));
    A1_W32B(sp, 12, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)t1, 0), a4v::castps_si128(vf5));
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_11348d8:;
    { sp = sp + 0x10u; if (xo) { xo[0] = a2; if (a3xw1) xo[1] = a1_sx64(t0); xo[2] = t1; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GetOffsetPositionAxis (0x1135bf8): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in h3, out vf5 vf6 h2)
inline a1::RetVF GetOffsetPositionAxis(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t io_h3)
{
    float f0 = 0.0f;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    do { const a4::q128 _v = (A4_R128(ADD32(a2, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    sp = sp - 0x20u;
    A4_W128(ADD32(sp, 0), a4::mk128(h2, v0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16))));
    f0 = a1_flt(A1_R32(sp));
    v1 = a1_bits(f0);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, a1_sx64(v1)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    f0 = a1_flt(A1_R32B(sp, 4));
    v1 = a1_bits(f0);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(t0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, a1_sx64(v1)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    f0 = a1_flt(A1_R32B(sp, 8));
    v1 = a1_bits(f0);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(t1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, a1_sx64(v1)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    { sp = sp + 0x20u; io_vf5 = vf5; io_vf6 = vf6; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GetOffsetPositionQuaternion (0x1135c88): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a3 xo[1]=t0; VU0 in vf0 vf5 vf6 vf7 vf8 h5 h6, out vf4 vf5 vf6 vf7 vf8 h7)
inline a1::RetVF GetOffsetPositionQuaternion(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t a3, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, uint64_t io_h5, uint64_t io_h6, uint64_t &io_h7, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t t0 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    uint64_t h5 = io_h5;
    uint64_t h6 = io_h6;
    uint64_t h7 = io_h7;
    sp = sp - 0x50u;
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a3, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf6, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf6, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf6, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf8 = a4v::blend(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<1>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<2>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf8, a4v::bcast<3>(vf8)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf6, vf6); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf6, a4v::bcast<3>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf6, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf6));
    v1 = sp + 0x10u;
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a3, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf6, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<3>(vf7)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<2>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf6, a4v::bcast<3>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf6, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf6));
    t0 = sp + 0x20u;
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a3, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf6, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf6, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf6, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf8 = a4v::blend(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<1>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<3>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf8, a4v::bcast<1>(vf8)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf6, a4v::bcast<3>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf6, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(t0, 0), a4v::castps_si128(vf6));
    do { const a4::q128 _v = (A4_R128(ADD32(a2, 0))); h7 = a4::hi64(_v); std::memcpy(&a3, &_v, 8); } while (0);
    v0 = sp + 0x40u;
    A4_W128(ADD32(sp, 48), a4::mk128(h7, a3));
    f0 = a1_flt(A1_R32B(sp, 48));
    a2 = a1_bits(f0);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h6, a1_sx64(a2)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    f0 = a1_flt(A1_R32B(sp, 52));
    a1 = a1_bits(f0);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h5, a1_sx64(a1)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    f0 = a1_flt(A1_R32B(sp, 56));
    a2 = a1_bits(f0);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(t0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h6, a1_sx64(a2)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    { sp = sp + 0x50u; if (xo) { xo[0] = a3; xo[1] = a1_sx64(t0); } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_h7 = h7; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// GetRateInOutEllipticalSphereVolumeWithInverseMatrix (0x1136d88): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf10 vacc, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc h2)
inline a1::RetVF GetRateInOutEllipticalSphereVolumeWithInverseMatrix(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    f1 = a1_flt(A1_R32B(a3, 4));
    sp = sp - 0x30u;
    at = 0x3F800000u;
    f3 = a1_flt(at);
    f0 = a1_flt(A1_R32(a3));
    { uint32_t bits = A1_R32B(a3, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f1 = a1f::div(fcr31, f3, f1);
    A1_W32B(sp, 44, 0u);
    f0 = a1f::div(fcr31, f3, f0);
    A1_W32B(sp, 36, a1_bits(f1));
    f2 = a1f::div(fcr31, f3, f2);
    A1_W32B(sp, 32, a1_bits(f0));
    (v0 = (uint64_t)(A1_R64B(sp, 32)));
    A1_W64B(sp, 16, v0);
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(sp, 40, bits); }
    (v0 = (uint64_t)(A1_R64B(sp, 40)));
    A1_W64B(sp, 24, v0);
    vf8 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(a0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(a0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(a0, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf10));
    v1 = sp + 0x10u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    f2 = a1f::sqrt(fcr31, f0);
    fcr31 = (a1f::le(f2, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1136eb8;
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    f1 = a1f::sqrt(fcr31, f1);
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    f0 = a1f::sqrt(fcr31, f0);
    f1 = a1f::div(fcr31, f0, f1);
    fcr31 = (a1f::le(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f2 = ((float)(f3)); goto L_1136ec0; }
    f0 = a1f::subFinite(f2, f1);
    f1 = a1f::subFinite(f3, f1);
    f0 = a1f::subFinite(f1, f0);
    f2 = a1f::div(fcr31, f0, f1);
    f0 = ((float)(f2));
    goto L_1136ec4;
L_1136eb8:;
    at = 0xBF800000u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
L_1136ec0:;
    f0 = ((float)(f2));
L_1136ec4:;
    { sp = sp + 0x30u; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// manager_sub_01141968 (0x1141968): typed by tools/typed_lift2.py (round A5; loop guest frame leaf, extra outputs xo[0]=a1 xo[1]=a3 xo[2]=t0 xo[3]=t3; VU0 in vf7 vacc h2 h3 h4, out vf5 vf6 vf7 vacc)
inline a1::RetVF manager_sub_01141968(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t1, uint32_t t2, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t io_h2, uint64_t io_h3, uint64_t io_h4, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t t0 = 0;
    uint32_t t3 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    bool a3xw0 = false;
    t3 = 0x1190000u;
    (t0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    v1 = t3 - 0x3018u;
    { uint32_t bits = A1_R32B((uint32_t)t0, 136); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    v0 = A1_R32(v1);
    sp = sp - 0x40u;
    f0 = a1_flt(A1_R32(v0));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t0, 16))));
    f1 = a1f::mul(f1, f0);
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (a0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h4, a0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)t0, 0), a4v::castps_si128(vf5));
    v0 = A1_R32(v1);
    f0 = a1_flt(A1_R32B(v0, 4));
    v0 = a1_bits(f0);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, a1_sx64(v0)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)t0, 0), a4v::castps_si128(vf5));
    v1 = a1_bits(f1);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, a1_sx64(v1)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)t0, 0), a4v::castps_si128(vf5));
    v0 = 1u;
    v1 = A1_R32(t1);
    { const bool c = v1 == v0; v0 = 3u; if (c) goto L_1141a18; }
    if (v1 != v0) { v0 = A1_R32B(t1, 200); goto L_1141a44; }
L_1141a18:;
    { uint32_t bits = A1_R32B((uint32_t)t0, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (a0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h4, a0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)t0, 0), a4v::castps_si128(vf5));
    v0 = A1_R32B(t1, 200);
L_1141a44:;
    { const bool c = v0 == 0; a3 = t3 - 0x3018u; if (c) goto L_1141b68; }
    { uint32_t bits = A1_R32B((uint32_t)t0, 128); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    v1 = A1_R32(a3);
    a1 = sp + 0x10u; a3xw0 = true;
    v0 = a2 + 0x30u;
    f0 = a1_flt(A1_R32(v1));
    f1 = a1f::mul(f1, f0);
    v1 = a1_bits(f1);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, a1_sx64(v1)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a1, 0), a4v::castps_si128(vf5));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a2, 16))));
    v1 = sp + 0x20u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf5));
    v0 = sp + 0x30u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v0, 0), a4v::castps_si128(vf7));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)t0, 0), a4v::castps_si128(vf5));
    v1 = 1u;
    v0 = A1_R32B(t1, 200);
    if (v0 == v1) { { uint32_t bits = A1_R32B((uint32_t)t0, 128); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; } goto L_1141ae8; }
    { uint32_t bits = A1_R32B((uint32_t)t0, 128); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f3 = ((float)(f2)); if (c) goto L_1141b00; }
    v0 = A1_R32(a3);
    goto L_1141aec;
L_1141ae8:;
    v0 = A1_R32(a3);
L_1141aec:;
    f0 = a1_flt(A1_R32B(t2, 212));
    f1 = a1_flt(A1_R32(v0));
    f0 = a1f::mul(f0, f1);
    f0 = a1f::add(f3, f0);
    goto L_1141b14;
L_1141b00:;
    v0 = A1_R32(a3);
    f0 = a1_flt(A1_R32B(t2, 212));
    f1 = a1_flt(A1_R32(v0));
    f0 = a1f::mul(f0, f1);
    f0 = a1f::sub(f2, f0);
L_1141b14:;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)t0, 128, bits); }
    f0 = a1_flt(A1_R32B(t2, 216));
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    fcr31 = (a1f::eq(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; v0 = A1_R32(t3 - 0x3018u); if (c) goto L_1141b5c; }
    v1 = A1_R32B(v0, 12);
    if ((int32_t)v1 <= 0) { { uint32_t bits = A1_R32B((uint32_t)t0, 128); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } goto L_1141b60; }
L_1141b40:;
    v1 = v1 - 1u;
    { const bool c = v1 != 0; f1 = a1f::mul(f1, f0); if (c) { A3_BACK(); goto L_1141b40; } }
L_1141b5c:;
    { uint32_t bits = A1_R32B((uint32_t)t0, 128); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
L_1141b60:;
    f0 = a1f::mul(f0, f1);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)t0, 128, bits); }
L_1141b68:;
    { sp = sp + 0x40u; if (xo) { if (a3xw0) xo[0] = a1_sx64(a1); xo[1] = a1_sx64(a3); xo[2] = t0; xo[3] = a1_sx64(t3); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// GetScreenRadius (0x1160b00): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a2; VU0 in vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vacc)
inline a1::RetVF GetScreenRadius(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    sp = sp - 0x80u;
    v1 = a0 + 0x1A0u;
    v0 = sp + 0x10u;
    vf8 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(v1, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(v1, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(v1, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v0, 0), a4v::castps_si128(vf10));
    f1 = a1_flt(A1_R32B(sp, 24));
    a2 = sp + 0x30u;
    f0 = a1_flt(0u);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; v0 = sp + 0x50u; if (c) goto L_1160b80; }
    vf8 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(v1, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(v1, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(v1, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a2, 0), a4v::castps_si128(vf10));
    f0 = a1_flt(A1_R32B(sp, 56));
    f1 = (-(float)(f0));
    goto L_1160bac;
L_1160b80:;
    vf8 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(v1, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(v1, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(v1, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v0, 0), a4v::castps_si128(vf10));
    f1 = a1_flt(A1_R32B(sp, 88));
L_1160bac:;
    at = 0x3F800000u;
    f0 = a1_flt(at);
    a0 = a0 + 0xC0u;
    v1 = sp + 0x60u;
    v0 = sp + 0x70u;
    A1_W32B(sp, 112, a1_bits(f12));
    A1_W32B(sp, 124, a1_bits(f0));
    A1_W32B(sp, 116, 0u);
    A1_W32B(sp, 120, a1_bits(f1));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32(v0, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(a0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(a0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(a0, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf10));
    f0 = a1_flt(A1_R32B(sp, 96));
    f1 = a1_flt(A1_R32B(sp, 108));
    at = 0x45000000u;
    f2 = a1_flt(at);
    f0 = a1f::div(fcr31, f0, f1);
    f0 = a1f::subFinite(f0, f2);
    { sp = sp + 0x80u; if (xo) { xo[0] = a1_sx64(a2); } io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// _omakeSelectFlagSet (0x134e530): typed by tools/typed_lift2.py (round A5; loop guest frame leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1; VU0 in h5, out h3)
inline uint64_t _omakeSelectFlagSet(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, uint64_t &io_h3, uint64_t io_h5, uint64_t *xo = nullptr)
{
    uint64_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t h3 = io_h3;
    uint64_t h5 = io_h5;
    bool a3xw4 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967280))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    (a2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 32544))));
    { uint32_t addr = ADD32((uint32_t)a3, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v1 = (uint64_t)((v1 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a3, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v1 = (uint64_t)((v1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a3, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a0 = (uint64_t)((a0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a3, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a0 = (uint64_t)((a0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 0))));
    { const bool c = (int64_t)a0 == 0; (t0 = (uint64_t)((uint64_t)RC_U64X(sp) + (uint64_t)0ULL)); if (c) goto L_134e5b4; }
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 0)));
L_134e570:;
    { const bool c = (int64_t)v0 == 0; (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_134e5a4; }
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v0, 0)));
L_134e580:;
    { const bool c = (int64_t)a2 == (int64_t)v0; (a3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); if (c) goto L_134e5b8; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)a1))));
    (v1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v0, 0)));
    if ((int64_t)v1 != 0) { (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v0, 0))); { A3_BACK(); goto L_134e580; } }
L_134e5a4:;
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t0, 4))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t0, 0))));
    if ((int64_t)a0 != 0) { (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 0))); { A3_BACK(); goto L_134e570; } }
L_134e5b4:;
    (a3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_134e5b8:;
    { const bool c = (int64_t)a3 == 0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 7)))); if (c) goto L_134e61c; }
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a3, 0)));
    { const bool c = (int64_t)v0 == 0; (t0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_134e61c; }
    (a1 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); a3xw4 = true;
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a1, 0)));
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t0, 1))));
L_134e5e0:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, (uint32_t)t0))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)v0, 3))));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)7));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)at, 98))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)at, (uint32_t)a0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)t1, (uint32_t)v0 & 0x1F))));
    (v1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 0)));
    (v0 = (uint64_t)(~(0ULL | RC_U64X(v0))));
    (v1 = (uint64_t)(RC_U64X(v1) & v0));
    A1_W8B((uint32_t)a0, 0, (uint8_t)(uint32_t)v1);
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a1, 0)));
    if ((int64_t)v0 != 0) { (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t0, 1)))); { A3_BACK(); goto L_134e5e0; } }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 7))));
L_134e61c:;
    (v0 = (uint64_t)(((int64_t)(int64_t)a2 < (int64_t)(int32_t)0) ? 1 : 0));
    (v1 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (a2 = (uint64_t)(a2 & (uint64_t)(uint16_t)7));
    if (RC_U64X(v0) != 0) do { const a4::q128 _v = (a4::mk128(h5, a1)); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (v1 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v1, 3))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a0, (uint32_t)a2 & 0x1F))));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)at, 98))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)at, (uint32_t)v1))));
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v1, 0)));
    (v0 = (uint64_t)(RC_U64X(v0) | RC_U64X(a0)));
    A1_W8B((uint32_t)v1, 0, (uint8_t)(uint32_t)v0);
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16)))); if (xo) { xo[0] = a1; xo[1] = a2; xo[2] = a3; xo[3] = t0; if (a3xw4) xo[4] = t1; } io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// omakeGetAndSelectCls (0x134e658): typed by tools/typed_lift2.py (round A5; loop guest frame leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2 xo[6]=t3; VU0 in h11, out h2 h6)
inline uint64_t omakeGetAndSelectCls(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, uint64_t &io_h2, uint64_t &io_h6, uint64_t io_h11, uint64_t *xo = nullptr)
{
    uint64_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint64_t t3 = 0;
    uint64_t h2 = io_h2;
    uint64_t h6 = io_h6;
    uint64_t h11 = io_h11;
    (a2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967280))));
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 7))));
    (t2 = (uint64_t)(((int64_t)(int64_t)a2 < (int64_t)(int32_t)0) ? 1 : 0));
    (v0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    if (RC_U64X(t2) != 0) do { const a4::q128 _v = (a4::mk128(h11, t3)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32560))));
    { uint32_t addr = ADD32((uint32_t)t0, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a0 = (uint64_t)((a0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)t0, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a0 = (uint64_t)((a0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    (v0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, 3))));
    (t1 = (uint64_t)(a2 & (uint64_t)(uint16_t)7));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)at, 90))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)at, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (a0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v0, 0)));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, (uint32_t)t1 & 0x1F))));
    (v1 = (uint64_t)(~(0ULL | RC_U64X(v1))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 0))));
    (a0 = (uint64_t)(RC_U64X(a0) & v1));
    (t0 = (uint64_t)((uint64_t)RC_U64X(sp) + (uint64_t)0ULL));
    { const bool c = (int64_t)a1 == 0; A1_W8B((uint32_t)v0, 0, (uint8_t)(uint32_t)a0); if (c) goto L_134e70c; }
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a1, 0)));
L_134e6c8:;
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_134e6fc; }
    (v0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v0, 0)));
L_134e6d8:;
    { const bool c = (int64_t)a2 == (int64_t)v0; (a3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_134e710; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, (uint32_t)a0))));
    (v1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v0, 0)));
    if ((int64_t)v1 != 0) { (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v0, 0))); { A3_BACK(); goto L_134e6d8; } }
L_134e6fc:;
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t0, 4))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t0, 0))));
    if ((int64_t)a1 != 0) { (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a1, 0))); { A3_BACK(); goto L_134e6c8; } }
L_134e70c:;
    (a3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_134e710:;
    if (t2 != 0) do { const a4::q128 _v = (a4::mk128(h11, t3)); h6 = a4::hi64(_v); std::memcpy(&a2, &_v, 8); } while (0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (a0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)a2, 3))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, (uint32_t)t1 & 0x1F))));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)at, 98))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)at, (uint32_t)a0))));
    (v0 = (uint64_t)(~(0ULL | RC_U64X(v0))));
    (v1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 0)));
    (v1 = (uint64_t)(RC_U64X(v1) & v0));
    { const bool c = (int64_t)a3 == 0; A1_W8B((uint32_t)a0, 0, (uint8_t)(uint32_t)v1); if (c) goto L_134e760; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 88))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 32))));
    { const bool c = (int64_t)v1 == 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 11)))); if (c) goto L_134e760; }
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v1, 0)));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)4));
    A1_W8B((uint32_t)v1, 0, (uint8_t)(uint32_t)v0);
L_134e760:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16)))); if (xo) { xo[0] = a1; xo[1] = a2; xo[2] = a3; xo[3] = t0; xo[4] = t1; xo[5] = t2; xo[6] = t3; } io_h2 = h2; io_h6 = h6; return v0; }
    __builtin_unreachable();
}

// gameFlagCheckPointSave (0x134e8a8): typed by tools/typed_lift2.py (round A5; loop guest frame leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2 xo[6]=t3; VU0 in h5, out h3)
inline uint64_t gameFlagCheckPointSave(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t sp, uint64_t &io_h3, uint64_t io_h5, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t t2 = 0;
    uint64_t t3 = 0;
    uint64_t t4 = 0;
    uint64_t t5 = 0;
    uint64_t t6 = 0;
    uint64_t t7 = 0;
    uint64_t h3 = io_h3;
    uint64_t h5 = io_h5;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    bool a3xw3 = false;
    bool a3xw4 = false;
    bool a3xw5 = false;
    bool a3xw6 = false;
    (t6 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967216))));
    { const bool c = (int64_t)t6 == 0; (t7 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_134eb68; }
    (t5 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t5, 4294965200))));
    (v0 = (uint64_t)(RC_U64X(v1) & (uint64_t)(uint16_t)7));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)RC_U64X(sp) + (uint64_t)0ULL)); if (c) goto L_134e930; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 64))));
L_134e8d0:;
    { uint32_t addr = ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a1 = (uint64_t)((a1 & keepMask) | (mem << shift))); } a3xw0 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a1 = (uint64_t)((a1 & keepMask) | (mem >> shift))); } a3xw0 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t2 = (uint64_t)((t2 & keepMask) | (mem << shift))); } a3xw5 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t2 = (uint64_t)((t2 & keepMask) | (mem >> shift))); } a3xw5 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t3 = (uint64_t)((t3 & keepMask) | (mem << shift))); } a3xw6 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t3 = (uint64_t)((t3 & keepMask) | (mem >> shift))); } a3xw6 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t4 = (uint64_t)((t4 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t4 = (uint64_t)((t4 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a0, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 32)))); if (c) { A3_BACK(); goto L_134e8d0; } }
    goto L_134e968;
L_134e930:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 64))));
L_134e934:;
    (a1 = (uint64_t)(A1_R64B((uint32_t)v1, 0))); a3xw0 = true;
    (t2 = (uint64_t)(A1_R64B((uint32_t)v1, 8))); a3xw5 = true;
    (t3 = (uint64_t)(A1_R64B((uint32_t)v1, 16))); a3xw6 = true;
    (t4 = (uint64_t)(A1_R64B((uint32_t)v1, 24)));
    A1_W64B((uint32_t)a0, 0, a1);
    A1_W64B((uint32_t)a0, 8, t2);
    A1_W64B((uint32_t)a0, 16, t3);
    A1_W64B((uint32_t)a0, 24, t4);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 32)))); if (c) { A3_BACK(); goto L_134e934; } }
L_134e968:;
    { uint32_t addr = ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v0 = (uint64_t)((v0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v0 = (uint64_t)((v0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a1 = (uint64_t)((a1 & keepMask) | (mem << shift))); } a3xw0 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a1 = (uint64_t)((a1 & keepMask) | (mem >> shift))); } a3xw0 = true;
    { uint32_t addr = ADD32((uint32_t)a0, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (t4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294965200))));
    (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 626)))); a3xw5 = true;
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); a3xw6 = true;
L_134e998:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t2, 7)))); a3xw0 = true;
    (v0 = (uint64_t)(((int64_t)(int64_t)t2 < (int64_t)(int32_t)0) ? 1 : 0));
    (v1 = (uint64_t)((uint64_t)t2 + (uint64_t)0ULL));
    (a0 = (uint64_t)(t2 & (uint64_t)(uint16_t)7));
    if (RC_U64X(v0) != 0) do { const a4::q128 _v = (a4::mk128(h5, a1)); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)t3, (uint32_t)a0 & 0x1F))));
    (v1 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v1, 3))));
    (a0 = (uint64_t)(~(0ULL | RC_U64X(a0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)t4))));
    (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t2, 1)))); a3xw5 = true;
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v1, 0)));
    (a1 = (uint64_t)(((int64_t)(int64_t)RC_U64X(t2) < (int64_t)(int32_t)633) ? 1 : 0)); a3xw0 = true;
    (v0 = (uint64_t)(RC_U64X(v0) & a0));
    { const bool c = (int64_t)a1 != 0; A1_W8B((uint32_t)v1, 0, (uint8_t)(uint32_t)v0); if (c) { A3_BACK(); goto L_134e998; } }
    (a0 = (uint64_t)((uint64_t)t6 + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t5, 4294965200))));
    (v0 = (uint64_t)(a0 | RC_U64X(v1)));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)7));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 64)))); if (c) goto L_134ea48; }
L_134e9ec:;
    { uint32_t addr = ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t4 = (uint64_t)((t4 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t4 = (uint64_t)((t4 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a1 = (uint64_t)((a1 & keepMask) | (mem << shift))); } a3xw0 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a1 = (uint64_t)((a1 & keepMask) | (mem >> shift))); } a3xw0 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t2 = (uint64_t)((t2 & keepMask) | (mem << shift))); } a3xw5 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t2 = (uint64_t)((t2 & keepMask) | (mem >> shift))); } a3xw5 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t3 = (uint64_t)((t3 & keepMask) | (mem << shift))); } a3xw6 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t3 = (uint64_t)((t3 & keepMask) | (mem >> shift))); } a3xw6 = true;
    { uint32_t addr = ADD32((uint32_t)a0, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 32)))); if (c) { A3_BACK(); goto L_134e9ec; } }
    goto L_134ea7c;
L_134ea48:;
    (t4 = (uint64_t)(A1_R64B((uint32_t)v1, 0)));
    (a1 = (uint64_t)(A1_R64B((uint32_t)v1, 8))); a3xw0 = true;
    (t2 = (uint64_t)(A1_R64B((uint32_t)v1, 16))); a3xw5 = true;
    (t3 = (uint64_t)(A1_R64B((uint32_t)v1, 24))); a3xw6 = true;
    A1_W64B((uint32_t)a0, 0, t4);
    A1_W64B((uint32_t)a0, 8, a1);
    A1_W64B((uint32_t)a0, 16, t2);
    A1_W64B((uint32_t)a0, 24, t3);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 32)))); if (c) { A3_BACK(); goto L_134ea48; } }
L_134ea7c:;
    { uint32_t addr = ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t4 = (uint64_t)((t4 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t4 = (uint64_t)((t4 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v0 = (uint64_t)((v0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v0 = (uint64_t)((v0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a0, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t5, 4294965200)))); a3xw0 = true;
    { uint32_t addr = ADD32((uint32_t)a0, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    (v0 = (uint64_t)(RC_U64X(a1) & (uint64_t)(uint16_t)7));
    { const bool c = (int64_t)v0 == 0; (v1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); if (c) goto L_134eb10; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64))));
L_134eab0:;
    { uint32_t addr = ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t4 = (uint64_t)((t4 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t4 = (uint64_t)((t4 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a0 = (uint64_t)((a0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a0 = (uint64_t)((a0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t2 = (uint64_t)((t2 & keepMask) | (mem << shift))); } a3xw5 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t2 = (uint64_t)((t2 & keepMask) | (mem >> shift))); } a3xw5 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t3 = (uint64_t)((t3 & keepMask) | (mem << shift))); } a3xw6 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t3 = (uint64_t)((t3 & keepMask) | (mem >> shift))); } a3xw6 = true;
    { uint32_t addr = ADD32((uint32_t)a1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 32)))); a3xw0 = true; if (c) { A3_BACK(); goto L_134eab0; } }
    goto L_134eb48;
L_134eb10:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64))));
L_134eb14:;
    (t4 = (uint64_t)(A1_R64B((uint32_t)v1, 0)));
    (a0 = (uint64_t)(A1_R64B((uint32_t)v1, 8)));
    (t2 = (uint64_t)(A1_R64B((uint32_t)v1, 16))); a3xw5 = true;
    (t3 = (uint64_t)(A1_R64B((uint32_t)v1, 24))); a3xw6 = true;
    A1_W64B((uint32_t)a1, 0, t4);
    A1_W64B((uint32_t)a1, 8, a0);
    A1_W64B((uint32_t)a1, 16, t2);
    A1_W64B((uint32_t)a1, 24, t3);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 32)))); a3xw0 = true; if (c) { A3_BACK(); goto L_134eb14; } }
L_134eb48:;
    { uint32_t addr = ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t4 = (uint64_t)((t4 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t4 = (uint64_t)((t4 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v0 = (uint64_t)((v0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v0 = (uint64_t)((v0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
L_134eb68:;
    { const bool c = (int64_t)t7 == 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16)))); if (c) goto L_134ec2c; }
    (a1 = (uint64_t)((uint64_t)t7 + (uint64_t)0ULL)); a3xw0 = true;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4294965280))));
    (v0 = (uint64_t)(a1 | RC_U64X(v1)));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)7));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 96)))); if (c) goto L_134ebe8; }
L_134eb88:;
    { uint32_t addr = ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t3 = (uint64_t)((t3 & keepMask) | (mem << shift))); } a3xw6 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t3 = (uint64_t)((t3 & keepMask) | (mem >> shift))); } a3xw6 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t4 = (uint64_t)((t4 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t4 = (uint64_t)((t4 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a0 = (uint64_t)((a0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a0 = (uint64_t)((a0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t2 = (uint64_t)((t2 & keepMask) | (mem << shift))); } a3xw5 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t2 = (uint64_t)((t2 & keepMask) | (mem >> shift))); } a3xw5 = true;
    { uint32_t addr = ADD32((uint32_t)a1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 32)))); a3xw0 = true; if (c) { A3_BACK(); goto L_134eb88; } }
    goto L_134ec1c;
L_134ebe8:;
    (t3 = (uint64_t)(A1_R64B((uint32_t)v1, 0))); a3xw6 = true;
    (t4 = (uint64_t)(A1_R64B((uint32_t)v1, 8)));
    (a0 = (uint64_t)(A1_R64B((uint32_t)v1, 16)));
    (t2 = (uint64_t)(A1_R64B((uint32_t)v1, 24))); a3xw5 = true;
    A1_W64B((uint32_t)a1, 0, t3);
    A1_W64B((uint32_t)a1, 8, t4);
    A1_W64B((uint32_t)a1, 16, a0);
    A1_W64B((uint32_t)a1, 24, t2);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 32)))); a3xw0 = true; if (c) { A3_BACK(); goto L_134ebe8; } }
L_134ec1c:;
    { uint32_t addr = ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t3 = (uint64_t)((t3 & keepMask) | (mem << shift))); } a3xw6 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t3 = (uint64_t)((t3 & keepMask) | (mem >> shift))); } a3xw6 = true;
    { uint32_t addr = ADD32((uint32_t)a1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
L_134ec2c:;
    { const bool c = (int64_t)a2 == 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16)))); if (c) goto L_134ecfc; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4294965384))));
    (v0 = (uint64_t)(a2 | RC_U64X(v1)));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)7));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 384)))); if (c) goto L_134eca8; }
L_134ec48:;
    { uint32_t addr = ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a1 = (uint64_t)((a1 & keepMask) | (mem << shift))); } a3xw0 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a1 = (uint64_t)((a1 & keepMask) | (mem >> shift))); } a3xw0 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t2 = (uint64_t)((t2 & keepMask) | (mem << shift))); } a3xw5 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t2 = (uint64_t)((t2 & keepMask) | (mem >> shift))); } a3xw5 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t3 = (uint64_t)((t3 & keepMask) | (mem << shift))); } a3xw6 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t3 = (uint64_t)((t3 & keepMask) | (mem >> shift))); } a3xw6 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t4 = (uint64_t)((t4 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t4 = (uint64_t)((t4 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a2, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a2, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a2, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a2, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a2, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a2, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a2, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a2, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 32)))); a3xw1 = true; if (c) { A3_BACK(); goto L_134ec48; } }
    goto L_134ecdc;
L_134eca8:;
    (a0 = (uint64_t)(A1_R64B((uint32_t)v1, 0)));
    (a1 = (uint64_t)(A1_R64B((uint32_t)v1, 8))); a3xw0 = true;
    (t2 = (uint64_t)(A1_R64B((uint32_t)v1, 16))); a3xw5 = true;
    (t3 = (uint64_t)(A1_R64B((uint32_t)v1, 24))); a3xw6 = true;
    A1_W64B((uint32_t)a2, 0, a0);
    A1_W64B((uint32_t)a2, 8, a1);
    A1_W64B((uint32_t)a2, 16, t2);
    A1_W64B((uint32_t)a2, 24, t3);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 32)))); a3xw1 = true; if (c) { A3_BACK(); goto L_134eca8; } }
L_134ecdc:;
    { uint32_t addr = ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t4 = (uint64_t)((t4 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t4 = (uint64_t)((t4 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v0 = (uint64_t)((v0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v0 = (uint64_t)((v0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a2, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a2, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a2, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a2, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
L_134ecfc:;
    if ((int64_t)a3 == 0) goto L_134edac;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4294965784))));
    (v0 = (uint64_t)(a3 | RC_U64X(v1)));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)7));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 800)))); if (c) goto L_134ed78; }
L_134ed1c:;
    { uint32_t addr = ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a2 = (uint64_t)((a2 & keepMask) | (mem << shift))); } a3xw1 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a2 = (uint64_t)((a2 & keepMask) | (mem >> shift))); } a3xw1 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t2 = (uint64_t)((t2 & keepMask) | (mem << shift))); } a3xw5 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t2 = (uint64_t)((t2 & keepMask) | (mem >> shift))); } a3xw5 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t3 = (uint64_t)((t3 & keepMask) | (mem << shift))); } a3xw6 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t3 = (uint64_t)((t3 & keepMask) | (mem >> shift))); } a3xw6 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t4 = (uint64_t)((t4 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t4 = (uint64_t)((t4 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a3, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a3, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a3, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a3, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a3, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a3, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a3, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a3, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, 32)))); a3xw2 = true; if (c) { A3_BACK(); goto L_134ed1c; } }
    goto L_134edac;
L_134ed78:;
    (a0 = (uint64_t)(A1_R64B((uint32_t)v1, 0)));
    (a1 = (uint64_t)(A1_R64B((uint32_t)v1, 8))); a3xw0 = true;
    (a2 = (uint64_t)(A1_R64B((uint32_t)v1, 16))); a3xw1 = true;
    (t2 = (uint64_t)(A1_R64B((uint32_t)v1, 24))); a3xw5 = true;
    A1_W64B((uint32_t)a3, 0, a0);
    A1_W64B((uint32_t)a3, 8, a1);
    A1_W64B((uint32_t)a3, 16, a2);
    A1_W64B((uint32_t)a3, 24, t2);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, 32)))); a3xw2 = true; if (c) { A3_BACK(); goto L_134ed78; } }
L_134edac:;
    if ((int64_t)t0 == 0) goto L_134ee5c;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4294966584))));
    (v0 = (uint64_t)(t0 | RC_U64X(v1)));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)7));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 800)))); if (c) goto L_134ee28; }
L_134edcc:;
    { uint32_t addr = ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t3 = (uint64_t)((t3 & keepMask) | (mem << shift))); } a3xw6 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t3 = (uint64_t)((t3 & keepMask) | (mem >> shift))); } a3xw6 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t4 = (uint64_t)((t4 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t4 = (uint64_t)((t4 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a0 = (uint64_t)((a0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a0 = (uint64_t)((a0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a1 = (uint64_t)((a1 & keepMask) | (mem << shift))); } a3xw0 = true;
    { uint32_t addr = ADD32((uint32_t)v1, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a1 = (uint64_t)((a1 & keepMask) | (mem >> shift))); } a3xw0 = true;
    { uint32_t addr = ADD32((uint32_t)t0, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)t0, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)t0, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)t0, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)t0, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)t0, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)t0, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)t0, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t0, 32)))); a3xw3 = true; if (c) { A3_BACK(); goto L_134edcc; } }
    goto L_134ee5c;
L_134ee28:;
    (a2 = (uint64_t)(A1_R64B((uint32_t)v1, 0))); a3xw1 = true;
    (a3 = (uint64_t)(A1_R64B((uint32_t)v1, 8))); a3xw2 = true;
    (t2 = (uint64_t)(A1_R64B((uint32_t)v1, 16))); a3xw5 = true;
    (t3 = (uint64_t)(A1_R64B((uint32_t)v1, 24))); a3xw6 = true;
    A1_W64B((uint32_t)t0, 0, a2);
    A1_W64B((uint32_t)t0, 8, a3);
    A1_W64B((uint32_t)t0, 16, t2);
    A1_W64B((uint32_t)t0, 24, t3);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t0, 32)))); a3xw3 = true; if (c) { A3_BACK(); goto L_134ee28; } }
L_134ee5c:;
    { const bool c = (int64_t)t1 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16)))); if (c) goto L_134eeb0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 88))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 96))));
L_134ee6c:;
    (t4 = (uint64_t)(A1_R64B((uint32_t)v0, 0)));
    (a0 = (uint64_t)(A1_R64B((uint32_t)v0, 8)));
    (a1 = (uint64_t)(A1_R64B((uint32_t)v0, 16))); a3xw0 = true;
    (a2 = (uint64_t)(A1_R64B((uint32_t)v0, 24))); a3xw1 = true;
    A1_W64B((uint32_t)t1, 0, t4);
    A1_W64B((uint32_t)t1, 8, a0);
    A1_W64B((uint32_t)t1, 16, a1);
    A1_W64B((uint32_t)t1, 24, a2);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 32))));
    { const bool c = (int64_t)v0 != (int64_t)v1; (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, 32)))); a3xw4 = true; if (c) { A3_BACK(); goto L_134ee6c; } }
    (a3 = (uint64_t)(A1_R64B((uint32_t)v0, 0))); a3xw2 = true;
    (t2 = (uint64_t)(A1_R64B((uint32_t)v0, 8))); a3xw5 = true;
    A1_W64B((uint32_t)t1, 0, a3);
    A1_W64B((uint32_t)t1, 8, t2);
L_134eeb0:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 80)))); if (xo) { if (a3xw0) xo[0] = a1; if (a3xw1) xo[1] = a2; if (a3xw2) xo[2] = a3; if (a3xw3) xo[3] = t0; if (a3xw4) xo[4] = t1; if (a3xw5) xo[5] = t2; if (a3xw6) xo[6] = t3; } io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01358D88 (0x1358d88): typed by tools/typed_lift2.py (round A5; loop leaf, extra outputs xo[0]=f0 xo[1]=a1 xo[2]=t1; VU0 in -, out -, jump tables 1)
inline uint32_t gamecore_sub_01358D88(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t a3, uint32_t t0, uint64_t t1, uint64_t t2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint64_t t5 = 0;
    uint64_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint32_t fcr31 = 0;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    (t5 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { const bool c = (int32_t)t5 < 0; (t6 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_1358dc8; }
    v0 = 0x1460000u;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v0, 24192))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 72))));
    (v0 = (uint32_t)(((int64_t)(int64_t)t5 < (int64_t)(int64_t)a1_sx64(v1)) ? 1 : 0));
    { const bool c = v0 == 0; t3 = 0xFFFFFFFFu; if (c) goto L_1358dcc; }
    if ((int32_t)t6 < 0) goto L_1358dcc;
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 76))));
    { int64_t result = (int64_t)(int32_t)t6 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (v0 = (uint32_t)(((int64_t)(int64_t)t6 < (int64_t)(int64_t)a1_sx64(v0)) ? 1 : 0));
    { const bool c = v0 != 0; (t3 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)t5)))); if (c) goto L_1358dcc; }
L_1358dc8:;
    t3 = 0xFFFFFFFFu;
L_1358dcc:;
    { const bool c = (int32_t)t3 < 0; v0 = 0u; if (c) goto L_1359388; }
    v0 = 0xFFFFFFFFu;
    { const bool c = t3 == v0; v1 = 0x1460000u; if (c) goto L_1358e08; }
    v0 = t3 << 1;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 24200)))); a3xw1 = true;
    v0 = v0 + t3;
    v0 = v0 << 3;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a2, 2))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)a1))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)a0))));
    v1 = A1_R32B(v0, 8);
    v1 = v1 & 0xFu;
    goto L_1358e0c;
L_1358e08:;
    v1 = 7u;
L_1358e0c:;
    { const bool c = v1 == 0; v0 = 0xFFFFFFFFu; if (c) goto L_1358e58; }
    { const bool c = t3 == v0; v1 = 0x1460000u; if (c) goto L_1358e48; }
    v0 = t3 << 1;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 24200)))); a3xw1 = true;
    v0 = v0 + t3;
    v0 = v0 << 3;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a2, 2))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)a1))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)a0))));
    v1 = A1_R32B(v0, 8);
    v1 = v1 & 0xFu;
    goto L_1358e4c;
L_1358e48:;
    v1 = 7u;
L_1358e4c:;
    v0 = 5u;
    { const bool c = v1 != v0; v0 = 0u; if (c) goto L_1359388; }
L_1358e58:;
    t7 = 0x1460000u;
    t4 = t3 << 1;
    v0 = t7 + 0x5E80u;
    v1 = t4 + t3;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v0, 8))));
    v1 = v1 << 3;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)a0))));
    v0 = A1_R32B(v1, 16);
    { const bool c = v0 == 0; (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); a3xw1 = true; if (c) goto L_1358e84; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v0, 0)))); a3xw1 = true;
L_1358e84:;
    (v0 = (uint32_t)(((uint64_t)RC_U64X(a1) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0));
    { const bool c = v0 == 0; v0 = 0u; if (c) goto L_1359388; }
    (v0 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)a1, 2))));
    v1 = 0x1470000u;
    v1 = v1 + v0;
    v1 = A1_R32(v1 - 0x7F60u);
    { const uint32_t a5_jt = v1; switch (a5_jt) { case 0x1358EA8u: goto L_1358ea8; case 0x1358F20u: goto L_1358f20; case 0x13591A8u: goto L_13591a8; default: A5_BADJUMP(0x1358EA0u, a5_jt); } }
L_1358ea8:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(t7, 24192))));
    v0 = t4 + t3;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    v0 = v0 << 3;
    { const bool c = (int32_t)t1 < 0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v0, v1)))); a3xw1 = true; if (c) goto L_1358eec; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 72))));
    (v0 = (uint32_t)(((int64_t)(int64_t)t1 < (int64_t)(int64_t)a1_sx64(v1)) ? 1 : 0));
    if (v0 == 0) { (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); a3xw2 = true; goto L_1358ef0; }
    if ((int32_t)t2 < 0) { (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); a3xw2 = true; goto L_1358ef0; }
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 76))));
    { int64_t result = (int64_t)(int32_t)t2 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (v0 = (uint32_t)(((int64_t)(int64_t)t2 < (int64_t)(int64_t)a1_sx64(v0)) ? 1 : 0));
    { const bool c = v0 != 0; (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)t1)))); a3xw2 = true; if (c) goto L_1358ef0; }
L_1358eec:;
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); a3xw2 = true;
L_1358ef0:;
    v1 = t7 + 0x5E80u;
    (v0 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)t1, 1))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 8))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)t1))));
    v0 = v0 << 3;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 16)))); a3xw1 = true;
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)a0))));
    v1 = A1_R32B(v0, 16);
    if ((int64_t)a1 != (int64_t)(int32_t)v1) { v0 = 0u; goto L_1359388; }
L_1358f18:;
    { v0 = 1u; if (xo) { if (a3xw0) xo[0] = a1_bits(f0); xo[1] = a1; if (a3xw2) xo[2] = t1; } return v0; }
L_1358f20:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(t7, 24192))));
    v0 = t4 + t3;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    v0 = v0 << 3;
    { const bool c = (int32_t)t1 < 0; t8 = v0 + v1; if (c) goto L_1358f64; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 72))));
    (v0 = (uint32_t)(((int64_t)(int64_t)t1 < (int64_t)(int64_t)a1_sx64(v1)) ? 1 : 0));
    if (v0 == 0) { (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); a3xw2 = true; goto L_1358f68; }
    if ((int32_t)t2 < 0) { (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); a3xw2 = true; goto L_1358f68; }
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 76))));
    { int64_t result = (int64_t)(int32_t)t2 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (v0 = (uint32_t)(((int64_t)(int64_t)t2 < (int64_t)(int64_t)a1_sx64(v0)) ? 1 : 0));
    { const bool c = v0 != 0; (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)t1)))); a3xw2 = true; if (c) goto L_1358f68; }
L_1358f64:;
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); a3xw2 = true;
L_1358f68:;
    v1 = t7 + 0x5E80u;
    (v0 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)t1, 1))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 8)))); a3xw1 = true;
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)t1))));
    v0 = v0 << 3;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(t8, 16))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)a1))));
    v1 = A1_R32B(v0, 16);
    { const bool c = (int64_t)a0 == (int64_t)(int32_t)v1; v0 = t4 + t3; if (c) goto L_1358fa4; }
    v0 = v0 << 3;
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)a1))));
    v1 = A1_R32B(v0, 20);
    { const bool c = v1 == 0; v0 = 0u; if (c) goto L_1359388; }
L_1358fa4:;
    { const bool c = (int64_t)a2 != 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)t5, a3)))); if (c) goto L_1359060; }
    (v0 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)t5, a3))));
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    { uint32_t bits = v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    v1 = 0x1460000u;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    f3 = a1_flt(A1_R32B(v1, 24148));
    { int32_t tmp; std::memcpy(&tmp, &f3, sizeof(tmp)); f3 = ((float)(int32_t)(tmp)); }
    f1 = a1f::add(f1, f2);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1358ff8;
    f0 = (-(float)(f1)); a3xw0 = true;
    fcr31 = (a1f::le(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { (v0 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)t6, t0)))); goto L_1359010; }
    { v0 = 0u; if (xo) { xo[0] = a1_bits(f0); xo[1] = a1; xo[2] = t1; } return v0; }
L_1358ff8:;
    fcr31 = (a1f::le(f1, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; v0 = 0u; if (c) goto L_1359388; }
    (v0 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)t6, t0))));
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
L_1359010:;
    { uint32_t bits = v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); } a3xw0 = true;
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    f3 = a1_flt(A1_R32B(v1, 24148));
    { int32_t tmp; std::memcpy(&tmp, &f3, sizeof(tmp)); f3 = ((float)(int32_t)(tmp)); }
    f0 = a1f::add(f0, f2); a3xw0 = true;
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1359048;
    f0 = (-(float)(f0)); a3xw0 = true;
L_1359038:;
    fcr31 = (a1f::le(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    goto L_135937c;
L_1359048:;
    fcr31 = (a1f::le(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { v0 = 0u; goto L_1359388; }
    { A3_BACK(); goto L_1358f18; }
L_1359060:;
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    { uint32_t bits = (uint32_t)a0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16)))); a3xw1 = true;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    { uint32_t bits = A1_R32B((uint32_t)a1, 24148); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    { int32_t tmp; std::memcpy(&tmp, &f3, sizeof(tmp)); f3 = ((float)(int32_t)(tmp)); }
    f1 = a1f::add(f1, f2);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13590a8;
    f0 = (-(float)(f1)); a3xw0 = true;
    fcr31 = (a1f::le(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)t6, t0)))); if (c) goto L_13590bc; }
    goto L_13590ec;
L_13590a8:;
    fcr31 = (a1f::le(f1, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)t6, t0)))); if (c) goto L_13590ec; }
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
L_13590bc:;
    { uint32_t bits = v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); } a3xw0 = true;
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)a1, 24148); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    { int32_t tmp; std::memcpy(&tmp, &f3, sizeof(tmp)); f3 = ((float)(int32_t)(tmp)); }
    f0 = a1f::add(f0, f2); a3xw0 = true;
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f0 = (-(float)(f0)); a3xw0 = true; goto L_13590e0; }
L_13590e0:;
    fcr31 = (a1f::le(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; v0 = 0u; if (c) goto L_1359388; }
L_13590ec:;
    { uint32_t bits = (uint32_t)a0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a1, 24148))));
    f0 = a1f::add(f1, f0); a3xw0 = true;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 24152))));
    v0 = v0 + v1;
    { uint32_t bits = v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    fcr31 = (a1f::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1359140;
    f0 = (-(float)(f0)); a3xw0 = true;
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v1 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)t6, t0)))); if (c) goto L_1359150; }
    { v0 = 0u; if (xo) { xo[0] = a1_bits(f0); xo[1] = a1; xo[2] = t1; } return v0; }
L_1359140:;
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; v0 = 0u; if (c) goto L_1359388; }
    (v1 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)t6, t0))));
L_1359150:;
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = v1; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); } a3xw0 = true;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 24152))));
    { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a1, 24148))));
    f0 = a1f::add(f0, f1); a3xw0 = true;
    v0 = v0 + v1;
    { uint32_t bits = v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    fcr31 = (a1f::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1359190;
    f0 = (-(float)(f0)); a3xw0 = true;
    goto L_1359378;
L_1359190:;
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { v0 = 0u; goto L_1359388; }
    { A3_BACK(); goto L_1358f18; }
L_13591a8:;
    { const bool c = (int64_t)a2 != 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)t5, a3)))); if (c) goto L_1359250; }
    (v0 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)t5, a3))));
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    { uint32_t bits = v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    v1 = 0x1460000u;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    f3 = a1_flt(A1_R32B(v1, 24148));
    { int32_t tmp; std::memcpy(&tmp, &f3, sizeof(tmp)); f3 = ((float)(int32_t)(tmp)); }
    f1 = a1f::add(f1, f2);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1359200;
    f0 = (-(float)(f1)); a3xw0 = true;
    fcr31 = (a1f::le(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { (v0 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)t6, t0)))); goto L_1359218; }
    { v0 = 0u; if (xo) { xo[0] = a1_bits(f0); xo[1] = a1; } return v0; }
L_1359200:;
    fcr31 = (a1f::le(f1, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; v0 = 0u; if (c) goto L_1359388; }
    (v0 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)t6, t0))));
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
L_1359218:;
    { uint32_t bits = v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); } a3xw0 = true;
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    f3 = a1_flt(A1_R32B(v1, 24148));
    { int32_t tmp; std::memcpy(&tmp, &f3, sizeof(tmp)); f3 = ((float)(int32_t)(tmp)); }
    f0 = a1f::add(f0, f2); a3xw0 = true;
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f0 = (-(float)(f0)); a3xw0 = true; { A3_BACK(); goto L_1359038; } }
    fcr31 = (a1f::le(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { v0 = 0u; goto L_1359388; }
    { A3_BACK(); goto L_1358f18; }
L_1359250:;
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    { uint32_t bits = (uint32_t)a0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16)))); a3xw1 = true;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    { uint32_t bits = A1_R32B((uint32_t)a1, 24148); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    { int32_t tmp; std::memcpy(&tmp, &f3, sizeof(tmp)); f3 = ((float)(int32_t)(tmp)); }
    f1 = a1f::add(f1, f2);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1359298;
    f0 = (-(float)(f1)); a3xw0 = true;
    fcr31 = (a1f::le(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)t6, t0)))); if (c) goto L_13592ac; }
    goto L_13592dc;
L_1359298:;
    fcr31 = (a1f::le(f1, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)t6, t0)))); if (c) goto L_13592dc; }
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
L_13592ac:;
    { uint32_t bits = v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); } a3xw0 = true;
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)a1, 24148); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    { int32_t tmp; std::memcpy(&tmp, &f3, sizeof(tmp)); f3 = ((float)(int32_t)(tmp)); }
    f0 = a1f::add(f0, f2); a3xw0 = true;
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f0 = (-(float)(f0)); a3xw0 = true; goto L_13592d0; }
L_13592d0:;
    fcr31 = (a1f::le(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; v0 = 0u; if (c) goto L_1359388; }
L_13592dc:;
    { uint32_t bits = (uint32_t)a0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a1, 24148))));
    f0 = a1f::add(f1, f0); a3xw0 = true;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 24152))));
    v0 = v0 + v1;
    { uint32_t bits = v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    fcr31 = (a1f::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1359330;
    f0 = (-(float)(f0)); a3xw0 = true;
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v1 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)t6, t0)))); if (c) goto L_1359340; }
    { v0 = 0u; if (xo) { xo[0] = a1_bits(f0); xo[1] = a1; } return v0; }
L_1359330:;
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; v0 = 0u; if (c) goto L_1359388; }
    (v1 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)t6, t0))));
L_1359340:;
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = v1; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); } a3xw0 = true;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 24152))));
    { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a1, 24148))));
    f0 = a1f::add(f0, f1); a3xw0 = true;
    v0 = v0 + v1;
    { uint32_t bits = v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    fcr31 = (a1f::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f0 = (-(float)(f0)); a3xw0 = true; goto L_1359378; }
L_1359378:;
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_135937c:;
    if ((fcr31 & 0x800000u) != 0u) { A3_BACK(); goto L_1358f18; }
    v0 = 0u;
L_1359388:;
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); if (a3xw1) xo[1] = a1; if (a3xw2) xo[2] = t1; } return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01387270 (0x1387270): typed by tools/typed_lift2.py (round A5; loop guest frame leaf; VU0 in -, out -) // z3: the body is z2::gamecore_sub_01387270 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_01387270(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01387270(rt, v0, a0, a1, a2, sp);
    return z2::gamecore_sub_01387270(v0, a0, a1, a2, sp);
}

// gamecore_sub_01397F38 (0x1397f38): typed by tools/typed_lift2.py (round A5; loop guest frame leaf; VU0 in vf0 vf7 vf8 vf10 vacc vstat h8, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc vq vstat h2)
inline uint64_t gamecore_sub_01397F38(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h8)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h8 = io_h8;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    a1 = 0xFFFFFFFFu;
    sp = sp - 0x20u;
    (t6 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 12))));
    (t3 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 4))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 40))));
    t3 = t3 - 1u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 8))));
    { uint32_t bits = A1_R32B(v1, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f4 = f; }
    { const bool c = t3 == a1; f3 = a1_flt(A1_R32B(v1, 4)); if (c) goto L_13980e0; }
    (t8 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, 4294967294))));
    t7 = 0xFFFFFFFFu;
    t9 = sp + 0x10u;
L_1397f70:;
    t2 = t8;
    { const bool c = t2 == t7; a3 = A1_R32B(t6, 16); if (c) goto L_13980d4; }
    t5 = 0xFFFFFFFFu;
    t1 = t9;
L_1397f88:;
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 288))));
    v1 = a3 + 0x10u;
    a1 = a1 - 1u;
    { const bool c = a1 == t5; (a0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL)); if (c) goto L_1398070; }
    { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
    t4 = 0xFFFFFFFFu;
L_1397fa8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 64))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf10));
    { uint32_t bits = A1_R32B((uint32_t)a0, 132); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f1 = a1_flt(A1_R32B(sp, 8));
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { a1 = a1 - 1u; goto L_1398068; }
    fcr31 = (a1f::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { a1 = a1 - 1u; goto L_1398068; }
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, 0, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 128); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { a1 = a1 - 1u; goto L_1398068; }
    f0 = a1f::div(fcr31, f0, f1);
    f0 = a1f::sqrt(fcr31, f0);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    t0 = a1_bits(f0);
    vf6 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, 0, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf10));
    a1 = a1 - 1u;
L_1398068:;
    { const bool c = a1 != t4; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 144)))); if (c) { A3_BACK(); goto L_1397fa8; } }
L_1398070:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf8 = a4v::blend(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf8, vf8); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::bcast<0>(vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    A4_W128(ADD32(t1, 0), a4v::castps_si128(vf8));
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f4)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { t2 = t2 - 1u; goto L_13980cc; }
    f0 = a1f::mul(f3, f0);
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(t1, 0)));
    t0 = a1_bits(f0);
    vf6 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<0, 1>(vf7, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf7));
    t2 = t2 - 1u;
L_13980cc:;
    { const bool c = t2 != t5; a3 = v1; if (c) { A3_BACK(); goto L_1397f88; } }
L_13980d4:;
    t3 = t3 - 1u;
    { const bool c = t3 != t7; t6 = t6 + 0x18u; if (c) { A3_BACK(); goto L_1397f70; } }
L_13980e0:;
    { sp = sp + 0x20u; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// CalcDistancePointAndLine (0x13a7408): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=t0; VU0 in vf0 vf6 vstat h8, out vf4 vf5 vf6 vf7 vq vstat h2)
inline a1::RetVF CalcDistancePointAndLine(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t t0 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h8 = io_h8;
    sp = sp - 0x20u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16))));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    { a4::vec4 res = a4v::sub(vf4, vf5); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf6));
    v1 = sp + 0x10u;
    vf4 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<1>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<2>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf5)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    vf4 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf4); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<1>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<2>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf5)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    f0 = (-(float)(f0));
    f0 = a1f::div(fcr31, f0, f1);
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    t0 = a1_bits(f0);
    vf5 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    { a4::vec4 res = a4v::mul(vf4, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 0>(vf6, vf7); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf4); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<1>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<2>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::bcast<0>(vf5)); vq = a4v::sqrt(vstat, ft); }
    { a4::vec4 res = a4v::addK<1, 0>(vf0, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf5)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { sp = sp + 0x20u; if (xo) { xo[0] = a1_sx64(t0); } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_013BBE20 (0x13bbe20): typed by tools/typed_lift2.py (round A5; leaf, extra outputs xo[0]=a2; VU0 in -, out -, jump tables 2)
inline a1::RetVF gamecore_sub_013BBE20(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a2 = 0;
    at = 0x3F220000u;
    at = at | 0xF983u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    v1 = a1 - 1u;
    at = 0x40A00000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    (a2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint64_t)(((uint64_t)a1_sx64(v1) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 24, bits); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 0, bits); }
    A1_W32B((uint32_t)a2, 4, 0u);
    A1_W32B((uint32_t)a2, 8, 0u);
    A1_W32B((uint32_t)a2, 12, 0u);
    A1_W32B((uint32_t)a2, 16, 0u);
    A1_W32B((uint32_t)a2, 20, 0u);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 36, bits); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 32, bits); }
    { const bool c = (int64_t)v0 == 0; { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 28, bits); } if (c) goto L_13bbebc; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    v1 = 0x1470000u;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)v0))));
    v1 = A1_R32(v1 - 0x6950u);
    { const uint32_t a5_jt = v1; switch (a5_jt) { case 0x13BBE88u: goto L_13bbe88; case 0x13BBEA0u: goto L_13bbea0; case 0x13BBEB0u: goto L_13bbeb0; default: A5_BADJUMP(0x13BBE7Cu, a5_jt); } }
L_13bbe88:;
    at = 0x3E990000u;
    at = at | 0x9999u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 0, bits); }
    goto L_13bbebc;
L_13bbea0:;
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 0, bits); }
    goto L_13bbebc;
L_13bbeb0:;
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 0, bits); }
L_13bbebc:;
    a1 = a1 - 2u;
    (v0 = (uint64_t)(((uint64_t)a1_sx64(a1) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0));
    if ((int64_t)v0 == 0) { { uint32_t bits = A1_R32B((uint32_t)a2, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f4 = f; } goto L_13bc0bc; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(a1, 2))));
    v1 = 0x1470000u;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)v0))));
    v1 = A1_R32(v1 - 0x68E0u);
    { const uint32_t a5_jt = v1; switch (a5_jt) { case 0x13BBEE8u: goto L_13bbee8; case 0x13BBF10u: goto L_13bbf10; case 0x13BBF28u: goto L_13bbf28; case 0x13BBF50u: goto L_13bbf50; case 0x13BBF80u: goto L_13bbf80; case 0x13BBF98u: goto L_13bbf98; case 0x13BBFC0u: goto L_13bbfc0; case 0x13BBFD8u: goto L_13bbfd8; case 0x13BC030u: goto L_13bc030; case 0x13BC048u: goto L_13bc048; case 0x13BC088u: goto L_13bc088; case 0x13BC0A0u: goto L_13bc0a0; default: A5_BADJUMP(0x13BBEDCu, a5_jt); } }
L_13bbee8:;
    at = 0x42A00000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x13BBEF0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    A1_W32B((uint32_t)a2, 4, 0u);
    { const uint32_t _dynInsn = A1_R32(0x13BBEF8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    at = 0xC28C0000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 8, bits); }
    goto L_13bc000;
L_13bbf10:;
    at = 0x43100000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    at = 0x42A00000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x13BBF24u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    goto L_13bbfec;
L_13bbf28:;
    at = 0x42C80000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x13BBF30u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    A1_W32B((uint32_t)a2, 4, 0u);
    { const uint32_t _dynInsn = A1_R32(0x13BBF38u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    at = 0xC2C80000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 8, bits); }
    goto L_13bc070;
L_13bbf50:;
    at = 0x43340000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x13BBF58u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    at = 0x42C80000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x13BBF64u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 4, bits); }
    at = 0xC2C80000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 8, bits); }
    goto L_13bc070;
L_13bbf80:;
    at = 0x3F220000u;
    at = at | 0xF983u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 24, bits); }
    goto L_13bc098;
L_13bbf98:;
    at = 0x42A00000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x13BBFA0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    A1_W32B((uint32_t)a2, 4, 0u);
    { const uint32_t _dynInsn = A1_R32(0x13BBFA8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    at = 0xC28C0000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 8, bits); }
    goto L_13bc000;
L_13bbfc0:;
    at = 0x43100000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    at = 0x42A00000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x13BBFD4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    goto L_13bbfec;
L_13bbfd8:;
    at = 0xC2900000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x13BBFE0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    at = 0x42200000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
L_13bbfec:;
    { const uint32_t _dynInsn = A1_R32(0x13BBFECu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 4, bits); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 8, bits); }
    at = 0xC2A00000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
L_13bc000:;
    { const uint32_t _dynInsn = A1_R32(0x13BC000u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32(v1, _dynSimm))))); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 16, bits); }
    A1_W32B((uint32_t)a2, 12, (uint32_t)v0);
    at = 0x3F4B0000u;
    at = at | 0xB7E5u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x13BC018u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)a0, _dynSimm))))); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 24, bits); }
    A1_W32B((uint32_t)a2, 20, (uint32_t)v0);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 28, bits); }
    goto L_13bc0b8;
L_13bc030:;
    at = 0x42820000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x13BC038u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    A1_W32B((uint32_t)a2, 4, 0u);
    { const uint32_t _dynInsn = A1_R32(0x13BC044u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    goto L_13bc064;
L_13bc048:;
    at = 0x43340000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x13BC050u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    at = 0x42820000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x13BC05Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 4, bits); }
L_13bc064:;
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 8, bits); }
    at = 0xC2FA0000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
L_13bc070:;
    { const uint32_t _dynInsn = A1_R32(0x13BC070u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 16, bits); }
    A1_W32B((uint32_t)a2, 12, v1);
    { const uint32_t _dynInsn = A1_R32(0x13BC07Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)a0, _dynSimm))))); }
    A1_W32B((uint32_t)a2, 20, (uint32_t)v0);
    goto L_13bc0b8;
L_13bc088:;
    at = 0x3FF40000u;
    at = at | 0x7646u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 24, bits); }
L_13bc098:;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 28, bits); }
    goto L_13bc0b8;
L_13bc0a0:;
    at = 0x42AA0000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    at = 0xC2AA0000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 8, bits); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 16, bits); }
L_13bc0b8:;
    { uint32_t bits = A1_R32B((uint32_t)a2, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f4 = f; }
L_13bc0bc:;
    { uint32_t bits = A1_R32B((uint32_t)a2, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)a2, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f3 = (-(float)(f4));
    f0 = (-(float)(f0));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 12))));
    f1 = (-(float)(f1));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 20))));
    { uint32_t bits = A1_R32B((uint32_t)a2, 24); float f; std::memcpy(&f, &bits, sizeof(f)); f4 = f; }
    { uint32_t bits = A1_R32B((uint32_t)a2, 28); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 4, bits); }
    { float f = f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 28, bits); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 8, bits); }
    { float f = f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 16, bits); }
    A1_W32B((uint32_t)a2, 12, (uint32_t)v0);
    A1_W32B((uint32_t)a2, 20, v1);
    { { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 24, bits); } if (xo) { xo[0] = a2; } return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_013C9158 (0x13c9158): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out -, jump tables 1)
inline uint64_t gamecore_sub_013C9158(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    (v0 = (uint64_t)(((uint64_t)a0 < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0));
    if ((int64_t)v0 == 0) goto L_13c9188;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a0, 2))));
    v1 = 0x1470000u;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)v0))));
    v1 = A1_R32(v1 - 0x55D0u);
    { const uint32_t a5_jt = v1; switch (a5_jt) { case 0x13C9180u: goto L_13c9180; case 0x13C9188u: goto L_13c9188; default: A5_BADJUMP(0x13C9174u, a5_jt); } }
L_13c9180:;
    { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); return v0; }
L_13c9188:;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// AI_GetHitPosPerpendicular (0x13d4ab8): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a1 xo[1]=t1; VU0 in vf0 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2)
inline a1::RetVF AI_GetHitPosPerpendicular(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint64_t t0, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t t1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    sp = sp - 0x30u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    a1 = sp + 0x10u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a1, 0), a4v::castps_si128(vf5));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f2, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x13D4AF8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    f0 = a1_flt(0u);
    { const uint32_t _dynInsn = A1_R32(0x13D4B00u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v1, _dynSimm)))); }
    fcr31 = (a1f::eq(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; t1 = sp + 0x20u; if (c) goto L_13d4b60; }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    f0 = a1f::div(fcr31, f0, f2);
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(t1, 0), a4v::castps_si128(vf5));
    goto L_13d4b68;
L_13d4b60:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(sp, 32), a4::mk128(h2, v0));
L_13d4b68:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(t1, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    if ((int64_t)t0 == 0) goto L_13d4c3c;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a1, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    f0 = a1_flt(0u);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13d4c08;
    do { const a4::q128 _v = (A4_R128(ADD32(a2, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    goto L_13d4c38;
L_13d4c08:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13d4c3c;
    do { const a4::q128 _v = (A4_R128(ADD32(a3, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
L_13d4c38:;
    A4_W128(ADD32(a0, 0), a4::mk128(h2, v0));
L_13d4c3c:;
    { sp = sp + 0x30u; if (xo) { xo[0] = a1_sx64(a1); xo[1] = a1_sx64(t1); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// getPathExFinish (0x14359e8): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out -, jump tables 1)
inline uint64_t getPathExFinish(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    a1 = a1 - 2u;
    (v0 = (uint64_t)(((uint64_t)a1_sx64(a1) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0));
    if ((int64_t)v0 == 0) goto L_1435a28;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(a1, 2))));
    v1 = 0x1470000u;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)v0))));
    v1 = A1_R32(v1 - 0x3870u);
    { const uint32_t a5_jt = v1; switch (a5_jt) { case 0x1435A10u: goto L_1435a10; case 0x1435A18u: goto L_1435a18; case 0x1435A20u: goto L_1435a20; default: A5_BADJUMP(0x1435A08u, a5_jt); } }
L_1435a10:;
    { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a0, 15528)))); return v0; }
L_1435a18:;
    { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a0, 15524)))); return v0; }
L_1435a20:;
    { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a0, 15532)))); return v0; }
L_1435a28:;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// setParamBirdCtrlWork (0x143d568): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=f18 xo[1]=f19; VU0 in -, out -) // z3: the body is z2::setParamBirdCtrlWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float setParamBirdCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setParamBirdCtrlWork(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, xo);
    return z2::setParamBirdCtrlWork(z2::S9190{a0}, sp, f12, f13, f14, f15, f16, f17, f18, f19, xo);
}

// gamecore_sub_0145EF58 (0x145ef58): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a1 xo[1]=t1; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2)
inline a1::RetVF gamecore_sub_0145EF58(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t sp, float f12, float f13, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t t1 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    v1 = 0x1460000u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    t1 = 0x1200000u;
    sp = sp - 0x20u;
    A1_W32B(v1, 29696, (uint32_t)v0);
    (t1 = (uint32_t)((int32_t)((int32_t)ADD32(t1, 5152))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(t0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(t1, 0), a4v::castps_si128(vf5));
    v1 = sp + 0x10u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(t1, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(t1, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    f0 = std::fabs((float)(f0));
    f0 = (-(float)(f0));
    f1 = a1f::mul(f1, f0);
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(t1, 0), a4v::castps_si128(vf5));
    at = 0x3F800000u;
    f0 = a1_flt(at);
    { uint32_t bits; std::memcpy(&bits, &f12, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    A1_W32B(t1, 12, a1_bits(f0));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    a1 = a1 + 0x40u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a1, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    { uint32_t bits; std::memcpy(&bits, &f13, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf5));
    A1_W32B(a0, 12, a1_bits(f0));
    { sp = sp + 0x20u; if (xo) { xo[0] = a1_sx64(a1); xo[1] = a1_sx64(t1); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// iosPadChkConnect (0x1b28a0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::iosPadChkConnect (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t iosPadChkConnect(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosPadChkConnect(rt, v0, a0);
    return z2::iosPadChkConnect(v0, a0);
}

// iosIColToFvec (0x1ba458): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in vf6, out vf5 vf6)
inline uint64_t iosIColToFvec(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    (v0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    sp = sp - 0x20u;
    (v1 = (uint32_t)((int32_t)((int32_t)SRL32((uint32_t)v0, 8))));
    (a2 = (uint32_t)((int32_t)((int32_t)SRL32((uint32_t)v0, 16))));
    (a3 = (uint32_t)((int32_t)((int32_t)SRL32((uint32_t)v0, 24))));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)255));
    v1 = v1 & 0xFFu;
    a2 = a2 & 0xFFu;
    (a1 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    A1_W32B(sp, 0, (uint32_t)v0);
    A1_W32B(sp, 4, v1);
    A1_W32B(sp, 8, a2);
    { A1_W32B(sp, 12, a3); A3_CHARGE(); iosITOF0Vector(ram, rt, a0, (uint32_t)a1, vf5, vf6); }
    { sp = sp + 0x20u; io_vf5 = vf5; io_vf6 = vf6; return v0; }
    __builtin_unreachable();
}

// iosSetBGColor (0x1c2928): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in -, out -) // z3: the body is z2::iosSetBGColor (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t iosSetBGColor(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosSetBGColor(rt, v0, a0, a1, a2, sp);
    return z2::iosSetBGColor(v0, a0, a1, a2, sp);
}

// Sg2VabHdClose (0x1da5f0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::Sg2VabHdClose (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t Sg2VabHdClose(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2VabHdClose(rt, v0, a0);
    return z2::Sg2VabHdClose(v0, a0);
}

// GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend (0x107d2c8): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23 xo[4]=f24 xo[5]=f25 xo[6]=f26; VU0 in -, out -) // z3: the body is z2::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f20, float f21, float f22, float f23, float f24, float f25, float f26, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend(rt, a0, a1, sp, f12, f13, f14, f20, f21, f22, f23, f24, f25, f26, xo);
    const z2::RetVF r = z2::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend(a0, a1, sp, f12, f13, f14, f20, f21, f22, f23, f24, f25, f26, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_offset_position_by_option_space (0x107f448): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f2 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1 xo[6]=t3; VU0 in h3, out vf5 vf6 h2 h3 h4 h5 h6)
inline a1::RetVF GAMEUTIL_get_offset_position_by_option_space(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4, uint64_t &io_h5, uint64_t &io_h6, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t t3 = 0;
    uint64_t t4 = 0;
    uint64_t t5 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    uint64_t h5 = io_h5;
    uint64_t h6 = io_h6;
    bool a3xw1 = false;
    bool a3xw2 = false;
    bool a3xw3 = false;
    bool a3xw4 = false;
    bool a3xw5 = false;
    sp = sp - 0x40u;
    (t3 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (t5 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)t3, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)14979 << 16))));
    (at = (uint32_t)(a1_sx64(at) | (uint64_t)(uint16_t)4718));
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (t4 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_107f490; }
    f0 = (-(float)(f1));
    fcr31 = (a1f::le(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { uint32_t bits = A1_R32B((uint32_t)t3, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; } goto L_107f4a0; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_107f510;
L_107f490:;
    fcr31 = (a1f::le(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_107f510; }
    { uint32_t bits = A1_R32B((uint32_t)t3, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
L_107f4a0:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_107f4c8;
    f0 = (-(float)(f1));
    fcr31 = (a1f::le(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { uint32_t bits = A1_R32B((uint32_t)t3, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; } goto L_107f4d8; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_107f510;
L_107f4c8:;
    fcr31 = (a1f::le(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_107f510; }
    { uint32_t bits = A1_R32B((uint32_t)t3, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
L_107f4d8:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_107f500;
    f0 = (-(float)(f1));
    fcr31 = (a1f::le(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); goto L_107f510; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_107f510;
L_107f500:;
    fcr31 = (a1f::le(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_107f510; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_107f510:;
    if ((int64_t)v0 != 0) { do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)t4, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0); goto L_107f590; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { const bool c = (int64_t)a3 != (int64_t)v0; { const uint32_t _dynInsn = A1_R32(0x107F520u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_107f540; }
    do { const a4::q128 _v = (A4_R128(ADD32(t0, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    do { const a4::q128 _v = (A4_R128(ADD32(t1, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    do { const a4::q128 _v = (A4_R128(ADD32(t2, 0))); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
    A4_W128(ADD32(sp, 0), a4::mk128(h2, v0));
    A4_W128(ADD32(sp, 16), a4::mk128(h3, v1));
    A4_W128(ADD32(sp, 32), a4::mk128(h4, a0));
    goto L_107f56c;
L_107f540:;
    { const uint32_t _dynInsn = A1_R32(0x107F540u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x107F544u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x107F548u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    { const uint32_t _dynInsn = A1_R32(0x107F54Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, _dynSimm)))); }
    { const uint32_t _dynInsn = A1_R32(0x107F550u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, _dynSimm)))); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h5 = a4::hi64(_v); std::memcpy(&a1, &_v, 8); } while (0); a3xw1 = true;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v1, 0))); h6 = a4::hi64(_v); std::memcpy(&a2, &_v, 8); } while (0); a3xw2 = true;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(sp, 0), a4::mk128(h5, a1));
    A4_W128(ADD32(sp, 16), a4::mk128(h6, a2));
    A4_W128(ADD32(sp, 32), a4::mk128(h2, v0));
L_107f56c:;
    (a0 = (uint64_t)((uint64_t)t5 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)t4 + (uint64_t)0ULL)); a3xw1 = true;
    (a2 = (uint64_t)((uint64_t)t3 + (uint64_t)0ULL)); a3xw2 = true;
    (a3 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL)); a3xw3 = true;
    t0 = sp + 0x10u; a3xw4 = true;
    { t1 = sp + 0x20u; a3xw5 = true; A3_CHARGE(); { const a1::RetVF a2_r = GetOffsetPositionAxis(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, t0, t1, sp, vf5, vf6, h2, h3); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    goto L_107f598;
L_107f590:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    A4_W128(ADD32((uint32_t)t5, 0), a4::mk128(h3, v1));
L_107f598:;
    { sp = sp + 0x40u; if (xo) { xo[0] = a1_bits(f2); if (a3xw1) xo[1] = a1; if (a3xw2) xo[2] = a2; if (a3xw3) xo[3] = a3; if (a3xw4) xo[4] = a1_sx64(t0); if (a3xw5) xo[5] = a1_sx64(t1); xo[6] = t3; } io_vf5 = vf5; io_vf6 = vf6; io_h2 = h2; io_h3 = h3; io_h4 = h4; io_h5 = h5; io_h6 = h6; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GAMEUTIL_get_except_axis_vector (0x1080078): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline a1::RetVF GAMEUTIL_get_except_axis_vector(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    { const a1::RetVF a4_t = iosGetExceptAxisVector(ram, rt, a0, a1, a2, vf0, vf5, vf6, vf7, vacc, h2); io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// GAMEUTIL_get_spring_damp_offset (0x1083998): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f2 xo[1]=f13 xo[2]=f15 xo[3]=f18 xo[4]=f20 xo[5]=f21 xo[6]=f22 xo[7]=f23 xo[8]=f24 xo[9]=f25 xo[10]=f26; VU0 in -, out -) // z3: the body is z2::GAMEUTIL_get_spring_damp_offset (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_spring_damp_offset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_spring_damp_offset(rt, v0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, xo);
    const z2::RetVF r = z2::GAMEUTIL_get_spring_damp_offset(v0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_spring_interpolate_offset (0x1083b38): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 48 bytes, 10 slot accesses) // z3: the body is z2::GAMEUTIL_get_spring_interpolate_offset (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_spring_interpolate_offset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, float f12, float f13, float f14, float f15, float f16, float f17, float f20, float f21, float f22, float f23, float f24)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_spring_interpolate_offset(rt, v0, f12, f13, f14, f15, f16, f17, f20, f21, f22, f23, f24);
    const z2::RetVF r = z2::GAMEUTIL_get_spring_interpolate_offset(v0, f12, f13, f14, f15, f16, f17, f20, f21, f22, f23, f24);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_spring_interpolate_value3D (0x1084030): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in vf0 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat h3)
inline a1::RetVF GAMEUTIL_get_spring_interpolate_value3D(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, uint32_t sp, float f12, float f13, float f14, float f15, float f20, float f21, float f22, float f23, float f24, float f25, float f26, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t &io_h3)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    sp = sp - 0x80u;
    (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    s1 = sp + 0x10u;
    (s2 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    A1_W32B(sp, 120, a1_bits(f26));
    f26 = ((float)(f13));
    A1_W32B(sp, 112, a1_bits(f25));
    f25 = ((float)(f15));
    A1_W32B(sp, 104, a1_bits(f24));
    f24 = ((float)(f12));
    A1_W32B(sp, 88, a1_bits(f22));
    f22 = ((float)(f14));
    A1_W32B(sp, 96, a1_bits(f23));
    A1_W32B(sp, 80, a1_bits(f21));
    A1_W32B(sp, 72, a1_bits(f20));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(s1, 0), a4v::castps_si128(vf5));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(s1, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f23, &bits, sizeof(bits)); }
    f12 = ((float)(f23));
    { f13 = ((float)(f22)); A3_CHARGE(); { const a1::RetVF a2_r = GAMEUTIL_is_nearly_equal_zero(ram, rt, f12, f13); v0 = a2_r.v0; f0 = a2_r.f0; } }
    if ((int64_t)v0 != 0) { { const uint32_t _dynInsn = A1_R32(0x10840C8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } goto L_1084208; }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    f1 = a1f::sub(f0, f23);
    f21 = ((float)(f0));
    fcr31 = (a1f::lt(f21, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f0 = (-(float)(f0)); if (c) goto L_10840f0; }
    f20 = a1f::sub(f1, f21);
    goto L_1084100;
L_10840f0:;
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f20 = ((float)(f21)); if (c) goto L_1084100; }
    f20 = a1f::sub(f1, f0);
L_1084100:;
    f13 = ((float)(f22));
    { f12 = ((float)(f20)); A3_CHARGE(); { const a1::RetVF a2_r = GAMEUTIL_is_nearly_equal_zero(ram, rt, f12, f13); v0 = a2_r.v0; f0 = a2_r.f0; } }
    if ((int64_t)v0 != 0) goto L_10841a0;
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    f12 = (-(float)(f20));
    fcr31 = (a1f::le(f1, f24)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f2 = ((float)(f12)); if (c) goto L_1084130; }
    f0 = a1f::mul(f24, f25);
    f12 = a1f::mul(f12, f0);
L_1084130:;
    fcr31 = (a1f::lt(f12, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f0 = ((float)(f12)); if (c) goto L_1084140; }
    f0 = (-(float)(f12));
L_1084140:;
    fcr31 = (a1f::lt(f20, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1084160;
    fcr31 = (a1f::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_108416c;
    f21 = a1f::add(f21, f12);
    goto L_10841a0;
L_1084160:;
    fcr31 = (a1f::lt(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { f21 = a1f::add(f21, f12); goto L_10841a0; }
L_108416c:;
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    fcr31 = (a1f::eq(f12, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f21 = a1f::add(f21, f12); goto L_10841a0; }
    f0 = a1f::div(fcr31, f20, f12);
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f0 = (-(float)(f0)); goto L_1084194; }
L_1084194:;
    f0 = a1f::mul(f12, f0);
    f12 = ((float)(f0));
    f21 = a1f::add(f21, f12);
L_10841a0:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f26)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_10841e0;
    fcr31 = (a1f::le(f0, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f13 = a1f::mul(f26, f25); if (c) goto L_10841d0; }
    fcr31 = (a1f::lt(f13, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f21 = ((float)(f13)); goto L_10841e0; }
    goto L_10841e0;
L_10841d0:;
    f0 = (-(float)(f21));
    fcr31 = (a1f::lt(f13, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f21 = (-(float)(f13)); goto L_10841e0; }
L_10841e0:;
    f0 = a1f::div(fcr31, f21, f23);
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(s1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf5));
    A1_W32B((uint32_t)s2, 12, 0u);
    goto L_1084214;
L_1084208:;
    { const uint32_t _dynInsn = A1_R32(0x1084208u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(sp, 0), a4::mk128(h3, v1));
L_1084214:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s3, 0), a4v::castps_si128(vf5));
    f26 = a1_flt(A1_R32B(sp, 120));
    f25 = a1_flt(A1_R32B(sp, 112));
    f24 = a1_flt(A1_R32B(sp, 104));
    f23 = a1_flt(A1_R32B(sp, 96));
    f22 = a1_flt(A1_R32B(sp, 88));
    f21 = a1_flt(A1_R32B(sp, 80));
    f20 = a1_flt(A1_R32B(sp, 72));
    { sp = sp + 0x80u; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h3 = h3; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// glSetFogFactor (0x108f530): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in vf0 vf25 vf31 vacc vstat h8, out vf23 vf24 vf25 vf26 vf27 vf28 vf29 vf30 vf31 vacc vq vstat h8)
inline a1::RetVF glSetFogFactor(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf23, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vf28, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h8)
{
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t t0 = 0;
    uint64_t s0 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf23 = io_vf23;
    a4::vec4 vf24 = io_vf24;
    a4::vec4 vf25 = io_vf25;
    a4::vec4 vf26 = io_vf26;
    a4::vec4 vf27 = io_vf27;
    a4::vec4 vf28 = io_vf28;
    a4::vec4 vf29 = io_vf29;
    a4::vec4 vf30 = io_vf30;
    a4::vec4 vf31 = io_vf31;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h8 = io_h8;
    sp = sp - 0x20u;
    { (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = getFogFactor0(ram, rt); v0 = (uint32_t)a2_r.v0; f0 = a2_r.f0; } }
    { A1_W32(sp, a1_bits(f0)); A3_CHARGE(); { const a1::RetVF a2_r = getFogFactor1(ram, rt); v0 = (uint32_t)a2_r.v0; f0 = a2_r.f0; } }
    A1_W32B(sp, 12, a1_bits(f0));
    v1 = 0x1180000u;
    v1 = v1 + 0x6390u;
    v0 = A1_R32(v1);
    v0 = v0 + 0x660u;
    vf27 = a4v::castsi128_ps(A4_R128(ADD32(v0, 0)));
    vf28 = a4v::castsi128_ps(A4_R128(ADD32(v0, 16)));
    vf29 = a4v::castsi128_ps(A4_R128(ADD32(v0, 32)));
    vf30 = a4v::castsi128_ps(A4_R128(ADD32(v0, 48)));
    vf23 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf24 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)17279 << 16))));
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (t0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf26 = a4v::castsi128_ps(a4::mk128(h8, t0));
    { a4::vec4 res = a4v::mul(vf27, a4v::bcast<0>(vf23)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf28, a4v::bcast<1>(vf23)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf29, a4v::bcast<2>(vf23)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf30, a4v::bcast<3>(vf23)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf23 = a4v::blendv_ps(vf23, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf24, vf24); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf25 = a4v::blendv_ps(vf25, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::max_ps(vf23, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf23 = a4v::blendv_ps(vf23, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf23, vf23)); vq = a4v::div(vstat, fs, ft); }
    { a4::vec4 res = a4v::mulK<0, 1>(vf24, vf0); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf25, a4v::set1_ps(vq)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf31 = a4v::blendv_ps(vf31, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf31)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf31 = a4v::blendv_ps(vf31, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::min_ps(vf31, vf26); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf31 = a4v::blendv_ps(vf31, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::max_ps(vf31, vf0); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf31 = a4v::blendv_ps(vf31, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf31)); h8 = a4::hi64(_v); std::memcpy(&t0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)t0; std::memcpy(&f2, &bits, sizeof(bits)); }
    at = 0x4F000000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { int32_t tmp = a1f::cvtw(f2); std::memcpy(&f3, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f3, sizeof(bits)); (a0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    fcr31 = (a1f::le(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f0 = ((float)(f2)); if (c) goto L_108f5f4; }
    f1 = a1f::sub(f2, f1);
    { int32_t tmp = a1f::cvtw(f1); std::memcpy(&f2, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f2, sizeof(bits)); (a0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (v0 = (uint32_t)((int32_t)((int32_t)((uint32_t)32768 << 16))));
    (a0 = (uint64_t)(RC_U64X(a0) | a1_sx64(v0)));
L_108f5f4:;
    A1_W32B(v1, 96, (uint32_t)a0);
    { sp = sp + 0x20u; io_vf23 = vf23; io_vf24 = vf24; io_vf25 = vf25; io_vf26 = vf26; io_vf27 = vf27; io_vf28 = vf28; io_vf29 = vf29; io_vf30 = vf30; io_vf31 = vf31; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h8 = h8; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// graphSetFogParam (0x108fb18): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in -, out -, relocated calls 1) // z3: the body is z2::graphSetFogParam (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t graphSetFogParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t sp, float f12, float f13)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::graphSetFogParam(rt, a0, a1, a2, a3, sp, f12, f13);
    return z2::graphSetFogParam(a0, a1, a2, a3, sp, f12, f13);
}

// manager_sub_010B5738 (0x10b5738): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f20 xo[1]=f21; VU0 in vf0 vf7 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc)
inline float manager_sub_010B5738(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint32_t sp, float f12, float f13, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t io_h8, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vacc = io_vacc;
    uint64_t h8 = io_h8;
    sp = sp - 0x90u;
    (s0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    A1_W32B(sp, 120, a1_bits(f20));
    f20 = ((float)(f13));
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    A1_W32B(sp, 128, a1_bits(f21));
    f21 = ((float)(f12));
    (a0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    f12 = ((float)(f20));
    { (s3 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL)); A3_CHARGE(); f0 = manager_sub_010B53F8(ram, rt, (uint32_t)a0, (uint32_t)a1, sp, f12, vf0, vf5, vf6, vf7, vf8, vacc, h8); }
    fcr31 = (a1f::le(f20, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 4)))); goto L_10b57a8; }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf5));
    goto L_10b599c;
L_10b57a8:;
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    { const bool c = (int64_t)a0 == 0; (a1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)s0, 2))); if (c) goto L_10b5868; }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { const bool c = (int64_t)a1 == 0; A1_W32B(sp, 28, a1_bits(f0)); if (c) goto L_10b5850; }
    v0 = 2u;
    if ((int64_t)a1 != (int64_t)(int32_t)v0) { { uint32_t bits = A1_R32B((uint32_t)a0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } goto L_10b5854; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 24))));
    { uint32_t bits = A1_R32B((uint32_t)a0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    v0 = (uint32_t)(int16_t)A1_R16(v1);
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)14336 << 16))));
    at = at | 0x100u;
    { uint32_t bits = at; std::memcpy(&f3, &bits, sizeof(bits)); }
    { uint32_t bits = v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f0 = a1f::mul(f0, f2);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f1);
    A1_W32B(sp, 16, a1_bits(f0));
    v0 = (uint32_t)(int16_t)A1_R16B(v1, 2);
    { uint32_t bits = A1_R32B((uint32_t)a0, 12); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f0 = a1f::mul(f0, f1);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f2);
    A1_W32B(sp, 20, a1_bits(f0));
    v0 = (uint32_t)(int16_t)A1_R16B(v1, 4);
    { uint32_t bits = A1_R32B((uint32_t)a0, 20); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f0 = a1f::mul(f0, f1);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f2);
    goto L_10b5864;
L_10b5850:;
    { uint32_t bits = A1_R32B((uint32_t)a0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
L_10b5854:;
    A1_W32B(sp, 16, a1_bits(f0));
    { uint32_t bits = A1_R32B((uint32_t)a0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    A1_W32B(sp, 20, a1_bits(f1));
    { uint32_t bits = A1_R32B((uint32_t)a0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
L_10b5864:;
    A1_W32B(sp, 24, a1_bits(f0));
L_10b5868:;
    (v0 = (uint32_t)((int32_t)(SRA32((int32_t)a2, 16))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 4294967295))));
    { const bool c = (int64_t)a0 == 0; v1 = v0 & 0xFFu; if (c) goto L_10b5958; }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { const bool c = v1 == 0; A1_W32B(sp, 44, a1_bits(f0)); if (c) goto L_10b5940; }
    v0 = 2u;
    { const bool c = v1 == v0; (v0 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)a3, 1)))); if (c) goto L_10b58b8; }
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)a3))));
    v0 = v0 << 2;
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)a0, v0))));
    f0 = a1_flt(A1_R32(v0));
    A1_W32B(sp, 32, a1_bits(f0));
    f1 = a1_flt(A1_R32B(v0, 4));
    A1_W32B(sp, 36, a1_bits(f1));
    f0 = a1_flt(A1_R32B(v0, 8));
    goto L_10b5954;
L_10b58b8:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 24))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)a3))));
    { uint32_t bits = A1_R32B((uint32_t)a0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    v0 = v0 << 1;
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)14336 << 16))));
    at = at | 0x100u;
    { uint32_t bits = at; std::memcpy(&f3, &bits, sizeof(bits)); }
    v1 = v1 + v0;
    { uint32_t bits = A1_R32B((uint32_t)a0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    v0 = (uint32_t)(int16_t)A1_R16(v1);
    { uint32_t bits = v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f0 = a1f::mul(f0, f2);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f1);
    A1_W32B(sp, 32, a1_bits(f0));
    v0 = (uint32_t)(int16_t)A1_R16B(v1, 2);
    { uint32_t bits = A1_R32B((uint32_t)a0, 12); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f0 = a1f::mul(f0, f1);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f2);
    A1_W32B(sp, 36, a1_bits(f0));
    v0 = (uint32_t)(int16_t)A1_R16B(v1, 4);
    { uint32_t bits = A1_R32B((uint32_t)a0, 20); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f0 = a1f::mul(f0, f1);
    f0 = a1f::mul(f0, f3);
    f0 = a1f::add(f0, f2);
    goto L_10b5954;
L_10b5940:;
    { uint32_t bits = A1_R32B((uint32_t)a0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    A1_W32B(sp, 32, a1_bits(f0));
    { uint32_t bits = A1_R32B((uint32_t)a0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    A1_W32B(sp, 36, a1_bits(f1));
    { uint32_t bits = A1_R32B((uint32_t)a0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
L_10b5954:;
    A1_W32B(sp, 40, a1_bits(f0));
L_10b5958:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 48))));
    v1 = sp + 0x20u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf7));
    v0 = sp + 0x40u;
    v1 = sp + 0x10u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v0, 0), a4v::castps_si128(vf7));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf7));
L_10b599c:;
    f21 = a1_flt(A1_R32B(sp, 128));
    f20 = a1_flt(A1_R32B(sp, 120));
    { sp = sp + 0x90u; if (xo) { xo[0] = a1_bits(f20); xo[1] = a1_bits(f21); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; return f0; }
    __builtin_unreachable();
}

// ResetCharacterClassSyncMode (0x10c16a0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=a0; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t ResetCharacterClassSyncMode(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    uint32_t v0 = 0;
    uint64_t s0 = 0;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 3328))));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 3344)))); if (c) goto L_10c16d0; }
    { A3_CHARGE(); v0 = DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
    A1_W8B((uint32_t)s0, 3473, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 3472, (uint8_t)0u);
    A1_W32B((uint32_t)s0, 3328, 0u);
L_10c16d0:;
    { if (xo) { xo[0] = a0; } return v0; }
    __builtin_unreachable();
}

// SetCharacterClassMotionNormalSyncMode (0x10c16e0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in h3, out h3 h4, frame 32 bytes, 0 slot accesses)
inline uint64_t SetCharacterClassMotionNormalSyncMode(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h3, uint64_t &io_h4)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t s2 = 0;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 3328))));
    { const bool c = (int64_t)v0 == 0; (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_10c1720; }
    (s2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 3344))));
    { (a0 = (uint64_t)((uint64_t)a1_sx64(s2) + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
    A1_W8B((uint32_t)s0, 3472, (uint8_t)0u);
    A1_W32B((uint32_t)s0, 3328, 0u);
    A1_W8B((uint32_t)s0, 3473, (uint8_t)0u);
    goto L_10c1724;
L_10c1720:;
    (s2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 3344))));
L_10c1724:;
    (a1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)s1, 8)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 9))));
    { const bool c = (int64_t)a1 == (int64_t)v0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 144)))); if (c) goto L_10c1748; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 22))));
    (v1 = (uint64_t)((uint64_t)RC_U64X(a0) + (uint64_t)0ULL));
    (v0 = (uint64_t)(RC_U64X(a1) ^ RC_U64X(v0)));
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    if (RC_U64X(v0) == 0) do { const a4::q128 _v = (a4::mk128(h3, v1)); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
L_10c1748:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 3332))));
    { (a1 = (uint64_t)((uint64_t)a1_sx64(s2) + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(AddTwoWayLinkNext(ram, rt, (uint32_t)a0, (uint32_t)a1)); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    A1_W8B((uint32_t)s0, 3472, (uint8_t)(uint32_t)v1);
    { const bool c = (int64_t)s1 == 0; A1_W32B((uint32_t)s0, 3328, (uint32_t)s1); if (c) goto L_10c1790; }
    (a0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)s1, 8)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 9))));
    { const bool c = (int64_t)a0 == (int64_t)v0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 144)))); if (c) goto L_10c1780; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 22))));
    (v0 = (uint64_t)(RC_U64X(a0) ^ RC_U64X(v0)));
    if (RC_U64X(v0) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
L_10c1780:;
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v1, 4208)));
    A1_W8B((uint32_t)s0, 3473, (uint8_t)(uint32_t)v0);
    goto L_10c1794;
L_10c1790:;
    A1_W8B((uint32_t)s0, 3473, (uint8_t)0u);
L_10c1794:;
    { io_h3 = h3; io_h4 = h4; return v0; }
    __builtin_unreachable();
}

// UnlinkSecureParentInfo (0x10c2be8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t UnlinkSecureParentInfo(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 76))));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 64)))); if (c) goto L_10c2c10; }
    A1_W32B((uint32_t)v1, 76, 0u);
    { return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_10c2c10:;
    { return v0; }
    __builtin_unreachable();
}

// charrootdyn_resetVColFindFlag (0x10ddef0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t charrootdyn_resetVColFindFlag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 3900))));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 3888)))); if (c) goto L_10ddf18; }
    A1_W32B((uint32_t)v1, 3900, 0u);
    { return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_10ddf18:;
    { return v0; }
    __builtin_unreachable();
}

// charrootdyn_resetVColEdgeFindFlag (0x10ddf28): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t charrootdyn_resetVColEdgeFindFlag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 3696))));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 3936)))); if (c) goto L_10ddf50; }
    A1_W32B((uint32_t)v1, 3696, 0u);
    { return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_10ddf50:;
    { return v0; }
    __builtin_unreachable();
}

// charrootdyn_resetkeepcolhitstatus (0x10ddf78): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t charrootdyn_resetkeepcolhitstatus(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    uint64_t s0 = 0;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 4080))));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 4112)))); if (c) goto L_10ddf9c; }
    { A1_W32B((uint32_t)s0, 4080, 0u); A3_CHARGE(); v0 = DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_10ddf9c:;
    A1_W32B((uint32_t)s0, 4084, 0u);
    { return v0; }
    __builtin_unreachable();
}

// manager_sub_010EC9C8 (0x10ec9c8): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0 xo[1]=a2 xo[2]=a3 xo[3]=t0; VU0 in h2 h5, out vf5 vf6 h2 h3, jump tables 2, frame 16 bytes, 0 slot accesses)
inline uint64_t manager_sub_010EC9C8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h5, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t s0 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h5 = io_h5;
    bool a3xw0 = false;
    bool a3xw1 = false;
    (t0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a3 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t0, 0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a3, 4294967281))));
    (v0 = (uint64_t)(((uint64_t)RC_U64X(v1) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10ecd68; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 14752))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10ECA08u: goto L_10eca08; case 0x10ECA20u: goto L_10eca20; case 0x10ECCC0u: goto L_10eccc0; case 0x10ECCF8u: goto L_10eccf8; case 0x10ECD68u: goto L_10ecd68; default: A5_BADJUMP(0x10ECA00u, a5_jt); } }
L_10eca08:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 64))));
    (v0 = (uint64_t)(RC_U64X(a1) & (uint64_t)(uint16_t)16));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10eca24; }
    goto L_10ecd70;
L_10eca20:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 64))));
L_10eca24:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a3, 4294967281))));
    (v0 = (uint64_t)(((uint64_t)RC_U64X(v1) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10ecb30; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 14832))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10ECA50u: goto L_10eca50; case 0x10ECA60u: goto L_10eca60; case 0x10ECA70u: goto L_10eca70; case 0x10ECAA0u: goto L_10ecaa0; case 0x10ECAD0u: goto L_10ecad0; case 0x10ECB00u: goto L_10ecb00; case 0x10ECB30u: goto L_10ecb30; default: A5_BADJUMP(0x10ECA44u, a5_jt); } }
L_10eca50:;
    (v0 = (uint64_t)(a1 | (uint64_t)(uint16_t)17));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a2, 16))));
    goto L_10ecb28;
L_10eca60:;
    (v0 = (uint64_t)(a1 | (uint64_t)(uint16_t)18));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a2, 16))));
    goto L_10ecb28;
L_10eca70:;
    (v0 = (uint64_t)(a1 & (uint64_t)(uint16_t)16));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a2, 16)))); if (c) goto L_10eca94; }
    (v1 = (uint64_t)(a1 & (uint64_t)(uint16_t)9));
    { const bool c = (int64_t)v1 == 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10ecd6c; }
    (v0 = (uint64_t)(a1 | (uint64_t)(uint16_t)32));
    A1_W32B((uint32_t)s0, 64, (uint32_t)v0);
    (a1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
L_10eca94:;
    (v0 = (uint64_t)(a1 | (uint64_t)(uint16_t)21));
    goto L_10ecb28;
L_10ecaa0:;
    (v0 = (uint64_t)(a1 & (uint64_t)(uint16_t)16));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a2, 16)))); if (c) goto L_10ecac4; }
    (v1 = (uint64_t)(a1 & (uint64_t)(uint16_t)10));
    { const bool c = (int64_t)v1 == 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10ecd6c; }
    (v0 = (uint64_t)(a1 | (uint64_t)(uint16_t)32));
    A1_W32B((uint32_t)s0, 64, (uint32_t)v0);
    (a1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
L_10ecac4:;
    (v0 = (uint64_t)(a1 | (uint64_t)(uint16_t)22));
    goto L_10ecb28;
L_10ecad0:;
    (v0 = (uint64_t)(a1 & (uint64_t)(uint16_t)16));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a2, 16)))); if (c) goto L_10ecaf4; }
    (v1 = (uint64_t)(a1 & (uint64_t)(uint16_t)5));
    { const bool c = (int64_t)v1 == 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10ecd6c; }
    (v0 = (uint64_t)(a1 | (uint64_t)(uint16_t)32));
    A1_W32B((uint32_t)s0, 64, (uint32_t)v0);
    (a1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
L_10ecaf4:;
    (v0 = (uint64_t)(a1 | (uint64_t)(uint16_t)25));
    goto L_10ecb28;
L_10ecb00:;
    (v0 = (uint64_t)(a1 & (uint64_t)(uint16_t)16));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a2, 16)))); if (c) goto L_10ecb24; }
    (v1 = (uint64_t)(a1 & (uint64_t)(uint16_t)6));
    { const bool c = (int64_t)v1 == 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10ecd6c; }
    (v0 = (uint64_t)(a1 | (uint64_t)(uint16_t)32));
    A1_W32B((uint32_t)s0, 64, (uint32_t)v0);
    (a1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
L_10ecb24:;
    (v0 = (uint64_t)(a1 | (uint64_t)(uint16_t)26));
L_10ecb28:;
    A1_W32B((uint32_t)s0, 64, (uint32_t)v0);
    (a1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
L_10ecb30:;
    (v0 = (uint64_t)(a1 & (uint64_t)(uint16_t)8));
    { const bool c = (int64_t)v0 == 0; { uint32_t bits = A1_R32B((uint32_t)a0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true; if (c) goto L_10ecbe8; }
    at = 0x4F000000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f2, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f2, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    fcr31 = (a1f::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { A1_W8B((uint32_t)s0, 81, (uint8_t)(uint32_t)v1); goto L_10ecb78; }
    f0 = a1f::sub(f0, f1); a3xw0 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)32768 << 16))));
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (v1 = (uint64_t)(RC_U64X(v1) | RC_U64X(v0)));
    A1_W8B((uint32_t)s0, 81, (uint8_t)(uint32_t)v1);
    at = 0x4F000000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
L_10ecb78:;
    { uint32_t bits = A1_R32B((uint32_t)a0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f2, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f2, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    if ((fcr31 & 0x800000u) == 0u) { A1_W8B((uint32_t)s0, 82, (uint8_t)(uint32_t)v1); goto L_10ecba8; }
    f0 = a1f::sub(f0, f1); a3xw0 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)32768 << 16))));
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (v1 = (uint64_t)(RC_U64X(v1) | RC_U64X(v0)));
    A1_W8B((uint32_t)s0, 82, (uint8_t)(uint32_t)v1);
L_10ecba8:;
    at = 0x4F000000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f2, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f2, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    if ((fcr31 & 0x800000u) == 0u) { A1_W8B((uint32_t)s0, 83, (uint8_t)(uint32_t)v1); goto L_10ecd48; }
    f0 = a1f::sub(f0, f1); a3xw0 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)32768 << 16))));
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (v1 = (uint64_t)(RC_U64X(v1) | RC_U64X(v0)));
    A1_W8B((uint32_t)s0, 83, (uint8_t)(uint32_t)v1);
    goto L_10ecd48;
L_10ecbe8:;
    at = 0x4F000000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f2, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f2, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    fcr31 = (a1f::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { A1_W8B((uint32_t)s0, 78, (uint8_t)(uint32_t)v1); goto L_10ecc24; }
    f0 = a1f::sub(f0, f1); a3xw0 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)32768 << 16))));
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (v1 = (uint64_t)(RC_U64X(v1) | RC_U64X(v0)));
    A1_W8B((uint32_t)s0, 78, (uint8_t)(uint32_t)v1);
    at = 0x4F000000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
L_10ecc24:;
    { uint32_t bits = A1_R32B((uint32_t)a0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f2, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f2, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    if ((fcr31 & 0x800000u) == 0u) { A1_W8B((uint32_t)s0, 79, (uint8_t)(uint32_t)v1); goto L_10ecc54; }
    f0 = a1f::sub(f0, f1); a3xw0 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)32768 << 16))));
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (v1 = (uint64_t)(RC_U64X(v1) | RC_U64X(v0)));
    A1_W8B((uint32_t)s0, 79, (uint8_t)(uint32_t)v1);
L_10ecc54:;
    at = 0x4F000000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f2, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f2, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    if ((fcr31 & 0x800000u) == 0u) { A1_W8B((uint32_t)s0, 80, (uint8_t)(uint32_t)v1); goto L_10ecc8c; }
    f0 = a1f::sub(f0, f1); a3xw0 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)32768 << 16))));
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (v1 = (uint64_t)(RC_U64X(v1) | RC_U64X(v0)));
    A1_W8B((uint32_t)s0, 80, (uint8_t)(uint32_t)v1);
L_10ecc8c:;
    { uint32_t bits = A1_R32B((uint32_t)a0, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 88, bits); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 20); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 92, bits); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 24); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 96, bits); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 32); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 100, bits); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 36); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 104, bits); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 40); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 108, bits); }
    goto L_10ecd48;
L_10eccc0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 64))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a2, 48))));
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 48))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)128));
    A1_W32B((uint32_t)s0, 64, (uint32_t)v0);
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf5));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t0, 8))));
    goto L_10ecd4c;
L_10eccf8:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 64))));
    (v1 = (uint64_t)(RC_U64X(a0) & (uint64_t)(uint16_t)64));
    { const bool c = (int64_t)v1 != 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10ecd6c; }
    (v0 = (uint64_t)(RC_U64X(a0) | (uint64_t)(uint16_t)64));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 32))));
    A1_W32B((uint32_t)s0, 64, (uint32_t)v0);
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a2, 16))));
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    a2 = a2 + 0x30u; a3xw1 = true;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 0), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a1, 16))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (a1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    A4_W128(ADD32((uint32_t)s0, 16), a4::mk128(h3, v1));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a2, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h5, a1));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf5));
L_10ecd48:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t0, 8))));
L_10ecd4c:;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0)))); A3_CHARGE(); v0 = IsFullFixFormat(ram, rt, a0); }
    { const bool c = (int64_t)v0 != 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_10ecd68; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 64))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)2048));
    A1_W32B((uint32_t)s0, 64, (uint32_t)v0);
L_10ecd68:;
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
L_10ecd6c:;
L_10ecd70:;
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); if (a3xw1) xo[1] = a1_sx64(a2); xo[2] = a1_sx64(a3); xo[3] = t0; } io_vf5 = vf5; io_vf6 = vf6; io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// GetLayoutParentObj (0x10f3420): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t GetLayoutParentObj(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    v0 = A1_R32B(a0, 292);
    { const bool c = v0 == 0; a0 = a0 + 0xC0u; if (c) goto L_10f3440; }
    { return GetGeometryPointerObject(ram, rt, a0); }
L_10f3440:;
    v0 = 0u;
    { return v0; }
    __builtin_unreachable();
}

// LoopExecAfterLightColMan (0x10f63c8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::LoopExecAfterLightColMan (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t LoopExecAfterLightColMan(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::LoopExecAfterLightColMan(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::LoopExecAfterLightColMan(a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// manager_sub_010F7900 (0x10f7900): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f0 xo[1]=a2 xo[2]=a3; VU0 in h2, out vf5 vf6 vf7 h2 h3, jump tables 1, relocated calls 2)
inline uint64_t manager_sub_010F7900(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t a3 = 0;
    uint64_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    sp = sp - 0x40u;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 4294967274))));
    (v0 = (uint64_t)(((uint64_t)RC_U64X(v1) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10f7d68; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 17728))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10F7948u: goto L_10f7948; case 0x10F7AD8u: goto L_10f7ad8; case 0x10F7BF0u: goto L_10f7bf0; case 0x10F7C60u: goto L_10f7c60; default: A5_BADJUMP(0x10F7940u, a5_jt); } }
L_10f7948:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 25))));
    s1 = a2 + 0x10u;
    { const bool c = (int64_t)a1 == (int64_t)v0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4)))); if (c) goto L_10f7970; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 26))));
    if ((int64_t)a1 == (int64_t)v0) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 288)))); goto L_10f7990; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s1, 20))));
    goto L_10f7a18;
L_10f7970:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 272))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 288))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)4));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 1))));
    A1_W32B((uint32_t)s0, 272, (uint32_t)v0);
    A1_W32B((uint32_t)s0, 292, (uint32_t)v1);
    goto L_10f7a14;
L_10f7990:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    if ((int64_t)v1 == (int64_t)v0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 272)))); goto L_10f79d8; }
    (v0 = (uint64_t)(((int64_t)(int64_t)v1 < (int64_t)(int32_t)2) ? 1 : 0));
    if ((int64_t)v0 == 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2)))); goto L_10f79b8; }
    if ((int64_t)v1 == 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 272)))); goto L_10f79c8; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4))));
    goto L_10f79fc;
L_10f79b8:;
    { const bool c = (int64_t)v1 == (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4)))); if (c) goto L_10f79e8; }
    goto L_10f79fc;
L_10f79c8:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)8));
    goto L_10f79f4;
L_10f79d8:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (v0 = (uint64_t)(v0 | (uint64_t)(uint16_t)16));
    goto L_10f79f4;
L_10f79e8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 272))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)32));
L_10f79f4:;
    A1_W32B((uint32_t)s0, 272, (uint32_t)v0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4))));
L_10f79fc:;
    { const bool c = (int64_t)a0 == (int64_t)v0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 1)))); if (c) goto L_10f7a14; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 292))));
    A1_W32B((uint32_t)s0, 288, (uint32_t)v1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 1))));
    A1_W32B((uint32_t)s0, 292, (uint32_t)v0);
L_10f7a14:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s1, 20))));
L_10f7a18:;
    do { const a4::q128 _v = (A4_R128(ADD32(s1, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 6))));
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, (uint32_t)v0))));
    A4_W128(ADD32((uint32_t)s0, 0), a4::mk128(h3, v1));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 16))));
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 36, bits); }
    f1 = a1_flt(A1_R32B(s1, 16));
    f0 = a1_flt(A1_R32B(s1, 24)); a3xw0 = true;
    f0 = a1f::mul(f0, f1); a3xw0 = true;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 16, bits); }
    f0 = a1_flt(A1_R32B(s1, 16)); a3xw0 = true;
    f1 = a1_flt(A1_R32B(s1, 28));
    f1 = a1f::mul(f1, f0);
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 20, bits); }
    f1 = a1_flt(A1_R32B(s1, 16));
    f0 = a1_flt(A1_R32B(s1, 32)); a3xw0 = true;
    f0 = a1f::mul(f0, f1); a3xw0 = true;
    { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 24, bits); } A3_CHARGE(); { const a1::RetVF a2_r = iosCalcFColorToBrightness(ram, rt, (uint32_t)a0, vf5, vf6); v0 = a2_r.v0; f0 = a2_r.f0; } a3xw0 = true; }
    { uint32_t bits = A1_R32B((uint32_t)s0, 36); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
    f1 = a1f::mul(f0, f1);
    fcr31 = (a1f::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 32, bits); } if (c) goto L_10f7a88; }
    f1 = (-(float)(f1));
L_10f7a88:;
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 40, bits); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int8_t)A1_R8B(s1, 36))));
    if ((int64_t)v0 == 0) { (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B(s1, 20))); goto L_10f7aa8; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 44))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)4096));
    A1_W32B((uint32_t)s0, 44, (uint32_t)v0);
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B(s1, 20)));
L_10f7aa8:;
    A1_W8B((uint32_t)s0, 48, (uint8_t)(uint32_t)v0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 8))));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 0)))); A3_CHARGE(); v0 = IsFullFixFormat(ram, rt, a0); }
    { const bool c = (int64_t)v0 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 44)))); if (c) goto L_10f7ac8; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)2 << 16))));
    goto L_10f7acc;
L_10f7ac8:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)1 << 16))));
L_10f7acc:;
    (v0 = (uint64_t)(RC_U64X(v0) | RC_U64X(v1)));
    A1_W32B((uint32_t)s0, 44, (uint32_t)v0);
    goto L_10f7d64;
L_10f7ad8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 25))));
    a2 = a2 + 0x10u; a3xw1 = true;
    { const bool c = (int64_t)a1 == (int64_t)v0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4)))); if (c) goto L_10f7b00; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 26))));
    if ((int64_t)a1 == (int64_t)v0) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 288)))); goto L_10f7b20; }
    do { const a4::q128 _v = (A4_R128(ADD32(a2, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    goto L_10f7ba8;
L_10f7b00:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 272))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 288))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)4));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 1))));
    A1_W32B((uint32_t)s0, 272, (uint32_t)v0);
    A1_W32B((uint32_t)s0, 292, (uint32_t)v1);
    goto L_10f7ba4;
L_10f7b20:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    if ((int64_t)v1 == (int64_t)v0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 272)))); goto L_10f7b68; }
    (v0 = (uint64_t)(((int64_t)(int64_t)v1 < (int64_t)(int32_t)2) ? 1 : 0));
    if ((int64_t)v0 == 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2)))); goto L_10f7b48; }
    if ((int64_t)v1 == 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 272)))); goto L_10f7b58; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4))));
    goto L_10f7b8c;
L_10f7b48:;
    { const bool c = (int64_t)v1 == (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4)))); if (c) goto L_10f7b78; }
    goto L_10f7b8c;
L_10f7b58:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)8));
    goto L_10f7b84;
L_10f7b68:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (v0 = (uint64_t)(v0 | (uint64_t)(uint16_t)16));
    goto L_10f7b84;
L_10f7b78:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 272))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)32));
L_10f7b84:;
    A1_W32B((uint32_t)s0, 272, (uint32_t)v0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4))));
L_10f7b8c:;
    { const bool c = (int64_t)a0 == (int64_t)v0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 1)))); if (c) goto L_10f7ba4; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 292))));
    A1_W32B((uint32_t)s0, 288, (uint32_t)v1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 1))));
    A1_W32B((uint32_t)s0, 292, (uint32_t)v0);
L_10f7ba4:;
    do { const a4::q128 _v = (A4_R128(ADD32(a2, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
L_10f7ba8:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 256))));
    A4_W128(ADD32((uint32_t)s0, 256), a4::mk128(h2, v0));
    f0 = a1_flt(A1_R32B(a2, 36)); a3xw0 = true;
    { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 300, bits); } A3_CHARGE(); { const a1::RetVF a2_r = iosCalcFColorToBrightness(ram, rt, (uint32_t)a0, vf5, vf6); v0 = a2_r.v0; f0 = a2_r.f0; } a3xw0 = true; }
    { uint32_t bits = A1_R32B((uint32_t)s0, 300); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f2 = ((float)(f0));
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 320, bits); } if (c) goto L_10f7be0; }
    f0 = (-(float)(f1)); a3xw0 = true;
    f0 = a1f::mul(f0, f2); a3xw0 = true;
    goto L_10f7be4;
L_10f7be0:;
    f0 = a1f::mul(f1, f2); a3xw0 = true;
L_10f7be4:;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 304, bits); }
    goto L_10f7d40;
L_10f7bf0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 22))));
    if ((int64_t)a1 == (int64_t)v0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 272)))); goto L_10f7c10; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 23))));
    if ((int64_t)a1 == (int64_t)v0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 272)))); goto L_10f7c28; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 8))));
    goto L_10f7d44;
L_10f7c10:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a2, 48))));
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 224))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)1025));
    goto L_10f7c3c;
L_10f7c28:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a2, 48))));
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 224))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)1026));
L_10f7c3c:;
    A1_W32B((uint32_t)s0, 272, (uint32_t)v0);
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf5));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 8))));
    goto L_10f7d44;
L_10f7c60:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 272))));
    a3 = a2 + 0x10u; a3xw2 = true;
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a2, 48))));
    (v1 = (uint64_t)(RC_U64X(v1) | (uint64_t)(uint16_t)512));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 240))));
    A1_W32B((uint32_t)s0, 272, (uint32_t)v1);
    do { const a4::q128 _v = (A4_R128(ADD32(a3, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 192), a4::mk128(h2, v0));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    do { const a4::q128 _v = (A4_R128(ADD32(a3, 16))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 208), a4::mk128(h3, v1));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)a1, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s0, 244); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f1 = ((float)(f0)); goto L_10f7cb8; }
L_10f7cb8:;
    { uint32_t bits = A1_R32B((uint32_t)s0, 248); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f1 = ((float)(f0)); goto L_10f7cc8; }
L_10f7cc8:;
    A1_W32B(sp, 8, a1_bits(f1));
    A1_W32(sp, a1_bits(f1));
    A1_W32B(sp, 4, a1_bits(f1));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 224))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    f0 = a1f::sqrt(fcr31, f0); a3xw0 = true;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 308, bits); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 280, bits); }
    f0 = a1_flt(A1_R32B(a3, 48)); a3xw0 = true;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 316, bits); }
L_10f7d40:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 8))));
L_10f7d44:;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0)))); A3_CHARGE(); v0 = IsFullFixFormat(ram, rt, a0); }
    { const bool c = (int64_t)v0 != 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_10f7d68; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 272))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)2 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | RC_U64X(v1)));
    A1_W32B((uint32_t)s0, 272, (uint32_t)v0);
L_10f7d64:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_10f7d68:;
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { sp = sp + 0x40u; if (xo) { if (a3xw0) xo[0] = a1_bits(f0); if (a3xw1) xo[1] = a1_sx64(a2); if (a3xw2) xo[2] = a1_sx64(a3); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// UpdateGlobalLightAmbient (0x10f8e40): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out vf5 vf6 h2, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline a1::RetVF UpdateGlobalLightAmbient(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint64_t v0 = 0;
    uint64_t s0 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    uint64_t h2 = io_h2;
    a1 = a1 + 0x10u;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 256))));
    do { const a4::q128 _v = (A4_R128(ADD32(a1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 256), a4::mk128(h2, v0));
    f0 = a1_flt(A1_R32B(a1, 36));
    { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 300, bits); } A3_CHARGE(); { const a1::RetVF a2_r = iosCalcFColorToBrightness(ram, rt, (uint32_t)a0, vf5, vf6); v0 = a2_r.v0; f0 = a2_r.f0; } }
    { uint32_t bits = A1_R32B((uint32_t)s0, 300); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f2 = ((float)(f0));
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 320, bits); } if (c) goto L_10f8e90; }
    f0 = (-(float)(f1));
    f0 = a1f::mul(f0, f2);
    goto L_10f8e94;
L_10f8e90:;
    f0 = a1f::mul(f1, f2);
L_10f8e94:;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 304, bits); }
    { io_vf5 = vf5; io_vf6 = vf6; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// CalcColorParamDistantLight (0x10f90c8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out vf5 vf6, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline a1::RetVF CalcColorParamDistantLight(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t v0 = 0;
    uint64_t s0 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 16)))); A3_CHARGE(); { const a1::RetVF a2_r = iosCalcFColorToBrightness(ram, rt, (uint32_t)a0, vf5, vf6); v0 = (uint32_t)a2_r.v0; f0 = a2_r.f0; } }
    { uint32_t bits = A1_R32B((uint32_t)s0, 36); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
    f1 = a1f::mul(f0, f1);
    fcr31 = (a1f::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 32, bits); } if (c) goto L_10f90fc; }
    f1 = (-(float)(f1));
L_10f90fc:;
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 40, bits); }
    { io_vf5 = vf5; io_vf6 = vf6; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// CalcColorParamAmbientLight (0x10f9110): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out vf5 vf6, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline a1::RetVF CalcColorParamAmbientLight(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t v0 = 0;
    uint64_t s0 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 256)))); A3_CHARGE(); { const a1::RetVF a2_r = iosCalcFColorToBrightness(ram, rt, (uint32_t)a0, vf5, vf6); v0 = (uint32_t)a2_r.v0; f0 = a2_r.f0; } }
    { uint32_t bits = A1_R32B((uint32_t)s0, 300); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f2 = ((float)(f0));
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 320, bits); } if (c) goto L_10f9150; }
    f0 = (-(float)(f1));
    f0 = a1f::mul(f0, f2);
    goto L_10f9154;
L_10f9150:;
    f0 = a1f::mul(f1, f2);
L_10f9154:;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 304, bits); }
    { io_vf5 = vf5; io_vf6 = vf6; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// InitObjectManagerResourceInfo (0x11008c0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 7, frame 16 bytes, 0 slot accesses) // z3: the body is z2::InitObjectManagerResourceInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void InitObjectManagerResourceInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::InitObjectManagerResourceInfo(rt, a0);
    z2::InitObjectManagerResourceInfo(a0);
}

// initScriptSystem (0x1102788): typed by tools/typed_lift2.py (round A5; loop frame calls; VU0 in -, out -, relocated calls 1, frame 32 bytes, 0 slot accesses) // z3: the body is z2::initScriptSystem (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t initScriptSystem(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initScriptSystem(rt);
    return z2::initScriptSystem();
}

// GetScriptObjWorkSize (0x1102a40): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetScriptObjWorkSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t GetScriptObjWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetScriptObjWorkSize(rt, a0);
    return z2::GetScriptObjWorkSize(a0);
}

// manager_sub_0110EB10 (0x110eb10): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, jump tables 2, relocated calls 4, frame 32 bytes, 0 slot accesses)
inline a1::RetVF manager_sub_0110EB10(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t fcr31 = 0;
    v1 = 1u;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 8))));
    (a0 = (uint64_t)(a1_sx64(v0) & (uint64_t)(uint16_t)15));
    { const bool c = (int64_t)a0 != (int64_t)(int32_t)v1; (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_110eb70; }
    (v0 = (uint32_t)(((uint64_t)s1 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0));
    if (v0 == 0) { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); goto L_110ebf0; }
    (v0 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)s1, 2))));
    v1 = 0x1190000u;
    v1 = v1 + v0;
    v1 = A1_R32B(v1, 21152);
    { const uint32_t a5_jt = v1; switch (a5_jt) { case 0x110EB60u: goto L_110eb60; case 0x110EBA0u: goto L_110eba0; default: A5_BADJUMP(0x110EB54u, a5_jt); } }
L_110eb60:;
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 16, bits); }
    goto L_110ebec;
L_110eb70:;
    v0 = 4u;
    if ((int64_t)a0 != (int64_t)(int32_t)v0) { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); goto L_110ebf0; }
    (v0 = (uint32_t)(((uint64_t)s1 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0));
    if (v0 == 0) { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); goto L_110ebf0; }
    (v0 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)s1, 2))));
    v1 = 0x1190000u;
    v1 = v1 + v0;
    v1 = A1_R32B(v1, 21184);
    { const uint32_t a5_jt = v1; switch (a5_jt) { case 0x110EBA0u: goto L_110eba0; case 0x110EBA8u: goto L_110eba8; case 0x110EBB8u: goto L_110ebb8; case 0x110EBC8u: goto L_110ebc8; case 0x110EBD8u: goto L_110ebd8; default: A5_BADJUMP(0x110EB98u, a5_jt); } }
L_110eba0:;
    A1_W32B((uint32_t)s0, 16, 0u);
    goto L_110ebec;
L_110eba8:;
    { A3_CHARGE(); v0 = getDrawScreenHeight(ram, rt); }
    v0 = 0u - v0;
    goto L_110ebe0;
L_110ebb8:;
    { A3_CHARGE(); v0 = getDrawScreenWidth(ram, rt); }
    v0 = 0u - v0;
    goto L_110ebe0;
L_110ebc8:;
    { A3_CHARGE(); v0 = getDrawScreenWidth(ram, rt); }
    goto L_110ebe0;
L_110ebd8:;
    { A3_CHARGE(); v0 = getDrawScreenHeight(ram, rt); }
L_110ebe0:;
    { uint32_t bits = v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 16, bits); }
L_110ebec:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
L_110ebf0:;
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; v0 = 2u; if (c) goto L_110ec58; }
    { const bool c = (int64_t)s1 == (int64_t)(int32_t)v0; (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 28)))); if (c) goto L_110ec38; }
    (v0 = (uint32_t)(((int64_t)(int64_t)s1 < (int64_t)(int32_t)3) ? 1 : 0));
    if (v0 == 0) { v0 = 3u; goto L_110ec20; }
    v0 = 1u;
    goto L_110ec2c;
L_110ec20:;
    { const bool c = (int64_t)s1 == (int64_t)(int32_t)v0; (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 28)))); if (c) goto L_110ec38; }
    v0 = 4u;
L_110ec2c:;
    { const bool c = (int64_t)s1 == (int64_t)(int32_t)v0; (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 32)))); if (c) goto L_110ec38; }
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 12))));
L_110ec38:;
    f0 = a1_flt(A1_R32(v1));
    { uint32_t bits = A1_R32B((uint32_t)s0, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    at = 0x40A00000u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    f1 = a1f::sub(f1, f0);
    f1 = a1f::mul(f1, f2);
    goto L_110ecac;
L_110ec58:;
    { const bool c = (int64_t)s1 == (int64_t)(int32_t)v0; (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 28)))); if (c) goto L_110ec90; }
    (v0 = (uint32_t)(((int64_t)(int64_t)s1 < (int64_t)(int32_t)3) ? 1 : 0));
    if (v0 == 0) { v0 = 3u; goto L_110ec78; }
    v0 = 1u;
    goto L_110ec84;
L_110ec78:;
    { const bool c = (int64_t)s1 == (int64_t)(int32_t)v0; (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 28)))); if (c) goto L_110ec90; }
    v0 = 4u;
L_110ec84:;
    { const bool c = (int64_t)s1 == (int64_t)(int32_t)v0; (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 32)))); if (c) goto L_110ec90; }
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 12))));
L_110ec90:;
    f0 = a1_flt(A1_R32(v1));
    { uint32_t bits = A1_R32B((uint32_t)s0, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)a0, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f1 = a1f::sub(f1, f0);
    f1 = a1f::div(fcr31, f1, f2);
L_110ecac:;
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 20, bits); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 20); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 24, bits); }
    { return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// SpriteMenuGetProgressiveOffset (0x1112bd0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SpriteMenuGetProgressiveOffset (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SpriteMenuGetProgressiveOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetProgressiveOffset(rt, v0, a0);
    return z2::SpriteMenuGetProgressiveOffset(v0, a0);
}

// spriteMenuObjPadChangeHorse (0x1113b48): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=t1; VU0 in -, out -) // z3: the body is z2::spriteMenuObjPadChangeHorse (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t spriteMenuObjPadChangeHorse(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, uint32_t sp, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::spriteMenuObjPadChangeHorse(rt, a1, sp, xo);
    return z2::spriteMenuObjPadChangeHorse(a1, sp, xo);
}

// CopyCollisionPoint (0x1123f68): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out h2, frame 32 bytes, 0 slot accesses)
inline uint64_t CopyCollisionPoint(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t h2 = io_h2;
    (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = CopyGeometryPointer(ram, rt, (uint32_t)a0, (uint32_t)a1); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s0, 64))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s1, 64), a4::mk128(h2, v0));
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// DeleteCollisionFinder (0x112a2f0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=a2; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t DeleteCollisionFinder(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a2 = 0;
    (a2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    v0 = a1 << 3;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(a1, 1))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 12))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, a1))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a0, 2))));
    v0 = v0 + v1;
    A1_W32(v0, 0u);
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 16))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v0, (uint32_t)a0))));
    { if (xo) { xo[0] = a2; } return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
    __builtin_unreachable();
}

// is_loop_particle (0x113f700): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::is_loop_particle (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t is_loop_particle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_loop_particle(rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::is_loop_particle(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// stop_particle_emitter_geometry_pointer_reference (0x113f7d8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint64_t stop_particle_emitter_geometry_pointer_reference(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint64_t v1 = 0;
    { (a0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = get_particle_emitter_from_emitter_id(ram, rt, a0); }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    if ((int64_t)v1 == 0) goto L_113f7fc;
    A1_W32B((uint32_t)v1, 196, 0u);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_113f7fc:;
    { return v0; }
    __builtin_unreachable();
}

// stop_particle_emitter_callback (0x113f808): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint64_t stop_particle_emitter_callback(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint64_t v1 = 0;
    { (a0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = get_particle_emitter_from_emitter_id(ram, rt, a0); }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    if ((int64_t)v1 == 0) goto L_113f82c;
    A1_W32B((uint32_t)v1, 344, 0u);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_113f82c:;
    { return v0; }
    __builtin_unreachable();
}

// set_npe_blend_ratio_particle_emitter (0x113f878): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20; VU0 in -, out -, frame 16 bytes, 2 slot accesses) // z3: the body is z2::set_npe_blend_ratio_particle_emitter (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t set_npe_blend_ratio_particle_emitter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::set_npe_blend_ratio_particle_emitter(rt, v0, a1, f12, f13, f14, f15, f16, f17, f18, f19, f20, xo);
    return z2::set_npe_blend_ratio_particle_emitter(v0, a1, f12, f13, f14, f15, f16, f17, f18, f19, f20, xo);
}

// end_particle_emitter (0x113f8b0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint64_t end_particle_emitter(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint64_t v1 = 0;
    uint64_t a0 = 0;
    uint64_t s0 = 0;
    (a0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { (s0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL)); A3_CHARGE(); v0 = get_particle_emitter_from_emitter_id(ram, rt, a0); }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const bool c = (int64_t)v1 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_113f8e4; }
    { const bool c = (int64_t)s0 != (int64_t)a0; A1_W32B((uint32_t)v1, 276, (uint32_t)a0); if (c) goto L_113f8e0; }
    A1_W32B((uint32_t)v1, 196, 0u);
L_113f8e0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_113f8e4:;
    { return v0; }
    __builtin_unreachable();
}

// get_particle_camera_follow_attr_from_effect_id (0x113fa40): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t get_particle_camera_follow_attr_from_effect_id(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if ((int64_t)a0 == 0) goto L_113fa60;
    { A3_CHARGE(); v0 = get_main_particle_effect_lod_from_sheet(ram, rt, (uint32_t)a0); }
    v0 = A1_R32B(v0, 188);
    goto L_113fa64;
L_113fa60:;
    v0 = 0xFFFFFFFFu;
L_113fa64:;
    { return v0; }
    __builtin_unreachable();
}

// constructor_particle_effect_lod_except_npe (0x11401f8): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=v0; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline void constructor_particle_effect_lod_except_npe(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 224))));
    A1_W32B((uint32_t)v0, 208, 0u);
    A1_W32B((uint32_t)v0, 212, 0u);
    A1_W32B((uint32_t)v0, 216, 0u);
    A1_W32B((uint32_t)v0, 220, 0u);
    { if (xo) { xo[0] = v0; } iosUnitMatrix(ram, rt, (uint32_t)a0, vf0, vf14, vf15, vf16, vf17); io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; return; }
    __builtin_unreachable();
}

// manager_sub_01140898 (0x1140898): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, relocated calls 2, frame 16 bytes, 0 slot accesses)
inline void manager_sub_01140898(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17)
{
    uint32_t s0 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    s0 = 0x1210000u;
    s0 = s0 + 0x6E40u;
    { (a0 = (uint64_t)((uint64_t)a1_sx64(s0) + (uint64_t)0ULL)); A3_CHARGE(); iosUnitMatrix(ram, rt, (uint32_t)a0, vf0, vf14, vf15, vf16, vf17); }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s0, 64)))); A3_CHARGE(); iosUnitMatrix(ram, rt, (uint32_t)a0, vf0, vf14, vf15, vf16, vf17); }
    A1_W32B(s0, 128, 0u);
    A1_W32B(s0, 144, 0u);
    A1_W32B(s0, 132, 0u);
    A1_W32B(s0, 136, 0u);
    A1_W32B(s0, 140, 0u);
    { io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; return; }
    __builtin_unreachable();
}

// manager_sub_01141B70 (0x1141b70): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in vf0 vf6 vf7 h2, out vf4 vf5 vf6 vf7, relocated calls 4, frame 64 bytes, 2 slot accesses)
inline a1::RetVF manager_sub_01141B70(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t io_h2)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint64_t v0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    uint64_t h2 = io_h2;
    uint8_t a2fr[64];
    (v0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); a2::frSt<uint32_t>(a2fr, 48, bits); }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 16))));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s2) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)RC_U64X(s2) + (uint64_t)0ULL));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 32))));
    { uint32_t bits = A1_R32B((uint32_t)s3, 76); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)a2, 308); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)v0, 336); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f1 = a1f::mul(f1, f0);
    { uint32_t bits = A1_R32B((uint32_t)v0, 340); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s3, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    f2 = a1f::sub(f2, f1);
    fcr31 = (a1f::le(f2, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f20 = a1f::add(f0, f1); if (c) goto L_1141c3c; }
    { const uint32_t _dynInsn = A1_R32(0x1141BD4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 4, bits); }
    { const uint32_t _dynInsn = A1_R32(0x1141BDCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, _dynSimm)))); }
    { (a2 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL)); A3_CHARGE(); iosGetReflectVector(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, vf0, vf4, vf5, vf6, vf7); }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); iosGetReflectVector(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, vf0, vf4, vf5, vf6, vf7); }
    { uint32_t bits = A1_R32B((uint32_t)s4, 304); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)s4, 308); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)s4, 312); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s3, 84); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s3, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    f0 = a1f::mul(f0, f2);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 84, bits); }
L_1141c3c:;
    fcr31 = (a1f::le(f3, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1141cc0;
    { const uint32_t _dynInsn = A1_R32(0x1141C48u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 16))));
    { const uint32_t _dynInsn = A1_R32(0x1141C50u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, _dynSimm)))); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 4, bits); }
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 32))));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL));
    { (a2 = (uint64_t)((uint64_t)RC_U64X(s2) + (uint64_t)0ULL)); A3_CHARGE(); iosGetReflectVector(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, vf0, vf4, vf5, vf6, vf7); }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); iosGetReflectVector(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, vf0, vf4, vf5, vf6, vf7); }
    { uint32_t bits = A1_R32B((uint32_t)s4, 316); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)s4, 320); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)s4, 324); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s3, 84); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::mul(f0, f2);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 84, bits); }
L_1141cc0:;
    { uint32_t bits = a2::frLd<uint32_t>(a2fr, 48); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// mouseGetStatus (0x114aa50): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=a2 xo[3]=a3 xo[4]=t0; VU0 in -, out -, relocated calls 8) // z3: the body is z2::mouseGetStatus (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF mouseGetStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, float f20, float f21, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::mouseGetStatus(rt, a0, sp, f20, f21, xo);
    const z2::RetVF r = z2::mouseGetStatus(a0, sp, f20, f21, xo);
    return a1::RetVF{r.v0, r.f0};
}

// windowInit (0x11562b8): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a0; VU0 in -, out -, relocated calls 1, frame 32 bytes, 0 slot accesses) // z3: the body is z2::windowInit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t windowInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::windowInit(rt, xo);
    return z2::windowInit(xo);
}

// manager_sub_01158BC8 (0x1158bc8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::manager_sub_01158BC8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t manager_sub_01158BC8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01158BC8(rt, a0);
    return z2::manager_sub_01158BC8(a0);
}

// sheetFsSkipRead (0x115bbe8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::sheetFsSkipRead (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t sheetFsSkipRead(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sheetFsSkipRead(rt, a1);
    return z2::sheetFsSkipRead(a1);
}

// sheetFsSectorAlignSkip (0x115bc00): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::sheetFsSectorAlignSkip (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t sheetFsSectorAlignSkip(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::sheetFsSectorAlignSkip(rt);
    return z2::sheetFsSectorAlignSkip();
}

// manager_sub_011601C8 (0x11601c8): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23; VU0 in vf0 vf14 vf15 vf16 vf17 vacc, out vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc, relocated calls 7)
inline a1::RetVF manager_sub_011601C8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0, uint32_t sp, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    float f6 = 0.0f;
    float f7 = 0.0f;
    float f8 = 0.0f;
    float f9 = 0.0f;
    float f10 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vf24 = io_vf24;
    a4::vec4 vf25 = io_vf25;
    a4::vec4 vf26 = io_vf26;
    a4::vec4 vf27 = io_vf27;
    a4::vec4 vacc = io_vacc;
    sp = sp - 0xB0u;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 192))));
    A1_W32B(sp, 152, a1_bits(f22));
    A1_W32B(sp, 144, a1_bits(f21));
    A1_W32B(sp, 136, a1_bits(f20));
    { A1_W32B(sp, 160, a1_bits(f23)); A3_CHARGE(); v0 = getDrawScreenWidth(ram, rt); }
    v0 = (uint32_t)((int32_t)v0 >> 1);
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = at; std::memcpy(&f22, &bits, sizeof(bits)); }
    { uint32_t bits = v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    { A1_W32B(sp, 16, a1_bits(f0)); A3_CHARGE(); v0 = getDrawScreenHeight(ram, rt); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 40); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    v0 = (uint32_t)((int32_t)v0 >> 1);
    { uint32_t bits = A1_R32B((uint32_t)s0, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    { uint32_t bits = v0; std::memcpy(&f4, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f4, sizeof(tmp)); f4 = ((float)(int32_t)(tmp)); }
    f20 = (-(float)(f3));
    { uint32_t bits = A1_R32B((uint32_t)s0, 48); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s0, 36); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    v0 = 0x1190000u;
    f21 = a1f::mul(f1, f2);
    A1_W32B(sp, 24, 0u);
    f3 = a1f::sub(f3, f0);
    { float f = f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(sp, 20, bits); }
    f20 = a1f::mul(f20, f2);
    A1_W32B(sp, 28, 0u);
    f0 = a1f::mul(f0, f1);
    v0 = v0 + 0x6A80u;
    f1 = a1f::sub(f1, f2);
    (a3 = (uint64_t)(A1_R64B(v0, 8)));
    f21 = ((float)(f21) * (float)(f3));
    (v1 = (uint64_t)(A1_R64B(v0, 0)));
    (a1 = (uint64_t)(A1_R64B(sp, 16)));
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    f20 = a1f::addFinite(f20, f0);
    (a2 = (uint64_t)(A1_R64B(sp, 24)));
    A1_W64B(sp, 0, a1);
    f21 = a1f::div(fcr31, f21, f1);
    A1_W64B(sp, 8, a2);
    A1_W64B(sp, 16, v1);
    f20 = a1f::div(fcr31, f20, f1);
    { A1_W64B(sp, 24, a3); A3_CHARGE(); iosUnitMatrix(ram, rt, (uint32_t)a0, vf0, vf14, vf15, vf16, vf17); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    s1 = sp + 0x20u;
    (a0 = (uint64_t)((uint64_t)a1_sx64(s1) + (uint64_t)0ULL));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 0, bits); }
    A1_W32B((uint32_t)s0, 232, 0u);
    { uint32_t bits = A1_R32B((uint32_t)s0, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    A1_W32B((uint32_t)s0, 252, 0u);
    f0 = (-(float)(f0));
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 248, bits); }
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 236, bits); }
    { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 212, bits); } A3_CHARGE(); iosUnitMatrix(ram, rt, (uint32_t)a0, vf0, vf14, vf15, vf16, vf17); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 20); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s0, 24); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s0, 28); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s0, 32); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    A1_W32B(sp, 32, a1_bits(f0));
    A1_W32B(sp, 52, a1_bits(f1));
    A1_W32B(sp, 80, a1_bits(f2));
    { float f = f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(sp, 84, bits); }
    A1_W32B(sp, 72, a1_bits(f21));
    A1_W32B(sp, 88, a1_bits(f20));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(s1, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(s1, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(s1, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(s1, 48)));
    vf24 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    vf25 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 16)));
    vf26 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 32)));
    vf27 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf24)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf24 = a4v::blendv_ps(vf24, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf25)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf25 = a4v::blendv_ps(vf25, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf26)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf26 = a4v::blendv_ps(vf26, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf27)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf27 = a4v::blendv_ps(vf27, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf24));
    A4_W128(ADD32((uint32_t)s2, 16), a4v::castps_si128(vf25));
    A4_W128(ADD32((uint32_t)s2, 32), a4v::castps_si128(vf26));
    A4_W128(ADD32((uint32_t)s2, 48), a4v::castps_si128(vf27));
    f1 = a1_flt(A1_R32(sp));
    (s1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 64))));
    { uint32_t bits = A1_R32B((uint32_t)s0, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (a0 = (uint64_t)((uint64_t)a1_sx64(s1) + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)s0, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 128))));
    f1 = a1f::mul(f0, f1);
    f2 = a1_flt(A1_R32B(sp, 4));
    at = 0xC0000000u;
    { uint32_t bits = at; std::memcpy(&f20, &bits, sizeof(bits)); }
    f0 = a1f::mul(f0, f2);
    f21 = a1f::div(fcr31, f1, f3);
    f23 = a1f::div(fcr31, f0, f3);
    { (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 256)))); A3_CHARGE(); iosUnitMatrix(ram, rt, (uint32_t)a0, vf0, vf14, vf15, vf16, vf17); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    f0 = a1f::div(fcr31, f0, f21);
    A1_W32(s1, a1_bits(f0));
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 108, bits); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s0, 48); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f4 = a1f::div(fcr31, f1, f23);
    A1_W32B((uint32_t)s0, 124, 0u);
    f2 = a1f::mul(f0, f1);
    f3 = a1f::sub(f0, f1);
    f0 = a1f::add(f0, f1);
    f2 = a1f::mul(f2, f20);
    f0 = a1f::div(fcr31, f0, f3);
    { float f = f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 84, bits); }
    f2 = a1f::div(fcr31, f2, f3);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 104, bits); }
    { { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 120, bits); } A3_CHARGE(); iosUnitMatrix(ram, rt, (uint32_t)a0, vf0, vf14, vf15, vf16, vf17); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s0, 20); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)s0, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f0 = a1f::mul(f0, f1);
    { uint32_t bits = A1_R32B(sp, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f7 = f; }
    f9 = a1_flt(A1_R32B(sp, 20));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16128 << 16))));
    { uint32_t bits = at; std::memcpy(&f10, &bits, sizeof(bits)); }
    f0 = a1f::mul(f0, f21);
    f0 = a1f::div(fcr31, f0, f2);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s2, 0, bits); }
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 188, bits); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f8 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s0, 24); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f0 = (-(float)(f8));
    { uint32_t bits = A1_R32B((uint32_t)s0, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s0, 40); float f; std::memcpy(&f, &bits, sizeof(f)); f6 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s0, 36); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f7 = a1f::mul(f3, f7);
    f9 = a1f::mul(f3, f9);
    { uint32_t bits = A1_R32B((uint32_t)s0, 28); float f; std::memcpy(&f, &bits, sizeof(f)); f4 = f; }
    f0 = a1f::mul(f0, f1);
    { uint32_t bits = A1_R32B((uint32_t)s0, 32); float f; std::memcpy(&f, &bits, sizeof(f)); f5 = f; }
    f1 = a1f::add(f6, f2);
    { float f = f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 176, bits); }
    f2 = a1f::sub(f2, f6);
    { float f = f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 180, bits); }
    f21 = a1f::div(fcr31, f7, f8);
    f0 = a1f::mul(f0, f23);
    f1 = ((float)(f1) * (float)(f10));
    f2 = ((float)(f2) * (float)(f10));
    f0 = a1f::div(fcr31, f0, f3);
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 184, bits); }
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 168, bits); }
    f23 = a1f::div(fcr31, f9, f8);
    { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 148, bits); } A3_CHARGE(); iosUnitMatrix(ram, rt, (uint32_t)a0, vf0, vf14, vf15, vf16, vf17); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::div(fcr31, f0, f21);
    f21 = a1_flt(A1_R32B(sp, 144));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 0, bits); }
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 300, bits); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s0, 48); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f4 = a1f::div(fcr31, f1, f23);
    f23 = a1_flt(A1_R32B(sp, 160));
    f2 = a1f::mul(f0, f1);
    A1_W32B((uint32_t)s0, 316, 0u);
    f3 = a1f::sub(f0, f1);
    f0 = a1f::add(f0, f1);
    f22 = a1_flt(A1_R32B(sp, 152));
    f2 = a1f::mul(f2, f20);
    f20 = a1_flt(A1_R32B(sp, 136));
    f0 = a1f::div(fcr31, f0, f3);
    { float f = f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 276, bits); }
    f2 = a1f::div(fcr31, f2, f3);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 296, bits); }
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 312, bits); }
    { sp = sp + 0xB0u; if (xo) { xo[0] = a1_bits(f20); xo[1] = a1_bits(f21); xo[2] = a1_bits(f22); xo[3] = a1_bits(f23); } io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf24 = vf24; io_vf25 = vf25; io_vf26 = vf26; io_vf27 = vf27; io_vacc = vacc; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// constructor_camera_context (0x1160d70): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::constructor_camera_context (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF constructor_camera_context(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::constructor_camera_context(rt, v0, a0);
    const z2::RetVF r = z2::constructor_camera_context(v0, a0);
    return a1::RetVF{r.v0, r.f0};
}

// set_screen_size (0x1164368): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20; VU0 in -, out -, relocated calls 3, frame 48 bytes, 2 slot accesses) // z3: the body is z2::set_screen_size (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF set_screen_size(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t a1, uint32_t a2, float f20, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::set_screen_size(rt, v0, a0, a1, a2, f20, xo);
    const z2::RetVF r = z2::set_screen_size(v0, a0, a1, a2, f20, xo);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01164AC0 (0x1164ac0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, relocated calls 1, frame 48 bytes, 8 slot accesses)
inline a1::RetVF manager_sub_01164AC0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint64_t s0 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    uint8_t a2fr[48];
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    a2::frSt<uint32_t>(a2fr, 16, a1_bits(f20));
    v0 = 0x1190000u;
    f20 = a1f::mul(f13, f0);
    a2::frSt<uint32_t>(a2fr, 40, a1_bits(f23));
    f23 = ((float)(f14));
    f1 = a1_flt(A1_R32(v0 - 0x19Cu));
    at = 0x3F680000u;
    at = at | 0xBA1Fu;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    f12 = a1f::mul(f12, f0);
    v0 = 0x1190000u;
    a2::frSt<uint32_t>(a2fr, 32, a1_bits(f22));
    f20 = a1f::div(fcr31, f23, f20);
    f0 = a1_flt(A1_R32(v0 - 0x198u));
    f22 = ((float)(f15));
    a2::frSt<uint32_t>(a2fr, 24, a1_bits(f21));
    f21 = ((float)(f16));
    f23 = a1f::div(fcr31, f23, f12);
    f20 = a1f::mul(f20, f1);
    f20 = a1f::div(fcr31, f20, f2);
    f20 = a1f::div(fcr31, f20, f0);
    { (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); iosUnitMatrix(ram, rt, (uint32_t)a0, vf0, vf14, vf15, vf16, vf17); }
    f0 = a1f::mul(f21, f22);
    at = 0xC0000000u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    f3 = a1f::sub(f21, f22);
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    f21 = a1f::add(f21, f22);
    f22 = a1_flt(a2::frLd<uint32_t>(a2fr, 32));
    { float f = f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 0, bits); }
    f0 = ((float)(f0) * (float)(f2));
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 44, bits); }
    A1_W32B((uint32_t)s0, 60, 0u);
    f21 = a1f::div(fcr31, f21, f3);
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 20, bits); }
    f23 = a1_flt(a2::frLd<uint32_t>(a2fr, 40));
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 16));
    f0 = a1f::div(fcr31, f0, f3);
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 40, bits); }
    f21 = a1_flt(a2::frLd<uint32_t>(a2fr, 24));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 56, bits); }
    { if (xo) { xo[0] = a1_bits(f20); xo[1] = a1_bits(f21); xo[2] = a1_bits(f22); xo[3] = a1_bits(f23); } io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// manager_sub_01164BC0 (0x1164bc0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20 xo[1]=f21; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, relocated calls 1, frame 32 bytes, 4 slot accesses)
inline a1::RetVF manager_sub_01164BC0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint64_t s0 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    uint8_t a2fr[32];
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    a2::frSt<uint32_t>(a2fr, 16, a1_bits(f20));
    { uint32_t bits = a2; std::memcpy(&f20, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f20, sizeof(tmp)); f20 = ((float)(int32_t)(tmp)); }
    a2::frSt<uint32_t>(a2fr, 24, a1_bits(f21));
    { uint32_t bits = a1; std::memcpy(&f21, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f21, sizeof(tmp)); f21 = ((float)(int32_t)(tmp)); }
    v0 = 0x1190000u;
    f0 = a1_flt(A1_R32(v0 - 0x194u));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    f20 = a1f::mul(f20, f1);
    f21 = a1f::mul(f21, f1);
    f20 = a1f::mul(f20, f0);
    { f21 = a1f::mul(f21, f0); A3_CHARGE(); iosUnitMatrix(ram, rt, (uint32_t)a0, vf0, vf14, vf15, vf16, vf17); }
    at = 0x45000000u;
    { uint32_t bits = at; std::memcpy(&f3, &bits, sizeof(bits)); }
    at = 0xCAFE0000u;
    at = at | 0xD161u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    f20 = (-(float)(f20));
    at = 0x4AFE0000u;
    at = at | 0xD35Fu;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 0, bits); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 60, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 20, bits); }
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 40, bits); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 56, bits); }
    { float f = f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 52, bits); }
    { float f = f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 48, bits); }
    f21 = a1_flt(a2::frLd<uint32_t>(a2fr, 24));
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 16));
    { if (xo) { xo[0] = a1_bits(f20); xo[1] = a1_bits(f21); } io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// manager_sub_01169B20 (0x1169b20): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::manager_sub_01169B20 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t manager_sub_01169B20(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01169B20(rt, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::manager_sub_01169B20(a0, a1, f12, f13, f14, f15, f16, f17, f18, f19);
}

// GAMEUTIL_get_sight_on_angle_vel_ratio_float (0x1342ba0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f13 xo[1]=f14; VU0 in -, out -, relocated calls 4, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_get_sight_on_angle_vel_ratio_float (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_sight_on_angle_vel_ratio_float(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_sight_on_angle_vel_ratio_float(rt, xo);
    const z2::RetVF r = z2::GAMEUTIL_get_sight_on_angle_vel_ratio_float(xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float (0x1342cd0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f14; VU0 in -, out -, relocated calls 4, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(rt, xo);
    const z2::RetVF r = z2::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01345FB0 (0x1345fb0): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in -, out -, relocated calls 1) // z3: the body is z2::gamecore_sub_01345FB0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_01345FB0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01345FB0(rt, sp, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::gamecore_sub_01345FB0(sp, f12, f13, f14, f15, f16, f17, f18, f19);
}

// is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl (0x1346b20): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f20 xo[4]=f21 xo[5]=a2; VU0 in vf0 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat, relocated calls 2)
inline a1::RetVF is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t sp, float f12, float f13, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f14 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    bool a3xw2 = false;
    sp = sp - 0x50u;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    A1_W32B(sp, 72, a1_bits(f21));
    f21 = ((float)(f12));
    A1_W32B(sp, 64, a1_bits(f20));
    f20 = ((float)(f13));
    (a0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    s1 = sp + 0x10u;
    s2 = sp + 0x14u;
    A1_W32(sp, a1_bits(f21));
    A1_W32B(sp, 4, a1_bits(f20));
    A1_W32B(sp, 8, 0u);
    { A1_W32B(sp, 12, 0u); A3_CHARGE(); { const a1::RetVF a2_r = GAMEUTIL_check_and_get_normalize_vector(ram, rt, (uint32_t)a0, a1, (uint32_t)a2, vf0, vf5, vf6, vf7, vacc, vq, vstat, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    v1 = 1u;
    if ((int64_t)v0 != (int64_t)(int32_t)v1) { A1_W32B(sp, 16, a1_bits(f21)); goto L_1346ce8; }
    f3 = a1_flt(A1_R32(sp));
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f3 = (-(float)(f3)); goto L_1346b90; }
L_1346b90:;
    f1 = a1_flt(A1_R32B(sp, 4));
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1346bb8;
    f0 = (-(float)(f1));
    fcr31 = (a1f::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_1346bc4;
    goto L_1346bd8;
L_1346bb8:;
    fcr31 = (a1f::lt(f3, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1346bd8;
L_1346bc4:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    f3 = ((float)(f1));
    fcr31 = (a1f::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f3 = (-(float)(f3)); goto L_1346bd8; }
L_1346bd8:;
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f4, &bits, sizeof(bits)); }
    { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
    f3 = a1f::div(fcr31, f4, f3);
    f1 = a1f::mul(f3, f20);
    f0 = a1f::mul(f3, f21);
    A1_W32(s1, a1_bits(f0));
    A1_W32(s2, a1_bits(f1));
    f1 = a1_flt(A1_R32(s1));
    fcr31 = (a1f::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1346c30;
    at = 0xBF800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_1346c3c;
    f1 = a1_flt(A1_R32(s2));
    goto L_1346c70;
L_1346c30:;
    fcr31 = (a1f::lt(f4, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { f1 = a1_flt(A1_R32(s2)); goto L_1346c70; }
L_1346c3c:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1346c60;
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    A1_W32(s1, a1_bits(f0));
    goto L_1346c6c;
L_1346c60:;
    at = 0xBF800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    A1_W32(s1, a1_bits(f0));
L_1346c6c:;
    f1 = a1_flt(A1_R32(s2));
L_1346c70:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1346ca0;
    at = 0xBF800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_1346cb4;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 204))));
    goto L_1346cf0;
L_1346ca0:;
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 204)))); goto L_1346cf0; }
L_1346cb4:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_1346cd8;
    at = 0xBF800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    A1_W32(s2, a1_bits(f0));
    goto L_1346cec;
L_1346cd8:;
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    A1_W32(s2, a1_bits(f0));
    goto L_1346cec;
L_1346ce8:;
    A1_W32B(sp, 20, a1_bits(f20));
L_1346cec:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 204))));
L_1346cf0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { uint32_t bits = A1_R32B((uint32_t)s0, 112); float f; std::memcpy(&f, &bits, sizeof(f)); f13 = f; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 48))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 52))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 56))));
    { const bool c = (int64_t)(int32_t)v1 != (int64_t)v0; f12 = a1_flt(A1_R32B(sp, 16)); if (c) goto L_1346d50; }
    if ((int64_t)a1 != 0) goto L_1346d50;
    if ((int64_t)a2 == (int64_t)(int32_t)v1) goto L_1346d24;
    if ((int64_t)a0 != (int64_t)(int32_t)v1) goto L_1346d50;
L_1346d24:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f12 = (-(float)(f12)); goto L_1346d34; }
L_1346d34:;
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f14, &bits, sizeof(bits)); } a3xw2 = true;
    { A3_CHARGE(); f0 = GAMEUTIL_get_dist_ratio(ram, rt, f12, f13, f14); }
    f1 = ((float)(f0));
    goto L_1346d54;
L_1346d50:;
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
L_1346d54:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_1346d68; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1346d68:;
    f21 = a1_flt(A1_R32B(sp, 72));
    f20 = a1_flt(A1_R32B(sp, 64));
    { sp = sp + 0x50u; if (xo) { xo[0] = a1_bits(f12); xo[1] = a1_bits(f13); if (a3xw2) xo[2] = a1_bits(f14); xo[3] = a1_bits(f20); xo[4] = a1_bits(f21); xo[5] = a2; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_01347948 (0x1347948): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f20 xo[1]=f21; VU0 in vf0 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat, relocated calls 1)
inline a1::RetVF gamecore_sub_01347948(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    sp = sp - 0x40u;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    A1_W32B(sp, 48, a1_bits(f21));
    f21 = ((float)(f12));
    A1_W32B(sp, 40, a1_bits(f20));
    f20 = ((float)(f13));
    (a0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    A1_W32(sp, a1_bits(f21));
    A1_W32B(sp, 4, a1_bits(f20));
    A1_W32B(sp, 8, 0u);
    { A1_W32B(sp, 12, 0u); A3_CHARGE(); { const a1::RetVF a2_r = GAMEUTIL_check_and_get_normalize_vector(ram, rt, (uint32_t)a0, a1, (uint32_t)a2, vf0, vf5, vf6, vf7, vacc, vq, vstat, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    v1 = 1u;
    if ((int64_t)v0 != (int64_t)(int32_t)v1) { { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 0, bits); } goto L_1347b08; }
    f3 = a1_flt(A1_R32(sp));
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f3 = (-(float)(f3)); goto L_13479b0; }
L_13479b0:;
    f1 = a1_flt(A1_R32B(sp, 4));
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13479d8;
    f0 = (-(float)(f1));
    fcr31 = (a1f::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_13479e4;
    goto L_13479f8;
L_13479d8:;
    fcr31 = (a1f::lt(f3, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13479f8;
L_13479e4:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    f3 = ((float)(f1));
    fcr31 = (a1f::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f3 = (-(float)(f3)); goto L_13479f8; }
L_13479f8:;
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f4, &bits, sizeof(bits)); }
    { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
    f3 = a1f::div(fcr31, f4, f3);
    f1 = a1f::mul(f3, f20);
    f0 = a1f::mul(f3, f21);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 0, bits); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 0, bits); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    fcr31 = (a1f::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1347a50;
    at = 0xBF800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_1347a5c;
    { uint32_t bits = A1_R32B((uint32_t)s1, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    goto L_1347a90;
L_1347a50:;
    fcr31 = (a1f::lt(f4, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { { uint32_t bits = A1_R32B((uint32_t)s1, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; } goto L_1347a90; }
L_1347a5c:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1347a80;
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 0, bits); }
    goto L_1347a8c;
L_1347a80:;
    at = 0xBF800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 0, bits); }
L_1347a8c:;
    { uint32_t bits = A1_R32B((uint32_t)s1, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
L_1347a90:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1347ac0;
    at = 0xBF800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_1347ad4;
    goto L_1347b14;
L_1347ac0:;
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1347b10;
L_1347ad4:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_1347af8;
    at = 0xBF800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 0, bits); }
    goto L_1347b0c;
L_1347af8:;
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 0, bits); }
    goto L_1347b0c;
L_1347b08:;
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 0, bits); }
L_1347b0c:;
L_1347b10:;
L_1347b14:;
    f21 = a1_flt(A1_R32B(sp, 48));
    f20 = a1_flt(A1_R32B(sp, 40));
    { sp = sp + 0x40u; if (xo) { xo[0] = a1_bits(f20); xo[1] = a1_bits(f21); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_013481A0 (0x13481a0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 2 slot accesses) // z3: the body is z2::gamecore_sub_013481A0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_013481A0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, float f13, float f14, float f20)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013481A0(rt, a0, a1, a2, a3, f12, f13, f14, f20);
    const z2::RetVF r = z2::gamecore_sub_013481A0(a0, a1, a2, a3, f12, f13, f14, f20);
    return a1::RetVF{r.v0, r.f0};
}

// backStageCheckLoadSeg (0x1349288): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::backStageCheckLoadSeg (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t backStageCheckLoadSeg(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::backStageCheckLoadSeg(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::backStageCheckLoadSeg(a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// bossStatGetActiveBoss (0x134a480): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3; VU0 in -, out h4, frame 16 bytes, 0 slot accesses)
inline uint64_t bossStatGetActiveBoss(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t &io_h4, uint64_t *xo = nullptr)
{
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t h4 = io_h4;
    bool a3xw1 = false;
    bool a3xw2 = false;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 8)))); A3_CHARGE(); v0 = a1_sx64(_gameWorkChk(ram, rt, (uint32_t)a0)); }
    v1 = 0x1460000u;
    (a3 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    v1 = v1 + 0x5AD0u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 0))));
    { const bool c = (int64_t)a3 != (int64_t)v0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); if (c) goto L_134a4b8; }
    v1 = 0x1460000u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 23252))));
    goto L_134a50c;
L_134a4b8:;
    { const bool c = (int64_t)a3 != (int64_t)a0; A1_W32B(v1, 0, (uint32_t)a3); if (c) goto L_134a4d0; }
    v1 = 0x1460000u;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    A1_W32B(v1, 23252, 0u);
    goto L_134a50c;
L_134a4d0:;
    { const uint32_t _dynInsn = A1_R32(0x134A4D0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } a3xw1 = true;
    { const uint32_t _dynInsn = A1_R32(0x134A4D4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x134A4D8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32(a1, _dynSimm))))); }
    { const uint32_t _dynInsn = A1_R32(0x134A4DCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, _dynSimm)))); }
    (v1 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)a3, 4))));
    a2 = 0x1460000u; a3xw2 = true;
    (v0 = (uint64_t)(RC_U64X(v0) ^ RC_U64X(a0)));
    (v1 = (uint32_t)((int32_t)((int32_t)SUB32(v1, (uint32_t)a3))));
    v1 = v1 << 2;
    if (RC_U64X(v0) == 0) do { const a4::q128 _v = (a4v::setzero_si128()); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    (v1 = (uint32_t)((int32_t)((int32_t)SUB32(v1, (uint32_t)a3))));
    v1 = v1 << 2;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    A1_W32B(a2, 23252, (uint32_t)v0);
L_134a50c:;
    { if (xo) { xo[0] = a0; if (a3xw1) xo[1] = a1_sx64(a1); if (a3xw2) xo[2] = a1_sx64(a2); xo[3] = a3; } io_h4 = h4; return v0; }
    __builtin_unreachable();
}

// bossStatGetBossCloudPos (0x134a658): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in h2, out vf5 vf6, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline a1::RetVF bossStatGetBossCloudPos(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t io_h2)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    uint64_t h2 = io_h2;
    (v1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    (a1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)v1, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)v0, 0, bits); }
    { uint32_t bits = A1_R32B((uint32_t)v1, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)v0, 4, bits); }
    { uint32_t bits = A1_R32B((uint32_t)v1, 12); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)v0, 12, bits); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)v0, 8, bits); }
    { const a1::RetVF a4_t = ExchangeLWVector(ram, rt, (uint32_t)a0, (uint32_t)a1, vf5, vf6, h2); io_vf5 = vf5; io_vf6 = vf6; return a4_t; }
    __builtin_unreachable();
}

// ResetCamFinalizer (0x134a798): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=v0 xo[1]=a0; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::ResetCamFinalizer (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void ResetCamFinalizer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ResetCamFinalizer(rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, xo);
    z2::ResetCamFinalizer(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, xo);
}

// setGameHardMode (0x134f2c8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::setGameHardMode (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t setGameHardMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setGameHardMode(rt, a0);
    return z2::setGameHardMode(a0);
}

// gStatGobjDispGflagChk (0x13535e8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gStatGobjDispGflagChk (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gStatGobjDispGflagChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gStatGobjDispGflagChk(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::gStatGobjDispGflagChk(a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// SCRPowerReset (0x1358858): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPowerReset(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1360000u;
    a1 = a1 - 0x7788u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// gamecore_sub_0135BDF0 (0x135bdf0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0 xo[1]=f12 xo[2]=a0 xo[3]=a1; VU0 in -, out -, relocated calls 1, frame 32 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0135BDF0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_0135BDF0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0135BDF0(rt, xo);
    return z2::gamecore_sub_0135BDF0(xo);
}

// initSlowManager (0x135eda8): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=a0; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::initSlowManager (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t initSlowManager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initSlowManager(rt, xo);
    return z2::initSlowManager(xo);
}

// bgmChkStandbyComplete (0x136a9f8): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=a1; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::bgmChkStandbyComplete (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t bgmChkStandbyComplete(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::bgmChkStandbyComplete(rt, a0, xo);
    return z2::bgmChkStandbyComplete(a0, xo);
}

// getPinAttackIKWorkSize (0x1375000): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::getPinAttackIKWorkSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t getPinAttackIKWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getPinAttackIKWorkSize(rt, v0, a0);
    return z2::getPinAttackIKWorkSize(v0, a0);
}

// setDischargeParam (0x1385578): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20 xo[1]=f21; VU0 in -, out h2, frame 48 bytes, 4 slot accesses)
inline uint64_t setDischargeParam(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f20, float f21, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t h2 = io_h2;
    uint8_t a2fr[48];
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    a2::frSt<uint32_t>(a2fr, 32, a1_bits(f21));
    f21 = ((float)(f12));
    a2::frSt<uint32_t>(a2fr, 24, a1_bits(f20));
    { f20 = ((float)(f13)); A3_CHARGE(); v0 = a1_sx64(getSpecialEffectObjWork(ram, rt, (uint32_t)a0)); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)v0, 4, bits); }
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)v0, 0, bits); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    f21 = a1_flt(a2::frLd<uint32_t>(a2fr, 32));
    A4_W128(ADD32((uint32_t)s0, 32), a4::mk128(h2, v0));
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 24));
    { if (xo) { xo[0] = a1_bits(f20); xo[1] = a1_bits(f21); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_get_cur_interp_ratio_expression (0x138beb0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_get_cur_interp_ratio_expression (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float GAMEUTIL_get_cur_interp_ratio_expression(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_cur_interp_ratio_expression(rt, a0);
    return z2::GAMEUTIL_get_cur_interp_ratio_expression(a0);
}

// gamecore_sub_0138CCD8 (0x138ccd8): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3; VU0 in vf0, out -, relocated calls 1, frame 32 bytes, 0 slot accesses)
inline a1::RetVF gamecore_sub_0138CCD8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, const a4::vec4 &io_vf0, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint32_t a3 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    a4::vec4 vf0 = io_vf0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (a3 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s2, 28))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a3, 28))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 0))));
    (v0 = (uint64_t)(RC_U64X(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); if (c) goto L_138cd20; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v1, (uint32_t)v0))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_138cd24;
L_138cd20:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_138cd24:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x138CD28u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_138cd58; }
    { const uint32_t _dynInsn = A1_R32(0x138CD2Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = (int64_t)a0 == (int64_t)v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)a2, 18)))); if (c) goto L_138cd58; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v0))));
    goto L_138cd5c;
L_138cd58:;
    (s1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_138cd5c:;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a3, 8)))); A3_CHARGE(); v0 = getEditWorkInitData(ram, rt, a0); }
    A1_W32B((uint32_t)s0, 0, 0u);
    (a2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 6))));
L_138cd78:;
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf0));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4294967295))));
    A1_W32B((uint32_t)v0, 16, 0u);
    A1_W32B((uint32_t)v0, 20, 0u);
    { const bool c = (int32_t)v1 >= 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 32)))); if (c) { A3_BACK(); goto L_138cd78; } }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 28))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 48))));
    if ((int64_t)v0 == 0) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 44)))); goto L_138cdb0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 60))));
    goto L_138cdb8;
L_138cdb0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 40))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
L_138cdb8:;
    A1_W32B((uint32_t)s0, 244, (uint32_t)v0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v1 = (uint64_t)(RC_U64X(v1) & RC_U64X(v0)));
    { const bool c = (int64_t)v1 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)s1, (uint32_t)v1)))); if (c) goto L_138cde0; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_138cde4;
L_138cde0:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_138cde4:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x138CDE8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_138ce00; }
    { const uint32_t _dynInsn = A1_R32(0x138CDECu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a0 == (int64_t)v1) { (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_138ce04; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 12))));
    goto L_138ce04;
L_138ce00:;
    (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_138ce04:;
    at = 0x3F000000u;
    { uint32_t bits = at; std::memcpy(&f3, &bits, sizeof(bits)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 304))));
    at = 0x3FC00000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    A1_W32B((uint32_t)s0, 248, (uint32_t)v1);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 256, bits); }
    { float f = f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 252, bits); }
    at = 0x3DCC0000u;
    at = at | 0xCCCCu;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)s1, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 240, bits); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 260, bits); }
    { float f = f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 264, bits); }
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 268, bits); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf0));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 288))));
    A1_W32B((uint32_t)s0, 276, (uint32_t)a2);
    A1_W32B((uint32_t)v1, 0, 0u);
    A1_W32B((uint32_t)v1, 4, 0u);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 8))));
    A1_W32B((uint32_t)v1, 0, (uint32_t)v0);
    A1_W32B((uint32_t)s0, 336, 0u);
    { if (xo) { xo[0] = a1; xo[1] = a2; xo[2] = a1_sx64(a3); } return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// SCRConditionHorseForceStandby (0x1396dc8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionHorseForceStandby (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRConditionHorseForceStandby(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionHorseForceStandby(rt, v0);
    return z2::SCRConditionHorseForceStandby(v0);
}

// ColCont2_Init (0x139a968): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t ColCont2_Init(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint64_t v0 = 0;
    uint64_t a1 = 0;
    uint32_t s0 = 0;
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, 32))));
    (a1 = (uint64_t)((uint64_t)a1_sx64(s0) + (uint64_t)0ULL));
    A1_W64B((uint32_t)v0, 0, 0ULL);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 20))));
    A1_W64B((uint32_t)v0, 8, 0ULL);
    A1_W32B((uint32_t)v0, 16, 0u);
    { A1_W32B((uint32_t)v0, 36, 0u); A3_CHARGE(); InitTwoWayLink(ram, rt, (uint32_t)a0, (uint32_t)a1); }
    A1_W32(s0, 0u);
    { return v0; }
    __builtin_unreachable();
}

// ColCont2_Release (0x139a9b0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint32_t ColCont2_Release(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 20))));
    A1_W64B((uint32_t)v1, 8, 0ULL);
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 32))));
    A1_W64B((uint32_t)v1, 0, 0ULL);
    A1_W32B((uint32_t)v1, 16, 0u);
    { const bool c = v0 == 0; A1_W32B((uint32_t)v1, 36, 0u); if (c) goto L_139a9e8; }
    A1_W32B((uint32_t)v1, 32, 0u);
    { return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_139a9e8:;
    { return v0; }
    __builtin_unreachable();
}

// gamecore_sub_013AE640 (0x13ae640): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE640 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE640(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE640(rt, v0, a0);
    return z2::gamecore_sub_013AE640(v0, a0);
}

// gamecore_sub_013AE678 (0x13ae678): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE678 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE678(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE678(rt, v0, a0);
    return z2::gamecore_sub_013AE678(v0, a0);
}

// gamecore_sub_013AE6B0 (0x13ae6b0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE6B0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE6B0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE6B0(rt, v0, a0);
    return z2::gamecore_sub_013AE6B0(v0, a0);
}

// gamecore_sub_013AE768 (0x13ae768): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE768 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE768(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE768(rt, v0, a0);
    return z2::gamecore_sub_013AE768(v0, a0);
}

// gamecore_sub_013AE7A0 (0x13ae7a0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE7A0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE7A0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE7A0(rt, v0, a0);
    return z2::gamecore_sub_013AE7A0(v0, a0);
}

// gamecore_sub_013AE7D8 (0x13ae7d8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE7D8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE7D8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE7D8(rt, v0, a0);
    return z2::gamecore_sub_013AE7D8(v0, a0);
}

// gamecore_sub_013AE810 (0x13ae810): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE810 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE810(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE810(rt, v0, a0);
    return z2::gamecore_sub_013AE810(v0, a0);
}

// gamecore_sub_013AE848 (0x13ae848): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE848 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE848(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE848(rt, v0, a0);
    return z2::gamecore_sub_013AE848(v0, a0);
}

// SCRWeaponReload (0x13b61a0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRWeaponReload(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x2A88u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRArrowStart (0x13b6290): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRArrowStart(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x7478u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRArrowLoopStart (0x13b62d0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRArrowLoopStart(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x3498u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRArrowLoopEnd (0x13b62f0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRArrowLoopEnd(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x3630u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerSendDamageLater (0x13b63f0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerSendDamageLater(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x3A08u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerSendDiveDamageLater (0x13b6430): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerSendDiveDamageLater(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x3AD0u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerSowrdHitSound (0x13b6470): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerSowrdHitSound(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x3D08u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerSowrdHitSoundLarge (0x13b64b0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerSowrdHitSoundLarge(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x3FC8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerSowrdDiveHitSound (0x13b64d0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerSowrdDiveHitSound(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x4128u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerFullPower (0x13b64f0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerFullPower(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x77C8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerFullPowerAndHp (0x13b6510): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerFullPowerAndHp(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x77E0u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerCombatMode (0x13b67b8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerCombatMode(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x7808u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerNonCombatMode (0x13b67d8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerNonCombatMode(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x7850u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerTorchThrow (0x13b6838): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerTorchThrow(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x4878u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRWeaponSword (0x13b6858): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRWeaponSword(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x79D0u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRWeaponHand (0x13b6878): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRWeaponHand(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x7A20u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// player_initHangPointWork (0x13cb658): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2 xo[5]=t3; VU0 in -, out -, relocated calls 1)
inline uint64_t player_initHangPointWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint64_t t3 = 0;
    uint64_t t4 = 0;
    uint64_t t5 = 0;
    uint64_t t6 = 0;
    uint64_t t7 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967056))));
    { const uint32_t _dynInsn = A1_R32(0x13CB65Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB664u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB66Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB674u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB67Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (s4 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { const uint32_t _dynInsn = A1_R32(0x13CB68Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB690u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB694u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB698u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 8))));
    { const uint32_t _dynInsn = A1_R32(0x13CB6A4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB6A8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB6ACu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    A1_W32B((uint32_t)sp, 96, (uint32_t)a1);
    { const uint32_t _dynInsn = A1_R32(0x13CB6B4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t4 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB6B8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)a2, _dynSimm))))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB6BCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 8))));
    { const uint32_t _dynInsn = A1_R32(0x13CB6C4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t5 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB6C8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)t0, _dynSimm))))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB6CCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t6 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    A1_W32B((uint32_t)sp, 100, (uint32_t)v0);
    { const uint32_t _dynInsn = A1_R32(0x13CB6D4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t7 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB6D8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)t1, _dynSimm))))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 4))));
    { const uint32_t _dynInsn = A1_R32(0x13CB6E0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)t2, _dynSimm))))); }
    { const uint32_t _dynInsn = A1_R32(0x13CB6E4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    A1_W32B((uint32_t)sp, 104, (uint32_t)v0);
    { const uint32_t _dynInsn = A1_R32(0x13CB6ECu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)a2, _dynSimm))))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 4))));
    A1_W32B((uint32_t)sp, 112, (uint32_t)a3);
    A1_W32B((uint32_t)sp, 116, (uint32_t)a3);
    A1_W32B((uint32_t)sp, 108, (uint32_t)v0);
    { const uint32_t _dynInsn = A1_R32(0x13CB700u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)t4, _dynSimm))))); }
    (t4 = (uint64_t)((uint64_t)RC_U64X(sp) + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t3, 8))));
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 96))));
    { const uint32_t _dynInsn = A1_R32(0x13CB710u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)t5, _dynSimm))))); }
    (t5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 192))));
    A1_W32B((uint32_t)sp, 120, (uint32_t)v1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 8))));
    A1_W32B((uint32_t)sp, 124, (uint32_t)v0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t0, 4))));
    A1_W32B((uint32_t)sp, 128, (uint32_t)v1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 4))));
    A1_W32B((uint32_t)sp, 140, (uint32_t)a3);
    A1_W32B((uint32_t)sp, 132, (uint32_t)v0);
    A1_W32B((uint32_t)sp, 136, (uint32_t)a3);
    { const uint32_t _dynInsn = A1_R32(0x13CB73Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s2, _dynSimm))))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 8))));
    { const uint32_t _dynInsn = A1_R32(0x13CB744u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)t6, _dynSimm))))); }
    A1_W32B((uint32_t)sp, 144, (uint32_t)v0);
    { const uint32_t _dynInsn = A1_R32(0x13CB74Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)t7, _dynSimm))))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 8))));
    { const uint32_t _dynInsn = A1_R32(0x13CB754u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)t2, _dynSimm))))); }
    A1_W32B((uint32_t)sp, 148, (uint32_t)v0);
    { const uint32_t _dynInsn = A1_R32(0x13CB75Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s0, _dynSimm))))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 4))));
    { const uint32_t _dynInsn = A1_R32(0x13CB764u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s1, _dynSimm))))); }
    A1_W32B((uint32_t)sp, 152, (uint32_t)v0);
    { const uint32_t _dynInsn = A1_R32(0x13CB76Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)s3, _dynSimm))))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 4))));
    A1_W32B((uint32_t)sp, 160, 0u);
    A1_W32B((uint32_t)sp, 156, (uint32_t)v0);
    A1_W32B((uint32_t)sp, 164, 0u);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 8))));
    A1_W32B((uint32_t)sp, 168, (uint32_t)v0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 8))));
    A1_W32B((uint32_t)sp, 172, (uint32_t)v1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a3, 4))));
    A1_W32B((uint32_t)sp, 176, (uint32_t)v0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 4))));
    A1_W32B((uint32_t)sp, 184, 0u);
    A1_W32B((uint32_t)sp, 180, (uint32_t)v1);
    A1_W32B((uint32_t)sp, 188, 0u);
L_13cb7a8:;
    (v0 = (uint64_t)(A1_R64B((uint32_t)t3, 0)));
    (v1 = (uint64_t)(A1_R64B((uint32_t)t3, 8)));
    (a0 = (uint64_t)(A1_R64B((uint32_t)t3, 16)));
    (a1 = (uint64_t)(A1_R64B((uint32_t)t3, 24)));
    A1_W64B((uint32_t)t4, 0, v0);
    A1_W64B((uint32_t)t4, 8, v1);
    A1_W64B((uint32_t)t4, 16, a0);
    A1_W64B((uint32_t)t4, 24, a1);
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t3, 32))));
    { const bool c = (int64_t)t3 != (int64_t)t5; (t4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t4, 32)))); if (c) { A3_BACK(); goto L_13cb7a8; } }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 3))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 28712))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 72))));
L_13cb7f0:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)a3))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, (uint32_t)a0))));
    { uint32_t addr = ADD32((uint32_t)v0, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t0 = (uint64_t)((t0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v0, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t0 = (uint64_t)((t0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v0, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t1 = (uint64_t)((t1 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v0, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t1 = (uint64_t)((t1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v0, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t2 = (uint64_t)((t2 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)v0, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t2 = (uint64_t)((t2 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)v1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)v1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)v1, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 4294967295))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 4294967272))));
    { const bool c = (int64_t)a1 != (int64_t)a2; { uint32_t addr = ADD32((uint32_t)v1, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); } if (c) { A3_BACK(); goto L_13cb7f0; } }
    A1_W32B((uint32_t)s4, 96, 0u);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s4, 80))));
    { (a1 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL)); A3_CHARGE(); InitTwoWayLink(ram, rt, (uint32_t)a0, (uint32_t)a1); }
    A1_W32B((uint32_t)s4, 0, 0u);
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 240)))); if (xo) { xo[0] = a2; xo[1] = a3; xo[2] = t0; xo[3] = t1; xo[4] = t2; xo[5] = t3; } return v0; }
    __builtin_unreachable();
}

// player_resetHangPointWork (0x13cb868): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint32_t player_resetHangPointWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 0))));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 80)))); if (c) goto L_13cb890; }
    A1_W32B((uint32_t)v1, 0, 0u);
    { return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_13cb890:;
    { return v0; }
    __builtin_unreachable();
}

// SCRPoseidonShoot (0x13ce278): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPoseidonShoot(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13D0000u;
    a1 = a1 - 0x2830u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// AI_GetYRotQuaternion (0x13d3c68): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f12 xo[1]=a1 xo[2]=a2; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2, relocated calls 2)
inline a1::RetVF AI_GetYRotQuaternion(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f12 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    sp = sp - 0x20u;
    { const uint32_t _dynInsn = A1_R32(0x13D3C6Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { const uint32_t _dynInsn = A1_R32(0x13D3C78u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    (v1 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<0, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf11, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf11, vf10); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf10, vf10); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf13, vf13); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf13, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf17 = a4v::blendv_ps(vf17, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf15, vf15); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf12, vf17); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blend(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, -1, 0); vf17 = a4v::blendv_ps(vf17, vf14, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf14 = a4v::blendv_ps(vf14, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf16 = a4v::blendv_ps(vf16, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf15 = a4v::blendv_ps(vf15, vf17, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf14 = a4v::blendv_ps(vf14, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf15 = a4v::blendv_ps(vf15, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf16 = a4v::blendv_ps(vf16, vf17, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 0>(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf0, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf10));
    A1_W32B(sp, 4, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    { const uint32_t _dynInsn = A1_R32(0x13D3D20u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13D3D24u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, _dynSimm)))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f2, &bits, sizeof(bits)); }
    f1 = a1_flt(A1_R32(sp));
    { const uint32_t _dynInsn = A1_R32(0x13D3D50u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    f12 = ((float)(f2));
    fcr31 = (a1f::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; { const uint32_t _dynInsn = A1_R32(0x13D3D68u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint32_t)((int32_t)((int32_t)ADD32(a1, _dynSimm)))); } if (c) goto L_13d3d80; }
    { A3_CHARGE(); { const a1::RetVF a2_r = SetQuaternionByCosineAxisRotateVWithNoRegularize(ram, rt, (uint32_t)a0, a1, f12, vf5, vf6, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    goto L_13d3d98;
L_13d3d80:;
    { const uint32_t _dynInsn = A1_R32(0x13D3D80u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    f12 = ((float)(f2));
    { { const uint32_t _dynInsn = A1_R32(0x13D3D90u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint32_t)((int32_t)((int32_t)ADD32(a1, _dynSimm)))); } A3_CHARGE(); { const a1::RetVF a2_r = SetQuaternionByCosineAxisRotateVWithNoRegularize(ram, rt, (uint32_t)a0, a1, f12, vf5, vf6, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
L_13d3d98:;
    { sp = sp + 0x20u; if (xo) { xo[0] = a1_bits(f12); xo[1] = a1_sx64(a1); xo[2] = a2; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// boss_life_anim (0x13faa18): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::boss_life_anim (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void boss_life_anim(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::boss_life_anim(rt, a0);
    z2::boss_life_anim(a0);
}

// SCRDirectionalArrowBegin (0x13ff508): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRDirectionalArrowBegin(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1400000u;
    a1 = a1 - 0x2630u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRDirectionalArrowEnd (0x13ff528): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRDirectionalArrowEnd(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1400000u;
    a1 = a1 - 0xAB8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRTortoiseShoot (0x1404910): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRTortoiseShoot(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1400000u;
    a1 = a1 + 0x5330u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRTortoisePulseCharge (0x1404930): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRTortoisePulseCharge(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1400000u;
    a1 = a1 + 0x5368u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRFallRockDelete (0x1404c58): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRFallRockDelete(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1400000u;
    a1 = a1 + 0x53E8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRFallRockSub (0x1404c78): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRFallRockSub(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1400000u;
    a1 = a1 + 0x5438u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// gamecore_sub_0140EBD0 (0x140ebd0): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f20 xo[4]=f21 xo[5]=f22 xo[6]=f23 xo[7]=f24 xo[8]=f25 xo[9]=f26 xo[10]=f27 xo[11]=f28 xo[12]=f29; VU0 in vf0 vf7 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc h2, relocated calls 1)
inline a1::RetVF gamecore_sub_0140EBD0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t sp, float f12, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f13 = 0.0f;
    float f14 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t t0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h8 = io_h8;
    bool a3xw1 = false;
    bool a3xw2 = false;
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)15395 << 16))));
    at = at | 0xD70Au;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967152))));
    { float f = f28; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 128, bits); }
    f12 = a1f::sub(f12, f0);
    { uint32_t bits = 0u; std::memcpy(&f28, &bits, sizeof(bits)); }
    (s0 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    fcr31 = (a1f::lt(f12, f28)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    (s4 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { float f = f29; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 136, bits); }
    { float f = f27; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 120, bits); }
    { float f = f26; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 112, bits); }
    { float f = f25; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 104, bits); }
    { float f = f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 96, bits); }
    { float f = f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 88, bits); }
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 80, bits); }
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 72, bits); }
    { const bool c = (fcr31 & 0x800000u) == 0u; { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 64, bits); } if (c) goto L_140ec48; }
    f12 = ((float)(f28));
L_140ec48:;
    f28 = ((float)(f12) * (float)(f12));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f28, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s2, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0); goto L_140ee00; }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f0, f28)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); if (c) goto L_140ecb0; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (s4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    goto L_140ee00;
L_140ecb0:;
    (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    at = 0xBF800000u;
    { uint32_t bits = at; std::memcpy(&f29, &bits, sizeof(bits)); }
    { (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); f0 = gamecore_sub_0140FE00(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { f22 = ((float)(f0)); A3_CHARGE(); f0 = gamecore_sub_0140FE20(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3); }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { f21 = ((float)(f0)); A3_CHARGE(); f0 = gamecore_sub_0140FE50(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { f20 = ((float)(f0)); A3_CHARGE(); f0 = gamecore_sub_0140FE00(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { f27 = ((float)(f0)); A3_CHARGE(); f0 = gamecore_sub_0140FE20(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3); }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { f26 = ((float)(f0)); A3_CHARGE(); f0 = gamecore_sub_0140FE50(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    f25 = ((float)(f0));
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    { f20 = a1f::add(f20, f25); A3_CHARGE(); f0 = gamecore_sub_0140FE00(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { f24 = ((float)(f0)); A3_CHARGE(); f0 = gamecore_sub_0140FE20(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3); }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    { f23 = ((float)(f0)); A3_CHARGE(); f0 = gamecore_sub_0140FE50(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    f22 = a1f::add(f22, f27);
    f20 = a1f::add(f20, f0);
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    f21 = a1f::add(f21, f26);
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4))));
    f12 = a1f::add(f22, f24);
    f14 = a1f::sub(f20, f28); a3xw2 = true;
    { f13 = a1f::add(f21, f23); a3xw1 = true; A3_CHARGE(); { const a1::RetVF a2_r = GAMEUTIL_get_answer_of_2jihouteishiki(ram, rt, (uint32_t)a0, (uint32_t)a1, f12, f13, f14); v0 = a2_r.v0; f0 = a2_r.f0; } }
    { { uint32_t bits = A1_R32B((uint32_t)sp, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; } A3_CHARGE(); { const a1::RetVF a2_r = gamecore_sub_0140FE70(ram, rt, f12); v0 = a2_r.v0; f0 = a2_r.f0; } }
    if ((int64_t)v0 == 0) goto L_140edb0;
    { uint32_t bits = A1_R32B((uint32_t)sp, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f29 = f; }
    goto L_140edc0;
L_140edb0:;
    { { uint32_t bits = A1_R32B((uint32_t)sp, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; } A3_CHARGE(); { const a1::RetVF a2_r = gamecore_sub_0140FE70(ram, rt, f12); v0 = a2_r.v0; f0 = a2_r.f0; } }
    if ((int64_t)v0 != 0) { { uint32_t bits = A1_R32B((uint32_t)sp, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f29 = f; } goto L_140edc0; }
L_140edc0:;
    { f12 = ((float)(f29)); A3_CHARGE(); { const a1::RetVF a2_r = gamecore_sub_0140FE70(ram, rt, f12); v0 = a2_r.v0; f0 = a2_r.f0; } }
    v1 = 1u;
    if ((int64_t)v0 != (int64_t)(int32_t)v1) { do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s2, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0); goto L_140ee00; }
    { uint32_t bits; std::memcpy(&bits, &f29, sizeof(bits)); (t0 = (uint32_t)((int32_t)(bits))); }
    vf7 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    { a4::vec4 res = a4v::subK<1, 0>(vf0, a4v::bcast<0>(vf7)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf7)); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf6, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s3, 0), a4v::castps_si128(vf5));
    (s4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    goto L_140ee04;
L_140ee00:;
    A4_W128(ADD32((uint32_t)s3, 0), a4::mk128(h2, v0));
L_140ee04:;
    (v0 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)sp, 136); float f; std::memcpy(&f, &bits, sizeof(f)); f29 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 128); float f; std::memcpy(&f, &bits, sizeof(f)); f28 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 120); float f; std::memcpy(&f, &bits, sizeof(f)); f27 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 112); float f; std::memcpy(&f, &bits, sizeof(f)); f26 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 104); float f; std::memcpy(&f, &bits, sizeof(f)); f25 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 96); float f; std::memcpy(&f, &bits, sizeof(f)); f24 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 88); float f; std::memcpy(&f, &bits, sizeof(f)); f23 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 80); float f; std::memcpy(&f, &bits, sizeof(f)); f22 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 64); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 144)))); if (xo) { xo[0] = a1_bits(f12); if (a3xw1) xo[1] = a1_bits(f13); if (a3xw2) xo[2] = a1_bits(f14); xo[3] = a1_bits(f20); xo[4] = a1_bits(f21); xo[5] = a1_bits(f22); xo[6] = a1_bits(f23); xo[7] = a1_bits(f24); xo[8] = a1_bits(f25); xo[9] = a1_bits(f26); xo[10] = a1_bits(f27); xo[11] = a1_bits(f28); xo[12] = a1_bits(f29); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_0140FCB0 (0x140fcb0): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in vf0 vf7 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc h2, relocated calls 3)
inline a1::RetVF gamecore_sub_0140FCB0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t s6 = 0;
    uint64_t s7 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h8 = io_h8;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967152))));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)15395 << 16))));
    at = at | 0xD70Au;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    (s4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (s5 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s6 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s7 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)RC_U64X(sp) + (uint64_t)0ULL));
    A1_W32B((uint32_t)s1, 0, 0u);
    (a3 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a2, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (a2 = (uint64_t)((uint64_t)s7 + (uint64_t)0ULL));
    A4_W128(ADD32((uint32_t)sp, 0), a4::mk128(h2, v0));
    { uint32_t bits = A1_R32B((uint32_t)sp, 12); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::sub(f0, f1);
    { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 12, bits); } A3_CHARGE(); { const a1::RetVF a2_r = GetCrossPositionPlaneLine(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, vf0, vf5, vf6, vf7, vf8, vacc, h2, h8); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)17948 << 16))));
    (at = (uint32_t)(a1_sx64(at) | (uint64_t)(uint16_t)16384));
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    { const bool c = (int64_t)v0 != (int64_t)s4; (s0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 32)))); if (c) goto L_140fd48; }
    A1_W32B((uint32_t)s1, 0, (uint32_t)s4);
    (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    goto L_140fdcc;
L_140fd48:;
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(s0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(s0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(s0, 0), a4v::castps_si128(vf5));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s1) + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { (a3 = (uint64_t)((uint64_t)a1_sx64(s0) + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = GetCrossPositionPlaneLine(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, vf0, vf5, vf6, vf7, vf8, vacc, h2, h8); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (s3 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    if ((int64_t)s3 != (int64_t)s4) { (v0 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL)); goto L_140fdd0; }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(s0, 0), a4v::castps_si128(vf5));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(s0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a3, 0), a4v::castps_si128(vf5));
    (a0 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s7 + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = GetCrossPositionPlaneLine(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, vf0, vf5, vf6, vf7, vf8, vacc, h2, h8); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (v0 = (uint64_t)(v0 ^ s3));
    (s5 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
L_140fdcc:;
    (v0 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
L_140fdd0:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 144)))); io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// set_post_boss_dead_playable_flag_camera_etc_condition (0x1411aa8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::set_post_boss_dead_playable_flag_camera_etc_condition (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t set_post_boss_dead_playable_flag_camera_etc_condition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint32_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::set_post_boss_dead_playable_flag_camera_etc_condition(rt, v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::set_post_boss_dead_playable_flag_camera_etc_condition(v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19);
}

// gamecore_sub_01412B90 (0x1412b90): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out h3, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline a1::RetVF gamecore_sub_01412B90(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t &io_h3)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f12 = 0.0f;
    float f13 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t h3 = io_h3;
    { const uint32_t _dynInsn = A1_R32(0x1412B94u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { const uint32_t _dynInsn = A1_R32(0x1412BA4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, _dynSimm)))); }
    at = 0xBFC90000u;
    at = at | 0xFDAu;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    do { const a4::q128 _v = (A4_R128(ADD32(v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    at = 0x40490000u;
    at = at | 0xFDAu;
    { uint32_t bits = at; std::memcpy(&f12, &bits, sizeof(bits)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4::mk128(h3, v1));
    f0 = a1_flt(A1_R32B(a1, 48));
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 4, bits); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 0, bits); }
    { f13 = a1_flt(A1_R32B(a1, 48)); A3_CHARGE(); { const a1::RetVF a2_r = GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(ram, rt, f12, f13); v0 = (uint32_t)a2_r.v0; f0 = a2_r.f0; } }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 8, bits); }
    { io_h3 = h3; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// gamecore_sub_01412BF0 (0x1412bf0): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=v0; VU0 in -, out -, relocated calls 2, frame 32 bytes, 6 slot accesses) // z3: the body is z2::gamecore_sub_01412BF0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float gamecore_sub_01412BF0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, float f0, float f20, float f21, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01412BF0(rt, a0, a1, a2, f0, f20, f21, xo);
    return z2::gamecore_sub_01412BF0(a0, a1, z2::S8521{a2}, f0, f20, f21, xo);
}

// get_upper_limit_clip_default_pitch_camera_target_approach (0x1414748): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20; VU0 in -, out -, frame 16 bytes, 2 slot accesses) // z3: the body is z2::get_upper_limit_clip_default_pitch_camera_target_approach (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF get_upper_limit_clip_default_pitch_camera_target_approach(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint32_t a0, float f12, float f20, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_upper_limit_clip_default_pitch_camera_target_approach(rt, v0, a0, f12, f20, xo);
    const z2::RetVF r = z2::get_upper_limit_clip_default_pitch_camera_target_approach(v0, a0, f12, f20, xo);
    return a1::RetVF{r.v0, r.f0};
}

// is_cut_default_pitch_interp_camera_target_approach (0x1414798): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0; VU0 in -, out -, frame 32 bytes, 0 slot accesses) // z3: the body is z2::is_cut_default_pitch_interp_camera_target_approach (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t is_cut_default_pitch_interp_camera_target_approach(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_cut_default_pitch_interp_camera_target_approach(rt, v0, a0, xo);
    return z2::is_cut_default_pitch_interp_camera_target_approach(v0, a0, xo);
}

// gamecore_sub_01415AB8 (0x1415ab8): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=f0 xo[1]=f20 xo[2]=f21 xo[3]=f22 xo[4]=f23; VU0 in -, out -, relocated calls 2, frame 96 bytes, 8 slot accesses) // z3: the body is z2::gamecore_sub_01415AB8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_01415AB8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t a3, float f0, float f20, float f21, float f22, float f23, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01415AB8(rt, a0, a1, a2, a3, f0, f20, f21, f22, f23, xo);
    return z2::gamecore_sub_01415AB8(a0, a1, a2, z2::S1105{a3}, f0, f20, f21, f22, f23, xo);
}

// gamecore_sub_01415BB8 (0x1415bb8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 3, frame 64 bytes, 4 slot accesses) // z3: the body is z2::gamecore_sub_01415BB8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_01415BB8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, float f0, float f13, float f20, float f21)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01415BB8(rt, a0, a1, a2, f0, f13, f20, f21);
    return z2::gamecore_sub_01415BB8(a0, a1, a2, f0, f13, f20, f21);
}

// CAM_get_motion_kind_interp_ratio_target (0x141a640): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::CAM_get_motion_kind_interp_ratio_target (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float CAM_get_motion_kind_interp_ratio_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CAM_get_motion_kind_interp_ratio_target(rt, a0);
    return z2::CAM_get_motion_kind_interp_ratio_target(a0);
}

// CAM_is_target_float (0x141a7e0): typed by tools/typed_lift2.py (round A5; loop frame calls; VU0 in -, out -, frame 48 bytes, 0 slot accesses) // z3: the body is z2::CAM_is_target_float (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t CAM_is_target_float(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CAM_is_target_float(rt, v0, a0, a1);
    return z2::CAM_is_target_float(v0, a0, a1);
}

// CAM_act_warp_camera_warp_cntrl (0x141aba8): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0 xo[1]=f20 xo[2]=f21; VU0 in -, out -, frame 32 bytes, 4 slot accesses) // z3: the body is z2::CAM_act_warp_camera_warp_cntrl (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t CAM_act_warp_camera_warp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CAM_act_warp_camera_warp_cntrl(rt, v0, a0, a2, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, xo);
    return z2::CAM_act_warp_camera_warp_cntrl(v0, a0, a2, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, xo);
}

// CAM_act_avoid_rot_obstacle_avoid_cntrl (0x141b0a0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::CAM_act_avoid_rot_obstacle_avoid_cntrl (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t CAM_act_avoid_rot_obstacle_avoid_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CAM_act_avoid_rot_obstacle_avoid_cntrl(rt, a0, a1, f0);
    return z2::CAM_act_avoid_rot_obstacle_avoid_cntrl(z2::S1105{a0}, a1, f0);
}

// gamecore_sub_0141B520 (0x141b520): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f21 xo[1]=f22 xo[2]=f23; VU0 in -, out -, relocated calls 4, frame 48 bytes, 8 slot accesses) // z3: the body is z2::gamecore_sub_0141B520 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0141B520(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f0, float f12, float f13, float f14, float f20, float f21, float f22, float f23, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141B520(rt, a0, f0, f12, f13, f14, f20, f21, f22, f23, xo);
    const z2::RetVF r = z2::gamecore_sub_0141B520(z2::S2597{a0}, f0, f12, f13, f14, f20, f21, f22, f23, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0141BB88 (0x141bb88): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0 xo[1]=f20; VU0 in -, out -, relocated calls 2, frame 64 bytes, 6 slot accesses) // z3: the body is z2::gamecore_sub_0141BB88 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_0141BB88(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f20, float f21, float f22, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141BB88(rt, a0, a1, f12, f13, f14, f20, f21, f22, xo);
    return z2::gamecore_sub_0141BB88(a0, a1, f12, f13, f14, f20, f21, f22, xo);
}

// gamecore_sub_0141C0F0 (0x141c0f0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0141C0F0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0141C0F0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141C0F0(rt, a0, a1, f12);
    const z2::RetVF r = z2::gamecore_sub_0141C0F0(a0, z2::S1105{a1}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0141C110 (0x141c110): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0141C110 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0141C110(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141C110(rt, a0, a1, f12);
    const z2::RetVF r = z2::gamecore_sub_0141C110(a0, z2::S1105{a1}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0141C138 (0x141c138): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0141C138 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0141C138(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141C138(rt, a0, a1, f12);
    const z2::RetVF r = z2::gamecore_sub_0141C138(a0, z2::S1105{a1}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0141C160 (0x141c160): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f13 xo[1]=f14 xo[2]=v0; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0141C160 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float gamecore_sub_0141C160(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141C160(rt, a0, xo);
    return z2::gamecore_sub_0141C160(z2::S1105{a0}, xo);
}

// gamecore_sub_0141C4A0 (0x141c4a0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20; VU0 in -, out -, relocated calls 3, frame 16 bytes, 3 slot accesses) // z3: the body is z2::gamecore_sub_0141C4A0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float gamecore_sub_0141C4A0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f20, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141C4A0(rt, a0, a1, f12, f20, xo);
    return z2::gamecore_sub_0141C4A0(a0, a1, f12, f20, xo);
}

// set_camera_parameter_cameraman (0x141cf00): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20 xo[1]=v0; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat h2, relocated calls 5, frame 48 bytes, 2 slot accesses)
inline void set_camera_parameter_cameraman(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint8_t a2fr[48];
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    a2::frSt<uint32_t>(a2fr, 32, a1_bits(f20));
    f20 = ((float)(f12));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); A3_CHARGE(); v0 = set_camera_position(ram, rt, (uint32_t)a0, (uint32_t)a1, h2); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    { (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); set_camera_direction(ram, rt, (uint32_t)a0, (uint32_t)a1, vf0, vf5, vf7, vacc, vq, vstat); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    { (a1 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); A3_CHARGE(); set_camera_up_direction(ram, rt, (uint32_t)a0, (uint32_t)a1, vf0, vf5, vf7, vacc, vq, vstat); }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); A3_CHARGE(); v0 = a1_sx64(get_clip_screen(ram, rt, (uint32_t)a0)); }
    f12 = ((float)(f20));
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 32));
    { if (xo) { xo[0] = a1_bits(f20); xo[1] = v0; } set_view_angle(ram, rt, (uint32_t)a0, f12); io_vf5 = vf5; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return; }
    __builtin_unreachable();
}

// change_main_cameraman (0x141d480): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::change_main_cameraman (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t change_main_cameraman(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::change_main_cameraman(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::change_main_cameraman(a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// gamecore_sub_01423410 (0x1423410): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20 xo[1]=f21; VU0 in -, out h2 h3, relocated calls 1, frame 48 bytes, 4 slot accesses)
inline a1::RetVF gamecore_sub_01423410(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f20, float f21, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f12 = 0.0f;
    float f13 = 0.0f;
    float f14 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint8_t a2fr[48];
    { const uint32_t _dynInsn = A1_R32(0x1423414u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a3 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { const uint32_t _dynInsn = A1_R32(0x1423424u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x142342Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, _dynSimm)))); }
    a2::frSt<uint32_t>(a2fr, 32, a1_bits(f21));
    { const uint32_t _dynInsn = A1_R32(0x1423434u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a3 = (uint32_t)((int32_t)((int32_t)ADD32(a3, _dynSimm)))); }
    a2::frSt<uint32_t>(a2fr, 24, a1_bits(f20));
    t0 = 4u;
    { uint32_t bits = 0u; std::memcpy(&f20, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 272))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (a1 = (uint64_t)((uint64_t)RC_U64X(s1) + (uint64_t)0ULL));
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f21, &bits, sizeof(bits)); }
    (a2 = (uint64_t)((uint64_t)RC_U64X(s1) + (uint64_t)0ULL));
    A4_W128(ADD32((uint32_t)s0, 0), a4::mk128(h2, v0));
    f12 = ((float)(f20));
    at = 0x3DCC0000u;
    at = at | 0xCCCCu;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    f13 = ((float)(f20));
    do { const a4::q128 _v = (A4_R128(ADD32(a3, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    f14 = ((float)(f21));
    at = 0x3ECC0000u;
    at = at | 0xCCCCu;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    A4_W128(ADD32((uint32_t)s0, 16), a4::mk128(h2, v0));
    at = 0xBF800000u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    do { const a4::q128 _v = (A4_R128(ADD32(a3, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 32), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32(a3, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 48), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s1, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 64), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32(a3, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 80), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32(a3, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 96), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32(a3, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A1_W32B((uint32_t)s0, 140, t0);
    A4_W128(ADD32((uint32_t)s0, 112), a4::mk128(h2, v0));
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 188, bits); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 192, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 168, bits); }
    A1_W32B((uint32_t)s0, 128, 0u);
    A1_W32B((uint32_t)s0, 132, 0u);
    A1_W32B((uint32_t)s0, 136, 0u);
    A1_W32B((uint32_t)s0, 144, 0u);
    A1_W32B((uint32_t)s0, 148, 0u);
    A1_W32B((uint32_t)s0, 152, 0u);
    A1_W32B((uint32_t)s0, 156, 0u);
    A1_W32B((uint32_t)s0, 160, 0u);
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 164, bits); }
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 260, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 176, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 172, bits); }
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 180, bits); }
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 212, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 232, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 228, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 224, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 236, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 240, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 244, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 256, bits); }
    A1_W32B((uint32_t)s0, 184, 0u);
    A1_W32B((uint32_t)s0, 196, 0u);
    A1_W32B((uint32_t)s0, 200, 0u);
    A1_W32B((uint32_t)s0, 204, 0u);
    A1_W32B((uint32_t)s0, 208, 0u);
    A1_W32B((uint32_t)s0, 216, 0u);
    A1_W32B((uint32_t)s0, 220, 0u);
    A1_W32B((uint32_t)s0, 248, 0u);
    { A1_W32B((uint32_t)s0, 252, 0u); A3_CHARGE(); v0 = CAM_set_all_camera_base_data(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, f12, f13, f14, h2, h3); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 320))));
    (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    f12 = ((float)(f20));
    f13 = ((float)(f20));
    { f14 = ((float)(f21)); A3_CHARGE(); v0 = CAM_set_all_camera_base_data(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, f12, f13, f14, h2, h3); }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 368)))); A3_CHARGE(); { const a1::RetVF a2_r = constructor_camera_lws_anime_data(ram, rt, (uint32_t)a0, h2, h3); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 512))));
    (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    f12 = ((float)(f20));
    f13 = ((float)(f20));
    { f14 = ((float)(f21)); A3_CHARGE(); v0 = CAM_set_all_camera_base_data(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, f12, f13, f14, h2, h3); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 560))));
    (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    f12 = ((float)(f20));
    f14 = ((float)(f21));
    (a2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { f13 = ((float)(f12)); A3_CHARGE(); v0 = CAM_set_all_camera_base_data(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, f12, f13, f14, h2, h3); }
    A1_W32B((uint32_t)s0, 608, 0u);
    f21 = a1_flt(a2::frLd<uint32_t>(a2fr, 32));
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 24));
    { if (xo) { xo[0] = a1_bits(f20); xo[1] = a1_bits(f21); } io_h2 = h2; io_h3 = h3; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// is_reset_or_lws_fixed_point_or_lws_movie_or_cutout_game_camera (0x1424eb0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=a2; VU0 in -, out -, frame 32 bytes, 0 slot accesses) // z3: the body is z2::is_reset_or_lws_fixed_point_or_lws_movie_or_cutout_game_camera (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t is_reset_or_lws_fixed_point_or_lws_movie_or_cutout_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_reset_or_lws_fixed_point_or_lws_movie_or_cutout_game_camera(rt, v0, a0, xo);
    return z2::is_reset_or_lws_fixed_point_or_lws_movie_or_cutout_game_camera(v0, a0, xo);
}

// gamecore_sub_01426A30 (0x1426a30): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0; VU0 in -, out vf5 vf6 h2, frame 32 bytes, 0 slot accesses)
inline uint64_t gamecore_sub_01426A30(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, float f0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f1 = 0.0f;
    float f12 = 0.0f;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    uint64_t h2 = io_h2;
    (v1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 4960))));
    { const bool c = (int64_t)a0 == 0; (s2 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL)); if (c) goto L_1426a64; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 8))));
    { const bool c = (int64_t)a0 != (int64_t)v0; (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1426a68; }
L_1426a64:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_1426a68:;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { const bool c = (int64_t)a1 == (int64_t)s0; (a1 = (uint64_t)((uint64_t)v1 + (uint64_t)0ULL)); if (c) goto L_1426a84; }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 80)))); A3_CHARGE(); v0 = a1_sx64(act_camera_cutout_game_camera_param_manager(ram, rt, (uint32_t)a0, (uint32_t)a1)); }
    { const bool c = (int64_t)v0 != (int64_t)s0; (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1426a88; }
L_1426a84:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_1426a88:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    if ((int64_t)v1 != (int64_t)v0) goto L_1426b00;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s1, 4048))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 160))));
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { A4_W128(ADD32((uint32_t)s0, 16), a4::mk128(h2, v0)); A3_CHARGE(); v0 = is_camera_target_debug_move(ram, rt); }
    if ((int64_t)v0 != 0) goto L_1426ac8;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s1, 3872))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 32), a4::mk128(h2, v0));
    { uint32_t bits = A1_R32B((uint32_t)s1, 3888); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 48, bits); }
    { uint32_t bits = A1_R32B((uint32_t)s1, 3892); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 52, bits); }
L_1426ac8:;
    { (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = get_mode_common_data_filter_base_dist_to_look_at(ram, rt, (uint32_t)a0); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 56, bits); }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 176))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 192))));
    f12 = ((float)(f0));
    { if (xo) { xo[0] = a1_bits(f0); } const uint32_t a4_t = CAM_get_camera_position_by_look_at(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, f12, vf5, vf6, h2); io_vf5 = vf5; io_vf6 = vf6; io_h2 = h2; return a1_sx64(a4_t); }
L_1426b00:;
    { io_vf5 = vf5; io_vf6 = vf6; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01426C58 (0x1426c58): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=f13 xo[1]=f20 xo[2]=t0; VU0 in -, out -, relocated calls 1, frame 32 bytes, 2 slot accesses) // z3: the body is z2::gamecore_sub_01426C58 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_01426C58(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, uint32_t a3, float f12, float f20, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01426C58(rt, a0, a1, a2, a3, f12, f20, xo);
    const z2::RetVF r = z2::gamecore_sub_01426C58(a0, a1, z2::S2623{a2}, z2::S2624{a3}, f12, f20, xo);
    return a1::RetVF{r.v0, r.f0};
}

// deleteUserPathWork (0x1431fe0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint32_t deleteUserPathWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 164))));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 152)))); if (c) goto L_1432008; }
    A1_W32B((uint32_t)v1, 164, 0u);
    { return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_1432008:;
    { return v0; }
    __builtin_unreachable();
}

// getLineDataByAreaIdx (0x14333b0): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2; VU0 in -, out -, relocated calls 1, 64-bit inputs a1, frame 16 bytes, 0 slot accesses)
inline uint64_t getLineDataByAreaIdx(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t w64_a1, uint64_t a2, uint64_t *xo = nullptr)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = (uint32_t)w64_a1;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw3 = false;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 15440))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 3))));
    at = 0x1200000u;
    (at = (uint32_t)((int32_t)((int32_t)ADD32(at, 4296))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(at, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 144))));
    { const bool c = (int32_t)v1 <= 0; (t1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_143341c; }
    (t0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL)); a3xw1 = true;
    (t2 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL)); a3xw3 = true;
    (a3 = (uint64_t)((uint64_t)RC_U64X(t0) + (uint64_t)0ULL)); a3xw0 = true;
L_14333f8:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a3, 0))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, 36)))); a3xw0 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 28))));
    { const bool c = (int64_t)a2 == (int64_t)v0; (a0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL)); if (c) goto L_1433438; }
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(t1) < (int64_t)(int64_t)t2) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 36)))); a3xw1 = true; if (c) { A3_BACK(); goto L_14333f8; } }
L_143341c:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1433420:;
    if ((int64_t)v0 == 0) goto L_1433440;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 8))));
    { if (xo) { if (a3xw0) xo[0] = a3; if (a3xw1) xo[1] = t0; xo[2] = t1; if (a3xw3) xo[3] = t2; } return getLineData(ram, rt, a0, w64_a1); }
L_1433438:;
    (v0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    { A3_BACK(); goto L_1433420; }
L_1433440:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { if (xo) { if (a3xw0) xo[0] = a3; if (a3xw1) xo[1] = t0; xo[2] = t1; if (a3xw3) xo[3] = t2; } return v0; }
    __builtin_unreachable();
}

// getConnectLineArrayByAreaIdx (0x14334f0): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2; VU0 in -, out -, relocated calls 1, 64-bit inputs a1, frame 16 bytes, 0 slot accesses)
inline uint64_t getConnectLineArrayByAreaIdx(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t w64_a1, uint64_t a2, uint64_t *xo = nullptr)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = (uint32_t)w64_a1;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw3 = false;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 15440))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 3))));
    at = 0x1200000u;
    (at = (uint32_t)((int32_t)((int32_t)ADD32(at, 4296))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(at, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 144))));
    { const bool c = (int32_t)v1 <= 0; (t1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_143355c; }
    (t0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL)); a3xw1 = true;
    (t2 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL)); a3xw3 = true;
    (a3 = (uint64_t)((uint64_t)RC_U64X(t0) + (uint64_t)0ULL)); a3xw0 = true;
L_1433538:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a3, 0))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, 36)))); a3xw0 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 28))));
    { const bool c = (int64_t)a2 == (int64_t)v0; (a0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL)); if (c) goto L_1433578; }
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(t1) < (int64_t)(int64_t)t2) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 36)))); a3xw1 = true; if (c) { A3_BACK(); goto L_1433538; } }
L_143355c:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1433560:;
    if ((int64_t)v0 == 0) goto L_1433580;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 4))));
    { if (xo) { if (a3xw0) xo[0] = a3; if (a3xw1) xo[1] = t0; xo[2] = t1; if (a3xw3) xo[3] = t2; } return a1_sx64(getConnectLineArray(ram, rt, a0, w64_a1)); }
L_1433578:;
    (v0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    { A3_BACK(); goto L_1433560; }
L_1433580:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { if (xo) { if (a3xw0) xo[0] = a3; if (a3xw1) xo[1] = t0; xo[2] = t1; if (a3xw3) xo[3] = t2; } return v0; }
    __builtin_unreachable();
}

// getRootPointDataByAreaIdx (0x1433c40): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2; VU0 in -, out -, relocated calls 1, 64-bit inputs a1, frame 16 bytes, 0 slot accesses)
inline uint64_t getRootPointDataByAreaIdx(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t w64_a1, uint64_t a2, uint64_t *xo = nullptr)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = (uint32_t)w64_a1;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw3 = false;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 15440))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 3))));
    at = 0x1200000u;
    (at = (uint32_t)((int32_t)((int32_t)ADD32(at, 4296))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(at, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 144))));
    { const bool c = (int32_t)v1 <= 0; (t1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1433cac; }
    (t0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL)); a3xw1 = true;
    (t2 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL)); a3xw3 = true;
    (a3 = (uint64_t)((uint64_t)RC_U64X(t0) + (uint64_t)0ULL)); a3xw0 = true;
L_1433c88:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a3, 0))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, 36)))); a3xw0 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 28))));
    { const bool c = (int64_t)a2 == (int64_t)v0; (a0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL)); if (c) goto L_1433cc8; }
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(t1) < (int64_t)(int64_t)t2) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 36)))); a3xw1 = true; if (c) { A3_BACK(); goto L_1433c88; } }
L_1433cac:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1433cb0:;
    if ((int64_t)v0 == 0) goto L_1433cd0;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 12))));
    { if (xo) { if (a3xw0) xo[0] = a3; if (a3xw1) xo[1] = t0; xo[2] = t1; if (a3xw3) xo[3] = t2; } return getRootPointData(ram, rt, a0, w64_a1); }
L_1433cc8:;
    (v0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    { A3_BACK(); goto L_1433cb0; }
L_1433cd0:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { if (xo) { if (a3xw0) xo[0] = a3; if (a3xw1) xo[1] = t0; xo[2] = t1; if (a3xw3) xo[3] = t2; } return v0; }
    __builtin_unreachable();
}

// getGoalPointDataByAreaIdx (0x1433ce0): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a0 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2; VU0 in -, out -, relocated calls 1, 64-bit inputs a1, frame 16 bytes, 0 slot accesses)
inline uint64_t getGoalPointDataByAreaIdx(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t w64_a1, uint64_t a2, uint64_t *xo = nullptr)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = (uint32_t)w64_a1;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    bool a3xw4 = false;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 15440))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 3))));
    at = 0x1200000u;
    (at = (uint32_t)((int32_t)((int32_t)ADD32(at, 4296))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(at, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 144))));
    { const bool c = (int32_t)v1 <= 0; (t1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1433d4c; }
    (t0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL)); a3xw2 = true;
    (t2 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL)); a3xw4 = true;
    (a3 = (uint64_t)((uint64_t)RC_U64X(t0) + (uint64_t)0ULL)); a3xw1 = true;
L_1433d28:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a3, 0))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, 36)))); a3xw1 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 28))));
    { const bool c = (int64_t)a2 == (int64_t)v0; (a0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL)); a3xw0 = true; if (c) goto L_1433d68; }
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(t1) < (int64_t)(int64_t)t2) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 36)))); a3xw2 = true; if (c) { A3_BACK(); goto L_1433d28; } }
L_1433d4c:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1433d50:;
    if ((int64_t)v0 == 0) goto L_1433d70;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 16)))); a3xw0 = true;
    { if (xo) { xo[0] = a0; if (a3xw1) xo[1] = a3; if (a3xw2) xo[2] = t0; xo[3] = t1; if (a3xw4) xo[4] = t2; } return getGoalPointData(ram, rt, a0, w64_a1); }
L_1433d68:;
    (v0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    { A3_BACK(); goto L_1433d50; }
L_1433d70:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { if (xo) { if (a3xw0) xo[0] = a0; if (a3xw1) xo[1] = a3; if (a3xw2) xo[2] = t0; xo[3] = t1; if (a3xw4) xo[4] = t2; } return v0; }
    __builtin_unreachable();
}

// getSubPointDataByAreaIdx (0x1433d80): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a0 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2; VU0 in -, out -, relocated calls 1, 64-bit inputs a1, frame 16 bytes, 0 slot accesses)
inline uint64_t getSubPointDataByAreaIdx(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t w64_a1, uint64_t a2, uint64_t *xo = nullptr)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = (uint32_t)w64_a1;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    bool a3xw4 = false;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 15440))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 3))));
    at = 0x1200000u;
    (at = (uint32_t)((int32_t)((int32_t)ADD32(at, 4296))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(at, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 144))));
    { const bool c = (int32_t)v1 <= 0; (t1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1433dec; }
    (t0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL)); a3xw2 = true;
    (t2 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL)); a3xw4 = true;
    (a3 = (uint64_t)((uint64_t)RC_U64X(t0) + (uint64_t)0ULL)); a3xw1 = true;
L_1433dc8:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a3, 0))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, 36)))); a3xw1 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 28))));
    { const bool c = (int64_t)a2 == (int64_t)v0; (a0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL)); a3xw0 = true; if (c) goto L_1433e08; }
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(t1) < (int64_t)(int64_t)t2) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 36)))); a3xw2 = true; if (c) { A3_BACK(); goto L_1433dc8; } }
L_1433dec:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1433df0:;
    if ((int64_t)v0 == 0) goto L_1433e10;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 20)))); a3xw0 = true;
    { if (xo) { xo[0] = a0; if (a3xw1) xo[1] = a3; if (a3xw2) xo[2] = t0; xo[3] = t1; if (a3xw4) xo[4] = t2; } return getSubPointData(ram, rt, a0, w64_a1); }
L_1433e08:;
    (v0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    { A3_BACK(); goto L_1433df0; }
L_1433e10:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { if (xo) { if (a3xw0) xo[0] = a0; if (a3xw1) xo[1] = a3; if (a3xw2) xo[2] = t0; xo[3] = t1; if (a3xw4) xo[4] = t2; } return v0; }
    __builtin_unreachable();
}

// getChildGoalPointIdxArrayByAreaIdx (0x1433e20): typed by tools/typed_lift2.py (round A5; loop frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a1, frame 16 bytes, 0 slot accesses)
inline uint64_t getChildGoalPointIdxArrayByAreaIdx(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t w64_a1, uint64_t a2)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = (uint32_t)w64_a1;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 15440))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 3))));
    at = 0x1200000u;
    (at = (uint32_t)((int32_t)((int32_t)ADD32(at, 4296))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(at, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 144))));
    { const bool c = (int32_t)v1 <= 0; (t1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1433e8c; }
    (t0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    (t2 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)RC_U64X(t0) + (uint64_t)0ULL));
L_1433e68:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a3, 0))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, 36))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 28))));
    { const bool c = (int64_t)a2 == (int64_t)v0; (a0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL)); if (c) goto L_1433ea8; }
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(t1) < (int64_t)(int64_t)t2) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 36)))); if (c) { A3_BACK(); goto L_1433e68; } }
L_1433e8c:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1433e90:;
    if ((int64_t)v0 == 0) goto L_1433eb0;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 12))));
    { return a1_sx64(getChildGoalPointIdxArray(ram, rt, a0, w64_a1)); }
L_1433ea8:;
    (v0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    { A3_BACK(); goto L_1433e90; }
L_1433eb0:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01434D48 (0x1434d48): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=f20; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2 h3, relocated calls 1)
inline a1::RetVF gamecore_sub_01434D48(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t t2, uint32_t sp, float f12, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    sp = sp - 0x70u;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)t1 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)t2 + (uint64_t)0ULL));
    (s5 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(sp, 104, bits); }
    f20 = ((float)(f12));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 15440))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, (uint32_t)v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 3))));
    at = 0x1200000u;
    (at = (uint32_t)((int32_t)((int32_t)ADD32(at, 4296))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(at, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 144))));
    { const bool c = (int32_t)v1 <= 0; (a3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1434dec; }
    (a2 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)RC_U64X(v1) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)RC_U64X(a2) + (uint64_t)0ULL));
L_1434dc8:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 0))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 36))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 28))));
    { const bool c = (int64_t)s2 == (int64_t)v0; (a0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL)); if (c) goto L_1434e10; }
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(a3) < (int64_t)(int64_t)t0) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 36)))); if (c) { A3_BACK(); goto L_1434dc8; } }
L_1434dec:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1434df0:;
    { const bool c = (int64_t)v0 == 0; (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1434e18; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 4))));
    { (a1 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL)); A3_CHARGE(); v0 = getPointData(ram, rt, a0, a1); }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    goto L_1434e18;
L_1434e10:;
    (v0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    { A3_BACK(); goto L_1434df0; }
L_1434e18:;
    at = 0xBF800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_1434f64; }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf7));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 236))));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16)))); if (c) goto L_1434f00; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s0, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    do { const a4::q128 _v = (A4_R128(ADD32(sp, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(sp, 32), a4::mk128(h3, v1));
    A4_W128(ADD32(sp, 16), a4::mk128(h2, v0));
    A1_W32B(sp, 36, 0u);
    A1_W32B(sp, 20, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf5));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 32))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    goto L_1434f28;
L_1434f00:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 32))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
L_1434f28:;
    fcr31 = (a1f::lt(f1, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_1434f64; }
    if ((int64_t)s1 == 0) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1434f64; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1434f64; }
    { const bool c = (int64_t)s3 == 0; { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 0, bits); } if (c) goto L_1434f58; }
    A1_W32B((uint32_t)s3, 0, (uint32_t)s5);
L_1434f58:;
    if ((int64_t)s4 != 0) { A1_W32B((uint32_t)s4, 0, (uint32_t)s2); goto L_1434f60; }
L_1434f60:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1434f64:;
    { uint32_t bits = A1_R32B(sp, 104); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { sp = sp + 0x70u; if (xo) { xo[0] = a1_bits(f20); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// initGazeCtrlWork (0x1441810): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 2, frame 32 bytes, 0 slot accesses)
inline a1::RetVF initGazeCtrlWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t s2 = 0;
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 52))));
    (s2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s1, 64))));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)a1_sx64(s2) + (uint64_t)0ULL)); A3_CHARGE(); InitTwoWayLink(ram, rt, (uint32_t)a0, (uint32_t)a1); }
    v0 = 1u;
    A1_W32(s2, 0u);
    A1_W32B((uint32_t)s1, 4, v0);
    v0 = 0u;
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    A1_W32B((uint32_t)s1, 0, 0u);
    A1_W32B((uint32_t)s1, 8, 0u);
    { const bool c = v0 == 0; A1_W32B((uint32_t)s1, 20, 0u); if (c) goto L_1441868; }
    { A3_CHARGE(); v0 = DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_1441868:;
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    A1_W32B((uint32_t)s1, 48, 0u);
    A1_W32B((uint32_t)s1, 12, 0u);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 16, bits); }
    { return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// deleteGazeCtrlWork (0x1441898): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint32_t deleteGazeCtrlWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 64))));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 52)))); if (c) goto L_14418c0; }
    A1_W32B((uint32_t)v1, 64, 0u);
    { return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_14418c0:;
    { return v0; }
    __builtin_unreachable();
}

// calcMoveQuaternion (0x1445770): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=f13 xo[1]=f20 xo[2]=f21 xo[3]=a0 xo[4]=a1 xo[5]=a2 xo[6]=a3 xo[7]=t0 xo[8]=t1 xo[9]=t2 xo[10]=t3; VU0 in vf0 vf8 vf9 vf13 vf16 vacc vstat h8 h10, out vf5 vf6 vf7 vf8 vf9 vf11 vf12 vf13 vf14 vf15 vf16 vacc vq vstat h2 h3, relocated calls 1)
inline a1::RetVF calcMoveQuaternion(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f0, float f12, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h8, uint64_t io_h10, uint64_t *xo = nullptr)
{
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f13 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint64_t t1 = 0;
    uint32_t t2 = 0;
    uint64_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf9 = io_vf9;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h8 = io_h8;
    uint64_t h10 = io_h10;
    bool a3xw3 = false;
    bool a3xw4 = false;
    bool a3xw5 = false;
    bool a3xw6 = false;
    bool a3xw7 = false;
    bool a3xw8 = false;
    bool a3xw9 = false;
    bool a3xw10 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967168))));
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 120, bits); }
    at = 0x3D880000u;
    (at = (uint32_t)(a1_sx64(at) | (uint64_t)(uint16_t)34952));
    { uint32_t bits = at; std::memcpy(&f21, &bits, sizeof(bits)); }
    (s0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    f13 = ((float)(f21));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 112, bits); }
    f20 = ((float)(f12));
    { (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); f0 = getRatioFromInterp(ram, rt, f12, f13); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s0, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)sp, 0), a4::mk128(h2, v0));
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf0));
    fcr31 = (a1f::le(f21, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { goto L_14459a8; }
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf15); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf15)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    at = 0x3F7F0000u;
    at = at | 0xD813u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_14459a8;
    (t4 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    { const uint32_t _dynInsn = A1_R32(0x1445804u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    t2 = 0xBF800000u; a3xw9 = true;
    { const uint32_t _dynInsn = A1_R32(0x144580Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t5 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    (a3 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 32)))); a3xw6 = true;
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16)))); a3xw5 = true;
    (t3 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); a3xw10 = true;
    (t1 = (uint64_t)((uint64_t)a1_sx64(t4) + (uint64_t)0ULL)); a3xw8 = true;
    do { const a4::q128 _v = (A4_R128(ADD32(t5, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
L_1445828:;
    A4_W128(ADD32((uint32_t)sp, 32), a4::mk128(h3, v1));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf15); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf15)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 64, bits); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 64))));
    if ((int32_t)v0 >= 0) goto L_144586c;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h10, a1_sx64(t2)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a3, 0), a4v::castps_si128(vf5));
L_144586c:;
    t0 = a1_bits(f21); a3xw7 = true;
    vf7 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t3, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    { a4::vec4 res = a4v::subK<1, 0>(vf0, a4v::bcast<0>(vf7)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf7)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf6, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf9 = a4v::blendv_ps(vf9, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a2, 0), a4v::castps_si128(vf9));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf14); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::bcast<0>(vf15)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf14, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a2, 0), a4v::castps_si128(vf15));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf13));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)sp, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (a0 = (uint64_t)((uint64_t)a1_sx64(t4) + (uint64_t)0ULL)); a3xw3 = true;
    (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); a3xw4 = true;
    A4_W128(ADD32((uint32_t)sp, 48), a4::mk128(h3, v1));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf15); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf15)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 68, bits); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 68))));
    if ((int32_t)v0 >= 0) goto L_1445934;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h10, a1_sx64(t2)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)t1, 0), a4v::castps_si128(vf5));
L_1445934:;
    t0 = a1_bits(f0); a3xw7 = true;
    vf7 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::subK<1, 0>(vf0, a4v::bcast<0>(vf7)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf7)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf6, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf9 = a4v::blendv_ps(vf9, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf9));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf14); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::bcast<0>(vf15)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf14, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf15));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf15); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf15)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { do { const a4::q128 _v = (A4_R128(ADD32(t5, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0); { A3_BACK(); goto L_1445828; } }
L_14459a8:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 120); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 112); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 128)))); if (xo) { xo[0] = a1_bits(f13); xo[1] = a1_bits(f20); xo[2] = a1_bits(f21); if (a3xw3) xo[3] = a0; if (a3xw4) xo[4] = a1; if (a3xw5) xo[5] = a2; if (a3xw6) xo[6] = a1_sx64(a3); if (a3xw7) xo[7] = a1_sx64(t0); if (a3xw8) xo[8] = t1; if (a3xw9) xo[9] = a1_sx64(t2); if (a3xw10) xo[10] = t3; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf9 = vf9; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// calcMoveAngle (0x1445c90): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23 xo[4]=f24; VU0 in -, out -, relocated calls 1, frame 64 bytes, 10 slot accesses) // z3: the body is z2::calcMoveAngle (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float calcMoveAngle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, float f12, float f13, float f14, float f15, float f20, float f21, float f22, float f23, float f24, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::calcMoveAngle(rt, a0, f0, f12, f13, f14, f15, f20, f21, f22, f23, f24, xo);
    return z2::calcMoveAngle(a0, f0, f12, f13, f14, f15, f20, f21, f22, f23, f24, xo);
}

// calcProgRotRatio (0x1445ec8): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f20 xo[4]=f21 xo[5]=f22 xo[6]=f23 xo[7]=f24 xo[8]=f25; VU0 in -, out -, relocated calls 1, frame 64 bytes, 13 slot accesses) // z3: the body is z2::calcProgRotRatio (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF calcProgRotRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f0, float f12, float f13, float f14, float f15, float f16, float f20, float f21, float f22, float f23, float f24, float f25, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::calcProgRotRatio(rt, f0, f12, f13, f14, f15, f16, f20, f21, f22, f23, f24, f25, xo);
    const z2::RetVF r = z2::calcProgRotRatio(f0, f12, f13, f14, f15, f16, f20, f21, f22, f23, f24, f25, xo);
    return a1::RetVF{r.v0, r.f0};
}

// getValueInterp (0x1447178): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f20 xo[3]=f21; VU0 in -, out -, relocated calls 1, frame 32 bytes, 4 slot accesses) // z3: the body is z2::getValueInterp (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float getValueInterp(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f0, float f12, float f13, float f14, float f15, float f20, float f21, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getValueInterp(rt, f0, f12, f13, f14, f15, f20, f21, xo);
    return z2::getValueInterp(f0, f12, f13, f14, f15, f20, f21, xo);
}

// SCRFuncSetGameFlag (0x1451790): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRFuncSetGameFlag (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRFuncSetGameFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRFuncSetGameFlag(rt, a1, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::SCRFuncSetGameFlag(a1, f12, f13, f14, f15, f16, f17, f18, f19);
}

// SCRFuncChangedColDamageOn (0x1452f90): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 2, frame 32 bytes, 0 slot accesses) // z3: the body is z2::SCRFuncChangedColDamageOn (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRFuncChangedColDamageOn(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a3, uint64_t t0, uint32_t t2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRFuncChangedColDamageOn(rt, a3, t0, t2);
    return z2::SCRFuncChangedColDamageOn(a3, t0, t2);
}

// SCRFuncChangedColDamageOff (0x1453040): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 2, frame 32 bytes, 0 slot accesses) // z3: the body is z2::SCRFuncChangedColDamageOff (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRFuncChangedColDamageOff(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a3, uint64_t t0, uint64_t t2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRFuncChangedColDamageOff(rt, a3, t0, t2);
    return z2::SCRFuncChangedColDamageOff(a3, t0, t2);
}

// setSCRAttainRange (0x1456098): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0; VU0 in -, out -) // z3: the body is z2::setSCRAttainRange (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t setSCRAttainRange(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint32_t sp, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setSCRAttainRange(rt, a0, a1, sp, xo);
    return z2::setSCRAttainRange(a0, a1, sp, xo);
}

// SCRConditionGameFlagCheck (0x1458c40): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionGameFlagCheck (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRConditionGameFlagCheck(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionGameFlagCheck(rt, a1, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::SCRConditionGameFlagCheck(a1, f12, f13, f14, f15, f16, f17, f18, f19);
}

// SCRConditionCheckGameObjLwsPlayMode (0x14591a0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionCheckGameObjLwsPlayMode (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRConditionCheckGameObjLwsPlayMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, uint64_t t3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionCheckGameObjLwsPlayMode(rt, a1, t3);
    return z2::SCRConditionCheckGameObjLwsPlayMode(a1, t3);
}

// SCRConditionOverGameWork (0x1459b00): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionOverGameWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRConditionOverGameWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionOverGameWork(rt, v0, a1, a2);
    return z2::SCRConditionOverGameWork(v0, a1, a2);
}

// startHintWork (0x145bab0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::startHintWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t startHintWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::startHintWork(rt, v0, a0);
    return z2::startHintWork(v0, a0);
}

// gamecore_sub_0145FCD8 (0x145fcd8): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0145FCD8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_0145FCD8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, float f12, float f13, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0145FCD8(rt, a0, a1, a2, f12, f13, xo);
    return z2::gamecore_sub_0145FCD8(a0, a1, a2, f12, f13, xo);
}

// gamecore_sub_01462340 (0x1462340): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=f13; VU0 in vf0 vf7 vf8 vacc vstat h3 h4 h6 h8, out vf5 vf6 vf7 vf8 vacc vq vstat h2, relocated calls 1)
inline a1::RetVF gamecore_sub_01462340(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t a3, uint32_t sp, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h3, uint64_t io_h4, uint64_t io_h6, uint64_t io_h8, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    float f6 = 0.0f;
    float f7 = 0.0f;
    float f13 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t t0 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    uint64_t h6 = io_h6;
    uint64_t h8 = io_h8;
    sp = sp - 0x50u;
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (t0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s2, 1540))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 1544))));
    (v1 = (uint32_t)((int32_t)((int32_t)SUB32(t0, (uint32_t)a2))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v1, 32))));
    v1 = v1 + 0x3Fu;
    (a0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(a1) < (int64_t)(int32_t)0) ? 1 : 0));
    (v0 = (uint64_t)((uint64_t)RC_U64X(a1) + (uint64_t)0ULL));
    if (RC_U64X(a0) != 0) do { const a4::q128 _v = (a4::mk128(h3, a1_sx64(v1))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (s0 = (uint32_t)((int32_t)(SRA32((int32_t)v0, 5))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(s0, 5))));
    (s0 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)a1, (uint32_t)a0))));
    v1 = s0 << 1;
    v1 = v1 + s0;
    v1 = v1 << 4;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)s2))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s0, (uint32_t)s2))));
    { uint32_t bits = A1_R32B((uint32_t)s2, 1536); float f; std::memcpy(&f, &bits, sizeof(f)); f13 = f; }
    (v1 = (uint32_t)((int32_t)((int8_t)A1_R8B((uint32_t)a0, 1549))));
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { const bool c = v1 != 0; f1 = a1f::sub(f13, f0); if (c) goto L_146260c; }
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(a2) < (int64_t)(int32_t)31) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_146260c; }
L_14623f0:;
    (v1 = (uint32_t)((int32_t)((int32_t)SUB32(t0, (uint32_t)a2))));
    fcr31 = (a1f::lt(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v1, 32))));
    v1 = v1 + 0x3Fu;
    (a0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(a1) < (int64_t)(int32_t)0) ? 1 : 0));
    (v0 = (uint64_t)((uint64_t)RC_U64X(a1) + (uint64_t)0ULL));
    if (RC_U64X(a0) != 0) do { const a4::q128 _v = (a4::mk128(h3, a1_sx64(v1))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (s0 = (uint32_t)((int32_t)(SRA32((int32_t)v0, 5))));
    v1 = s0 << 5;
    { const bool c = (fcr31 & 0x800000u) == 0u; (s0 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)a1, v1)))); if (c) goto L_14625f0; }
    { f12 = a1f::add(f1, f12); A3_CHARGE(); f0 = iosFloatModulo(ram, rt, f12, f13); }
    { uint32_t bits = A1_R32B((uint32_t)s2, 1536); float f; std::memcpy(&f, &bits, sizeof(f)); f7 = f; }
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    f6 = a1f::div(fcr31, f0, f7);
    f0 = ((float)(f6));
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { f0 = ((float)(f1)); goto L_146244c; }
L_146244c:;
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { f0 = ((float)(f1)); goto L_146245c; }
L_146245c:;
    f6 = ((float)(f0));
    at = 0x40400000u;
    { uint32_t bits = at; std::memcpy(&f3, &bits, sizeof(bits)); }
    f2 = ((float)(f6) * (float)(f6));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 1544))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s2, 1540))));
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f5, &bits, sizeof(bits)); }
    (v1 = (uint32_t)((int32_t)((int32_t)SUB32(v1, (uint32_t)v0))));
    f1 = ((float)(f6) * (float)(f2));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v1, 65))));
    f3 = ((float)(f2) * (float)(f3));
    (a1 = (uint64_t)(((int64_t)(int64_t)RC_U64X(a0) < (int64_t)(int32_t)0) ? 1 : 0));
    f4 = a1f::addFinite(f2, f2);
    v1 = v1 + 0x60u;
    (v0 = (uint64_t)((uint64_t)RC_U64X(a0) + (uint64_t)0ULL));
    f0 = a1f::addFinite(f1, f1);
    if (RC_U64X(a1) != 0) do { const a4::q128 _v = (a4::mk128(h3, a1_sx64(v1))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    f2 = a1f::subFinite(f1, f2);
    (v0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, 5))));
    f1 = a1f::subFinite(f1, f4);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 5))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0))));
    f0 = a1f::subFinite(f0, f3);
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 1))));
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(sp, 12, bits); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, (uint32_t)v0))));
    f1 = a1f::addFinite(f1, f6);
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a1, 4))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, (uint32_t)s2))));
    f2 = (-(float)(f0));
    f0 = a1f::addFinite(f0, f5);
    A1_W32B(sp, 8, a1_bits(f1));
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(sp, 4, bits); }
    A1_W32(sp, a1_bits(f0));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf5));
    v1 = s0 << 1;
    f0 = a1_flt(A1_R32B(sp, 4));
    v1 = v1 + s0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16))));
    v1 = v1 << 4;
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (a0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)s2))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h4, a0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf5));
    f0 = a1_flt(A1_R32B(sp, 8));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 32))));
    f0 = a1f::mul(f0, f7);
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (a2 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h6, a2));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf5));
    f0 = a1_flt(A1_R32B(sp, 12));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v1, 32))));
    f0 = a1f::mul(f0, f7);
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (a2 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h6, a2));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf5));
    { float f = f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 12, bits); }
    v1 = v1 + 0x10u;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 16))));
    { uint32_t bits; std::memcpy(&bits, &f6, sizeof(bits)); (t0 = (uint32_t)((int32_t)(bits))); }
    vf7 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::subK<1, 0>(vf0, a4v::bcast<0>(vf7)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf7)); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf6, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s3, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s3, 0), a4v::castps_si128(vf5));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    goto L_146260c;
L_14625f0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 1))));
    f0 = a1f::add(f0, f13);
    (v1 = (uint32_t)(((int64_t)(int64_t)RC_U64X(v0) < (int64_t)(int32_t)31) ? 1 : 0));
    (a2 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    { const bool c = v1 != 0; A1_W32B((uint32_t)s2, 1544, (uint32_t)v0); if (c) { A3_BACK(); goto L_14623f0; } }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_146260c:;
    { sp = sp + 0x50u; if (xo) { xo[0] = a1_bits(f13); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// is_reach_src_value_double_spring_interp_cntrl3D (0x10847c8): typed by tools/typed_lift2.py (round A5; loop frame calls; VU0 in -, out -, frame 64 bytes, 2 slot accesses) // z3: the body is z2::is_reach_src_value_double_spring_interp_cntrl3D (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF is_reach_src_value_double_spring_interp_cntrl3D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f0, float f20)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_reach_src_value_double_spring_interp_cntrl3D(rt, v0, a0, a1, f0, f20);
    const z2::RetVF r = z2::is_reach_src_value_double_spring_interp_cntrl3D(v0, a0, a1, f0, f20);
    return a1::RetVF{r.v0, r.f0};
}

// setFogImmediate (0x10896f0): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in -, out -, relocated calls 2) // z3: the body is z2::setFogImmediate (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF setFogImmediate(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t sp)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setFogImmediate(rt, sp);
    const z2::RetVF r = z2::setFogImmediate(sp);
    return a1::RetVF{r.v0, r.f0};
}

// ResetCharacterClassPositionMemoryInfo (0x10dbef8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t ResetCharacterClassPositionMemoryInfo(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    a0 = a0 + 0x1020u;
    { return UnlinkSecureParentInfo(ram, rt, a1_sx64(a0), f12, f13, f14, f15, f16, f17, f18, f19); }
    __builtin_unreachable();
}

// ResetCharacterClassDynamicsElement (0x10dbf10): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=a1 xo[1]=a2; VU0 in -, out h2, frame 16 bytes, 0 slot accesses)
inline uint64_t ResetCharacterClassDynamicsElement(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    A1_W8B((uint32_t)s0, 1329, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 4288, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 861, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 860, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 862, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 863, (uint8_t)0u);
    A1_W32B((uint32_t)s0, 4032, 0u);
    A1_W8B((uint32_t)s0, 1328, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 1333, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 4260, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 4259, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 4257, (uint8_t)0u);
    { A1_W8B((uint32_t)s0, 4262, (uint8_t)0u); A3_CHARGE(); ResetCharacterClassWaterStatus(ram, rt, (uint32_t)a0); }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 3952)))); A3_CHARGE(); v0 = a1_sx64(UnlinkSecureParentInfo(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 3900))));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 3888)))); if (c) goto L_10dbf74; }
    { A1_W32B((uint32_t)s0, 3900, 0u); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
L_10dbf74:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 3696))));
    if ((int64_t)v0 == 0) goto L_10dbf8c;
    A1_W32B((uint32_t)s0, 3696, 0u);
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 3936)))); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
L_10dbf8c:;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 3488)))); A3_CHARGE(); v0 = a1_sx64(UnlinkSecureParentInfo(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 4112))));
    A1_W32B((uint32_t)s0, 4048, 0u);
    { const uint32_t _dynInsn = A1_R32(0x10DBF9Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    A1_W32B((uint32_t)s0, 1552, 0u);
    { const uint32_t _dynInsn = A1_R32(0x10DBFA4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, _dynSimm)))); }
    A1_W32B((uint32_t)s0, 1648, 0u);
    a2 = 1u;
    A1_W64B((uint32_t)s0, 1680, 0ULL);
    A1_W32B((uint32_t)s0, 1716, 0u);
    A1_W32B((uint32_t)s0, 3816, 0u);
    A1_W32B((uint32_t)s0, 1720, 0u);
    A1_W32B((uint32_t)s0, 1728, 0u);
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 4080))));
    do { const a4::q128 _v = (A4_R128(ADD32(v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A1_W8B((uint32_t)s0, 2596, (uint8_t)a2);
    A4_W128(ADD32((uint32_t)s0, 1696), a4::mk128(h2, v0));
    A1_W8B((uint32_t)s0, 4263, (uint8_t)0u);
    A1_W8B((uint32_t)s0, 2709, (uint8_t)0u);
    { const bool c = a1 == 0; A1_W8B((uint32_t)s0, 2708, (uint8_t)0u); if (c) goto L_10dbfec; }
    { A1_W32B((uint32_t)s0, 4080, 0u); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
L_10dbfec:;
    A1_W32B((uint32_t)s0, 4084, 0u);
    { if (xo) { xo[0] = a1_sx64(a1); xo[1] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// charrootdyn_resetHColFindFlag (0x10dded8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t charrootdyn_resetHColFindFlag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    a0 = a0 + 0xF70u;
    { return UnlinkSecureParentInfo(ram, rt, a1_sx64(a0), f12, f13, f14, f15, f16, f17, f18, f19); }
    __builtin_unreachable();
}

// charrootdyn_resetChainFindStatus (0x10ddf60): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t charrootdyn_resetChainFindStatus(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    a0 = a0 + 0xDA0u;
    { return UnlinkSecureParentInfo(ram, rt, a1_sx64(a0), f12, f13, f14, f15, f16, f17, f18, f19); }
    __builtin_unreachable();
}

// manager_sub_010F6B60 (0x10f6b60): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f0; VU0 in vf0 vf5 vf6 vf7 vf8 vacc vstat, out vf4 vf5 vf6 vf7 vf8 vacc vq vstat h2 h3, relocated calls 1)
inline uint64_t manager_sub_010F6B60(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    bool a3xw0 = false;
    sp = sp - 0x50u;
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    if ((int64_t)s1 == 0) goto L_10f6d28;
    A1_W32B((uint32_t)s1, 48, 0u);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 44))));
    (v0 = (uint64_t)(RC_U64X(v1) & (uint64_t)(uint16_t)18));
    { const bool c = (int64_t)v0 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 8)))); if (c) goto L_10f6bd4; }
    (v0 = (uint64_t)(RC_U64X(v1) & (uint64_t)(uint16_t)4));
    { const bool c = (int64_t)v0 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 8)))); if (c) goto L_10f6bd4; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 24))));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4)))); if (c) goto L_10f6bd0; }
    A1_W32B((uint32_t)s1, 48, (uint32_t)v0);
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s2, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s1, 0), a4::mk128(h3, v1));
    { uint32_t bits = A1_R32B((uint32_t)s2, 40); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 60, bits); }
    goto L_10f6bd8;
L_10f6bd0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 8))));
L_10f6bd4:;
    A1_W32B((uint32_t)s1, 48, (uint32_t)v0);
L_10f6bd8:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 44))));
    (v0 = (uint64_t)(RC_U64X(v1) & (uint64_t)(uint16_t)256));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)(RC_U64X(v1) & (uint64_t)(uint16_t)28)); if (c) goto L_10f6bfc; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 48))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)256));
    A1_W32B((uint32_t)s1, 48, (uint32_t)v0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 44))));
    (v0 = (uint64_t)(RC_U64X(v1) & (uint64_t)(uint16_t)28));
L_10f6bfc:;
    { const bool c = (int64_t)v0 == 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16)))); if (c) goto L_10f6c44; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 16))));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf6, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf6, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf6, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf8 = a4v::blend(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<1>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<3>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf8, a4v::bcast<1>(vf8)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf6, a4v::bcast<3>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf6, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf6));
L_10f6c44:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf7));
    A1_W32B(sp, 12, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 44))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4));
    { const bool c = (int64_t)v0 != 0; do { const a4::q128 _v = (A4_R128(ADD32(sp, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0); if (c) goto L_10f6c90; }
    do { const a4::q128 _v = (A4_R128(ADD32(sp, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
L_10f6c90:;
    A4_W128(ADD32((uint32_t)s1, 16), a4::mk128(h2, v0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 48))));
    (s0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s1, 32))));
    (a0 = (uint64_t)((uint64_t)a1_sx64(s0) + (uint64_t)0ULL));
    A1_W32B((uint32_t)s1, 52, (uint32_t)v0);
    { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 60)))); A3_CHARGE(); v0 = iosIColToFvec(ram, rt, (uint32_t)a0, a1, sp, vf5, vf6); }
    { uint32_t bits = A1_R32B((uint32_t)s3, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s2, 40); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    f2 = a1f::div(fcr31, f2, f3);
    { uint32_t bits = A1_R32B((uint32_t)s2, 36); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    f1 = a1f::subFinite(f1, f2);
    f0 = a1f::mul(f0, f1); a3xw0 = true;
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(s0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(s0, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)s3, 20); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 56, bits); }
    { uint32_t bits = A1_R32B((uint32_t)s2, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s3, 28); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); goto L_10f6d2c; }
    { uint32_t bits = A1_R32B((uint32_t)s3, 32); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(s0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(s0, 0), a4v::castps_si128(vf5));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    goto L_10f6d2c;
L_10f6d28:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10f6d2c:;
    { sp = sp + 0x50u; if (xo) { if (a3xw0) xo[0] = a1_bits(f0); } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// manager_sub_01113BD8 (0x1113bd8): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t manager_sub_01113BD8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint64_t s0 = 0;
    bool a3xw0 = false;
    v1 = 1u;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 8))));
    a1 = v0 & 0xFu;
    if (a1 == v1) { (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); goto L_1113c10; }
    v0 = 4u;
    if (a1 == v0) { (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); goto L_1113c30; }
    goto L_1113c50;
L_1113c10:;
    { a1 = A1_R32B(v0, 12); A3_CHARGE(); { const a1::RetVF a2_r = manager_sub_0110EB10(ram, rt, a0, a1_sx64(a1)); v0 = (uint32_t)a2_r.v0; f0 = a2_r.f0; } a3xw0 = true; }
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 8))));
    v1 = 0xFFFFFFF0u;
    v0 = v0 & v1;
    v0 = v0 | 2u;
    goto L_1113c48;
L_1113c30:;
    { a1 = A1_R32B(v0, 12); A3_CHARGE(); { const a1::RetVF a2_r = manager_sub_0110EB10(ram, rt, a0, a1_sx64(a1)); v0 = (uint32_t)a2_r.v0; f0 = a2_r.f0; } a3xw0 = true; }
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 8))));
    v1 = 0xFFFFFFF0u;
    v0 = v0 & v1;
    v0 = v0 | 5u;
L_1113c48:;
    A1_W32B((uint32_t)s0, 8, v0);
L_1113c50:;
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); } return v0; }
    __builtin_unreachable();
}

// manager_sub_011425F0 (0x11425f0): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in vf0 vf25 vf31 vacc vstat h8, out vf23 vf24 vf25 vf26 vf27 vf28 vf29 vf30 vf31 vacc vq vstat h2 h8)
inline a1::RetVF manager_sub_011425F0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf23, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vf28, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h8)
{
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t s0 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf23 = io_vf23;
    a4::vec4 vf24 = io_vf24;
    a4::vec4 vf25 = io_vf25;
    a4::vec4 vf26 = io_vf26;
    a4::vec4 vf27 = io_vf27;
    a4::vec4 vf28 = io_vf28;
    a4::vec4 vf29 = io_vf29;
    a4::vec4 vf30 = io_vf30;
    a4::vec4 vf31 = io_vf31;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h8 = io_h8;
    sp = sp - 0x20u;
    (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (a0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    { A4_W128(ADD32(sp, 0), a4::mk128(h2, v0)); A3_CHARGE(); { const a1::RetVF a2_r = glSetFogFactor(ram, rt, a0, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, vf0, vf23, vf24, vf25, vf26, vf27, vf28, vf29, vf30, vf31, vacc, vq, vstat, h8); v0 = a2_r.v0; f0 = a2_r.f0; } }
    at = 0x437F0000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 255))));
    { uint32_t bits = A1_R32B((uint32_t)s0, 36); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f1 = a1f::sub(f1, f0);
    f1 = a1f::mul(f1, f2);
    { int32_t tmp = a1f::cvtw(f1); std::memcpy(&f0, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (a0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, (uint32_t)a0)))); A3_CHARGE(); v0 = a1_sx64(glSetFogFactorDirect(ram, rt, (uint32_t)a0)); }
    { sp = sp + 0x20u; io_vf23 = vf23; io_vf24 = vf24; io_vf25 = vf25; io_vf26 = vf26; io_vf27 = vf27; io_vf28 = vf28; io_vf29 = vf29; io_vf30 = vf30; io_vf31 = vf31; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h8 = h8; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_01348008 (0x1348008): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23 xo[4]=f24 xo[5]=f25 xo[6]=f26 xo[7]=f27 xo[8]=f28; VU0 in -, out -, relocated calls 3) // z3: the body is z2::gamecore_sub_01348008 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_01348008(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01348008(rt, a0, a1, a2, a3, t0, sp, f12, f13, f14, f15, f16, f17, f18, f20, f21, f22, f23, f24, f25, f26, f27, f28, xo);
    const z2::RetVF r = z2::gamecore_sub_01348008(a0, a1, a2, a3, t0, sp, f12, f13, f14, f15, f16, f17, f18, f20, f21, f22, f23, f24, f25, f26, f27, f28, xo);
    return a1::RetVF{r.v0, r.f0};
}

// backStageGobjLoad (0x1348fb8): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1; VU0 in -, out h2 h3 h4)
inline uint64_t backStageGobjLoad(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967248))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s4, 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 0))));
    (v0 = (uint64_t)(RC_U64X(a3) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (s3 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL)); if (c) goto L_1349008; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v1, (uint32_t)v0))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_134900c;
L_1349008:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_134900c:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x1349010u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1349040; }
    { const uint32_t _dynInsn = A1_R32(0x1349014u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = (int64_t)a0 == (int64_t)v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)a3, 18)))); if (c) goto L_1349040; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v0))));
    goto L_1349044;
L_1349040:;
    (s2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1349044:;
    { const bool c = (int64_t)s2 == 0; (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_13490d4; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 771))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (a0 = (uint64_t)((uint64_t)RC_U64X(v1) + (uint64_t)0ULL)); if (c) goto L_13490d4; }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(RC_U64X(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)s2, (uint32_t)v0)))); if (c) goto L_1349080; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_1349084;
L_1349080:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1349084:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x1349088u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_13490b8; }
    { const uint32_t _dynInsn = A1_R32(0x134908Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = (int64_t)a0 == (int64_t)v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)a2, 18)))); if (c) goto L_13490b8; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v0))));
    goto L_13490bc;
L_13490b8:;
    (s1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_13490bc:;
    { A3_CHARGE(); v0 = bossStatGetActiveBoss(ram, rt, v0, a0, h4); }
    { const bool c = (int64_t)s1 != (int64_t)v0; (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_13490d4; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 4))));
    (a0 = (uint64_t)((uint64_t)RC_U64X(v1) + (uint64_t)0ULL));
L_13490d4:;
    (a2 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (v0 = (uint64_t)(a2 | s0));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)7));
    { const bool c = (int64_t)v0 == 0; (v1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); if (c) goto L_1349148; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 64))));
L_13490ec:;
    { uint32_t addr = ADD32((uint32_t)a2, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a1 = (uint64_t)((a1 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a2, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a1 = (uint64_t)((a1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a2, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a3 = (uint64_t)((a3 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a2, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a3 = (uint64_t)((a3 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a2, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t0 = (uint64_t)((t0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a2, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t0 = (uint64_t)((t0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a2, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (t1 = (uint64_t)((t1 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a2, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (t1 = (uint64_t)((t1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)v1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)v1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)v1, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)v1, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)v1, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)v1, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = t1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 32))));
    { const bool c = (int64_t)a2 != (int64_t)v0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32)))); if (c) { A3_BACK(); goto L_13490ec; } }
    goto L_1349180;
L_1349148:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 64))));
L_134914c:;
    (a1 = (uint64_t)(A1_R64B((uint32_t)a2, 0)));
    (a3 = (uint64_t)(A1_R64B((uint32_t)a2, 8)));
    (t0 = (uint64_t)(A1_R64B((uint32_t)a2, 16)));
    (t1 = (uint64_t)(A1_R64B((uint32_t)a2, 24)));
    A1_W64B((uint32_t)v1, 0, a1);
    A1_W64B((uint32_t)v1, 8, a3);
    A1_W64B((uint32_t)v1, 16, t0);
    A1_W64B((uint32_t)v1, 24, t1);
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 32))));
    { const bool c = (int64_t)a2 != (int64_t)v0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32)))); if (c) { A3_BACK(); goto L_134914c; } }
L_1349180:;
    { uint32_t addr = ADD32((uint32_t)a2, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a1 = (uint64_t)((a1 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a2, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a1 = (uint64_t)((a1 & keepMask) | (mem >> shift))); }
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 8))));
    { uint32_t addr = ADD32((uint32_t)v1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)v1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 515))));
    { const bool c = (int64_t)a0 == (int64_t)v0; A1_W32B((uint32_t)v1, 8, (uint32_t)a3); if (c) goto L_13491e8; }
    (v0 = (uint64_t)(((int64_t)(int64_t)a0 < (int64_t)(int32_t)516) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 771)))); if (c) goto L_13491c0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 259))));
    if ((int64_t)a0 == (int64_t)v0) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16)))); goto L_13491d0; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_1349268;
L_13491c0:;
    { const bool c = (int64_t)a0 == (int64_t)v0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1349208; }
    goto L_134926c;
L_13491d0:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4294964280))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 0))));
    (v0 = (uint64_t)(~(0ULL | RC_U64X(v0))));
    if (v0 == 0) do { const a4::q128 _v = (a4v::setzero_si128()); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (v0 = (uint64_t)((uint64_t)v1 + (uint64_t)0ULL));
    goto L_1349220;
L_13491e8:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4294964316))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 0))));
    (v0 = (uint64_t)(~(0ULL | RC_U64X(v0))));
    if (v0 == 0) do { const a4::q128 _v = (a4v::setzero_si128()); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (v0 = (uint64_t)((uint64_t)v1 + (uint64_t)0ULL));
    goto L_1349220;
L_1349208:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (a0 = (uint64_t)(uint32_t)((uint16_t)A1_R16B((uint32_t)s4, 14)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294964352))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    (v1 = (uint64_t)(RC_U64X(v1) ^ RC_U64X(a0)));
    if (RC_U64X(v1) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
L_1349220:;
    { const bool c = (int64_t)v0 == 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_1349260; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4))));
    { uint32_t bits = A1_R32B((uint32_t)v0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 24, bits); }
    { uint32_t bits = A1_R32B((uint32_t)v0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 28, bits); }
    { uint32_t bits = A1_R32B((uint32_t)v0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 32, bits); }
    { uint32_t bits = A1_R32B((uint32_t)v0, 12); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 36, bits); }
    { uint32_t bits = A1_R32B((uint32_t)v0, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 40, bits); }
    { uint32_t bits = A1_R32B((uint32_t)v0, 20); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 44, bits); }
    goto L_1349264;
L_1349260:;
    (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1349264:;
    (v0 = (uint64_t)((uint64_t)RC_U64X(v1) + (uint64_t)0ULL));
L_1349268:;
L_134926c:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48)))); if (xo) { xo[0] = a3; xo[1] = t0; xo[2] = t1; } io_h2 = h2; io_h3 = h3; io_h4 = h4; return v0; }
    __builtin_unreachable();
}

// add_node_expression (0x138bd40): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0 xo[1]=f12; VU0 in -, out -, relocated calls 3, frame 48 bytes, 0 slot accesses) // z3: the body is z2::add_node_expression (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t add_node_expression(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::add_node_expression(rt, a0, a1, xo);
    return z2::add_node_expression(a0, a1, xo);
}

// gamecore_sub_013AE898 (0x13ae898): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013AE898 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013AE898(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013AE898(rt, a0);
    return z2::gamecore_sub_013AE898(a0);
}

// gamecore_sub_013FB7C8 (0x13fb7c8): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3; VU0 in -, out -, relocated calls 4)
inline uint64_t gamecore_sub_013FB7C8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    { const uint32_t _dynInsn = A1_R32(0x13FB7C8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB7CCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB7D0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB7D4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB7D8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v1, _dynSimm))))); }
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967168))));
    { const uint32_t _dynInsn = A1_R32(0x13FB7E0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)a1, _dynSimm))))); }
    A1_W32B((uint32_t)sp, 48, (uint32_t)a2);
    A1_W32B((uint32_t)sp, 52, (uint32_t)a3);
    { const bool c = (int64_t)a0 == 0; A1_W32B((uint32_t)sp, 56, (uint32_t)v0); if (c) goto L_13fb810; }
    { const uint32_t _dynInsn = A1_R32(0x13FB804u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB80Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    goto L_13fb818;
L_13fb810:;
    { const uint32_t _dynInsn = A1_R32(0x13FB810u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB814u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
L_13fb818:;
    { const bool c = (int64_t)a0 == 0; A1_W32B((uint32_t)sp, 60, (uint32_t)v0); if (c) goto L_13fb830; }
    { const uint32_t _dynInsn = A1_R32(0x13FB820u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB828u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    goto L_13fb838;
L_13fb830:;
    { const uint32_t _dynInsn = A1_R32(0x13FB830u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB834u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
L_13fb838:;
    { const bool c = (int64_t)a0 == 0; A1_W32B((uint32_t)sp, 64, (uint32_t)v0); if (c) goto L_13fb850; }
    { const uint32_t _dynInsn = A1_R32(0x13FB840u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB848u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    goto L_13fb858;
L_13fb850:;
    { const uint32_t _dynInsn = A1_R32(0x13FB850u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB854u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
L_13fb858:;
    { const bool c = (int64_t)a0 == 0; A1_W32B((uint32_t)sp, 68, (uint32_t)v0); if (c) goto L_13fb870; }
    { const uint32_t _dynInsn = A1_R32(0x13FB860u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB868u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    goto L_13fb878;
L_13fb870:;
    { const uint32_t _dynInsn = A1_R32(0x13FB870u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB874u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
L_13fb878:;
    { const bool c = (int64_t)a0 == 0; A1_W32B((uint32_t)sp, 72, (uint32_t)v0); if (c) goto L_13fb890; }
    { const uint32_t _dynInsn = A1_R32(0x13FB880u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB888u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    goto L_13fb898;
L_13fb890:;
    { const uint32_t _dynInsn = A1_R32(0x13FB890u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB894u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
L_13fb898:;
    { const bool c = (int64_t)a0 == 0; A1_W32B((uint32_t)sp, 76, (uint32_t)v0); if (c) goto L_13fb8b0; }
    { const uint32_t _dynInsn = A1_R32(0x13FB8A0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB8A8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    goto L_13fb8b8;
L_13fb8b0:;
    { const uint32_t _dynInsn = A1_R32(0x13FB8B0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB8B4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
L_13fb8b8:;
    { const bool c = (int64_t)a0 == 0; A1_W32B((uint32_t)sp, 80, (uint32_t)v0); if (c) goto L_13fb8d0; }
    { const uint32_t _dynInsn = A1_R32(0x13FB8C0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB8C8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    goto L_13fb8d8;
L_13fb8d0:;
    { const uint32_t _dynInsn = A1_R32(0x13FB8D0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB8D4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
L_13fb8d8:;
    { const bool c = (int64_t)a0 == 0; A1_W32B((uint32_t)sp, 84, (uint32_t)v0); if (c) goto L_13fb8f0; }
    { const uint32_t _dynInsn = A1_R32(0x13FB8E0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB8E8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    goto L_13fb8f8;
L_13fb8f0:;
    { const uint32_t _dynInsn = A1_R32(0x13FB8F0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13FB8F4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
L_13fb8f8:;
    A1_W32B((uint32_t)sp, 88, (uint32_t)v0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 27800))));
    (s0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { uint32_t addr = ADD32((uint32_t)sp, 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v0 = (uint64_t)((RC_U64X(v0) & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v0 = (uint64_t)((v0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v1 = (uint64_t)((v1 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v1 = (uint64_t)((v1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a0 = (uint64_t)((a0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a0 = (uint64_t)((a0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a1 = (uint64_t)((a1 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a1 = (uint64_t)((a1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v0 = (uint64_t)((v0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v0 = (uint64_t)((v0 & keepMask) | (mem >> shift))); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 88))));
    { uint32_t addr = ADD32((uint32_t)sp, 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    A1_W32B((uint32_t)sp, 40, (uint32_t)v1);
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 10))));
L_13fb968:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    if ((int64_t)v0 == 0) { (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 4294967295)))); goto L_13fb9a8; }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); A3_CHARGE(); v0 = get_particle_effect_id_from_sheet(ram, rt, a0); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = is_loop_particle(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19); }
    if ((int64_t)v0 == 0) { (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 4294967295)))); goto L_13fb9a8; }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); A3_CHARGE(); v0 = get_particle_effect_id_from_sheet(ram, rt, a0); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); v0 = end_particle_emitter(ram, rt, v0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19); }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 4294967295))));
L_13fb9a8:;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 4))));
    { const bool c = (int32_t)s2 >= 0; (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 8)))); if (c) { A3_BACK(); goto L_13fb968; } }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    A1_W32B((uint32_t)v1, 27584, (uint32_t)v0);
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 128)))); if (xo) { xo[0] = a1; xo[1] = a2; xo[2] = a3; } return v0; }
    __builtin_unreachable();
}

// GetWeaponRange (0x14075b8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, jump tables 1, frame 16 bytes, 0 slot accesses)
inline a1::RetVF GetWeaponRange(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f0)
{
    float f1 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = 0x1460000u;
    v1 = A1_R32B(v0, 28272);
    v1 = v1 - 1u;
    v0 = v1 < 7u ? 1u : 0u;
    if (v0 == 0) goto L_1407630;
    v0 = v1 << 2;
    v1 = 0x1470000u;
    v1 = v1 + v0;
    v1 = A1_R32(v1 - 0x4050u);
    { const uint32_t a5_jt = v1; switch (a5_jt) { case 0x14075F0u: goto L_14075f0; case 0x1407600u: goto L_1407600; case 0x1407620u: goto L_1407620; default: A5_BADJUMP(0x14075E4u, a5_jt); } }
L_14075f0:;
    at = 0x43FA0000u;
    f0 = a1_flt(at);
    goto L_1407638;
L_1407600:;
    { A3_CHARGE(); { const a1::RetVF a2_r = getPlayerMaxGripRatio(ram, rt, a0, f0); v0 = (uint32_t)a2_r.v0; f0 = a2_r.f0; } }
    { const uint32_t _dynInsn = A1_R32(0x1407608u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x140760Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32(v0, _dynSimm))))); }
    f1 = a1_flt(A1_R32B(v1, 4));
    f0 = a1f::mul(f0, f1);
    goto L_1407634;
L_1407620:;
    { const uint32_t _dynInsn = A1_R32(0x1407620u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x1407624u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32(v0, _dynSimm))))); }
    f0 = a1_flt(A1_R32B(v1, 4));
    goto L_1407634;
L_1407630:;
    f0 = a1_flt(0u);
L_1407634:;
L_1407638:;
    { return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// SCRConditionGameFlagCheckByGameObj (0x1458b00): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionGameFlagCheckByGameObj (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRConditionGameFlagCheckByGameObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionGameFlagCheckByGameObj(rt, t3, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::SCRConditionGameFlagCheckByGameObj(t3, f12, f13, f14, f15, f16, f17, f18, f19);
}

// changeFogParam (0x10899a8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, guest sp, frame 16 bytes, 0 slot accesses) // z3: the body is z2::changeFogParam (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF changeFogParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t sp)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::changeFogParam(rt, sp);
    const z2::RetVF r = z2::changeFogParam(sp);
    return a1::RetVF{r.v0, r.f0};
}
